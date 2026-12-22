/* 7 functions from 0x000E9970 to 0x000EA514, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

/* D_00323E88 and D_00323EAC: the two animated objects this file moves. */
struct Mover { int obj; int state; float timer; float vx; float vy; int anim; };

/* The inlined body of func_000BC990: put obj where the named object is. */
static __forceinline void copy_transform(int obj, char *name)
{
  int func_0009C590(char *);
  void func_00110060(int, float *);
  void func_001105E0(int, float *, int);
  __declspec(align(16)) float m[16];
  int source = *(int *)(func_0009C590(name) + 0x2c);
  func_00110060(source, m);
  func_001105E0(*(int *)(obj + 0x2c), m, 1);
}

/* A random number from lo to lo + range. */
static __forceinline float random_from(float lo, float range)
{
  float func_00131760(void);
  return func_00131760() * range + lo;
}

#pragma optimize("y", on)
static __declspec(noinline) void func_000E9970(Mover *s)
{
  extern float D_001E461C, D_00323E94, D_00323E98;
  extern int D_00323E8C, D_00323E88, D_00323EAC;
  void func_00110060(int, float *);
  float func_00131250(float);
  float func_00131230(float);
  __declspec(align(16)) float m[16];
  float n[16];
  float d, speed;
  s->timer = D_001E461C + s->timer;
  switch (s->state) {
  case 1:
    if (s->timer > 0.1f) s->state = 2;
    return;
  case 3:
    if (s->timer > 0.1f && D_00323E8C != 4) {
      func_00110060(*(int *)(D_00323E88 + 0x2c), m);
      func_00110060(*(int *)(D_00323EAC + 0x2c), n);
      d = m[13] - n[13] - 50.0f;
      if (d > 0.0f && d < 100.0f) {
        D_00323E8C = 4;
        d = d * 0.01f * 1.3089969f;
        speed = random_from(5000.0f, 2500.0f);
        D_00323E94 = func_00131250(d) * speed;
        speed = random_from(2000.0f, 1000.0f);
        D_00323E98 = func_00131230(d) * speed;
        s->state = 4;
      }
    }
    return;
  case 4:
    if (s->timer > 1.0f) s->state = 5;
    return;
  }
}

static __declspec(noinline) void func_000E9AE0(int *p)
{
 extern float D_001E461C, D_001D4EB0, D_001D2B98, D_00323ED4, D_00323E68, D_001D27B0, D_001D27F8, D_00323ECC, D_00323ED0, D_00323E6C, D_00323E74, D_00323ED8, D_00323EDC;
 extern int D_00323EAC;
 void func_00110060(...); void func_001105E0(...);
 float *f = (float *)p;
 __declspec(align(16)) float m[16];
 float n[16];
 f[2] = D_001E461C + f[2];
 switch(p[1]) {
 case 1:
 p[1]=2; p[2]=0;p[3]=0;p[4]=0;*(int*)&D_00323ED8=0; return;
 case 2:
 f[3]+=D_001E461C*D_001D4EB0;
 f[4]-=D_001E461C*D_001D2B98;
 func_00110060(*(int*)(p[0]+0x2c),m);
 func_00110060(*(int*)(D_00323EAC+0x2c),n);
 m[12]+=D_00323ED4*f[3]*D_001E461C;
 m[13]+=D_001E461C*f[4];
 m[14]+=D_00323E68*f[3]*D_001E461C;
 func_001105E0(*(int*)(p[0]+0x2c),m,1);
 if(f[2]>D_001D27B0) {p[1]=3; f[2]=0.0f;}
 return;
 case 3:
 f[4]-=D_001E461C*D_001D4EB0;
 func_00110060(*(int*)(p[0]+0x2c),m);
 func_00110060(*(int*)(D_00323EAC+0x2c),n);
 m[13]+=D_001E461C*f[4];
 if(m[13]<n[13]) {m[13]=n[13];p[1]=5;f[2]=0.0f;}
 func_001105E0(*(int*)(p[0]+0x2c),m,1); return;
 case 4:
 f[4]-=D_001E461C*D_001D27F8;
 func_00110060(*(int*)(p[0]+0x2c),m);
 func_00110060(*(int*)(D_00323EAC+0x2c),n);
 m[12]+=D_00323ECC*f[3]*D_001E461C;
 m[13]+=D_001E461C*f[4];
 m[14]+=D_00323ED0*f[3]*D_001E461C;
 D_00323E6C+=D_00323ECC*f[3]*D_001E461C;
 D_00323E74+=D_00323ED0*f[3]*D_001E461C;
 D_00323ED8+=D_001E461C*f[3];
 if(D_00323ED8>D_00323EDC) D_00323EDC=D_00323ED8;
 if(m[13]<n[13]) {m[13]=n[13];p[1]=5;f[2]=0.0f;}
 func_001105E0(*(int*)(p[0]+0x2c),m,1);return;
 }
}

void func_000E9D90(void)
{
  extern float D_00323E80, D_001E461C, D_00323E90, D_00323EB4, D_00323EC8, D_00323E6C, D_00323E70, D_00323E74;
  extern int D_00323E84, D_00323E88, D_00323E8C, D_00323E9C, D_00323EAC, D_00323EB0, D_00323EBC, D_00323EC0;
  extern int D_00313AF8, D_00307D08;
  extern char D_0000FFFF, D_001DC6BC, D_001DC6C8, D_001DC6D4, D_002EEE00;
  int func_0009C590(char *);
  void func_00110060(int, float *);
  void func_000A1D10(int, int, int, int, float, int);
  float func_000A1EE0(int);
  void func_000A1F10(int, float);
  void func_000BC990(int, char *);
  void func_0012F120(float *);
  void func_00011E30(float *, char *, float *);
  __declspec(align(16)) float world[16];
  float t;

  D_00323E80 = D_00323E80 + D_001E461C;
  switch (D_00323E84) {
  case 0:
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AF8 * 0x18 + 0x10) > 0) {
      D_00323E84 = 1;
      D_00323E80 = 0.0f;
      D_00323EC8 = 0.0f;
      func_000A1D10(D_00323EBC, 1, 0, 8, 24.0f, 0);
      D_00323EB0 = 1;
      func_000A1D10(D_00323E9C, 2, 0, (int)&D_0000FFFF, 24.0f, 0);
      D_00323E8C = 1;
      D_00323E90 = 0.0f;
    }
    break;
  case 1:
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AF8 * 0x18 + 0x10) > 0 && D_00323EB0 == 2) {
      func_000A1D10(D_00323EC0, 1, 8, (int)&D_0000FFFF, 24.0f, 0);
      D_00323EB0 = 3;
      D_00323EB4 = 0.0f;
    }
    t = func_000A1EE0(D_00323EC0);
    if (t >= 18.0f && t < 30.0f)
      func_000A1F10(D_00323EC0, 34.0f);
    if (D_00323EB0 == 5 && D_00323E8C == 5 && *(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AF8 * 0x18 + 0x10) > 0) {
      __declspec(align(16)) float m[16];
      D_00323E84 = 0;
      D_00323E8C = 0;
      D_00323EB0 = 0;
      func_000BC990(D_00323E88, &D_001DC6C8);
      func_000BC990(D_00323EAC, &D_001DC6BC);
      func_00110060(*(int *)(func_0009C590(&D_001DC6D4) + 0x2c), m);
      D_00323E6C = m[12];
      D_00323E70 = m[13];
      D_00323E74 = m[14];
    }
    break;
  case 2: {
    __declspec(align(16)) float m[16];
    D_00323E84 = 0;
    D_00323E8C = 0;
    D_00323EB0 = 0;
    copy_transform(D_00323E88, &D_001DC6C8);
    copy_transform(D_00323EAC, &D_001DC6BC);
    func_00110060(*(int *)(func_0009C590(&D_001DC6D4) + 0x2c), m);
    D_00323E6C = m[12];
    D_00323E70 = m[13];
    D_00323E74 = m[14];
    break;
  }
  }
  func_000E9AE0(&D_00323E88);
  func_000E9970((Mover *)&D_00323EAC);
  func_0012F120(world);
  world[12] = D_00323E6C;
  world[13] = D_00323E70;
  world[14] = D_00323E74;
  float size[3];
  size[0] = 1600.0f;
  size[1] = 1.3962634f;
  size[2] = 2.7925268f;
  func_00011E30(world, &D_002EEE00, size);
}

void func_000EA0D0(int param_1)
{
  int func_00110330(...);
  extern int D_00324194;
  extern int D_00324198;
  int func_0009D3E0(...);
  int func_0009D280(...);
  int func_00110300(...);
  extern char D_001DC6F4;
  int func_000120B0(...);
  int func_00110060(...);
  int func_001105E0(...);
  int func_00110000(...);
  extern int D_00324190;
  extern int D_00323F20;
  int sound_find(...);
  extern char D_001DC6E8;
  int sound_play(...);
  __declspec(align(16)) int m[16];
  int h;
  func_00110330(*(int *)(param_1 + 0x2c), 0);
  func_00110330(*(int *)(D_00324194 + 0x2c), 1);
  func_00110330(*(int *)(D_00324198 + 0x2c), 0);
  func_0009D3E0(param_1);
  func_0009D280(D_00324194);
  func_0009D3E0(D_00324198);
  func_00110330(func_00110300(*(int *)(D_00324194 + 0x2c), &D_001DC6F4, 0x18), 1);
  func_000120B0(param_1 + 0x150, 0xbf800000, 0, 1);
  func_00110060(*(int *)(param_1 + 0x2c), m);
  func_001105E0(*(int *)(D_00324194 + 0x2c), m, 0);
  func_00110000(*(int *)(D_00324194 + 0x2c));
  D_00324190 = 6;
  D_00323F20 = 5;
  h = sound_find(param_1, &D_001DC6E8);
  sound_play(h, 0);
}

void func_000EA1C0(int param_1)
{
  extern int g_player, D_00324194, D_00324198, D_00324190, D_003241F8;
  extern char D_001DC6F4, D_001DC6E8, D_003241E8;
  int func_0003F820(...), func_0009D3E0(...), func_0009D280(...), func_00110300(...), func_00110330(...);
  int func_00110060(...), func_0012F7A0(...), func_001105E0(...), func_00110000(...), sound_find(...), sound_play(...);
  int *puVar1;
  int uVar2;
  __declspec(align(16)) char local_50[64];
  int v[3];

  puVar1 = *(int **)(g_player + 0x110);
  func_0003F820(g_player, puVar1);
  *puVar1 = 1;
  func_0009D3E0(g_player);
  func_0009D280(D_00324194);
  uVar2 = func_00110300(*(int *)(D_00324194 + 0x2c), &D_001DC6F4, 0x18, 0);
  func_00110330(uVar2);
  func_00110330(*(int *)(g_player + 0x2c), 0);
  func_00110330(*(int *)(D_00324194 + 0x2c), 1);
  func_00110330(*(int *)(D_00324198 + 0x2c), 0);
  func_00110060(*(int *)(g_player + 0x2c), local_50);
  v[0] = *(int *)(g_player + 0xe8);
  v[1] = *(int *)(g_player + 0xec);
  v[2] = *(int *)(g_player + 0xf0);
  *(float *)&v[1] = (long double)*(float *)&v[1] - *(float *)(g_player + 0xf8);
  func_0012F7A0(v, local_50);
  *(int *)(local_50 + 0x30) = v[0];
  *(int *)(local_50 + 0x34) = v[1];
  *(int *)(local_50 + 0x38) = v[2];
  func_001105E0(*(int *)(D_00324194 + 0x2c), local_50, 0);
  func_00110000(*(int *)(D_00324194 + 0x2c));
  D_00324190 = 5;
  D_003241E8 = 0;
  D_003241F8 = 0;
  uVar2 = sound_find(param_1, &D_001DC6E8);
  sound_play(uVar2, 0);
}

void func_000EA330(int param_1)
{
  extern int g_player,D_00324194,D_00324514,D_00323F20,D_00324190;
  extern char D_001D2AF8,D_003244D0;
  int func_00110330(...),func_0009D3E0(...),func_0009D280(...),func_00012040(...),object_get_property(...),func_00110060(...);
  **(int **)(g_player+0x110)=2;
  func_00110330(*(int*)(D_00324194+0x2c),0); func_00110330(*(int*)(g_player+0x2c),1);
  func_0009D3E0(D_00324194); func_0009D280(g_player);
  D_00323F20=1; func_00012040(param_1,D_00324514); func_00012040(D_00324194,D_00324514);
  D_00324190=0; int *p=(int*)object_get_property(param_1,&D_001D2AF8,0); *p=0x3f800000;
  func_00110060(*(int*)(param_1+0x2c),&D_003244D0);
}

extern float D_00324570, D_0032456C, D_001D8FB4, D_001D2868, D_001D27B8, D_001D2BB4, D_001DADAC, D_001D715C, D_001E461C, D_00324568;
extern int D_00324550, D_00324554, D_00324558;
int func_00131460(float);
void func_0012F120(void *);
void func_0012FCF0(void *, float);
void func_001105E0(int, void *, int);
void func_00110330(int, int);
#pragma optimize("y", off)
void func_000EA3E0(int param_1)
{
  float fVar1;
  int iVar2;
  int local_58;
  char local_50[48];
  int local_20, local_1c, local_18;
  fVar1 = (D_00324570 - D_0032456C) * D_001D8FB4;
  iVar2 = func_00131460(fVar1);
  fVar1 = (fVar1 - (float)iVar2) * D_001D2868;
  if (fVar1 <= D_001D27B8) {
    if (fVar1 < D_001DADAC) fVar1 = D_001DADAC;
  } else if (D_001D2BB4 < fVar1) {
    fVar1 = D_001D2BB4;
  }
  D_0032456C = D_0032456C + fVar1;
  local_58 = 1;
  if (fVar1 <= D_001D715C) local_58 = 0;
  if (D_001D27B8 == (float)local_58 || D_001D27B8 == -(float)local_58) {
    D_00324568 = 0.0f;
  } else {
    D_00324568 = D_001E461C + D_00324568;
  }
  func_0012F120(local_50);
  func_0012FCF0(local_50, D_0032456C);
  local_20 = D_00324550;
  local_1c = D_00324554;
  local_18 = D_00324558;
  func_001105E0(*(int *)(param_1 + 0x2c), local_50, 0);
  func_00110330(*(int *)(param_1 + 0x2c), 1);
}
#pragma optimize("", on)

#pragma optimize("", on)
