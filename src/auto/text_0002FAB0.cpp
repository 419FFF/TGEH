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
struct Vec3_2FAB0 {
 float x,y,z;
 Vec3_2FAB0() {}
 Vec3_2FAB0(const Vec3_2FAB0 &o) { x=o.x;y=o.y;z=o.z; }
 void operator=(const Vec3_2FAB0 &o) { x=o.x;y=o.y;z=o.z; }
};
static inline void set_path_2FAB0(char *s, Vec3_2FAB0 from, Vec3_2FAB0 to, float rate) {
 *(float *)(s+0x1e0)=0.0f;
 *(float *)(s+0x1e4)=rate;
 *(Vec3_2FAB0 *)(s+0x134)=from;
 *(Vec3_2FAB0 *)(s+0x140)=to;
 s[0x1ae]=0;
}
extern float D_002EE848,D_002EE850,D_001D3E00,D_001D2B64,D_001D27B8,D_001D27B0,D_001D290C;
extern int D_00307DB4;
static inline void set_mode_2FAB0(int *s, int mode) {
 s[0x5e]=0;
 s[0x5c]=0;
 s[0x5d]=mode;
 s[0x6e]=mode;
 s[0x65]=D_00307DB4;
}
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
 int func_00012D60(...),func_0006B5A0(...),func_0013E469(...),func_0009C590(...),func_0009D3E0(...),func_0002D030(...),object_get_property(...),anim_play(...),func_00089320(...),func_00110330(...),func_000A4010(...),func_000120B0(...),func_00088A50(...),func_0009C1F0(...),func_0006EC00(...),func_00110060(...),func_00011CB0(...);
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
 unsigned *pos=(unsigned*)object_get_property(obj,&D_001D2968,0);
 anim_play(obj+0x64,1,pos[0],pos[1],pos[2],0);
 D_00307D6C=0;D_002EDCD0=0;func_00089320(0,1);
 func_0009D3E0(*(unsigned*)(data+0x1b4));data[0x1ac]=0;func_00110330(*(unsigned*)(data+0x210),0);
 D_002EE758=0;memset(obj+0x150,0,44);
 if(D_0031151C<=0)func_000A4010(9);
 func_000120B0(obj+0x150,0x3f800000,0,0);func_00088A50(*(unsigned*)(obj+0x2c),0x3f800000,1);func_0009C1F0(*(unsigned*)(obj+0x2c),0);func_0006EC00(0x40000000);
 func_00110060(*(unsigned*)(obj+0x2c),data+0x10);func_00011CB0(data+0x50,data+0x10);
}

#pragma optimize("y", on)
void func_0002FD50(int param_1)
{
  int object_get_property(...);
  extern char D_001D3DE0;
  int anim_play(...);
  int func_00115100(...);
  extern char D_001D3DD4;
  extern char D_001D3408;
  int func_00115170(...);
  extern char D_001D3DB8;
  int vec3_sub(...);
  extern char D_001D3D9C;
  extern char D_001D3D90;
  extern char D_001D3D84;
  char func_000A21A0(...);
  extern char D_001D3D68;
  int func_000A1D10(...);
  extern float D_001D27EC;
  extern char D_001D3D50;
  int vec3_add(...);
  int func_0012ECA0(...);
  extern float D_001D31C8;
  extern char D_001D3D3C;
  extern char D_001D3D28;
  extern char D_001D3D0C;
  extern char D_001D31B8;
  extern float D_002EE7C0;
  extern float D_002EE7C4;
  extern float D_002EE7C8;
  extern char D_001D3CEC;
  extern char D_001D3CD4;
  int iVar1;
  int iVar2;
  int *puVar4;
  int uVar5;
  int uVar6;
  int iVar8;
  int local_19c[3];
  __declspec(align(16)) float m190[16];
  __declspec(align(16)) float m150[16];
  __declspec(align(16)) float m110[16];
  __declspec(align(16)) float md0[16];
  __declspec(align(16)) float m90[16];
  __declspec(align(16)) float m50[16];

  iVar2 = *(int *)(param_1 + 0x110);
  puVar4 = (int *)object_get_property(param_1, &D_001D3DE0, 0);
  iVar1 = param_1 + 100;
  anim_play(iVar1, 1, puVar4[0], puVar4[1], puVar4[2], 0);
  uVar5 = func_00115100(*(int *)(param_1 + 0x98), &D_001D3DD4);
  uVar6 = func_00115100(*(int *)(param_1 + 0x98), &D_001D3408);
  func_00115170(*(int *)(param_1 + 0x98), uVar5, md0);
  func_00115170(*(int *)(param_1 + 0x98), uVar6, m90);
  *(float *)(iVar2 + 0xbc) = md0[12];
  *(float *)(iVar2 + 0xc0) = md0[13];
  *(float *)(iVar2 + 0xc4) = md0[14];
  *(float *)(iVar2 + 200) = m90[12];
  *(float *)(iVar2 + 0xcc) = m90[13];
  *(float *)(iVar2 + 0xd0) = m90[14];
  puVar4 = (int *)object_get_property(param_1, &D_001D3DB8, 0);
  anim_play(iVar1, 1, puVar4[0], puVar4[0], puVar4[2], 0);
  func_00115170(*(int *)(param_1 + 0x98), 0, m190);
  anim_play(iVar1, 1, puVar4[1], puVar4[1], puVar4[2], 0);
  func_00115170(*(int *)(param_1 + 0x98), 0, m150);
  vec3_sub(iVar2 + 0xec, &m150[12], &m190[12]);
  puVar4 = (int *)object_get_property(param_1, &D_001D3D9C, 0);
  anim_play(iVar1, 1, puVar4[0], puVar4[0], puVar4[2], 0);
  func_00115170(*(int *)(param_1 + 0x98), 0, m190);
  anim_play(iVar1, 1, puVar4[1], puVar4[1], puVar4[2], 0);
  func_00115170(*(int *)(param_1 + 0x98), 0, m150);
  vec3_sub(iVar2 + 0xf8, &m150[12], &m190[12]);
  *(int *)(iVar2 + 0x1c8) = func_00115100(*(int *)(param_1 + 0x98), &D_001D3D90);
  *(int *)(iVar2 + 0x1cc) = func_00115100(*(int *)(param_1 + 0x98), &D_001D3D84);
  if (func_000A21A0(*(int *)(iVar2 + 0x238))) {
    iVar8 = object_get_property(param_1, &D_001D3D68, 0);
    func_000A1D10(*(int *)(iVar2 + 0x238), 1, *(int *)(iVar8 + 4), *(int *)(iVar8 + 4), *(int *)(iVar8 + 8), 0);
    func_00115170(*(int *)(*(int *)(*(int *)(iVar2 + 0x238) + 0x18) + 0x34), *(int *)(iVar2 + 0x1cc), m50);
    func_00115170(*(int *)(*(int *)(*(int *)(iVar2 + 0x238) + 0x18) + 0x34), *(int *)(iVar2 + 0x1c8), m110);
    *(float *)(iVar2 + 0xe0) = (m50[12] + m110[12]) * D_001D27EC;
    *(float *)(iVar2 + 0xe4) = (m50[13] + m110[13]) * D_001D27EC;
    *(float *)(iVar2 + 0xe8) = (m50[14] + m110[14]) * D_001D27EC;
  }
  iVar8 = object_get_property(param_1, &D_001D3D50, 0);
  anim_play(iVar1, 1, *(int *)(iVar8 + 4), *(int *)(iVar8 + 4), *(int *)(iVar8 + 8), 0);
  func_00115170(*(int *)(param_1 + 0x98), uVar5, m190);
  func_00115170(*(int *)(param_1 + 0x98), uVar6, m150);
  vec3_add(local_19c, &m190[12], &m150[12]);
  func_0012ECA0(local_19c, 0x3f000000);
  *(int *)(iVar2 + 0xd4) = local_19c[0];
  *(int *)(iVar2 + 0xd8) = local_19c[1];
  *(int *)(iVar2 + 0xdc) = local_19c[2];
  *(float *)(iVar2 + 0xdc) = *(float *)(iVar2 + 0xdc) + 10.0f;
  puVar4 = (int *)object_get_property(param_1, &D_001D3D3C, 0);
  anim_play(iVar1, 1, puVar4[0], puVar4[0], puVar4[2], 0);
  func_00115170(*(int *)(param_1 + 0x98), uVar5, md0);
  func_00115170(*(int *)(param_1 + 0x98), uVar6, m90);
  vec3_add(iVar2 + 0x104, &md0[12], &m90[12]);
  func_0012ECA0(iVar2 + 0x104, 0x3f000000);
  puVar4 = (int *)object_get_property(param_1, &D_001D3D28, 0);
  anim_play(iVar1, 1, puVar4[0], puVar4[0], puVar4[2], 0);
  func_00115170(*(int *)(param_1 + 0x98), 0, m190);
  anim_play(iVar1, 1, puVar4[1], puVar4[1], puVar4[2], 0);
  func_00115170(*(int *)(param_1 + 0x98), 0, m150);
  vec3_sub(iVar2 + 0x110, &m150[12], &m190[12]);
  iVar8 = object_get_property(param_1, &D_001D3D0C, 0);
  if (iVar8 != 0) {
    anim_play(iVar1, 1, *(int *)(iVar8 + 4), *(int *)(iVar8 + 4), *(int *)(iVar8 + 8), 0);
    uVar5 = func_00115100(*(int *)(param_1 + 0x98), &D_001D31B8);
    func_00115170(*(int *)(param_1 + 0x98), uVar5, m110);
    D_002EE7C0 = m110[12];
    D_002EE7C4 = m110[13];
    D_002EE7C8 = m110[14];
  }
  puVar4 = (int *)object_get_property(param_1, &D_001D3CEC, 0);
  anim_play(iVar1, 1, puVar4[0], puVar4[0], puVar4[2], 0);
  func_00115170(*(int *)(param_1 + 0x98), 0, m190);
  puVar4 = (int *)object_get_property(param_1, &D_001D3CD4, 0);
  anim_play(iVar1, 1, puVar4[0], puVar4[0], puVar4[2], 0);
  func_00115170(*(int *)(param_1 + 0x98), 0, m150);
  vec3_sub(iVar2 + 0x164, &m150[12], &m190[12]);
}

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
  int _func_0009CC90(...), _func_0002D030(...);
  float *f = (float *)param_2;
  f[0x24] = D_002EE848 * 0.4f + 0.3f;
  f[0x25] = D_002EE850 * 0.4f + 0.3f;
  char *t = (char *)_func_0009CC90(param_1, &D_001D3CC4);
  set_path_2FAB0((char *)param_2, *(Vec3_2FAB0 *)(param_1 + 0xf4), *(Vec3_2FAB0 *)(t + 0x54), 0.1f);
  param_2[0xc6] = 0;
  *((char *)param_2 + 0x314) = 1;
  param_2[0x65] = D_00307DB4;
  param_2[0x5e] = 0;
  param_2[0x5c] = 0;
  param_2[0x5d] = -1;
  param_2[0x6e] = -1;
  *((char *)param_2 + 0x35c) = 1;
  param_2[0xd8] = 0;
  param_2[0x28] = 0;
  param_2[0x26] = 0;
  f[0xd9] = 1.0f;
  f[0xda] = -1.0f;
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
 int func_0009CC90(...),func_0002D030(...),object_get_property(...),anim_play(...);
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
 int *range=(int *)object_get_property(p,&D_001D2ACC,0);
 D_00307CF8=1;
 *(int *)object_get_property(p,&D_001D3E04,0)=0x3f800000;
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
 anim_play(p+100,2,n,end,range[2],0);
 func_000A2350(p+100,bits);
 s[0x5c]=0;s[0x5d]=3;D_002EEA94=3;s[0x80]=0;
}

void func_00030790(int param_1, int param_2)
{
  int object_get_property(...);
  extern undefined D_001D3E10;
  int anim_play(...);
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)object_get_property(param_1,((undefined *)&D_001D3E10),0);
  anim_play(param_1 + 100,1,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
  *(undefined4 *)(param_2 + 0x310) = 0;
  return;
}

void func_000307D0(int param_1, undefined4 *param_2)
{
  extern undefined4 D_00307D08;
  extern undefined4 D_00313AF8;
  int func_000F9C00(...);
  extern undefined4 g_player;
  extern undefined D_001D3E34;
  extern undefined4 D_00313B34;
  extern undefined4 D_00313AD0;
  extern float D_001E461C;
  extern float D_001D2C00;
  int anim_is_playing(...);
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
    func_000F9C00(g_player,((undefined *)&D_001D3E34));
  }
  fVar1 = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313B34 * 0x18);
  fVar2 = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AD0 * 0x18);
  fVar3 = D_001E461C + (float)*(float*)((char*)param_2+0x310);
  *(float*)((char*)param_2+0x310) = fVar3;
  if (!(fVar3 <= D_001D2C00)) {
    iVar4 = anim_is_playing(param_1 + 100);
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

/* The movement query func_0006D7A0 fills in. */
__declspec(align(16)) struct MoveQuery307D0 {
    int flags;
    int unk4;
    int unk8;
    int unkC;
    float height;
    float x;
    float z;
    int unk1C[9];
    unsigned int result;
    int unk44[25];
    struct Matrix { int m[16]; } matrix;
    int groundE8;
    char *groundEC;
    int unkF0[28];
};
struct Button307D0 { float value; int unk4[3]; short pressed; short unk12; int unk14; };

template <int V>
static __forceinline void slide_update(int param_1, int *param_2)
{
    extern int D_00307D08;
    extern int D_00313AF8, D_00313B34, D_00313AD0, D_00313A68;
    extern int g_player;
    extern undefined D_001D3E34, D_001D3E28;
    extern float D_001E461C;
    extern int D_00307DD8;
    extern char *D_003080FC;
    extern undefined D_003080B8;
    int func_000F9C00(...);
    int anim_is_playing(...);
    int func_0002D450(...);
    int func_0006D7A0(...);
    MoveQuery307D0 query;
    struct { float x, y, z; } stick;
#define PAD307D0(i) ((*(Button307D0 **)(D_00307D08 + 0x10))[i])

    if (!(V & 512) && PAD307D0(D_00313AF8).pressed)
        func_000F9C00(g_player, &D_001D3E34);
    stick.x = PAD307D0(D_00313B34).value;
    stick.z = PAD307D0(D_00313AD0).value;
    if (V & 1)
        *(float *)&param_2[0xc4] = D_001E461C + *(float *)&param_2[0xc4];
    else
        *(float *)&param_2[0xc4] += D_001E461C;
    if (*(float *)&param_2[0xc4] > 0.2f) {
        if (V & 1024)
            ;
        else if (!anim_is_playing(param_1 + 0x64) || ((V & 2) ? 0.0f != stick.x || 0.0f != stick.z : stick.x != 0.0f || stick.z != 0.0f)) {
            param_2[0] = 2;
            if (V & 4)
                *(float *)&param_2[0x27] = 0.0f;
            else
                param_2[0x27] = 0;
            func_0002D450(&D_001D3E28);
        }
        if (!(V & 2048) && PAD307D0(D_00313AF8).pressed) {
            param_2[0] = 4;
            *(float *)&param_2[0x104] = 1.0f;
            *((char *)param_2 + 0x346) = 0;
            *((char *)param_2 + 0x347) = 0;
        }
        if (!(V & 4096) && PAD307D0(D_00313A68).pressed)
            param_2[0] = 0x18;
    }
    if (V & 256) return;
    memset(&query, 0, sizeof(query));
    if (V & 8) {
        query.x = D_002EE848 * 0.4f + 5.0f;
        *(float *)&query.unk8 = 0.0f;
        query.z = D_002EE850 * 0.4f + 5.0f;
        query.flags = 0x19;
        query.height = 30.0f;
    } else {
        query.flags = 0x19;
        if (V & 16)
            *(float *)&query.unk8 = 0.0f;
        else
            query.unk8 = 0;
        if (!(V & 64))
            query.height = 30.0f;
        query.x = D_002EE848 * 0.4f + 5.0f;
        query.z = D_002EE850 * 0.4f + 5.0f;
        if (V & 64)
            query.height = 30.0f;
    }
    if (V & 128) return;
    func_0006D7A0(param_1, param_2 + 4, &query);
    if (!(query.result & 0x102))
        param_2[0] = 2;
    if (!(V & 16384))
        D_00307DD8 = query.groundE8;
    if (V & 8192)
        D_003080FC = query.groundEC;
    if (V & 32) {
        int i;
        for (i = 0; i < 16; i++)
            ((int *)&D_003080B8)[i] = query.matrix.m[i];
    } else
        *(MoveQuery307D0::Matrix *)&D_003080B8 = query.matrix;
    if (V & 16384)
        D_00307DD8 = query.groundE8;
    if (!(V & 8192))
        D_003080FC = query.groundEC;
}

void func_000309B0(int a, char *b, float c)
{
  float func_00131220(float);
  float func_000A2310(int);
  extern float D_001D29E0;
  float t = func_00131220(c * 8000.0f);
  c = t * 0.00025f;
  *((float *) (b + 0x334)) = (*((float *) (b + 0x33c)) - (float) **((unsigned int **) (b + 0x318))) / c;
  if (0.0f != *((float *) (b + 0x358)))
  {
    float q = func_000A2310(a + 100);
    float z = c - *((float *) (b + 0x358));
    if (z <= D_001D29E0)
      return;
    *((float *) (b + 0x334)) = (*((float *) (b + 0x33c)) - q) / z;
    *((float *) (b + 0x9c)) = t - *((float *) (b + 0x358)) * 4000.0f;
    return;
  }
  *((float *) (b + 0x9c)) = t;
}

