#define D3DXMatrixMultiply mmd_D3DXMatrixMultiply
#define D3DXMatrixTranslation mmd_D3DXMatrixTranslation
#define D3DXMatrixScaling mmd_D3DXMatrixScaling
#define D3DXMatrixRotationX mmd_D3DXMatrixRotationX
#define D3DXMatrixRotationY mmd_D3DXMatrixRotationY
#define D3DXMatrixRotationZ mmd_D3DXMatrixRotationZ
#define D3DXMatrixInverse mmd_D3DXMatrixInverse
#define D3DXMatrixLookAtLH mmd_D3DXMatrixLookAtLH
#define D3DXMatrixPerspectiveFovLH mmd_D3DXMatrixPerspectiveFovLH
#define D3DXVec3Normalize mmd_D3DXVec3Normalize
#define D3DXVec3Transform mmd_D3DXVec3Transform
#define D3DXQuaternionNormalize mmd_D3DXQuaternionNormalize
#define D3DXQuaternionInverse mmd_D3DXQuaternionInverse
#define D3DXQuaternionMultiply mmd_D3DXQuaternionMultiply
#define D3DXQuaternionRotationAxis mmd_D3DXQuaternionRotationAxis
#define D3DXQuaternionToAxisAngle mmd_D3DXQuaternionToAxisAngle
#define D3DXMatrixRotationQuaternion mmd_D3DXMatrixRotationQuaternion
#define D3DXQuaternionRotationMatrix mmd_D3DXQuaternionRotationMatrix
#include "d3dx_types.h"
#include <cmath>
#include <algorithm>
#include <cstring>

extern "C" {
D3DXMATRIX *D3DXMatrixMultiply(D3DXMATRIX *out,const D3DXMATRIX *a,const D3DXMATRIX *b)
{
    D3DXMATRIX result;
    for (int y=0;y<4;y++) for (int x=0;x<4;x++) {
        result.m[y][x]=0;
        for (int k=0;k<4;k++) result.m[y][x]+=a->m[y][k]*b->m[k][x];
    }
    *out=result; return out;
}
D3DXMATRIX *D3DXMatrixTranslation(D3DXMATRIX *out,float x,float y,float z)
{ D3DXMatrixIdentity(out); out->_41=x; out->_42=y; out->_43=z; return out; }
D3DXMATRIX *D3DXMatrixScaling(D3DXMATRIX *out,float x,float y,float z)
{ D3DXMatrixIdentity(out); out->_11=x; out->_22=y; out->_33=z; return out; }
D3DXMATRIX *D3DXMatrixRotationX(D3DXMATRIX *out,float angle)
{ D3DXMatrixIdentity(out); float c=std::cos(angle),s=std::sin(angle); out->_22=c; out->_23=s; out->_32=-s; out->_33=c; return out; }
D3DXMATRIX *D3DXMatrixRotationY(D3DXMATRIX *out,float angle)
{ D3DXMatrixIdentity(out); float c=std::cos(angle),s=std::sin(angle); out->_11=c; out->_13=-s; out->_31=s; out->_33=c; return out; }
D3DXMATRIX *D3DXMatrixRotationZ(D3DXMATRIX *out,float angle)
{ D3DXMatrixIdentity(out); float c=std::cos(angle),s=std::sin(angle); out->_11=c; out->_12=s; out->_21=-s; out->_22=c; return out; }
D3DXMATRIX *D3DXMatrixInverse(D3DXMATRIX *out,float *determinant,const D3DXMATRIX *input)
{
    double a[4][8]={},det=1;
    for (int y=0;y<4;y++) for (int x=0;x<4;x++) { a[y][x]=input->m[y][x]; a[y][x+4]=x==y; }
    for (int k=0;k<4;k++) {
        int pivot=k;
        for (int y=k+1;y<4;y++) if (std::abs(a[y][k])>std::abs(a[pivot][k])) pivot=y;
        if (a[pivot][k]==0) { if (determinant) *determinant=0; return nullptr; }
        if (pivot!=k) { for (int x=0;x<8;x++) std::swap(a[k][x],a[pivot][x]); det=-det; }
        double scale=a[k][k]; det*=scale;
        for (int x=0;x<8;x++) a[k][x]/=scale;
        for (int y=0;y<4;y++) if (y!=k) {
            double factor=a[y][k]; for (int x=0;x<8;x++) a[y][x]-=factor*a[k][x];
        }
    }
    if (determinant) *determinant=det;
    for (int y=0;y<4;y++) for (int x=0;x<4;x++) out->m[y][x]=a[y][x+4];
    return out;
}
D3DXVECTOR3 *D3DXVec3Normalize(D3DXVECTOR3 *out,const D3DXVECTOR3 *input)
{
    float length=std::sqrt(input->x*input->x+input->y*input->y+input->z*input->z);
    D3DXVECTOR3 result=length>0?*input/length:D3DXVECTOR3(0,0,0); *out=result; return out;
}
D3DXVECTOR4 *D3DXVec3Transform(D3DXVECTOR4 *out,const D3DXVECTOR3 *input,const D3DXMATRIX *m)
{
    float x=input->x,y=input->y,z=input->z;
    for (int i=0;i<4;i++) (&out->x)[i]=x*m->m[0][i]+y*m->m[1][i]+z*m->m[2][i]+m->m[3][i];
    return out;
}
D3DXMATRIX *D3DXMatrixLookAtLH(D3DXMATRIX *out,const D3DXVECTOR3 *eye,const D3DXVECTOR3 *at,const D3DXVECTOR3 *up)
{
    D3DXVECTOR3 z=*at-*eye,x,y; D3DXVec3Normalize(&z,&z);
    D3DXVec3Cross(&x,up,&z); D3DXVec3Normalize(&x,&x); D3DXVec3Cross(&y,&z,&x);
    D3DXMatrixIdentity(out);
    for (int i=0;i<3;i++) { out->m[i][0]=(&x.x)[i]; out->m[i][1]=(&y.x)[i]; out->m[i][2]=(&z.x)[i]; }
    out->_41=-D3DXVec3Dot(&x,eye); out->_42=-D3DXVec3Dot(&y,eye); out->_43=-D3DXVec3Dot(&z,eye);
    return out;
}
D3DXMATRIX *D3DXMatrixPerspectiveFovLH(D3DXMATRIX *out,float fov,float aspect,float nearZ,float farZ)
{
    std::memset(out,0,sizeof(*out)); out->_22=1.f/std::tan(fov*.5f); out->_11=out->_22/aspect;
    out->_33=farZ/(farZ-nearZ); out->_34=1; out->_43=-nearZ*out->_33; return out;
}
D3DXQUATERNION *D3DXQuaternionNormalize(D3DXQUATERNION *out,const D3DXQUATERNION *input)
{
    float length=std::sqrt(input->x*input->x+input->y*input->y+input->z*input->z+input->w*input->w);
    D3DXQUATERNION q=length>0?*input/length:D3DXQUATERNION(0,0,0,0); *out=q; return out;
}
D3DXQUATERNION *D3DXQuaternionInverse(D3DXQUATERNION *out,const D3DXQUATERNION *input)
{
    float square=input->x*input->x+input->y*input->y+input->z*input->z+input->w*input->w;
    D3DXQUATERNION q=square>0?D3DXQUATERNION(-input->x,-input->y,-input->z,input->w)/square:D3DXQUATERNION(0,0,0,0);
    *out=q; return out;
}
D3DXQUATERNION *D3DXQuaternionMultiply(D3DXQUATERNION *out,const D3DXQUATERNION *a,const D3DXQUATERNION *b)
{

    D3DXQUATERNION q(b->w*a->x+b->x*a->w+b->y*a->z-b->z*a->y,
        b->w*a->y-b->x*a->z+b->y*a->w+b->z*a->x,
        b->w*a->z+b->x*a->y-b->y*a->x+b->z*a->w,
        b->w*a->w-b->x*a->x-b->y*a->y-b->z*a->z);
    *out=q; return out;
}
D3DXQUATERNION *D3DXQuaternionRotationAxis(D3DXQUATERNION *out,const D3DXVECTOR3 *axis,float angle)
{
    D3DXVECTOR3 v; D3DXVec3Normalize(&v,axis); float s=std::sin(angle*.5f);
    *out=D3DXQUATERNION(v.x*s,v.y*s,v.z*s,std::cos(angle*.5f)); return out;
}
void D3DXQuaternionToAxisAngle(const D3DXQUATERNION *q,D3DXVECTOR3 *axis,float *angle)
{
    if (axis) { D3DXVECTOR3 v(q->x,q->y,q->z); D3DXVec3Normalize(axis,&v); }
    if (angle) *angle=2*std::acos(std::clamp(q->w,-1.f,1.f));
}
D3DXMATRIX *D3DXMatrixRotationQuaternion(D3DXMATRIX *out,const D3DXQUATERNION *q)
{
    float x=q->x,y=q->y,z=q->z,w=q->w; D3DXMatrixIdentity(out);
    out->_11=1-2*(y*y+z*z); out->_12=2*(x*y+w*z); out->_13=2*(x*z-w*y);
    out->_21=2*(x*y-w*z); out->_22=1-2*(x*x+z*z); out->_23=2*(y*z+w*x);
    out->_31=2*(x*z+w*y); out->_32=2*(y*z-w*x); out->_33=1-2*(x*x+y*y); return out;
}
D3DXQUATERNION *D3DXQuaternionRotationMatrix(D3DXQUATERNION *out,const D3DXMATRIX *m)
{
    float trace=m->_11+m->_22+m->_33; D3DXQUATERNION q;
    if (trace>0) { float s=2*std::sqrt(trace+1); q=D3DXQUATERNION((m->_23-m->_32)/s,(m->_31-m->_13)/s,(m->_12-m->_21)/s,s*.25f); }
    else {
        int i=m->_22>m->_11?1:0; if (m->_33>m->m[i][i]) i=2;
        int j=(i+1)%3,k=(i+2)%3; float s=2*std::sqrt(1+m->m[i][i]-m->m[j][j]-m->m[k][k]);
        float v[4]={}; v[i]=s*.25f; v[j]=(m->m[i][j]+m->m[j][i])/s;
        v[k]=(m->m[i][k]+m->m[k][i])/s; v[3]=(m->m[j][k]-m->m[k][j])/s;
        q=D3DXQUATERNION(v);
    }
    *out=q; return out;
}
}

#undef D3DXMatrixMultiply
#undef D3DXMatrixTranslation
#undef D3DXMatrixScaling
#undef D3DXMatrixRotationX
#undef D3DXMatrixRotationY
#undef D3DXMatrixRotationZ
#undef D3DXMatrixInverse
#undef D3DXMatrixLookAtLH
#undef D3DXMatrixPerspectiveFovLH
#undef D3DXVec3Normalize
#undef D3DXVec3Transform
#undef D3DXQuaternionNormalize
#undef D3DXQuaternionInverse
#undef D3DXQuaternionMultiply
#undef D3DXQuaternionRotationAxis
#undef D3DXQuaternionToAxisAngle
#undef D3DXMatrixRotationQuaternion
#undef D3DXQuaternionRotationMatrix
extern "C" {
D3DXMATRIX *D3DXMatrixMultiply(D3DXMATRIX *out,const D3DXMATRIX *a,const D3DXMATRIX *b)
{ return mmd_D3DXMatrixMultiply(out,a,b); }
D3DXMATRIX *D3DXMatrixTranslation(D3DXMATRIX *out,float x,float y,float z)
{ return mmd_D3DXMatrixTranslation(out,x,y,z); }
D3DXMATRIX *D3DXMatrixScaling(D3DXMATRIX *out,float x,float y,float z)
{ return mmd_D3DXMatrixScaling(out,x,y,z); }
D3DXMATRIX *D3DXMatrixRotationX(D3DXMATRIX *out,float angle)
{ return mmd_D3DXMatrixRotationX(out,angle); }
D3DXMATRIX *D3DXMatrixRotationY(D3DXMATRIX *out,float angle)
{ return mmd_D3DXMatrixRotationY(out,angle); }
D3DXMATRIX *D3DXMatrixRotationZ(D3DXMATRIX *out,float angle)
{ return mmd_D3DXMatrixRotationZ(out,angle); }
D3DXMATRIX *D3DXMatrixInverse(D3DXMATRIX *out,float *determinant,const D3DXMATRIX *input)
{ return mmd_D3DXMatrixInverse(out,determinant,input); }
D3DXVECTOR3 *D3DXVec3Normalize(D3DXVECTOR3 *out,const D3DXVECTOR3 *input)
{ return mmd_D3DXVec3Normalize(out,input); }
D3DXVECTOR4 *D3DXVec3Transform(D3DXVECTOR4 *out,const D3DXVECTOR3 *input,const D3DXMATRIX *m)
{ return mmd_D3DXVec3Transform(out,input,m); }
D3DXMATRIX *D3DXMatrixLookAtLH(D3DXMATRIX *out,const D3DXVECTOR3 *eye,const D3DXVECTOR3 *at,const D3DXVECTOR3 *up)
{ return mmd_D3DXMatrixLookAtLH(out,eye,at,up); }
D3DXMATRIX *D3DXMatrixPerspectiveFovLH(D3DXMATRIX *out,float fov,float aspect,float nearZ,float farZ)
{ return mmd_D3DXMatrixPerspectiveFovLH(out,fov,aspect,nearZ,farZ); }
D3DXQUATERNION *D3DXQuaternionNormalize(D3DXQUATERNION *out,const D3DXQUATERNION *input)
{ return mmd_D3DXQuaternionNormalize(out,input); }
D3DXQUATERNION *D3DXQuaternionInverse(D3DXQUATERNION *out,const D3DXQUATERNION *input)
{ return mmd_D3DXQuaternionInverse(out,input); }
D3DXQUATERNION *D3DXQuaternionMultiply(D3DXQUATERNION *out,const D3DXQUATERNION *a,const D3DXQUATERNION *b)
{ return mmd_D3DXQuaternionMultiply(out,a,b); }
D3DXQUATERNION *D3DXQuaternionRotationAxis(D3DXQUATERNION *out,const D3DXVECTOR3 *axis,float angle)
{ return mmd_D3DXQuaternionRotationAxis(out,axis,angle); }
void D3DXQuaternionToAxisAngle(const D3DXQUATERNION *q,D3DXVECTOR3 *axis,float *angle)
{ mmd_D3DXQuaternionToAxisAngle(q,axis,angle); }
D3DXMATRIX *D3DXMatrixRotationQuaternion(D3DXMATRIX *out,const D3DXQUATERNION *q)
{ return mmd_D3DXMatrixRotationQuaternion(out,q); }
D3DXQUATERNION *D3DXQuaternionRotationMatrix(D3DXQUATERNION *out,const D3DXMATRIX *m)
{ return mmd_D3DXQuaternionRotationMatrix(out,m); }
}
