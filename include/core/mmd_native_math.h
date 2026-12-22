#ifndef MMD_NATIVE_MATH_H
#define MMD_NATIVE_MATH_H
void *mmd_D3DXMatrixMultiply(void *,const void *,const void *);
void *mmd_D3DXMatrixTranslation(void *,float,float,float);
void *mmd_D3DXMatrixScaling(void *,float,float,float);
void *mmd_D3DXMatrixRotationX(void *,float);
void *mmd_D3DXMatrixRotationY(void *,float);
void *mmd_D3DXMatrixRotationZ(void *,float);
void *mmd_D3DXMatrixInverse(void *,float *,const void *);
void *mmd_D3DXMatrixLookAtLH(void *,const void *,const void *,const void *);
void *mmd_D3DXMatrixPerspectiveFovLH(void *,float,float,float,float);
void *mmd_D3DXVec3Normalize(void *,const void *);
void *mmd_D3DXVec3Transform(void *,const void *,const void *);
void *mmd_D3DXQuaternionNormalize(void *,const void *);
void *mmd_D3DXQuaternionInverse(void *,const void *);
void *mmd_D3DXQuaternionMultiply(void *,const void *,const void *);
void *mmd_D3DXQuaternionRotationAxis(void *,const void *,float);
void mmd_D3DXQuaternionToAxisAngle(const void *,void *,float *);
void *mmd_D3DXMatrixRotationQuaternion(void *,const void *);
void *mmd_D3DXQuaternionRotationMatrix(void *,const void *);
#endif
