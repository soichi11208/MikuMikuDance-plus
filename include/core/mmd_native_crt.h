#ifndef MMD_NATIVE_CRT_H
#define MMD_NATIVE_CRT_H
#include <stdio.h>
#include <stdint.h>

int mmd_fscanf_numeric(FILE *stream,const char *format,...);
int mmd_swprintf_utf16_strings(uint16_t *out,size_t capacity,const uint16_t *format,...);
#endif
