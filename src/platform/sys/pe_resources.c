#include <stdint.h>
#include <stddef.h>
#include <string.h>

#define RESOURCE_RVA 0x14b000u
#define RESOURCE_SIZE 0x5a970u
static const unsigned char *const resources = (void *)0x1014b000UL;
static uint16_t u16(const void *p) { uint16_t x; memcpy(&x,p,2); return x; }
static uint32_t u32(const void *p) { uint32_t x; memcpy(&x,p,4); return x; }
static const unsigned char *at(uint32_t off, uint32_t size)
{
    return off <= RESOURCE_SIZE && size <= RESOURCE_SIZE-off ? resources+off : NULL;
}
static const unsigned char *lookup(uint32_t directory, const char *name)
{
    const unsigned char *head = at(directory,16);
    if (!head) return NULL;
    unsigned count = u16(head+12)+u16(head+14);
    for (unsigned i=0; i<count; i++) {
        const unsigned char *entry = at(directory+16+8*i,8);
        if (!entry) return NULL;
        uint32_t id = u32(entry);
        if (!(id & 0x80000000u)) {
            if ((uintptr_t)name == id) return entry;
        } else if ((uintptr_t)name > 0xffff) {
            const unsigned char *str = at(id & 0x7fffffffu,2);
            if (!str) continue;
            unsigned n = u16(str);
            if (!at((id & 0x7fffffffu)+2,2*n) || strlen(name)!=n) continue;
            unsigned j;
            for (j=0;j<n;j++) if (u16(str+2+2*j)!=(unsigned char)name[j]) break;
            if (j==n) return entry;
        }
    }
    return NULL;
}
void *FindResourceA(void *module, const char *name, const char *type)
{
    (void)module;
    const unsigned char *entry = lookup(0,type);
    if (!entry || !(u32(entry+4)&0x80000000u)) return NULL;
    entry = lookup(u32(entry+4)&0x7fffffffu,name);
    if (!entry || !(u32(entry+4)&0x80000000u)) return NULL;
    const unsigned char *lang = at(u32(entry+4)&0x7fffffffu,24);
    if (!lang || u16(lang+12)+u16(lang+14)==0) return NULL;
    return (void *)at(u32(lang+20),16);
}
unsigned SizeofResource(void *module, const void *info)
{
    (void)module;
    return info ? u32((const unsigned char *)info+4) : 0;
}
void *LoadResource(void *module, const void *info)
{
    (void)module;
    if (!info) return NULL;
    uint32_t rva = u32(info), size = u32((const unsigned char *)info+4);
    if (rva < RESOURCE_RVA) return NULL;
    return (void *)at(rva-RESOURCE_RVA,size);
}
void *LockResource(void *data) { return data; }

static const void *mmd_res_by_type(unsigned type_id, const char *name, unsigned *out_size)
{
    const unsigned char *entry = lookup(0,(const char *)(uintptr_t)type_id);
    if (!entry || !(u32(entry+4)&0x80000000u)) return NULL;
    entry = lookup(u32(entry+4)&0x7fffffffu,name);
    if (!entry || !(u32(entry+4)&0x80000000u)) return NULL;
    const unsigned char *lang = at(u32(entry+4)&0x7fffffffu,24);
    if (!lang || u16(lang+12)+u16(lang+14)==0) return NULL;
    const unsigned char *data = at(u32(lang+20), 16);
    if (!data) return NULL;
    uint32_t rva = u32(data), size = u32(data + 4);
    if (rva < RESOURCE_RVA || !at(rva-RESOURCE_RVA,size)) return NULL;
    if (out_size) *out_size = size;
    return resources + (rva - RESOURCE_RVA);
}

const void *mmd_menu_template(const char *name, unsigned *out_size)
{
    return mmd_res_by_type(4u, name, out_size);
}

const void *mmd_dialog_template(const char *name, unsigned *out_size)
{
    return mmd_res_by_type(5u, name, out_size);
}
