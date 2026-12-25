/* 5 functions from 0x00054550 to 0x00054D4B, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

#pragma optimize("y", on)
void func_00054550(int a,int b){
  int func_00110060(...);int func_0012F7A0(...);float func_00131220(float);
  long double r;
  __declspec(align(16)) unsigned char buf[0x40];
  int v[3];
  int t;
  *(int*)(b+0x98)=0x49;
  v[0]=*(int*)(a+0xe8);v[2]=*(int*)(a+0xf0);v[1]=0;
  func_00110060(*(int*)(a+0x2c),buf);
  func_0012F7A0(v,buf);
  *(int*)(b+0x138)=v[0];*(int*)(b+0x13c)=v[1];*(int*)(b+0x140)=v[2];
  r=func_00131220((float)((long double)*(float*)(a+0xf8)**(float*)(a+0xf8)+(long double)*(float*)(a+0xf4)**(float*)(a+0xf4)));
  t=*(int*)(b+0x74);
  if(r>*(float*)&t)*(float*)(b+0x188)=(float)r;else *(int*)(b+0x188)=t;
}
void _func_00054620(int p1, int p2)
{
  int _func_00110060(...);
  int _func_0012F7A0(...);
  __declspec(align(16)) float local[16];
  int trip[4];
  int i;
  int q;
  int *out;
  *(int *)(p2 + 0x98) = 0x57;
  trip[0] = *(int *)(p1 + 0xe8);
  trip[2] = *(int *)(p1 + 0xf0);
  trip[1] = 0;
  _func_00110060(*(int *)(p1 + 0x2c), local);
  _func_0012F7A0(trip, local);
  {
    int x = trip[0];
    int y = trip[1];
    int z = trip[2];
    out = (int *)(p2 + 0x138);
    out[0] = x;
    out[1] = y;
    out[2] = z;
  }
  q = *(int *)(p2 + 0x68);
  *(unsigned char *)(p2 + 0x12c) = 0xff;
  for (i = 0; i != *(int *)(*(int *)(*(int *)(p2 + 0x68) + 8) + 0xd4); i++) {
    if (p1 == *(int *)(*(int *)(*(int *)(q + 8) + 0xd8) + i * 8)) {
      *(unsigned char *)(p2 + 0x12c) = (unsigned char)i;
    }
  }
}
#pragma optimize("", on)

#pragma optimize("y", on)
void func_000546E0(char *a, char *s)
{
  int func_00110060(...);
  extern char *g_player;
  unsigned int enemy_sense_player(...);
  int anim_play(...);
  float func_00131760(...);
  char func_00047260(...);
  int func_00045D00(...);
  int func_00045CC0(...);
  int func_00045C20(...);
  int func_0004F660(...);
  extern float D_001E461C;
  char func_0004F9B0(...);
  int anim_is_playing(...);
  int func_00046F90(...);
  int func_0004F910(...);
  int func_0004ECC0(...);
  float func_00047510(...);
  float func_00012070(...);
  extern float D_001D35A0;
  extern float D_001D359C;
  float func_00131210(...);
  int func_0004FE30(...);
  int func_0004FEC0(...);
  int func_0004FF10(...);
  int func_0012F120(...);
  int func_000475E0(...);
  int func_0004F0F0(...);
  int func_001105E0(...);
  int func_0004F310(...);
  __declspec(align(16)) float mat[16];
  char out[16];
  char buf[48];
  char tmp[12];
  int vec[3];
  unsigned int flags;
  int *v;
  int r;
  char *p;
  float f;

  func_00110060(*(int *)(g_player + 0x2c), buf);
  flags = enemy_sense_player(a, s + 0x6c, *(int *)(s + 0x90), *(int *)(s + 0x84), 0, 0);
  switch (*(int *)(s + 0x98)) {
  case 0x57:
    v = *(int **)(s + 4);
    anim_play(a + 100, 2, v[0], v[1], v[2], 0x3e4ccccd);
    *(int *)(s + 0x98) = 0x58;
    *(int *)(s + 0x150) = 0;
    *(float *)(s + 0x154) = func_00131760() * *(float *)(s + 0x78) + *(float *)(s + 0x7c);
    *(int *)(*(char **)(s + 0x68) + 0x600) = 0;
    break;
  case 0x58:
    if (flags & 3) {
      p = s + 0x138;
      if (!func_00047260(a, *(int *)(*(char **)(s + 0x68) + 8), p, tmp)) {
        func_00045D00(*(int *)(s + 0x68), p);
        func_00045CC0(*(int *)(s + 0x68), p);
        func_00045C20(*(int *)(s + 0x68), 1, 0);
        if (func_0004F660(a, s, p, out) == 0) {
          *(int *)(s + 0x98) = 0x5a;
          break;
        }
      }
    }
    f = D_001E461C + *(float *)(s + 0x150);
    *(float *)(s + 0x150) = f;
    if (f > *(float *)(s + 0x154)) {
      if (func_0004F9B0(a, s, flags)) {
        *(int *)(s + 0x98) = 0x59;
      } else {
        *(int *)(s + 0x150) = 0;
      }
    }
    break;
  case 0x59:
    if (anim_is_playing(a + 100) == 0) {
      *(int *)(s + 0x98) = 0x57;
    }
    if (flags & 3) {
      p = s + 0x138;
      if (!func_00047260(a, *(int *)(*(char **)(s + 0x68) + 8), p, tmp)) {
        func_00045D00(*(int *)(s + 0x68), p);
        func_00045CC0(*(int *)(s + 0x68), p);
        func_00045C20(*(int *)(s + 0x68), 1, 0);
        if (func_0004F660(a, s, p, out) == 0) {
          *(int *)(s + 0x98) = 0x5a;
        }
      }
    }
    break;
  case 0x5a:
    p = s + 0x138;
    func_00045D00(*(int *)(s + 0x68), p);
    func_00045CC0(*(int *)(s + 0x68), p);
    func_00045C20(*(int *)(s + 0x68), 1, 0);
    if (func_0004F660(a, s, p, out) == 0) {
      v = *(int **)(s + 0x50);
      anim_play(a + 100, 2, v[0], v[1], v[2], 0x3e4ccccd);
      *(int *)(s + 0x98) = 0x5b;
      func_00046F90(*(int *)(s + 0x68), **(int **)(s + 0x54), *(int *)&D_001E461C, *(int *)(s + 0x88), 0x3f000000, 0);
    } else {
      *(int *)(s + 0x98) = 0x57;
    }
    break;
  case 0x5b:
    r = func_0004F910(a, s, *(int *)(s + 0x68));
    if (r > 0) {
      if (r > 2) {
        if (r == 3) {
          *(int *)(s + 0x98) = 0x80;
          *(float *)(s + 0x130) = func_00047510(*(int *)(*(char **)(s + 0x68) + 0x608), *(int *)(*(char **)(s + 0x68) + 0x610));
          *(char *)(s + 0x12d) = 1;
          func_0004ECC0(a, s);
          break;
        }
      } else {
        p = s + 0x138;
        func_00045D00(*(int *)(s + 0x68), p);
        func_00045CC0(*(int *)(s + 0x68), p);
        func_00045C20(*(int *)(s + 0x68), 1, 0);
        r = func_0004F660(a, s, p, out);
        if (r == 0) {
          func_00046F90(*(int *)(s + 0x68), **(int **)(s + 0x54), *(int *)&D_001E461C, *(int *)(s + 0x88), 0x3f000000, r);
          func_0004ECC0(a, s);
          break;
        }
      }
    }
    *(int *)(s + 0x98) = 0x57;
    func_0004ECC0(a, s);
    break;
  case 0x80:
    f = func_00012070(*(int *)(s + 0x158), *(int *)(s + 0x130));
    if (f > D_001D35A0) {
      *(float *)(s + 0x158) += D_001D35A0;
    } else if (f < D_001D359C) {
      *(float *)(s + 0x158) -= D_001D35A0;
    } else {
      *(int *)(*(char **)(s + 0x68) + 0x600) = 0;
      func_00131210(*(float *)(s + 0x158) - *(float *)(s + 0x130));
      *(int *)(s + 0x158) = *(int *)(s + 0x130);
      *(int *)(s + 0x98) = (*(char *)(s + 0x12d) ? 3 : 0) + 0x57;
    }
    break;
  case 0x5c:
    if (anim_is_playing(a + 100) != 0) break;
    v = *(int **)(s + 0x20);
    if (v != 0) {
      anim_play(a + 100, 1, v[0], v[1], v[2], 0x3e4ccccd);
      *(int *)(s + 0x98) = 0x5d;
      break;
    }
    goto def;
  case 0x5d:
    if (anim_is_playing(a + 100) != 0) break;
  def:
    v = *(int **)(s + 4);
    anim_play(a + 100, 1, v[0], v[1], v[2], 0x3e4ccccd);
    *(int *)(s + 0x98) = 0x5a;
    *(char *)(a + 0x175) = 0;
    break;
  case 0x81:
    func_0004FE30(a, s);
    break;
  case 0x82:
    func_0004FEC0(a, s);
    break;
  case 0x83:
    func_0004FF10(a, s);
    break;
  }
  func_0012F120(mat);
  vec[0] = *(int *)(a + 0xe8);
  vec[2] = *(int *)(a + 0xf0);
  vec[1] = 0;
  func_000475E0(mat, vec, s + 0x138, *(int *)(s + 0x158), s + 0x144);
  func_0004F0F0(a, mat, s);
  func_001105E0(*(int *)(a + 0x2c), mat, 1);
  if (*(char *)(a + 0x174)) {
    func_0004F310(a, s);
  }
}
void _func_00054CB0(int param_1)
{
 int _func_000487A0(...); int _func_00116FB0(...); extern int _D_00307D10;
 int *p=*(int **)(param_1+0x110);
 _func_000487A0(_D_00307D10,*(int *)(p+0x68/4));
 _func_00116FB0(p);
}

void _func_00054CE0(int item,char *object)
{
 int i; char *p;
 p=*(char **)(object+0x68);
 *(int *)(object+0x98)=0x5e; *(int *)(object+0x174)=0x41200000; *(int *)(object+0x178)=0x40f00000;
 *(unsigned char *)(object+0x12c)=0xff;
 i=0;
 if (*(int *)(*(char **)(p+8)+0xd4)) do {
   if (item==*(int *)(*(char **)(*(char **)(p+8)+0xd8)+i*8)) *(unsigned char *)(object+0x12c)=i;
   ++i;
 } while(i!=*(int *)(*(char **)(*(char * volatile *)(object+0x68)+8)+0xd4));
}
#pragma optimize("", off)

