#ifndef MMD_CRT_DECLS_H
#define MMD_CRT_DECLS_H
u64 ShowCursor();
u64 __C_specific_handler();
#ifndef _WIN32
u64 __set_app_type();
u64 __setusermatherr();
u64 _acmdln();
u64 _cexit();
u64 _configthreadlocale();
void _exit(int);
#endif
u64 _decode_pointer();
u64 _encode_pointer();
u64 _ismbblead();
u64 _type_info_dtor_internal_method();
u64 filt_0();
u64 fin_0();
#endif
