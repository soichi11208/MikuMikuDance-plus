#include "mmd_unit.h"
#include "mmd_media_type.h"

void mmd_media_type_clear(void *media_type_addr)
{
    MmdMediaType *media_type = (MmdMediaType *)media_type_addr;
    if (media_type->format_size != 0) {
        CoTaskMemFree(media_type->format_buffer);
        media_type->format_size = 0;
        media_type->format_buffer = NULL;
    }
    mmd_com_safe_release(&media_type->unknown);
}
