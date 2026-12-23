#include "mmd_unit.h"
#include "mmd_media_type.h"

void mmd_media_type_set_subtype(void *media_type_addr, const void *guid_addr)
{
    MmdMediaType *media_type = (MmdMediaType *)media_type_addr;
    memcpy(media_type->subtype, guid_addr, sizeof(media_type->subtype));
}
