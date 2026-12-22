/* 10 functions from 0x0003BD10 to 0x0003CCB5, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <string.h>

struct __declspec(align(16)) M3BD10 { char b[64]; };

#pragma optimize("y", on)
void func_0003BD10(int param_1, int param_2)
{
  int func_0012F120(...);
  int func_0012E6D0(...);
  float func_0012E940(...);
  float func_0012EA60(...);
  int func_001100D0(...);
  int func_00110060(...);
  int func_0006B640(...);
  int *object_get_property(...);
  extern char D_001D4650, D_001D4644;
  extern float D_001D2E24;
  int anim_play(...);
  int func_0012F7A0(...);
  int func_0012F5B0(...);
  int func_0012E650(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00103210(...);
  int iVar1;
  int *puVar2;
  int lb[3];
  int local_a8[4];
  char local_9c[12];
  char local_60[16];
  char local_90[48];
  M3BD10 local_50;

  func_0012F120(&local_50);
  iVar1 = *(int *)(param_2 + 0x410);
  *(int *)(param_2 + 0x310) = iVar1;
  *(int *)(param_2 + 0x324) = *(int *)(param_2 + 0x414);
  func_0012E6D0(local_a8, *(int *)(iVar1 + 4) + 0x10, *(int *)(iVar1 + 4));
  *(float *)(param_2 + 0x318) = func_0012E940(local_a8);
  local_a8[3] = 0;
  func_0012EA60(local_a8);
  func_001100D0(**(int **)(param_2 + 0x324), param_2 + 0x330);
  func_00110060(**(int **)(param_2 + 0x324), local_90);
  func_0012E6D0(param_2 + 0x370, local_60, *(int *)(iVar1 + 4));
  iVar1 = param_2 + 0x10;
  func_0006B640(iVar1, local_a8);
  *(int *)(param_2 + 0x314) = 0;
  *(int *)(param_2 + 0x31c) = 0x43a343eb;
  *(int *)(param_2 + 0x37c) = **(int **)(**(int **)(param_2 + 0x324) + 0x2c);
  puVar2 = object_get_property(param_1, &D_001D4650, 0);
  anim_play(param_1 + 100, 1, puVar2[0], puVar2[1], puVar2[2], 0x3e4ccccd);
  *(int *)(param_2 + 800) = 0;
  puVar2 = (int *)**(int **)(param_2 + 0x324);
  lb[0] = puVar2[0];
  lb[1] = puVar2[1];
  *(float *)&lb[1] = (float)((double)*(float *)&lb[1] - (double)D_001D2E24);
  lb[2] = puVar2[2];
  func_0012F7A0(lb, local_90);
  func_0012F5B0(local_9c, param_2 + 0x104, iVar1);
  func_0012E650(lb, local_9c);
  *(int *)(param_2 + 0x40) = lb[0];
  *(int *)(param_2 + 0x44) = lb[1];
  *(int *)(param_2 + 0x48) = lb[2];
  func_001105E0(*(int *)(param_1 + 0x2c), iVar1, 1);
  func_00110000(*(int *)(param_1 + 0x2c));
  *(int *)(param_2 + 0x380) = func_00103210(&D_001D4644);
}

void func_0003BED0(int p1, int p2)
{
  int anim_is_playing(...);
  int *object_get_property(...);
  extern char D_001D3D3C, D_001D466C;
  int anim_play(...);
  int func_001031A0(...);
  int func_00103960(...);
  int func_0012E6D0(...);
  int func_00100270(...);
  int func_00011CB0(...);
  int func_0012E750(...);
  int func_00110420(...);
  int func_00110480(...);
  extern float D_001D27B0, D_001D2BB4, D_001E461C, D_001D2E24, D_001D4270;
  extern int g_player;
  float func_0012EA60(...);
  int func_0012ECA0(...);
  int func_0012E590(...);
  int func_00110060(...);
  int func_0012E5F0(...);
  int func_001105E0(...);
  int func_0012F7A0(...);
  int func_0012F5B0(...);
  int func_0012E650(...);
  int func_00102E80(...);
  int func_001100A0(...);
  int *s = (int *)p2;
  float *sf = (float *)p2;
  int *r;
  int base;
  int obj;
  int loc[3];
  int ret;
  float f, f2;
  int *pv;
  float v60[3];
  char v6c[12];
  char m50[48];
  char m20[28];

  switch (s[200]) {
  case 2:
    if (anim_is_playing(p1 + 0x64) != 0) return;
    s[0x27] = 0;
    loc[0] = 0; loc[1] = 0; loc[2] = 0;
    s[0] = 2;
    base = *(int *)(s[0xc4] + 4);
    func_0012E6D0(loc, base, base + 0x10);
    r = (int *)func_00100270(*(int *)s[0xc9], s[0xc9], loc, 0x41200000, 0);
    base = *(int *)(s[0xc4] + 4);
    func_0012E6D0((int)r + 0x50, base + 0x10, base);
    func_00011CB0((int)r + 0x10, s + 0xcc);
    func_0012E750((int)r + 0x5c);
    func_00110420(*(int *)s[0xc9], **(int **)(*(int *)s[0xc9] + 0x2c));
    func_00110480(s[0xdf], *(int *)s[0xc9], 0);
    return;
  case 0:
    if (anim_is_playing(p1 + 0x64) != 0) return;
    s[200] = 1;
    pv = object_get_property(p1, &D_001D3D3C, 0);
    anim_play(p1 + 0x64, 2, pv[0], pv[1], pv[2], 0);
    func_001031A0(s[0xe0], 0);
    func_00103960(s[0xe0], p1, 1);
    s[0xe1] = 0x3e4ccccd;
  case 1:
    break;
  default:
    return;
  }
  if (sf[0xe1] < D_001D27B0) {
    sf[0xe1] = sf[0xe1] + D_001D2BB4;
    if (D_001D27B0 < sf[0xe1]) s[0xe1] = 0x3f800000;
    func_001031A0(s[0xe0], s[0xe1]);
  }
  f = D_001E461C + sf[0xc5];
  sf[0xc5] = f;
  f2 = f * sf[199] * f;
  base = *(int *)(s[0xc4] + 4);
  func_0012E6D0(loc, base + 0x10, base);
  func_0012EA60(loc);
  func_0012ECA0(loc, f2);
  func_0012E590(loc, *(int *)(s[0xc4] + 4));
  func_00110060(*(int *)s[0xc9], m50);
  func_0012E5F0(m20, loc, s + 0xdc);
  func_001105E0(*(int *)s[0xc9], m50, 0);
  func_00110420(*(int *)s[0xc9], **(int **)(*(int *)s[0xc9] + 0x2c));
  func_00110480(**(int **)(*(int *)(g_player + 0x2c) + 0x2c), *(int *)s[0xc9], 0);
  pv = *(int **)s[0xc9];
  v60[0] = *(float *)&pv[0];
  v60[1] = *(float *)&pv[1] - D_001D2E24;
  v60[2] = *(float *)&pv[2];
  func_0012F7A0(v60, m50);
  func_0012F5B0(v6c, s + 0x41, s + 4);
  func_0012E650(v60, v6c);
  *(float *)&s[0x11] = v60[1];
  *(float *)&s[0x10] = v60[0];
  *(float *)&s[0x12] = v60[2];
  if (sf[0xc6] - D_001D4270 < f2) {
    s[200] = 2;
    func_00102E80(s[0xe0]);
    pv = object_get_property(p1, &D_001D466C, 0);
    anim_play(p1 + 0x64, 1, pv[0], pv[1], pv[2], 0x3e4ccccd);
  }
  func_001100A0(*(int *)(p1 + 0x2c), &ret);
  func_001105E0(*(int *)(s[0xe0] + 0x2c), ret, 0);
}

bool func_0003C260(int param_1, int param_2, int param_3)
{
  int func_00011CB0(...), func_0012F7A0(...), func_0012ECA0(...), func_00110060(...);
  char func_0011AFD0(...);
  extern int D_002EE7C0, D_002EE7C4, D_002EE7C8;
  extern int D_002EE754;
  extern int D_002EDDEC[];
  extern int g_player;
  int v[4];
  int s[3];
  __declspec(align(16)) int m[16];
  __declspec(align(16)) char m2[64];
  int i;
  int *e;
  func_00011CB0(m, param_2 + 0x10);
  v[0] = D_002EE7C0;
  v[1] = D_002EE7C4;
  v[2] = D_002EE7C8;
  func_0012F7A0(v, param_2 + 0x10);
  m[12] = v[0];
  m[13] = v[1];
  m[14] = v[2];
  s[0] = *(int *)(param_3 + 0xf4);
  s[1] = *(int *)(param_3 + 0xf8);
  s[2] = *(int *)(param_3 + 0xfc);
  func_0012ECA0(s, 0x3fc00000);
  i = 0;
  if (D_002EE754 != 0) {
    e = D_002EDDEC;
    do {
      if (e[0] != 0 && e[1] != g_player && e[1] != param_3) {
        func_00110060(e[0], m2);
        if (func_0011AFD0(e[0], m, s, m2))
          return false;
      }
      i++;
      e += 3;
    } while (i != D_002EE754);
  }
  return true;
}

void func_0003C710(int param_1, int *param_2)
{
  int object_get_property(...);
  extern char D_001D4684, D_001E3A4C, D_001D2B20, D_001D2B18, D_001D2B10, D_001D2B08;
  int func_000A1D10(...);
  char func_00104600(...);
  int func_00101270(...);
  int func_00110330(...);
  int func_00110300(...);
  int func_0009C6A0(...);
  int func_0009D280(...);
  int *puVar2;
  int iVar3;

  puVar2 = (int *)object_get_property(param_1, &D_001D4684, 0);
  func_000A1D10(param_2[0xa8], 1, puVar2[0], puVar2[1], puVar2[2], 0x3e4ccccd);
  param_2[0xc4] = 0;
  *param_2 = 0x3a;
  if (func_00104600() == 0) {
    func_00101270(&D_001E3A4C, 0, 0);
  }
  *(char *)(param_2 + 0xc5) = 0;
  *((char *)param_2 + 0x315) = 1;
  func_00110330(*(int *)(param_1 + 0x2c), 1);
  iVar3 = func_00110300(*(int *)(param_1 + 0x2c), &D_001D2B20, 0);
  if (iVar3 != 0) {
    func_00110330(iVar3, 1);
  }
  iVar3 = func_00110300(*(int *)(param_1 + 0x2c), &D_001D2B18, 0x18);
  if (iVar3 != 0) {
    func_00110330(iVar3, 0);
  }
  iVar3 = func_00110300(*(int *)(param_1 + 0x2c), &D_001D2B10, 0x18);
  if (iVar3 != 0) {
    func_00110330(iVar3, 1);
  }
  iVar3 = func_00110300(*(int *)(param_1 + 0x2c), &D_001D2B08, 0x18);
  if (iVar3 != 0) {
    func_00110330(iVar3, 0);
  }
  func_0009D280(func_0009C6A0(param_1, &D_001D2B20));
  *(char *)(param_2 + 0xc5) = 1;
}

#pragma optimize("y", on)
void func_0003C840(int param_1, int *param_2)
{
  extern float D_001D27B8;
  extern int D_00307D08, D_00313AF4, D_002EE8C0;
  extern char D_001D46B8, D_001D46A0, D_002EDDE8;
  int func_0006D7A0(...), func_000A1F50(...), func_000A1D10(...), func_0002E300(...);
  int *object_get_property(...);
  __declspec(align(16)) int d[0x58];
  int *v;
  int i;
  long double a;
  for (i = 0; i < 0x58; i++) d[i] = 0;
  d[0] = 0x11;
  d[0x53] = (int)&D_002EDDE8;
  d[0x52] = (int)func_0002E300;
  d[4] = 0x41f00000;
  func_0006D7A0(param_1, param_2 + 4, d);
  a = D_001D27B8;
  if (a == *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AF4 * 0x18))
    *((char *)param_2 + 0x315) = 0;
  if (func_000A1F50(param_2[0xa8]) == 0) {
    if (*((char *)param_2 + 0x315) != 0) {
      v = object_get_property(param_1, &D_001D46B8, 0);
      func_000A1D10(param_2[0xaa], 1, v[0], v[1], v[2], 0x3e4ccccd);
      *param_2 = 0x3c;
      D_002EE8C0 = 0x3f000000;
      return;
    }
    v = object_get_property(param_1, &D_001D46A0, 0);
    func_000A1D10(param_2[0xa9], 1, v[0], v[1], v[2], 0);
    *param_2 = 0x3b;
  }
}
void func_0003C960(int a, int *p) { extern int D_002EDDE8; extern float D_001D2B64; extern char D_002EB06C; extern char D_001D46D8; int func_0006D7A0(...),func_0009C590(...),func_00012D60(...),func_000A1F50(...); float func_000A1EE0(...); void func_0002E300(void); __declspec(align(16)) int v[88]; int s; memset(v,0,sizeof(v)); v[0]=0x11; v[83]=(int)&D_002EDDE8; v[82]=(int)func_0002E300; ((float*)v)[4]=30.0f; func_0006D7A0(a,p+4,v); if(p[0xc4]!=1){ if(D_001D2B64<=func_000A1EE0(p[0xa9])){ D_002EB06C=0; s=func_0009C590(&D_001D46D8); func_00012D60(s,0x1d); p[0xc4]=1; } } if(!func_000A1F50(p[0xa9])) p[0]=2; }

extern "C" void *memset(void *, int, unsigned int);
#pragma optimize("p", on)
void func_0003CA30(int param_1, int *param_2)
{
  extern float D_002EE8C0, D_001D2BF4, D_001D27B8, D_001D27F4;
  extern int D_00307D08, D_00313AF4;
  extern char D_001D46E4, D_002EDDE8;
  int func_0006D7A0(...), func_000A1F50(...), func_000A1D10(...), func_0002E300(...);
  int *object_get_property(...);
  __declspec(align(16)) int d[0x58];
  int *v;
  memset(d, 0, sizeof(d));
  d[0] = 0x11;
  d[0x53] = (int)&D_002EDDE8;
  d[0x52] = (int)func_0002E300;
  d[4] = 0x41f00000;
  func_0006D7A0(param_1, param_2 + 4, d);
  if (func_000A1F50(param_2[0xaa]) == 0) {
    D_002EE8C0 += D_001D2BF4;
    if ((long double)D_001D27B8 != (long double)*(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AF4 * 0x18)) {
    } else
      *((char *)param_2 + 0x315) = 0;
    if (*((char *)param_2 + 0x315) == 0 || D_002EE8C0 > D_001D27F4) {
      v = object_get_property(param_1, &D_001D46E4, 0);
      func_000A1D10(param_2[0xab], 1, v[0], v[1], v[2], 0x3e4ccccd);
      *param_2 = 0x3d;
    }
  }
}
#pragma optimize("p", off)
void func_0003CB30(int param_1, int *param_2)
{
  extern int D_002EDDE8, g_player, D_002EB038;
  extern float D_001D2808, D_002EE8C0, D_002EB03C, D_002EB040;
  extern char D_002EB06C, D_001D46D8, D_001D2B40, D_001D2B30;
  int func_0006D7A0(...), func_0009C590(...), func_00012D60(...);
  float func_000A1EE0(...);
  float *object_get_property(int, const char *, int);
  void func_00110060(int, void *);
  void func_0012F610(void *, void *);
  void func_0002E300(void);
  __declspec(align(16)) int d[0x58];
  __declspec(align(16)) char buf[64];
  float *v;
  int i;
  int tmp;
  long double scale;
  for (i = 0; i < 0x58; i++) d[i] = 0;
  d[0] = 0x11;
  d[0x53] = (int)&D_002EDDE8;
  d[0x52] = (int)func_0002E300;
  d[4] = 0x41f00000;
  func_0006D7A0(param_1, param_2 + 4, d);
  if (func_000A1EE0(param_2[0xab]) >= D_001D2808) {
    D_002EB06C = 1;
    tmp = func_0009C590(&D_001D46D8);
    func_00012D60(tmp, 0x1d);
    D_002EB038 = 0;
    v = object_get_property(g_player, &D_001D2B40, 0);
    scale = D_002EE8C0;
    D_002EB03C = (float)(scale * (long double)*v);
    v = object_get_property(g_player, &D_001D2B30, 0);
    scale = D_002EE8C0;
    D_002EB040 = (float)(scale * (long double)*(float *)v);
    func_00110060(*(int *)(g_player + 0x2c), buf);
    func_0012F610(&D_002EB038, buf);
    *param_2 = 0x3e;
  }
}
#pragma float_control(pop)

extern "C" void* __cdecl memset(void*,int,unsigned int);
void func_0003CC40(int a,int *p){extern int D_002EDDE8;int func_0006D7A0(int,void*,void*),func_000A1F50(int);extern int func_0002E300;__declspec(align(16)) int local[0x58];memset(local,0,sizeof(local));local[0]=0x11;local[0x53]=(int)&D_002EDDE8;local[0x52]=(int)&func_0002E300;local[4]=0x41f00000;func_0006D7A0(a,p+4,local);if(!func_000A1F50(p[0xab]))*p=2;}
