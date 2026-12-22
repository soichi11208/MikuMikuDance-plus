#ifndef MMD_NATIVE_UPDATE_H
#define MMD_NATIVE_UPDATE_H
#include <stdint.h>
#include <stdlib.h>
typedef struct { int32_t left,top,right,bottom; } mmd_update_rect;
typedef struct mmd_update_node {
    mmd_update_rect rect;
    struct mmd_update_node *next;
} mmd_update_node;
typedef struct { mmd_update_node *head; int erase; } mmd_update_region;
static inline void mmd_update_clear(mmd_update_region *region)
{
    while (region->head) {
        mmd_update_node *node=region->head;
        region->head=node->next;
        free(node);
    }
    region->erase=0;
}
static inline int mmd_update_add(mmd_update_region *region,mmd_update_rect rect,int erase)
{
    if (rect.left>=rect.right || rect.top>=rect.bottom) return 1;

    for (mmd_update_node *n=region->head;n;n=n->next)
        if (n->rect.left<=rect.left && n->rect.top<=rect.top &&
            n->rect.right>=rect.right && n->rect.bottom>=rect.bottom) {
            region->erase|=!!erase; return 1;
        }
    mmd_update_node *node=(mmd_update_node *)malloc(sizeof(*node));
    if (!node) return 0;
    *node=(mmd_update_node){rect,region->head};
    region->head=node; region->erase|=!!erase;
    return 1;
}
static inline mmd_update_rect mmd_update_bounds(const mmd_update_region *region)
{
    mmd_update_rect r={0};
    if (!region->head) return r;
    r=region->head->rect;
    for (mmd_update_node *n=region->head->next;n;n=n->next) {
        if (r.left>n->rect.left) r.left=n->rect.left;
        if (r.top>n->rect.top) r.top=n->rect.top;
        if (r.right<n->rect.right) r.right=n->rect.right;
        if (r.bottom<n->rect.bottom) r.bottom=n->rect.bottom;
    }
    return r;
}

#ifdef __cplusplus
extern "C" {
#endif
int mmd_window_take_update(void *window,mmd_update_region *region);
void *mmd_window_drawable(void *window,int *x,int *y,int *width,int *height);
#ifdef __cplusplus
}
#endif
#endif
