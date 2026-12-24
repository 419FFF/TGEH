/* 12 functions from 0x00101A10 to 0x00102870, found by Ghidra. */
#include "common.h"

#include "text_00101A10.h"
struct Bit0Byte { unsigned char b0:1; unsigned char rest:7; };
struct Bit4Byte { unsigned char low:4; unsigned char b4:1; };
struct Bit6Byte { unsigned char low:6; unsigned char b6:1; };
static __inline int FloatDiffers(float a, float b) { return a != b; }
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
void func_00101A10(int a, int b, int c)
{
  extern char *D_00324BEC;
  extern int D_00324E9C;
  extern float D_001D27B8;
  extern char D_001DE704[], D_001DE6EC[], D_001DCFEC[], D_001DE6E8[], D_001DE6D4[], D_001DE6C8[], D_001DE6C0[], D_001DE6B0[], D_001DE6A4[], D_001DE69C[], D_001DE694[];
  extern char D_001DE688[], D_001DE678[], D_001DE668[], D_001DE658[], D_001DE648[], D_001DE63C[], D_001DE62C[], D_001DE620[], D_001DCB60[], D_001DE610[], D_001DE600[], D_001DE5F0[], D_001DE5E0[], D_001DE5C8[], D_001DE5BC[], D_001D2BD8[];
  extern char D_001DE6F8[];
  Obj21C0 *func_00116A90(...);
  void func_0011C410(...);
  float *object_get_property(...);
  int func_0013F2E9(...);
  char *name;
  char *ext;
  char *node;
  char *e;
  char **pe;
  int i;
  int k;
  int off;
  int *pv;
  int len;
  char buf[12];

  name = *(char **)(a + 0xc);
  ext = 0;
  for (i = strlen(name) - 1; i > 0; i--) {
    if (name[i] == '.') {
      ext = name + i + 1;
      break;
    }
  }
  if (ext == 0)
    ext = name;
  for (node = D_00324BEC; node; node = *(char **)node) {
    e = *(char **)(node + 4);
    if (func_0013F2E9(*(char **)(e + 0x10), **(char ***)(c + 0x1c)) == 0 &&
        func_0013F2E9(*(char **)(e + 0x14), ext) == 0) {
      *(char **)(b + 0x78) = e;
      (*(short *)(e + 0x18))++;
      func_0011C410(e + 8, b + 0x70, b);
      return;
    }
  }
  node = (char *)func_00116A90(0x8c, 1, 1);
  func_0011C410(&D_00324BEC, node, node);
  D_00324E9C++;
  pe = (char **)(b + 0x78);
  *pe = node;
  *(char **)(node + 0x10) = **(char ***)(c + 0x1c);
  *(char **)(*pe + 0x14) = ext;
  *(short *)(*pe + 0x18) = 1;
  (*pe)[0x1a] = 0;
  *(int *)(*pe + 8) = 0;
  func_0011C410(*pe + 8, b + 0x70, b);
  (*pe)[0x1b] = (char)(int)*object_get_property(a, D_001DE704, 0);
  (*pe)[0x32] &= ~4;
  (*pe)[0x32] &= ~8;
  (*pe)[0x32] &= ~0x10;
  (*pe)[0x32] &= ~0x20;
  (*pe)[0x32] &= ~0x40;
  (*pe)[0x32] &= ~0x80;
  (*pe)[0x32] &= ~1;
  (*pe)[0x32] &= ~2;
  (*pe)[0x33] &= ~1;
  (*pe)[0x33] &= ~2;
  *(int *)buf = *(int *)D_001DE6F8;
  *(int *)(buf + 4) = *(int *)(D_001DE6F8 + 4);
  buf[8] = D_001DE6F8[8];
  *(float *)(*pe + 0x28) = *object_get_property(a, buf, 0);
  for (i = 0, off = 0x40; off < 0x50; off += 4, i++) {
    buf[7] = i + '2';
    *(float *)(*pe + off) = *object_get_property(a, buf, 0);
  }
  (*pe)[0x30] = 5;
  for (k = 4, off = 0x4c; off > 0x3c; off -= 4, k--) {
    e = *pe;
    if ((len = strlen(*(char **)(e + off))) == 0)
      e[0x30] = k;
  }
  if (*object_get_property(a, D_001DE6EC, 0) == (double)D_001D27B8) {
    (*pe)[0x32] |= 1;
    (*pe)[0x32] &= ~2;
  }
  if (*(int *)object_get_property(a, D_001DE6EC, 0) == 0x3f800000) {
    (*pe)[0x32] |= 1;
    *(unsigned short *)(*pe + 0x32) |= 2;
  }
  if (*(int *)object_get_property(a, D_001DE6EC, 0) == 0x40000000) {
    (*pe)[0x32] &= ~1;
    *(unsigned short *)(*pe + 0x32) |= 2;
  }
  if (*object_get_property(a, D_001DCFEC, 0) != (double)D_001D27B8)
    (*pe)[0x32] |= 4;
  if (object_get_property(a, D_001DE6E8, 0) && *object_get_property(a, D_001DE6E8, 0) != (double)D_001D27B8)
    (*pe)[0x32] |= 8;
  if (object_get_property(a, D_001DE6D4, 0) && *object_get_property(a, D_001DE6D4, 0) != (double)D_001D27B8)
    (*pe)[0x32] |= 0x10;
  if (object_get_property(a, D_001DE6C8, 0) && *object_get_property(a, D_001DE6C8, 0) != (double)D_001D27B8)
    (*pe)[0x32] |= 0x20;
  if (object_get_property(a, D_001DE6C0, 0) && *object_get_property(a, D_001DE6C0, 0) != (double)D_001D27B8)
    (*pe)[0x33] |= 1;
  if (object_get_property(a, D_001DE6B0, 0) && *object_get_property(a, D_001DE6B0, 0) != (double)D_001D27B8)
    (*pe)[0x33] |= 2;
  if (object_get_property(a, D_001DE6A4, 0) && *object_get_property(a, D_001DE6A4, 0) != (double)D_001D27B8)
    (*pe)[0x32] |= 0x40;
  if (object_get_property(a, D_001DE69C, 0) && *object_get_property(a, D_001DE694, 0) != (double)D_001D27B8)
    (*pe)[0x32] |= 0x80;
  *(float *)(*pe + 0x6c) = *object_get_property(a, D_001DE688, 0);
  *(float *)(*pe + 0x70) = *object_get_property(a, D_001DE678, 0);
  *(float *)(*pe + 0x74) = *object_get_property(a, D_001DE668, 0);
  *(float *)(*pe + 0x78) = *object_get_property(a, D_001DE658, 0);
  *(float *)(*pe + 0x7c) = *object_get_property(a, D_001DE648, 0);
  *(float *)(*pe + 0x80) = *object_get_property(a, D_001DE63C, 0);
  *(float *)(*pe + 0x84) = *object_get_property(a, D_001DE62C, 0);
  *(float *)(*pe + 0x88) = *object_get_property(a, D_001DE620, 0);
  *(float *)(*pe + 0x3c) = *object_get_property(a, D_001DCB60, 0);
  *(float *)(*pe + 0x60) = *object_get_property(a, D_001DE610, 0);
  *(float *)(*pe + 0x38) = *object_get_property(a, D_001DE600, 0);
  *(float *)(*pe + 0x34) = *object_get_property(a, D_001DE5F0, 0);
  *(float *)(*pe + 0x64) = *object_get_property(a, D_001DE5E0, 0);
  *(float *)(*pe + 0x68) = *object_get_property(a, D_001DE5C8, 0);
  *(int *)(*pe + 0x2c) = 0;
  for (off = 0x50; off < 0x60; off += 4)
    *(int *)(*pe + off) = 0;
  *(int *)(b + 0xcc) = 0;
  *(int *)(b + 0xd0) = 0;
  *(int *)(b + 0xd4) = 0;
  *(int *)(b + 0xd8) = 0;
  *(int *)(b + 0xdc) = 0;
  (*pe)[0x31] = (char)(int)*object_get_property(a, D_001DE5BC, 0);
  pv = (int *)object_get_property(a, D_001D2BD8, 0);
  if (pv) {
    *(int *)(*pe + 0x1c) = pv[0];
    *(int *)(*pe + 0x20) = pv[1];
    *(int *)(*pe + 0x24) = pv[2];
  }
}

extern float D_00324D08;
extern float D_00324D0C;
extern unsigned char D_001E5EC9;
extern int D_00324D34;
int __ftol2(float);
int func_00128870(int, int);
int func_00128840(int, float);
void func_00110760(int);
void func_00102020(int param_1, int param_2, float param_3)
{
    struct S_102020 *s = *(struct S_102020 **)(param_1 + 0x78);
    unsigned char b = s->b7;
    if (!(b & 1)) {
        param_3 = (s->b8 ? D_00324D08 : D_00324D0C) * param_3;
    }
    func_00128840(*(int *)(param_1 + 0xb8), param_3);
}

int func_00128870(...);
void func_00102070(int param_1, int param_2, float param_3)
{
  func_00128870(*(int *)(param_1 + 0xb8), (int)param_3);
}

void func_00102090(char a0) {
    extern char D_001E6230;
    D_001E6230 = a0;
}

#pragma intrinsic(strcpy)
#pragma intrinsic(strlen)
extern "C" char *strcpy(char *, const char *);
extern "C" unsigned int strlen(const char *);
extern char D_001DE714[];
extern int D_00324EA0;
extern int D_00324EAC;
extern char D_001D29C7[];
int func_001286C0(char *);
void func_00131990(int);
void func_00128990(int, int);
void func_00128780(int, int, void *);
void func_00128710(int, int, void *);
#pragma intrinsic(strcpy)
#pragma intrinsic(strlen)
void func_001020A0(int param_1, int *param_2, char *param_3, char param_4) {
    struct SoundInfo info;
    unsigned int i;

    *param_2 = func_001286C0(D_001DE714);
    *(char *)(param_1 + 0x1a) = (char)(*(char *)(param_1 + 0x1a) + 1);
    D_00324EA0 = D_00324EA0 + 1;
    info.str = info.buf;
    strcpy(info.buf, param_3);
    i = 0;
    info.len = (int)strlen(info.str);
    if (info.len != 0) {
        do {
            char c = info.str[i];
            if (c >= 'A' && c <= 'Z')
                c = (char)(c + 0x20);
            info.str[i] = c;
            i++;
        } while (i < strlen(info.str));
    }
    func_00131990(D_00324EAC);
    info.one = 0x3f800000;
    info.y = *(int *)(param_1 + 0x38);
    info.x = *(int *)(param_1 + 0x34);
    func_00128990(*param_2, 0);
    if (param_4 != 0)
        func_00128780(*param_2, 0, &info);
    else
        func_00128710(*param_2, 0, &info);
    func_00131990((int)D_001D29C7);
}
