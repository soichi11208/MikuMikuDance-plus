#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void mmd_unimplemented(const char *name)
{
    static const char *seen[512];
    static size_t count;
    size_t i;
    for (i = 0; i < count; i++) if (seen[i] == name) break;
    if (i == count) {
        fprintf(stderr, "MMD unimplemented API: %s\n", name);
        if (count < sizeof(seen) / sizeof(seen[0])) seen[count++] = name;
    }
    if (getenv("MMD_STRICT_APIS")) abort();
}
