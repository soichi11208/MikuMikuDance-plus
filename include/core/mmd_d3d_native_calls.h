#ifndef MMD_D3D_NATIVE_CALLS_H
#define MMD_D3D_NATIVE_CALLS_H
unsigned D3DXCreateTexture(void *,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,void **);
unsigned D3DXCreateTextureFromFileInMemoryEx(void *,const void *,unsigned,
    unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,
    void *,void *,void **);
unsigned D3DXCreateTextureFromFileExA(void *,const char *,unsigned,unsigned,unsigned,
    unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,void *,void *,void **);
unsigned D3DXCreateEffectFromResourceA(void *,void *,const char *,const void *,
    void *,unsigned,void *,void **,void **);
unsigned D3DXLoadMeshFromXInMemory(const void *,unsigned,unsigned,void *,void **,
    void **,void **,unsigned *,void **);
#endif
