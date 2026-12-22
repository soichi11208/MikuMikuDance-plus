#include "mmd_vcomp_native.h"

#include <pthread.h>
#include <stdint.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif

#define MMD_VCOMP_MAX_THREADS 16

static _Thread_local int mmd_omp_tid = 0;
static _Thread_local int mmd_omp_team = 1;

typedef struct {
    pthread_mutex_t mtx;
    pthread_cond_t  work_cv;
    pthread_cond_t  done_cv;
    pthread_t       threads[MMD_VCOMP_MAX_THREADS];
    int             nthreads;
    int             inited;
    int             shutdown;
    uint64_t        gen;
    int             remaining;
    mmd_vcomp_worker5 worker;
    void           *args[5];
} mmd_vcomp_pool;

static mmd_vcomp_pool g_pool = {
    .mtx = PTHREAD_MUTEX_INITIALIZER,
    .work_cv = PTHREAD_COND_INITIALIZER,
    .done_cv = PTHREAD_COND_INITIALIZER,
};

static void *vcomp_thread_main(void *arg)
{
    int tid = (int)(intptr_t)arg;
    uint64_t seen = 0;

    for (;;) {
        pthread_mutex_lock(&g_pool.mtx);
        while (!g_pool.shutdown && g_pool.gen == seen) {
            pthread_cond_wait(&g_pool.work_cv, &g_pool.mtx);
        }
        if (g_pool.shutdown) {
            pthread_mutex_unlock(&g_pool.mtx);
            break;
        }
        seen = g_pool.gen;
        mmd_vcomp_worker5 fn = g_pool.worker;
        void *a0 = g_pool.args[0];
        void *a1 = g_pool.args[1];
        void *a2 = g_pool.args[2];
        void *a3 = g_pool.args[3];
        void *a4 = g_pool.args[4];
        int team = g_pool.nthreads;
        pthread_mutex_unlock(&g_pool.mtx);

        mmd_omp_tid = tid;
        mmd_omp_team = team;
        if (fn) fn(a0, a1, a2, a3, a4);
        mmd_omp_tid = 0;
        mmd_omp_team = 1;

        pthread_mutex_lock(&g_pool.mtx);
        g_pool.remaining--;
        if (g_pool.remaining == 0) {
            pthread_cond_signal(&g_pool.done_cv);
        }
        pthread_mutex_unlock(&g_pool.mtx);
    }
    return NULL;
}

static void vcomp_pool_shutdown(void)
{
    if (!g_pool.inited || g_pool.nthreads <= 1) return;
    pthread_mutex_lock(&g_pool.mtx);
    g_pool.shutdown = 1;
    pthread_cond_broadcast(&g_pool.work_cv);
    pthread_mutex_unlock(&g_pool.mtx);
    for (int i = 1; i < g_pool.nthreads; i++) {
        pthread_join(g_pool.threads[i], NULL);
    }
    g_pool.nthreads = 1;
    g_pool.inited = 0;
}

static void vcomp_pool_init(void)
{
    if (g_pool.inited) return;
    g_pool.inited = 1;

    int n = 4;
    const char *env = getenv("MMD_THREADS");
    if (env && *env) {
        n = atoi(env);
    } else {
#ifdef _WIN32
        SYSTEM_INFO si;
        GetSystemInfo(&si);
        long cpus = (long)si.dwNumberOfProcessors;
#else
        long cpus = sysconf(_SC_NPROCESSORS_ONLN);
#endif
        if (cpus > 0 && cpus < n) n = (int)cpus;
    }
    if (n < 1) n = 1;
    if (n > MMD_VCOMP_MAX_THREADS) n = MMD_VCOMP_MAX_THREADS;

    g_pool.nthreads = 1;
    for (int i = 1; i < n; i++) {
        if (pthread_create(&g_pool.threads[i], NULL, vcomp_thread_main, (void *)(intptr_t)i) != 0) {
            break;
        }
        g_pool.nthreads++;
    }
    if (g_pool.nthreads > 1) {
        atexit(vcomp_pool_shutdown);
    }
}

void mmd_vcomp_fork(int parallel, int nargs, mmd_vcomp_worker5 worker,
                    void *a0, void *a1, void *a2, void *a3, void *a4)
{
    if (nargs != 5 || !worker) abort();
    if (!parallel) {
        mmd_omp_tid = 0;
        mmd_omp_team = 1;
        worker(a0, a1, a2, a3, a4);
        return;
    }

    vcomp_pool_init();
    if (g_pool.nthreads <= 1) {
        mmd_omp_tid = 0;
        mmd_omp_team = 1;
        worker(a0, a1, a2, a3, a4);
        return;
    }

    pthread_mutex_lock(&g_pool.mtx);
    g_pool.worker = worker;
    g_pool.args[0] = a0;
    g_pool.args[1] = a1;
    g_pool.args[2] = a2;
    g_pool.args[3] = a3;
    g_pool.args[4] = a4;
    g_pool.remaining = g_pool.nthreads - 1;
    g_pool.gen++;
    pthread_cond_broadcast(&g_pool.work_cv);
    pthread_mutex_unlock(&g_pool.mtx);

    mmd_omp_tid = 0;
    mmd_omp_team = g_pool.nthreads;
    worker(a0, a1, a2, a3, a4);
    mmd_omp_tid = 0;
    mmd_omp_team = 1;

    pthread_mutex_lock(&g_pool.mtx);
    while (g_pool.remaining > 0) {
        pthread_cond_wait(&g_pool.done_cv, &g_pool.mtx);
    }
    pthread_mutex_unlock(&g_pool.mtx);
}

void mmd_vcomp_for_static_simple_init(unsigned int first, unsigned int last,
                                      int step, int increment,
                                      unsigned int *begin, unsigned int *end)
{
    (void)step;
    (void)increment;
    if (mmd_omp_team <= 1) {
        *begin = first;
        *end = last;
        return;
    }
    if (last < first) {
        *begin = 1;
        *end = 0;
        return;
    }
    uint64_t total = (uint64_t)(last - first) + 1u;
    uint64_t team  = (uint64_t)mmd_omp_team;
    uint64_t tid   = (uint64_t)mmd_omp_tid;
    uint64_t base  = total / team;
    uint64_t rem   = total % team;
    uint64_t count = base + (tid < rem ? 1u : 0u);
    if (count == 0) {

        *begin = 1;
        *end = 0;
        return;
    }
    uint64_t start = (uint64_t)first + tid * base + (tid < rem ? tid : rem);
    *begin = (unsigned int)start;
    *end   = (unsigned int)(start + count - 1u);
}

void mmd_vcomp_for_static_end(void) {}
