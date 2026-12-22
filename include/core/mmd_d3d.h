#ifndef MMD_D3D_H
#define MMD_D3D_H

void* Direct3DCreate9(u32 sdk_version);

void* D3DXMatrixRotationY();
void* D3DXMatrixRotationX();
void* D3DXMatrixRotationZ();
void* D3DXMatrixRotationQuaternion();
void* D3DXMatrixTranslation();
void* D3DXMatrixScaling();
void* D3DXMatrixMultiply();
void* D3DXMatrixInverse();
void* D3DXMatrixLookAtLH();
void* D3DXMatrixPerspectiveFovLH();
void* D3DXQuaternionNormalize();
void* D3DXQuaternionMultiply();
void* D3DXQuaternionInverse();
void* D3DXQuaternionRotationMatrix();
void* D3DXQuaternionRotationAxis();
void* D3DXQuaternionToAxisAngle();
void* D3DXVec3Normalize();
void* D3DXVec3Transform();
u32   D3DXComputeNormals();

u32 D3DXCreateTexture();
u32 D3DXCreateTextureFromFileExA();
u32 D3DXCreateTextureFromFileExW();
u32 D3DXCreateTextureFromFileInMemoryEx();
u32 D3DXCreateEffectFromResourceA();
u32 D3DXSaveSurfaceToFileW();
u32 D3DXLoadMeshFromXInMemory();
u32 D3DXLoadMeshFromXW();

int  Ordinal_1(int device, void** ppds, void* unk);
int  Ordinal_6(void* arg);
void Ordinal_17(void);

#endif
