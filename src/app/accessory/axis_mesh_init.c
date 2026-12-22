#include "mmd_unit.h"

#include "mmd_d3d_native_calls.h"
#define UNK_14012a2b0 (*(char *)0x1012a2b0ULL)
#define UNK_1401328c8 (*(char *)0x101328c8ULL)
#define UNK_1401328d0 (*(char *)0x101328d0ULL)
typedef uint32_t mmd_call_i_p(void *);
typedef void * mmd_call_p_p(void *);

uint8_t mmd_axis_mesh_init(int64_t *mmd_abi_arg_0, int64_t a1)
{
  void *a0 = (void *)mmd_abi_arg_0;

  uint32_t *a7;
  int64_t *ptr;
  uint32_t u;
  void *mem;
  uint64_t off;
  void *obj;
  uint64_t addr;
  int64_t *node;

  ptr = *(int64_t **)a0;
  addr = 0;
  if (ptr != NULL) {
    (**(mmd_call_i_p **)(*ptr + 0x10))(ptr);
    *(uint64_t *)a0 = 0;
  }
  mem = FindResourceA(NULL, (void *)0x73, &UNK_1401328c8);
  a7 = (uint32_t *)((int64_t)a0 + 0x4b4);
  u = SizeofResource(NULL, mem);
  mem = LoadResource(NULL, mem);
  mem = LockResource(mem);
  u = D3DXLoadMeshFromXInMemory
                    (mem, u, 0x220, *(void **)(a1 + 0x3a9c0), NULL, &node, NULL
                     , a7, a0);
  if (u == 0) {
    mem = (**(mmd_call_p_p **)(*node + 0x18))(node);
    off = SUB168(ZEXT816(0x44) * ZEXT416(*a7), 0);
    if (SUB168(ZEXT816(0x44) * ZEXT416(*a7), 8) != 0) {
      off = 0xffffffffffffffff;
    }
    obj = operator_new(off);
    *(void **)((int64_t)a0 + 8) = obj;
    if (obj != NULL) {
      off = addr;
      if (*a7 != 0) {
        do {
          memcpy((void *)(addr + *(int64_t *)((int64_t)a0 + 8)), mem, 0x44);
          u = (int)off + 1;
          mem = (void *)((int64_t)mem + 0x50);
          addr += 0x44;
          off = (uint64_t)u;
        } while (u < *a7);
      }
      if (node != NULL) {
        (**(mmd_call_i_p **)(*node + 0x10))(node);
      }
      return '\x01';
    }
  } else {
    MessageBoxA(NULL, &UNK_1401328d0, &UNK_14012a2b0, 0);
  }
  return '\0';
}
