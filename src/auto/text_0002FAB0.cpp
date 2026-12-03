/* 8 functions from 0x0002FAB0 to 0x00030A7B, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
struct M30 { float m[12]; float p[4]; };
struct Vec30540 {
 float x,y,z;
 Vec30540(const float *v) { x=v[0];y=v[1];z=v[2]; }
 Vec30540 &operator=(const Vec30540 &v) { x=v.x;y=v.y;z=v.z;return *this; }
};
extern float D_002EE848,D_002EE850,D_001D3E00,D_001D2B64,D_001D27B8,D_001D27B0,D_001D290C;
extern int D_00307DB4;
extern unsigned int D_002EEA94;
extern char D_001D3CC4;
extern unsigned char D_001D2ACC,D_001D3E04,D_00307CF8;

#pragma optimize("y", on)
extern "C" void* __cdecl memset(void*,int,unsigned);
#pragma optimize("yt", on)
void func_0002FAB0(char *obj) {
 extern char D_002EEAAC,D_002EEAA2,D_002EEAA3,D_002EEAA4,D_00307D6C,D_002EDCD0,D_002EE758;
 extern unsigned char D_0031151C;
 extern float D_002EE7CC;
 extern float D_002EEA60,D_002EEA64,D_002EEA68,D_002EEA6C,D_002EEA70,D_002EEA74,D_002EEA78,D_002EEA7C,D_002EEA80,D_002EEA84;extern unsigned D_002F82F4,D_00307D0C;
 extern char D_001D3CB8,D_001D2968;
 int func_00012D60(...),func_0006B5A0(...),func_0013E469(...),func_0009C590(...),func_0009D3E0(...),func_0002D030(...),func_0009C7A0(...),func_000A22B0(...),func_00089320(...),func_00110330(...),func_000A4010(...),func_000120B0(...),func_00088A50(...),func_0009C1F0(...),func_0006EC00(...),func_00110060(...),func_00011CB0(...);
 float func_00131250(...);
 char name[64];
 char state=obj[0x15];D_002EEAAC=0;
 if(state!=21){func_00012D60(obj,21);return;}
 D_002EE7CC=func_00131250(0x3f44980a);
 D_002EEA60=0;D_002EEA64=0;D_002EEA68=0;D_002EEA6C=0;D_002EEA70=0;D_002EEA74=0;D_002EEA78=0;D_002EEA7C=0;D_002EEA80=0;D_002EEA84=0;
 D_002F82F4=0x3f44980a;D_002EEAA2=0;D_002EEAA3=0;D_002EEAA4=0;
*(float*)(obj+388)=0.0f;
*(float*)(obj+392)=0.0f;
*(float*)(obj+396)=0.0f;
*(float*)(obj+400)=0.0f;
*(float*)(obj+404)=0.0f;
*(float*)(obj+408)=0.0f;
*(float*)(obj+416)=0.0f;
*(float*)(obj+380)=1.0f;
*(float*)(obj+384)=1.0f;
*(float*)(obj+412)=1.0f;
*(float*)(obj+420)=1.0f;
volatile char *data=*(char**)(obj+0x110);*(unsigned*)data=2;
*(unsigned*)(data+152)=0;
*(unsigned*)(data+156)=0;
*(unsigned*)(data+160)=0;
*(unsigned*)(data+176)=0;
*(unsigned*)(data+180)=0;
*(unsigned*)(data+184)=0;
data[0x1a0]=0;data[0x1a1]=0;*(unsigned*)(data+0x11c)=0;*(unsigned*)(data+0x120)=0x49742400;
*(unsigned*)(data+292)=0;
*(unsigned*)(data+296)=0;
*(unsigned*)(data+300)=0;
*(unsigned*)(data+304)=0;
*(unsigned*)(data+0x1dc)=0xbf800000;*(unsigned*)(data+0x1b8)=-1;data[0x1a2]=0;data[0x1a5]=0;*(unsigned*)(data+0x1e0)=0xbf800000;
 func_0006B5A0(obj,&D_001D3CC4);*(unsigned*)(data+0x1bc)=0;
 func_0013E469(name,&D_001D3CB8,*(unsigned*)(obj+12));
 func_0009D3E0(func_0009C590(name));func_0002D030(obj);
 data[0x1a7]=0;D_00307D0C=0;*(unsigned*)(data+0x1e8)=0;*(unsigned*)(data+0x1c4)=-1;data[0x1aa]=1;
 unsigned *pos=(unsigned*)func_0009C7A0(obj,&D_001D2968,0);
 func_000A22B0(obj+0x64,1,pos[0],pos[1],pos[2],0);
 D_00307D6C=0;D_002EDCD0=0;func_00089320(0,1);
 func_0009D3E0(*(unsigned*)(data+0x1b4));data[0x1ac]=0;func_00110330(*(unsigned*)(data+0x210),0);
 D_002EE758=0;memset(obj+0x150,0,44);
 if(D_0031151C<=0)func_000A4010(9);
 func_000120B0(obj+0x150,0x3f800000,0,0);func_00088A50(*(unsigned*)(obj+0x2c),0x3f800000,1);func_0009C1F0(*(unsigned*)(obj+0x2c),0);func_0006EC00(0x40000000);
 func_00110060(*(unsigned*)(obj+0x2c),data+0x10);func_00011CB0(data+0x50,data+0x10);
}

void func_0002FD50(char *obj)
{
  extern char D_001D3DE0,D_001D3DD4,D_001D3408,D_001D3DB8,D_001D3D9C,D_001D3D90,D_001D3D84,D_001D3D68,D_001D3D50,D_001D3D3C,D_001D3D28,D_001D3D0C,D_001D31B8,D_001D3CEC,D_001D3CD4;
  extern float D_001D27EC,D_001D31C8,D_002EE7C0,D_002EE7C4,D_002EE7C8;
  int func_00115100(...),func_00115170(...),func_0012E6D0(...),func_000A21A0(...),func_000A1D10(...),func_0012E5F0(...),func_0012ECA0(...),func_0009C7A0(...),func_000A22B0(...);
  unsigned *p;
  float a[12],b[12],c[12],d[12],e[12],f[12],g[12];
  float v[3];
  char *data=*(char**)(obj+0x110);
  int m,n;
  p=(unsigned*)func_0009C7A0(obj,&D_001D3DE0,0);
  func_000A22B0(obj+0x64,1,p[0],p[1],p[2],0);
  m=func_00115100(*(int*)(obj+0x98),&D_001D3DD4);
  n=func_00115100(*(int*)(obj+0x98),&D_001D3408);
  func_00115170(*(int*)(obj+0x98),m,a);
  func_00115170(*(int*)(obj+0x98),n,b);
  *(float*)(data+0xbc)=a[3];*(float*)(data+0xc0)=a[4];*(float*)(data+0xc4)=a[5];
  *(float*)(data+0xc8)=b[3];*(float*)(data+0xcc)=b[4];*(float*)(data+0xd0)=b[5];
  p=(unsigned*)func_0009C7A0(obj,&D_001D3DB8,0);
  func_000A22B0(obj+0x64,1,p[0],p[0],p[2],0);
  func_00115170(*(int*)(obj+0x98),0,c);
  func_000A22B0(obj+0x64,1,p[1],p[1],p[2],0);
  func_00115170(*(int*)(obj+0x98),0,d);
  func_0012E6D0(data+0xec,e,f);
  p=(unsigned*)func_0009C7A0(obj,&D_001D3D9C,0);
  func_000A22B0(obj+0x64,1,p[0],p[0],p[2],0);
  func_00115170(*(int*)(obj+0x98),0,c);
  func_000A22B0(obj+0x64,1,p[1],p[1],p[2],0);
  func_00115170(*(int*)(obj+0x98),0,d);
  func_0012E6D0(data+0xf8,e,f);
  *(int*)(data+0x1c8)=func_00115100(*(int*)(obj+0x98),&D_001D3D90);
  *(int*)(data+0x1cc)=func_00115100(*(int*)(obj+0x98),&D_001D3D84);
  if(func_000A21A0(*(int*)(data+0x238))){
    p=(unsigned*)func_0009C7A0(obj,&D_001D3D68,0);
    func_000A1D10(*(int*)(data+0x238),1,p[1],p[1],p[2],0);
    func_00115170(*(int*)(*(int*)(*(int*)(data+0x238)+0x18)+0x34),*(int*)(data+0x1cc),g);
    func_00115170(*(int*)(*(int*)(*(int*)(data+0x238)+0x18)+0x34),*(int*)(data+0x1c8),e);
    *(float*)(data+0xe0)=(g[3]+e[3])*D_001D27EC;
    *(float*)(data+0xe4)=(g[4]+e[4])*D_001D27EC;
    *(float*)(data+0xe8)=(g[5]+e[5])*D_001D27EC;
  }
  p=(unsigned*)func_0009C7A0(obj,&D_001D3D50,0);
  func_000A22B0(obj+0x64,1,p[1],p[1],p[2],0);
  func_00115170(*(int*)(obj+0x98),m,c);
  func_00115170(*(int*)(obj+0x98),n,d);
  func_0012E5F0(v,f,e);
  func_0012ECA0(v,0x3f000000);
  *(float*)(data+0xd4)=v[0];*(float*)(data+0xd8)=v[1];*(float*)(data+0xdc)=v[2];
  *(float*)(data+0xdc)+=D_001D31C8;
  p=(unsigned*)func_0009C7A0(obj,&D_001D3D3C,0);
  func_000A22B0(obj+0x64,1,p[0],p[0],p[2],0);
  func_00115170(*(int*)(obj+0x98),m,a);
  func_00115170(*(int*)(obj+0x98),n,b);
  func_0012E5F0(data+0x104,a,b);
  func_0012ECA0(data+0x104,0x3f000000);
  p=(unsigned*)func_0009C7A0(obj,&D_001D3D28,0);
  func_000A22B0(obj+0x64,1,p[0],p[0],p[2],0);
  func_00115170(*(int*)(obj+0x98),0,c);
  func_000A22B0(obj+0x64,1,p[1],p[1],p[2],0);
  func_00115170(*(int*)(obj+0x98),0,d);
  func_0012E6D0(data+0x110,e,f);
  p=(unsigned*)func_0009C7A0(obj,&D_001D3D0C,0);
  if(p){
    func_000A22B0(obj+0x64,1,p[1],p[1],p[2],0);
    int h=func_00115100(*(int*)(obj+0x98),&D_001D31B8);
    func_00115170(*(int*)(obj+0x98),h,e);
    D_002EE7C0=e[3];D_002EE7C4=e[4];D_002EE7C8=e[5];
  }
  p=(unsigned*)func_0009C7A0(obj,&D_001D3CEC,0);
  func_000A22B0(obj+0x64,1,p[0],p[0],p[2],0);
  func_00115170(*(int*)(obj+0x98),0,c);
  p=(unsigned*)func_0009C7A0(obj,&D_001D3CD4,0);
  func_000A22B0(obj+0x64,1,p[0],p[0],p[2],0);
  func_00115170(*(int*)(obj+0x98),0,d);
  func_0012E6D0(data+0x164,e,f);
}

#pragma optimize("", on)

bool func_000302F0(char *a, char *b)
{
    extern char *D_003080FC;
    extern int D_002EDDE8;
    extern float D_001D35F8;
    void func_00110060(int, float *);
    void func_0012F7A0(float *, float *);
    char func_00069E60(float *, float *, int *, unsigned char *, int);
    float func_0012E7B0(float *, char *);
    float v1[8];
    float v2[8];
    __declspec(align(16)) float m[16];
    unsigned char buf[88];

    if (D_003080FC != 0) {
        char t = D_003080FC[0x13];
        if (t == 5 || t == 4 || t == 0x4f || t == 0x39)
            return false;
    }
    func_00110060(*(int *)(a + 0x2c), m);
    *(int *)&v1[0] = *(int *)(a + 0xe8);
    *(int *)&v1[1] = *(int *)(a + 0xec);
    v1[2] = *(float *)(a + 0xfc) + *(float *)(a + 0xf0);
    func_0012F7A0(v1, m);
    *(int *)&v2[0] = *(int *)&v1[0];
    v2[1] = v1[1] - *(float *)(a + 0xf8) * 1.25f;
    *(int *)&v2[2] = *(int *)&v1[2];
    if (func_00069E60(v1, v2, &D_002EDDE8, buf, 0))
        return false;
    if (func_0012E7B0(&m[12], b + 0x11c) > D_001D35F8)
        return true;
    return false;
}

void __cdecl _func_000303F0(int param_1, int *param_2)
{
  extern float D_002EE848, D_001D3E00, D_001D2B64, D_002EE850;
  extern int D_00307DB4;
  extern char D_001D3CC4;
  int _func_0009CC90(...), _func_0002D030(...);
  float *f = (float *)param_2;
  float *p;
  float a, b, c, d;
  int e, g;
  f[0x24] = D_001D3E00 * D_002EE848 + D_001D2B64;
  f[0x25] = D_001D3E00 * D_002EE850 + D_001D2B64;
  p = (float *)(_func_0009CC90(param_1, &D_001D3CC4) + 0x54);
  a = p[0];
  b = p[1];
  e = *(int *)(param_1 + 0xfc);
  g = ((int *)p)[2];
  c = *(float *)(param_1 + 0xf4);
  d = *(float *)(param_1 + 0xf8);
  param_2[0x79] = 0x3dcccccd;
  param_2[0x78] = 0;
  f[0x4d] = c;
  f[0x4e] = d;
  param_2[0x4f] = e;
  f[0x50] = a;
  f[0x51] = b;
  param_2[0x52] = g;
  *((char *)param_2 + 0x1ae) = 0;
  param_2[0xc6] = 0;
  *((char *)param_2 + 0x314) = 1;
  param_2[0x5e] = 0;
  param_2[0x5c] = 0;
  param_2[0x5d] = -1;
  param_2[0x6e] = -1;
  param_2[0x65] = D_00307DB4;
  *((char *)param_2 + 0x35c) = 1;
  param_2[0xd8] = 0;
  param_2[0x28] = 0;
  param_2[0x26] = 0;
  param_2[0xd9] = 0x3f800000;
  param_2[0xda] = 0xbf800000;
  param_2[0xdc] = 0;
  *((char *)param_2 + 0x378) = 0;
  param_2[0xdd] = 0;
  *((char *)param_2 + 0x1a3) = 0;
  *((char *)param_2 + 0x1a4) = 0;
  param_2[0x70] = 0;
  _func_0002D030(param_1);
  *param_2 = 3;
}

void func_00030540(int p,int *s)
{
 int func_0009CC90(...),func_0002D030(...),func_0009C7A0(...),func_000A22B0(...);
 float func_000A2310(int); int func_000A2350(...);
 float *f=(float *)s;
 f[0x24]=(float)D_001D3E00*D_002EE848+D_001D2B64;
 f[0x25]=(float)D_002EE850*D_001D3E00+D_001D2B64;
 float *v=(float *)(func_0009CC90(p,&D_001D3CC4)+0x54);
 Vec30540 va(v),vb((float *)(p+0xf4));
 s[0x78]=0;s[0x79]=0x3dcccccd;
 *(Vec30540 *)(s+0x4d)=vb;
 *(Vec30540 *)(s+0x50)=va;
 *((char *)s+0x1ae)=0;*((char *)s+0x314)=1;s[0xc6]=0;
 s[0x5e]=0;s[0x5c]=0;s[0x5d]=3;s[0x6e]=3;s[0x65]=D_00307DB4;
 *((char *)s+0x35c)=1;s[0xd8]=0;s[0xd9]=0x3f800000;s[0xda]=0xbf800000;
 s[0xdc]=0;*((char *)s+0x378)=0;s[0xdd]=0;
 *((char *)s+0x1a3)=0;*((char *)s+0x1a4)=0;s[0x70]=0;
 func_0002D030(p);*s=3;
 int *range=(int *)func_0009C7A0(p,&D_001D2ACC,0);
 D_00307CF8=1;
 *(int *)func_0009C7A0(p,&D_001D3E04,0)=0x3f800000;
 int n=range[0]; float t;
 if(n==range[1]) t=D_001D27B8;
 else {
 float current=func_000A2310(p+100);
 float start=(float)*(volatile unsigned int *)range;
 n=range[0];
 t=(current-start)/(float)(unsigned int)(range[1]-n);
 if(t<D_001D27B8) t=D_001D27B8;
 else if(t>D_001D27B0) t=D_001D27B0;
 }
 int end=*(volatile int *)(range+1);
 float value=(float)(unsigned int)n+(float)(unsigned int)(end-n)*t;
 int bits=*(int *)&value;
 func_000A22B0(p+100,2,n,end,range[2],0);
 func_000A2350(p+100,bits);
 s[0x5c]=0;s[0x5d]=3;D_002EEA94=3;s[0x80]=0;
}

void func_00030790(int param_1, int param_2)
{
  int func_0009C7A0(...);
  extern undefined D_001D3E10;
  int func_000A22B0(...);
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3E10),0);
  func_000A22B0(param_1 + 100,1,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
  *(undefined4 *)(param_2 + 0x310) = 0;
  return;
}

void func_000307D0(int param_1, undefined4 *param_2)
{
  extern undefined4 D_00307D08;
  extern undefined4 D_00313AF8;
  int func_000F9C00(...);
  extern undefined4 D_00307DF8;
  extern undefined D_001D3E34;
  extern undefined4 D_00313B34;
  extern undefined4 D_00313AD0;
  extern float D_001E461C;
  extern float D_001D2C00;
  int func_000A2370(...);
  extern float D_001D27B8;
  int func_0002D450(...);
  extern undefined D_001D3E28;
  extern undefined4 D_00313A68;
  extern float D_002EE848;
  extern float D_001D3E00;
  extern float D_001D2B64;
  extern float D_002EE850;
  int func_0006D7A0(...);
  extern undefined4 D_00307DD8;
  extern undefined D_003080B8;
  extern undefined4 D_003080FC;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte bVar7;
  __declspec(align(16)) undefined4 local_170 [0x4c];
  undefined4 local_168;
  undefined4 local_160;
  float local_15c;
  float local_158;
  uint local_130;
  undefined4 local_c8 [16];
  undefined4 local_88;
  undefined4 local_84;
  
  bVar7 = 0;
  if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AF8 * 0x18) != 0) {
    func_000F9C00(D_00307DF8,((undefined *)&D_001D3E34));
  }
  fVar1 = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313B34 * 0x18);
  fVar2 = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AD0 * 0x18);
  fVar3 = D_001E461C + (float)*(float*)((char*)param_2+0x310);
  *(float*)((char*)param_2+0x310) = fVar3;
  if (!(fVar3 <= D_001D2C00)) {
    iVar4 = func_000A2370(param_1 + 100);
    if (((iVar4 == 0) || (fVar1 != D_001D27B8)) || (fVar2 != D_001D27B8)) {
      *param_2 = 2;
      param_2[0x27] = 0;
      func_0002D450(((undefined *)&D_001D3E28));
    }
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AF8 * 0x18) != 0) {
      *param_2 = 4;
      param_2[0x104] = 0x3f800000;
      *(undefined1 *)((int)param_2 + 0x346) = 0;
      *(undefined1 *)((int)param_2 + 0x347) = 0;
    }
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313A68 * 0x18) != 0) {
      *param_2 = 0x18;
    }
  }
  local_15c = D_002EE848 * D_001D3E00 + D_001D2B64;
  puVar5 = local_170;
  for (iVar4 = 0x58; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + (uint)bVar7 * -2 + 1;
  }
  local_168 = 0;
  local_158 = D_002EE850 * D_001D3E00 + D_001D2B64;
  local_170[0] = 0x19;
  local_160 = 0x41f00000;
  func_0006D7A0(param_1,param_2 + 4,local_170);
  if ((local_130 & 0x102) == 0) {
    *param_2 = 2;
  }
  D_00307DD8 = local_88;
  puVar5 = local_c8;
  puVar6 = (undefined4 *)((undefined *)&D_003080B8);
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + (uint)bVar7 * -2 + 1;
    puVar6 = puVar6 + (uint)bVar7 * -2 + 1;
  }
  D_003080FC = local_84;
  return;
}

void func_000309B0(int a,int b,float c) { int func_00131220(...); int func_000A2310(...); extern float D_001D3E44,D_001D3E40,D_001D290C,D_001D29E0,D_001D39B4; float t=func_00131220(c*D_001D3E44); int *p=*(int**)(b+0x318); int n=*p; if(n<0)n+=(int)D_001D290C; *(float*)(b+0x334)=(*(float*)(b+0x33c)-n)/(t*D_001D3E40); if(*(float*)(b+0x358)!=0) { int q=func_000A2310(a+100); float z=t*D_001D3E40-*(float*)(b+0x358); if(z> D_001D29E0)return; *(float*)(b+0x334)=(*(float*)(b+0x33c)-q)/z; *(float*)(b+0x9c)=t-*(float*)(b+0x358)*D_001D39B4; return; } *(float*)(b+0x9c)=t; }

