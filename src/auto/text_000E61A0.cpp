/* 15 functions from 0x000E61A0 to 0x000E7115, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
struct Bit20 { char pad[0x20]; unsigned short b0:1; };

#pragma optimize("y", on)
void _func_000E61A0(void)
{
  struct Vec3 { float x, y, z; };
  struct Vec4 { float x, y, z, w; };
  struct __declspec(align(16)) Mat { float m[4][4]; };
  struct Obj { char pad[0xe8]; Vec3 pos; };
  extern int D_003227F8, D_001E583C, D_003234B0, D_003234B4, D_00307DF8, D_003227F0, D_003227D0, D_00313B60, D_003227E4, D_003234A8;
  extern char D_003227C9, D_003227C8;
  extern bool D_003234AC;
  extern float D_003227C4, D_003227E8, D_003227D4[3];
  extern int D_003227CC;
  extern char D_001DC1D0[];
  char func_000B5690(void);
  int func_001100A0(int, int *);
  int func_0012F7A0(Vec4 *, int);
  int func_0012F120(Mat *);
  int func_00011E30(Mat *, Mat *, float *);
  int func_001105E0(int, Mat *, int);
  int func_0009D280(int);
  int func_00110060(int, Mat *);
  int object_activate(int);
  int func_00103210(char *);
  int func_00103990(int, int);
  Vec4 v = {0.0f, 0.0f, 0.0f, 0.0f};
  int angle;
  Mat view;
  Mat projected;
  Mat marker;
  float prm[3];

  if ((D_003227F8 != 0 && (D_001E583C == 0 || D_001E583C == 6 || D_001E583C == 12) && D_003234B0 == D_003234B4) || func_000B5690()) {
    if (D_003227F8 != 0) {
      Vec3 *src = &(*(Obj **)(D_003227F8 + 0x10))->pos;
      *(Vec3 *)&v = *src;
      func_001100A0(*(int *)(*(int *)(D_003227F8 + 0x10) + 0x2c), &angle);
      func_0012F7A0(&v, angle);
    }
  } else {
    v.x = *(float *)(D_00307DF8 + 0xe8);
    v.y = *(float *)(D_00307DF8 + 0xec);
    v.z = *(float *)(D_00307DF8 + 0xf0);
    func_001100A0(*(int *)(D_00307DF8 + 0x2c), &angle);
    func_0012F7A0(&v, angle);
    v.z += 300.0f;
  }
  bool visible = true;
  if (D_003227C9 && !func_000B5690()) {
    D_003227E8 = D_003227C4;
    D_003227C4 = *(float *)(D_003227F0 + 0x2fc);
    D_003227D4[2] += D_003227C4 - D_003227E8;
    D_003227D4[0] = D_003227D4[0] * 0.95f + v.x * 0.05f;
    D_003227D4[1] = D_003227D4[1] * 0.95f + v.y * 0.05f;
    D_003227D4[2] = D_003227D4[2] * 0.95f + v.z * 0.05f;
  } else {
    D_003227D4[2] = v.z;
    D_003227D4[0] = v.x;
    D_003227D4[1] = v.y;
    D_003227C9 = visible;
    D_003227C4 = D_003227E8 = *(float *)(D_003227F0 + 0x2fc);
  }
  v.x = D_003227D4[0];
  v.y = D_003227D4[1];
  v.z = D_003227D4[2];
  D_003227CC = *(int *)&v.z;
  int *view_obj = (int *)(D_003227D0 + 0x110);
  v.y = *(float *)(*view_obj + 0xe30);
  v.z -= 20.0f;
  func_0012F120(&view);
  *(Vec3 *)view.m[3] = *(Vec3 *)&v;
  prm[2] = *(float *)(*view_obj + 0xe38) * 0.0174533f;
  prm[0] = 1090.0f;
  prm[1] = 1.3089969f;
  func_00011E30(&view, &projected, prm);
  func_001105E0(D_00313B60, &projected, 0);
  *(float *)(*view_obj + 0xe38) = -30.0f;
  func_0009D280(D_003227E4);
  func_00110060(*(int *)(D_003227E4 + 0x2c), &marker);
  marker.m[3][0] = v.x - 200.0f;
  marker.m[0][0] = -0.4f;
  marker.m[1][1] = 0.4f;
  marker.m[3][1] = v.y + 200.0f;
  marker.m[2][2] = -0.4f;
  marker.m[3][2] = v.z + 200.0f;
  func_001105E0(*(int *)(D_003227E4 + 0x2c), &marker, 0);
  if (!D_003227C8)
    visible = false;
  if (!D_003227C8 || (D_003234A8++ & 8))
    object_activate(D_003227E4);
  if (visible & !D_003234AC)
    func_00103990(func_00103210(D_001DC1D0), 0);
  D_003234AC = visible;
}
#pragma optimize("", on)

void func_000E6540(undefined4 a, int p)
{
  extern int D_001E5840;
  int func_0012F120(void *);
  int func_0012F2E0(void *, int);
  int func_001105E0(int, void *, int);
  int func_00110000(int);
  int func_00110330(int, int);
  struct Item
  {
    int *obj;
    int pad;
    char flag;
    char pad2[7];
  };
  __declspec(align(16)) float tmp[4][4];
  int i;
  for (i = 0; i != D_001E5840; i++)
  {
    func_0012F120(tmp);
    tmp[3][2] = ((float) i) * (*((float *) (((char *) ((Item *) (p + 0x44))->obj) + 0x38))) * 2.0f;
    tmp[3][0] = 0;
    tmp[3][1] = 0;
    ((Item *) (p + 0x44))[i].flag = 1;
    ((Item **) (p + 0x2c4))[i] = &((Item *) (p + 0x44))[i];
    func_0012F2E0(tmp, p);
    func_001105E0(*((int *) (((char *) ((Item *) (p + 0x44))[i].obj) + 0x2c)), tmp, 0);
    func_00110000(*((int *) (((char *) ((Item *) (p + 0x44))[i].obj) + 0x2c)));
    func_00110330(*((int *) (((char *) ((Item *) (p + 0x44))[i].obj) + 0x2c)), 1);
  }
}
