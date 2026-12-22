#include <stdio.h>
#include <stdlib.h>
#include <string.h>

extern unsigned mmd_winmain(void *instance, unsigned long long prev, const char *cmdline);
extern unsigned long mmd_native_presented_frames(void);
#ifdef _WIN32
extern void mmd_win_init_va_image(void);
extern void *mmd_malloc(size_t);
extern void  mmd_free(void *);
#endif

#define PE_IMAGE_BASE        0x10000000UL
#define PE_IAT_MALLOC_SLOT   0x101420f0UL
#define PE_IAT_FREE_SLOT     0x101420f8UL

static void init_heap_slots(void)
{
#ifdef _WIN32
    *(void **)PE_IAT_MALLOC_SLOT = (void *)mmd_malloc;
    *(void **)PE_IAT_FREE_SLOT   = (void *)mmd_free;
#else
    *(void **)PE_IAT_MALLOC_SLOT = (void *)malloc;
    *(void **)PE_IAT_FREE_SLOT   = (void *)free;
#endif
}

int main(int argc, char **argv)
{
    static char cmdline[4096];

    setvbuf(stdout, NULL, _IONBF, 0);
    setvbuf(stderr, NULL, _IONBF, 0);
#ifdef _WIN32
    mmd_win_init_va_image();
#else
    setenv("DXVK_WSI_DRIVER", "SDL2", 0);
#endif
    init_heap_slots();

#ifdef _WIN32
    printf("MikuMikuDance (Native Vulkan / DirectX 9 + FLTK 1.4)\n");
#else
    printf("MikuMikuDance (Native Vulkan / DXVK + FLTK 1.4)\n");
#endif

    cmdline[0] = '\0';
    for (int i = 1; i < argc; i++) {
        if (i > 1) {
            strncat(cmdline, " ", sizeof(cmdline) - strlen(cmdline) - 1);
        }
        strncat(cmdline, argv[i], sizeof(cmdline) - strlen(cmdline) - 1);
    }

    int result = (int)mmd_winmain((void *)PE_IMAGE_BASE, 0, cmdline);
    unsigned long frames = mmd_native_presented_frames();
    fprintf(stderr, "MMD native frames presented: %lu\n", frames);

    const char *minimum = getenv("MMD_MIN_PRESENTED_FRAMES");
    if (minimum && frames < strtoul(minimum, NULL, 10)) {
        return 120;
    }
    return result;
}
