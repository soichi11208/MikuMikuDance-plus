#include "mmd_unit.h"
#include "mmd_media_type.h"

void mmd_media_type_init(void *media_type_addr)
{
    MmdMediaType *media_type = (MmdMediaType *)media_type_addr;
    memset(media_type, 0, sizeof(*media_type));
    media_type->fixed_size_samples = 1;
    media_type->sample_size = 1;
}
