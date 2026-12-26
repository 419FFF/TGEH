#include "common.h"
#include <xmmintrin.h>
#include <string.h>
#include "ghidra.h"
#include "spawner_18200.h"

/* 11 functions from 0x00016B70 to 0x00017A18, found by Ghidra. */

extern int D_00313B60;
extern void func_00110060(void*,void*);
extern int vec3_sub(void*,void*,void*);
struct Vec3_16B70 { float x, y, z; };
struct Vec4_16B70 { float x, y, z, w; };
struct Matrix_16B70 { __declspec(align(16)) float m[16]; };

/* An actor, as far as the falling chandelier code reads it */
struct Actor_16B70 {
  char unk_0x00[0xC];
  char *name;
  char unk_0x10[2];
  unsigned char kind;
  unsigned char unk_0x13;
  unsigned char unk_0x14;
  char unk_0x15[0x17];
  int node;
  char unk_0x30[0xB8];
  Vec4_16B70 pos;
  char unk_0xF8[0x58];
  Vec3_16B70 hitPos;
  char unk_0x15C[4];
  Actor_16B70 *hitBy;
  char unk_0x164[4];
  float hitForce;
  char unk_0x16C[8];
  char hit;
  char unk_0x175[3];
  int hitType;
};

struct ActorLink_16B70 { ActorLink_16B70 *next; int unk_0x04; Actor_16B70 *actor; };

/* An object about to drop: where it hangs, when it goes and its warning lights */
struct Dropper_16B70 {
  Actor_16B70 *actor;
  float dropTime;
  int sway;
  float speed;
  char unk_0x10[0x14];
  char dropSound;
  char unk_0x25[3];
  int lights[4];
  int sound;
  char unk_0x3C;
  char breaksPillars;
};
__declspec(noinline) void func_00016B70(void *p) {
    volatile char frame[0x124];
    void *obj=*(void**)p;
    func_00110060((char*)obj+0x2c, (char*)frame+0x70);
    func_00110060((void*)D_00313B60, (char*)frame+0xf8);
    vec3_sub((char*)frame+0x48,(char*)frame+0x134,(char*)frame+0xb0);
}

#pragma optimize("y", on)
int func_000172A0(int *p)
{
  extern int D_002EB030;
  int func_00016B70(int *);
  p = &D_002EB030;
  return func_00016B70(p);
}
#pragma optimize("", on)

#pragma optimize("y", on)
void func_000172B0(int param_1) { int func_0005C5E0(...); int func_0012F120(...); int object_get_property(...); int func_0012FE20(void*,float,float,float); int func_00110330(...); int func_001105E0(...); int func_00110000(...); int func_00110550(...); int func_0010FBA0(...); int func_0009D3E0(...); extern int _D_002EB038; extern int _D_001D2BD8; extern int _D_001D2BC4; extern float _D_001D2BC0; extern int _D_002EB058; extern int _D_002EB060; extern int _D_002EB05C; extern int _D_002EB064; extern int _D_003080B0; __declspec(align(16)) float local[16]; func_0005C5E0(&_D_002EB038); func_0012F120(local); int *p=(int*)object_get_property(param_1,&_D_001D2BD8,0); ((int*)local) [12]=p[0]; ((int*)local) [13]=p[1]; ((int*)local) [14]=p[2]; float *q=(float*)object_get_property(param_1,&_D_001D2BC4,0); func_0012FE20(local,q[0] * 0.0174532942f,q[1] * 0.0174532942f,q[2] * 0.0174532942f); if (_D_002EB058) func_00110330(_D_002EB058,1); if (_D_002EB060) func_00110330(_D_002EB060,1); if (_D_002EB05C) func_00110330(_D_002EB05C,0); if (_D_002EB064) func_00110330(_D_002EB064,0); func_001105E0(*(int*)(param_1+0x2c),local,0); func_00110000(*(int*)(param_1+0x2c)); func_00110550(*(int*)(_D_003080B0+0x2c),*(int*)(param_1+0x2c),8); func_0010FBA0(*(int*)(param_1+0x2c),**(int**)(param_1+0x58)); func_0009D3E0(param_1); }
#pragma optimize("y", on)
void func_000173D0(int param_1) { int func_0006B5A0(int,int*); int func_00110060(int,float*); int func_00110000(int); int func_0012F7A0(int*,float*); int func_000F8F40(int); int func_0005C500(int*,int,int*,float); int func_0012F610(...); int func_001031C0(int,int*); int func_00103990(...); int func_001031A0(...); int func_00016970(...); extern int _D_001D2B50; extern int _D_00314240; extern int _D_002EB070; extern int _D_002EB078; extern int _D_002EB07C; extern int _D_002EB080; extern float _D_00307DB4; extern float _D_001D2808; extern int _D_001D2B28; extern float _D_002EB074; extern int _D_002EB0A8; extern char _D_002EB094; extern char _D_002EB0AD; __declspec(align(16)) float m[16]; int v[4]; func_0006B5A0(param_1,&_D_001D2B50); *(char*)(_D_00314240+0x19e0)=1; _D_002EB070=param_1; func_00110060(*(int*)(param_1+0x2c),m); func_00110000(*(int*)(param_1+0x2c)); v[0]=*(int*)(param_1+0xe8); v[1]=*(int*)(param_1+0xec); v[2]=*(int*)(param_1+0xf0); func_0012F7A0(v,m); func_0005C500(&_D_002EB078,func_000F8F40(*(int*)(param_1+0x2c)),v,10000.0f); _D_002EB078=0; _D_002EB07C=0x41f00000; _D_002EB080=0x41900000; func_0012F610(&_D_002EB078,_D_00314240+0x27c0); _D_002EB074=_D_001D2808+_D_00307DB4; _D_002EB0A8=func_001031C0(param_1,&_D_001D2B28); func_00103990(_D_002EB0A8,1); func_001031A0(_D_002EB0A8,0); _D_002EB094=0; _D_002EB0AD=1; func_00016970(&_D_002EB070); }
#pragma optimize("", on)
extern int D_002EB070;
int func_00016B70(int *);
int func_000174F0(int *p)
{
  p = &D_002EB070;
  return func_00016B70(p);
}

#pragma optimize("y", on)
void func_00017500(int param_1) { int func_0005C5E0(...); int func_0012F120(...); int object_get_property(...); int func_0012FE20(float*,float,float,float); int func_001105E0(...); int func_00110000(...); extern int _D_002EB078; extern int _D_001D2BD8; extern int _D_001D2BC4; extern int _D_00314240; __declspec(align(16)) float local[16]; func_0005C5E0(&_D_002EB078); func_0012F120(local); int *p=(int*)object_get_property(param_1,&_D_001D2BD8,0); ((int*)local)[12]=p[0]; ((int*)local)[13]=p[1]; ((int*)local)[14]=p[2]; float *q=(float*)object_get_property(param_1,&_D_001D2BC4,0); func_0012FE20(local,q[0]*0.0174532942f,q[1]*0.0174532942f,q[2]*0.0174532942f); func_001105E0(*(int*)(param_1+0x2c),local,0); func_00110000(*(int*)(param_1+0x2c)); *(char*)(_D_00314240+0x19e0)=0; }
#pragma optimize("y", on)
void func_000175B0(int param_1)
{
  int func_0006B5A0(...);
  extern char D_001D2B50, D_001D2B28;
  extern int D_00314240;
  extern char D_002EB0B0[], D_002EB0B8[], D_002EB0BC[], D_002EB0C0[], D_002EB0B4[], D_002EB0E8[], D_002EB0D4[], D_002EB0ED[];
  int func_00110060(...);
  int func_0012F7A0(...);
  int func_000F8F40(...);
  int func_0005C500(...);
  float func_00131760(void);
  extern float D_00307DB4;
  int sound_find(...);
  int sound_play(...);
  int func_001031A0(...);
  int func_00016970(...);
  __declspec(align(16)) float m[16];
  int v[4];
  int i;
  int *e;
  int *entry;

  func_0006B5A0(param_1, &D_001D2B50);
  i = 0;
  e = (int *)(D_00314240 + 0x1b30);
  do {
    if (*e == param_1) break;
    i++;
    e += 0x28;
  } while (i < 20);
  i = 0;
  e = (int *)(D_00314240 + 0x1b30);
  do {
    if (*e == param_1) goto found;
    i++;
    e += 0x28;
  } while (i < 20);
  i = -1;
found:
  i = i * 0x40;
  entry = (int *)(D_002EB0B0 + i);
  *entry = param_1;
  func_00110060(*(int *)(param_1 + 0x2c), m);
  v[0] = *(int *)(param_1 + 0xe8);
  v[1] = *(int *)(param_1 + 0xec);
  v[2] = *(int *)(param_1 + 0xf0);
  func_0012F7A0(v, m);
  func_0005C500(D_002EB0B8 + i, func_000F8F40(*(int *)(param_1 + 0x2c)), v, 0x461c4000);
  *(int *)(D_002EB0B8 + i) = 0;
  *(int *)(D_002EB0BC + i) = 0;
  *(int *)(D_002EB0C0 + i) = 0;
  *(float *)(D_002EB0B4 + i) = func_00131760() * 2.0f + D_00307DB4 + 3.0f;
  *(int *)(D_002EB0E8 + i) = sound_find(param_1, &D_001D2B28);
  sound_play(*(int *)(D_002EB0E8 + i), 1);
  func_001031A0(*(int *)(D_002EB0E8 + i), 0);
  D_002EB0D4[i] = 0;
  D_002EB0ED[i] = 0;
  func_00016970(entry);
}
int func_00016B70(...);
#pragma optimize("y", on)
void func_000176F0(int param_1)
{
  char *new_var;
  extern volatile unsigned int D_00314240;
  char *new_var2;
  extern char D_002EB0B0[];
  extern char D_002EB0BC[];
  extern float D_001D2BE8;
  int i = 0;
  int *p = (int *) (D_00314240 + 0x1b30);
  int *q = p;
  do
  {
    if ((*q) == param_1)
    {
      break;
    }
    ++i;
    q += 0x28;
  }
  while (i < 0x14);
  i = 0;
  do
  {
    if ((*p) == param_1)
    {
      goto found;
    }
    ++i;
    p += 0x28;
  }
  while (i < 0x14);
  i = -1;
  found:
  ;

  int off = i << 6;
  func_00016B70(D_002EB0B0 + off);
  new_var2 = D_002EB0BC;
  if ((*((float *) (new_var2 + off))) < D_001D2BE8)
  {
    *((unsigned int *) ((new_var = D_002EB0BC) + off)) = 0xc3480000;
  }
}

void func_00017760(int param_1)
{
    int func_0005C5E0(...);
    int func_0012F120(...);
    int object_get_property(...);
    int func_0012FE20(float*,float,float,float);
    int func_001105E0(...);
    int func_00110000(...);
    extern char _D_002EB0B8[];
    extern int _D_00314240;
    extern int _D_001D2BD8;
    extern int _D_001D2BC4;
    __declspec(align(16)) float local[16];
    int i;
    int *e;
    i = 0;
    e = (int*)(_D_00314240 + 0x1b30);
    do {
        if (*e == param_1) break;
        i++;
        e += 0x28;
    } while (i < 20);
    i = 0;
    e = (int*)(_D_00314240 + 0x1b30);
    do {
        if (*e == param_1) goto found;
        i++;
        e += 0x28;
    } while (i < 20);
    i = -1;
found:
    func_0005C5E0(_D_002EB0B8 + i * 0x40);
    func_0012F120(local);
    int *p=(int*)object_get_property(param_1,&_D_001D2BD8,0);
    ((int*)local)[12]=p[0]; ((int*)local)[13]=p[1]; ((int*)local)[14]=p[2];
    float *q=(float*)object_get_property(param_1,&_D_001D2BC4,0);
    func_0012FE20(local,q[0]*0.0174532942f,q[1]*0.0174532942f,q[2]*0.0174532942f);
    func_001105E0(*(int*)(param_1+0x2c),local,0);
    func_00110000(*(int*)(param_1+0x2c));
}

#pragma optimize("", on)

#pragma optimize("y", on)
void func_00017840(int p)
{
    int func_00116A90(...); int func_0004FA80(...); int func_00048720(...); int func_00056D50(...);
    int func_00045A60(...); int func_000A1BB0(...); int func_00131990(...);
    extern int D_00307D10;
    extern char D_001D2BEC, D_001D29C8, D_001D29C7;
    int *w = (int *)(p + 0x17c);
    unsigned int *x = (unsigned int *)func_00116A90(0x270, 1, 1);
    int n;
    *(unsigned int **)(p + 0x110) = x;
    for (int i = 0; i < 0x9c; i++) x[i] = 0;
    func_0004FA80(p, x + 1);
    *((char *)x + 0x99) = 0;
    x[0xd] = 0;
    x[0x1a] = *(unsigned int *)(p + 0x134);
    n = (int)((double)*(float *)(p + 0x138) / (double)*(float *)(x[0x1a] + 0x74)) << 1;
    x[0x21] = n;
    x[0x1b] = func_00048720(D_00307D10, n, x[0x1a], p);
    x[0x19] = *(unsigned int *)(p + 0x130);
    x[1] = 5;
    func_00056D50(p, x + 1);
    w[0] = 0;
    w[1] = 0x3f800000; w[2] = 0x3f800000; w[3] = 0x3f800000; w[4] = 0x3f800000;
    w[5] = 0x3f800000; w[6] = 0x3f800000; w[7] = 0x3f800000; w[8] = 0x3f800000;
    w[9] = 0;
    x[0] = 0;
    func_00045A60(p);
    x[0x96] = func_000A1BB0(p, &D_001D2BEC);
    x[0x97] = func_000A1BB0(p, &D_001D29C8);
    func_00131990(&D_001D29C7);
    x[0x9a] = 0xffffffff;
}
#pragma optimize("", on)
float func_00131210(float);
extern float _D_001D2BF4;
extern float _D_001D27B8;
#pragma optimize("p", on)
static __declspec(noinline) void func_00017960(char *s, float a)
{
  if (func_00131210(a) >= _D_001D2BF4) {
    if (*(float *)(s + 0x260) != 0.0f && !(s[0x26c] && a < 0.0f) && !(!s[0x26c] && a > 0.0f)) {
      *(float *)(s + 0x260) += func_00131210(a);
    } else {
      s[0x26c] = (a > 0.0f) ? 1 : 0;
      *(float *)(s + 0x260) = func_00131210(a);
    }
  } else {
    *(float *)(s + 0x260) = 0.0f;
  }
}
#pragma optimize("", on)

/* 6 functions from 0x00017A20 to 0x000188D9, found by Ghidra. */

static undefined4 D_002EB5B0;
static undefined4 D_002EB5B4;

#pragma optimize("y", on)
void func_00017A20(int param_1)
{
  int func_00115100(...);
  extern char D_001D29E4[];
  int enemy_sense_player(...);
  extern float D_001D2BF8, D_001D27D4, D_001D2C04, D_001D2C00, D_001D2BFC, D_001E461C, D_001D29F4, D_001D2868;
  int func_000A1D10(int, int, unsigned int, ...);
  int func_00056C00(...);
  float func_00047C90(...);
  float func_00048A60(...);
  
  float func_000A1EE0(...);
  int func_000A1F10(...);
  unsigned int _ftol2(float);
  extern char D_0000FFFF[];
  char func_0004F1D0(...);
  int func_000A1F50(...);
  extern char D_00307D6C;
  int anim_play(...);
  int func_0004F290(...);
  float angle_to_player(...);
  float func_00012070(...);
  int anim_is_playing(...);
  int func_00110060(...);
  int func_000124E0(...);
  int func_0007C3F0(...);
  int func_0012F120(...);
  int func_000475E0(...);
  int func_001105E0(...);
  int func_0004F310(...);
  int func_0007C4C0(...);
  int *piVar1;
  int *puVar2;
  int iVar4;
  unsigned int uVar6;
  float fVar8, local_b0, local_ac;
  float local_a8[3];
  __declspec(align(16)) char local_90[64];
  __declspec(align(16)) char local_50[64];

  piVar1 = *(int **)(param_1 + 0x110);
  if (*(char *)(param_1 + 0x174) != 0 && *piVar1 != 7 && *(int *)(param_1 + 0x178) != 8)
    *(char *)(param_1 + 0x174) = 0;
  if (piVar1[0x9a] == -1)
    piVar1[0x9a] = func_00115100(*(int *)(*(int *)(piVar1[0x96] + 0x18) + 0x34), D_001D29E4);
  switch (*piVar1) {
  case 1: {
    char local_9c[12];
    func_00047C90(param_1, 0, local_9c);
    local_b0 = func_00048A60(piVar1 + 0x57, local_9c, 0x3e4ccccd);
    func_00017960((char *)piVar1, local_b0);
    local_b0 = func_000A1EE0(piVar1[0x97]);
    if (local_b0 >= D_001D27D4) {
      func_000A1D10(piVar1[0x97], 2, 6, 0xc, 0x41000000, 0);
      func_000A1F10(piVar1[0x97], *(int *)&local_b0);
      *piVar1 = 2;
    }
    break;
  }
  case 2: {
    char local_9c[12];
    local_b0 = func_00047C90(param_1, 0, local_9c);
    local_ac = func_00048A60(piVar1 + 0x57, local_9c, 0x3e4ccccd);
    func_00017960((char *)piVar1, local_ac);
    if (*(float *)&piVar1[0x1e] * 2.6f < local_b0) {
      local_ac = func_000A1EE0(piVar1[0x97]);
      func_000A1D10(piVar1[0x97], 1, (unsigned int)local_ac, D_0000FFFF, 0x41c00000, 0);
      func_000A1F10(piVar1[0x97], *(int *)&local_ac);
      *piVar1 = 3;
    }
    if (local_b0 <= *(float *)&piVar1[0x1e] && func_0004F1D0(param_1) != 0) *piVar1 = 4;
    break;
  }
  case 4:
    if (D_00307D6C != 0) {
      func_0004F290(param_1);
      *piVar1 = 2;
    } else {
      puVar2 = (int *)piVar1[7];
      anim_play(param_1 + 100, 1, puVar2[0], puVar2[1], puVar2[2], 0x3e4ccccd);
      *piVar1 = 5;
    }
    break;
  case 5:
    if (D_00307D6C != 0) {
      func_0004F290(param_1);
      func_000A1D10(piVar1[0x97], 1, 0, 7, 0x41c00000, 0x3dcccccd);
      *piVar1 = 1;
      break;
    }
    local_b0 = angle_to_player(param_1);
    local_ac = func_00012070(piVar1[0x57], *(int *)&local_b0);
    if (local_ac > D_001D2C00) {
      *(float *)&piVar1[0x57] = *(float *)&piVar1[0x57] + 0.2f;
      func_00017960((char *)piVar1, 0.2f);
    } else if (local_ac < D_001D2BFC) {
      *(float *)&piVar1[0x57] = *(float *)&piVar1[0x57] - 0.2f;
      func_00017960((char *)piVar1, -0.2f);
    } else {
      *(float *)&piVar1[0x57] = local_b0;
      func_00017960((char *)piVar1, local_ac);
    }
    if (anim_is_playing(param_1 + 100) == 0) {
      if (enemy_sense_player(param_1, piVar1 + 0x1c, piVar1[0x25], 0, 1, 0) & 4) {
        *piVar1 = 4;
      } else {
        func_0004F290(param_1);
        func_000A1D10(piVar1[0x97], 1, 0, 7, 0x41c00000, 0x3dcccccd);
        *piVar1 = 1;
      }
    } else {
      func_00110060(*(int *)(param_1 + 0x2c), local_50);
      func_000124E0(param_1, local_50, *(int *)piVar1[0xc], 0x41700000);
    }
    break;
  case 6:
    func_000A1D10(piVar1[0x96], 2, 0, D_0000FFFF, 0x41c00000, 0x3e4ccccd);
    func_0007C3F0(0x40000000, 0xff00ff00, param_1, piVar1[0x9a]);
    piVar1[0x98] = 0;
    piVar1[0x99] = 0;
    *piVar1 = 7;
    break;
  case 7:
    fVar8 = D_001E461C + *(float *)&piVar1[0x99];
    *(float *)&piVar1[0x99] = fVar8;
    if (fVar8 >= D_001D29F4) {
      func_000A1D10(piVar1[0x97], 1, 0, 7, 0x41c00000, 0x3dcccccd);
      *piVar1 = 1;
    }
    break;
  case 3:
    if (func_000A1F50(piVar1[0x97]) == 0) {
      *piVar1 = 0;
      piVar1[0x27] = 0x33;
    }
    break;
  case 0:
    iVar4 = piVar1[0x27];
    if (iVar4 != 0x81 && iVar4 != 0x82 && iVar4 != 0x83 && iVar4 != 0x39 && iVar4 != 0x32 && iVar4 != 0x31) {
      if (iVar4 == 0x35 || iVar4 == 0x36) {
        piVar1[0x98] = 0;
        *piVar1 = 4;
      } else {
        uVar6 = enemy_sense_player(param_1, piVar1 + 0x1c, 0, 0, 9, &local_b0);
        if ((uVar6 & 3) != 0 && local_b0 < *(float *)&piVar1[0x1e] * 2.5f) {
          func_000A1D10(piVar1[0x97], 1, 0, 7, 0x41c00000, 0x3dcccccd);
          piVar1[0x98] = 0;
          *piVar1 = 1;
          break;
        }
      }
    }
    func_00056C00(param_1, piVar1 + 1);
    break;
  }
  if (*(float *)&piVar1[0x98] > D_001D2868 && *piVar1 != 5) *piVar1 = 6;
  func_0012F120(local_90);
  *(int *)&local_a8[0] = *(int *)(param_1 + 0xe8);
  *(int *)&local_a8[2] = *(int *)(param_1 + 0xf0);
  local_a8[1] = 0.0f;
  func_000475E0(local_90, local_a8, piVar1 + 0x4f, piVar1[0x57], 0);
  func_001105E0(*(int *)(param_1 + 0x2c), local_90, 1);
  if (*(char *)(param_1 + 0x174) != 0) {
    func_0004F310(param_1, piVar1 + 1);
    func_0007C4C0(param_1);
    *piVar1 = 0;
  }
}

void func_00017FB0(int param_1) { int func_000487A0(...),func_000A1C00(...),func_00116FB0(...); extern undefined4 D_00307D10; int p=*(int*)(param_1+0x110); func_000487A0(D_00307D10,*(undefined4*)(p+0x6c));func_000A1C00(*(undefined4*)(p+0x25c));func_000A1C00(*(undefined4*)(p+0x258));func_00116FB0(p); }

void func_00017FF0(int param_1)
{
  int func_00116A90(...);
  int object_get_property(...);
  int func_0009CD40(...);
  int func_00045A60(...);
  int func_000A1BB0(...);
  int func_00131990(...);
  int func_0011B530(...);
  int func_00116E50(...);
  int func_00110060(...);
  float func_00047510(float, float);
  extern char D_001D2C4C, D_001D2C3C, D_001D2940, D_001D2878, D_001D2C2C, D_001D2C1C, D_001D2C10, D_001D29C7, D_001D2C08, D_001D28FC;
  extern undefined4 D_002EB5B0;
  extern undefined4 D_002EB5B4;
  extern undefined4 D_002EB5B8;
  extern unsigned int D_003104B4;
  extern int D_0030C630[];
  int state;
  int target;
  int *position;
  float *mode;
  __declspec(align(16)) float matrix[16];

  state = func_00116A90(0x4c, 1, 1);
  *(int *)(param_1 + 0x110) = state;
  *(int *)(state + 4) = object_get_property(param_1, &D_001D2C4C, 0);
  target = func_0009CD40(param_1, &D_001D2C3C);
  if (target) {
    *(int *)(state + 0x18) = *(int *)(target + 0x54);
    *(int *)(state + 0x1c) = *(int *)(target + 0x58);
    *(int *)(state + 0x20) = *(int *)(target + 0x5c);
  } else {
    *(float *)(state + 0x18) = 800.0f;
    *(float *)(state + 0x1c) = 600.0f;
    *(float *)(state + 0x20) = 200.0f;
  }
  position = (int *)object_get_property(param_1, &D_001D2940, 0);
  if (position) {
    *(int *)(state + 0x18) = position[0];
    *(int *)(state + 0x1c) = position[1];
    *(int *)(state + 0x20) = position[2];
  }
  mode = (float *)object_get_property(param_1, &D_001D2878, 0);
  if (mode)
    *(char *)(state + 0x48) = (unsigned int)*mode;
  else
    *(char *)(state + 0x48) = 1;
  *(int *)(state + 0x28) = 0;
  func_00110060(*(int *)(param_1 + 0x2c), matrix);
  *(float *)(state + 0x2c) = func_00047510(matrix[8], matrix[10]);
  func_00045A60(param_1);
  *(int *)(state + 8) = func_000A1BB0(param_1, &D_001D2C2C);
  *(int *)(state + 0x10) = func_000A1BB0(param_1, &D_001D2C1C);
  *(int *)(state + 0xc) = func_000A1BB0(param_1, &D_001D2C10);
  func_00131990(&D_001D29C7);
  if (D_002EB5B0 == 0) {
    for (unsigned int i = 0; i < D_003104B4; i++) {
      int entry = D_0030C630[i];
      if (entry && *(char *)(entry + 0x13) == 'L' && func_0011B530(*(int *)(entry + 0xc), &D_001D2C08, 5) == 0) {
        D_002EB5B0 = func_00116E50(D_002EB5B0, D_002EB5B4 * 4 + 4, 1, 1);
        ((int *)D_002EB5B0)[D_002EB5B4] = D_0030C630[i];
        D_002EB5B4++;
      }
    }
  }
  D_002EB5B8++;
  *(int *)(state + 0x14) = object_get_property(param_1, &D_001D28FC, 2);
}

undefined4 func_000181C0(void)
{
  extern undefined4 D_002EB5B4;
  int func_00014D70(...);
  extern undefined4 D_002EB5B0;
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (D_002EB5B4 != 0) {
    do {
      cVar1 = func_00014D70(*(undefined4 *)(D_002EB5B0 + iVar2 * 4));
      if (cVar1 != '\0') {
        return *(undefined4 *)(D_002EB5B0 + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != D_002EB5B4);
  }
  return 0;
}

#pragma optimize("y", on)
#pragma optimize("", on)
