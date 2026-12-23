#ifndef MMD_MEDIA_TYPE_H
#define MMD_MEDIA_TYPE_H

#include <stdint.h>
#include <string.h>

typedef struct MmdMediaType {
    uint32_t major_type[4];
    uint32_t subtype[4];
    int32_t fixed_size_samples;
    int32_t temporal_compression;
    uint32_t sample_size;
    uint32_t format_type[4];
    uint32_t reserved0;
    void *unknown;
    uint32_t format_size;
    uint32_t reserved1;
    void *format_buffer;
} MmdMediaType;

#endif
