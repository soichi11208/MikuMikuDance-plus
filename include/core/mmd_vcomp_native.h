#ifndef MMD_VCOMP_NATIVE_H
#define MMD_VCOMP_NATIVE_H

typedef void (*mmd_vcomp_worker5)(void *, void *, void *, void *, void *);
void mmd_vcomp_fork(int parallel, int nargs, mmd_vcomp_worker5 worker,
                    void *a0, void *a1, void *a2, void *a3, void *a4);
void mmd_vcomp_for_static_simple_init(unsigned int first, unsigned int last,
                                      int step, int increment,
                                      unsigned int *begin, unsigned int *end);
void mmd_vcomp_for_static_end(void);
#endif
