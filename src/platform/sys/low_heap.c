#ifndef _GNU_SOURCE
#define _GNU_SOURCE
#endif
#include <stddef.h>
#include <stdint.h>
#include <stdatomic.h>
#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#else
#include <sys/mman.h>
#endif
#include <errno.h>
#include <string.h>
#include <stdlib.h>

typedef struct block {
    size_t size;
    uint32_t exponent,magic;
    struct block *next;
    uint64_t reserved;
} block;
_Static_assert(sizeof(block)==32,"heap header alignment");
enum { ALLOCATED=0x4d484541, AVAILABLE=0x4d484546 };
#define CHUNK ((size_t)64<<20)
static atomic_flag heap_lock=ATOMIC_FLAG_INIT;
static block *buckets[31];
static uintptr_t next_base=0x20000000UL;
static unsigned char *cursor,*limit;
static size_t mapped_bytes;

static void lock(void) { while (atomic_flag_test_and_set_explicit(&heap_lock,memory_order_acquire)) {} }
static void unlock(void) { atomic_flag_clear_explicit(&heap_lock,memory_order_release); }

void *mmd_malloc(size_t size)
{
    if (size>((size_t)1<<30)-sizeof(block)) { errno=ENOMEM; return NULL; }
    unsigned exponent=6;
    while (((size_t)1<<exponent)<size+sizeof(block)) exponent++;
    size_t capacity=(size_t)1<<exponent;
    lock();
    block *b=buckets[exponent];
    if (b) buckets[exponent]=b->next;
    else {
        if (!cursor || (size_t)(limit-cursor)<capacity) {
            size_t span=capacity>CHUNK?capacity:CHUNK;
#ifdef _WIN32
            void *mapping=NULL;
            while (next_base<=0x7f000000UL-span) {
                uintptr_t address=next_base;
                mapping=VirtualAlloc((void *)address,span,MEM_RESERVE|MEM_COMMIT,PAGE_READWRITE);
                if (mapping) { next_base=address+span; break; }
                next_base+=CHUNK;
            }
            if (!mapping) {
                mapping=VirtualAlloc(NULL,span,MEM_RESERVE|MEM_COMMIT,PAGE_READWRITE);
            }
            if (!mapping) { unlock(); errno=ENOMEM; return NULL; }
#else
            void *mapping=MAP_FAILED;
            while (next_base<=0x7f000000UL-span) {
                uintptr_t address=next_base;
                mapping=mmap((void *)address,span,PROT_READ|PROT_WRITE,
                    MAP_PRIVATE|MAP_ANONYMOUS|MAP_FIXED_NOREPLACE,-1,0);
                if (mapping!=MAP_FAILED) { next_base=address+span; break; }
                if (errno!=EEXIST) break;
                next_base+=CHUNK;
            }
            if (mapping==MAP_FAILED) { unlock(); errno=ENOMEM; return NULL; }
#endif
            cursor=mapping; limit=cursor+span; mapped_bytes+=span;
        }
        b=(block *)cursor; cursor+=capacity;
    }
    b->size=size; b->exponent=exponent; b->magic=ALLOCATED; b->next=NULL;
    unlock();
    return b+1;
}
void mmd_free(void *pointer)
{
    if (!pointer) return;
    block *b=(block *)pointer-1;
    lock();
    if (b->magic!=ALLOCATED || b->exponent<6 || b->exponent>30) { unlock(); abort(); }
    b->magic=AVAILABLE; b->next=buckets[b->exponent]; buckets[b->exponent]=b;
    unlock();
}
void *mmd_calloc(size_t count,size_t size)
{
    if (count && size>SIZE_MAX/count) { errno=ENOMEM; return NULL; }
    size_t bytes=count*size;
    void *pointer=mmd_malloc(bytes);
    if (pointer) memset(pointer,0,bytes);
    return pointer;
}
void *mmd_realloc(void *pointer,size_t size)
{
    if (!pointer) return mmd_malloc(size);
    if (!size) { mmd_free(pointer); return NULL; }
    block *b=(block *)pointer-1;
    lock();
    if (b->magic!=ALLOCATED) { unlock(); abort(); }
    size_t old=b->size;
    if (size<=((size_t)1<<b->exponent)-sizeof(block)) { b->size=size; unlock(); return pointer; }
    unlock();
    void *result=mmd_malloc(size);
    if (!result) return NULL;
    memcpy(result,pointer,old); mmd_free(pointer); return result;
}
size_t mmd_heap_mapped_bytes(void)
{ lock(); size_t size=mapped_bytes; unlock(); return size; }
