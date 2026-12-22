#ifndef MMD_CRT_EXTRA_H
#define MMD_CRT_EXTRA_H

#ifndef DAT_140128950
#define DAT_140128950 (*(volatile u64*)0x10128950ULL)
#endif
#ifndef DAT_140128970
#define DAT_140128970 (*(volatile u64*)0x10128970ULL)
#endif
#ifndef DAT_1401437d8
#define DAT_1401437d8 (*(volatile u64*)0x101437d8ULL)
#endif
#ifndef DAT_140143fe0
#define DAT_140143fe0 (*(volatile u64*)0x10143fe0ULL)
#endif
#ifndef DAT_140143fe4
#define DAT_140143fe4 (*(volatile u64*)0x10143fe4ULL)
#endif
#ifndef DAT_140144088
#define DAT_140144088 (*(volatile u64*)0x10144088ULL)
#endif
#ifndef DAT_140144090
#define DAT_140144090 (*(volatile u64*)0x10144090ULL)
#endif
#ifndef DAT_140144188
#define DAT_140144188 (*(volatile u64*)0x10144188ULL)
#endif
#ifndef DAT_140144624
#define DAT_140144624 (*(volatile u64*)0x10144624ULL)
#endif
#ifndef DAT_140144628
#define DAT_140144628 (*(volatile u64*)0x10144628ULL)
#endif
#ifndef DAT_140144640
#define DAT_140144640 (*(volatile u64*)0x10144640ULL)
#endif
#ifndef PTR_DAT_140129df8
#define PTR_DAT_140129df8 (*(volatile u64*)0x10129df8ULL)
#endif
#ifndef _DAT_140143ff0
#define _DAT_140143ff0 (*(volatile u64*)0x10143ff0ULL)
#endif
#ifndef _DAT_140143ff4
#define _DAT_140143ff4 (*(volatile u64*)0x10143ff4ULL)
#endif
#ifndef _DAT_140144000
#define _DAT_140144000 (*(volatile u64*)0x10144000ULL)
#endif
#ifndef _DAT_140144110
#define _DAT_140144110 (*(volatile u64*)0x10144110ULL)
#endif
#ifndef _DAT_140144128
#define _DAT_140144128 (*(volatile u64*)0x10144128ULL)
#endif
u64 MMDVT_MMDRT_9113defb_5cbfdd();
u64 MMDVT_MMDRT_9113defb_bcec55();
u64 MMDVT_MMDRT_9113defb_ca20a6();
u64 MMDVT_MMDRT_9113defb_d8b266();
u64 MMDVT_filt_232da1();
u64 MMDVT_fin_df9d48();
u64 _acmdln_exref();
u32 MMDcrt_filt0();
void MMDcrt_ti_dtor();

#ifndef _WIN32
typedef void *(*_onexit_t)(void *);
#endif
#ifndef MMD_LARGE_INTEGER
#define MMD_LARGE_INTEGER
typedef union _LARGE_INTEGER { long long QuadPart; unsigned int LowPart;
  int HighPart; } LARGE_INTEGER;
#endif
typedef void *LPTOP_LEVEL_EXCEPTION_FILTER;
int atexit_mmdcrt();

struct MMD_type_info { u64 _opaque[8]; };
struct IMAGE_SECTION_HEADER {
  u8 Name[8];
  union { u32 PhysicalAddress; u32 VirtualSize; } Misc;
  u32 VirtualAddress, SizeOfRawData, PointerToRawData;
  u32 PointerToRelocations, PointerToLinenumbers;
  u16 NumberOfRelocations, NumberOfLinenumbers;
  u32 Characteristics;
};

#define Self ((void *)mmd_self_teb)
extern u64 mmd_self_teb[4];
extern void *mmd_d3d9_device_obj;
void LOCK(void);
void UNLOCK(void);

void *operator_new(__uint64);
void operator_delete(void *);
void _unlock(int);
void _amsg_exit(int);
int _XcptFilter(ulong, struct _EXCEPTION_POINTERS *);
void terminate(void);

void __GSHandlerCheckCommon(u64, longlong_t, void *);
u64 __CxxFrameHandler3();
#ifndef IMAGE_DOS_HEADER_140000000
#define IMAGE_DOS_HEADER_140000000 (*(volatile u8*)0x10000000ULL)
#endif

#endif
