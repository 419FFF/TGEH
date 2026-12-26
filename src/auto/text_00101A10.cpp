/* 12 functions from 0x00101A10 to 0x00102870, found by Ghidra. */
#include "common.h"

#include "text_00101A10.h"
struct Bit0Byte { unsigned char b0:1; unsigned char rest:7; };
struct Bit4Byte { unsigned char low:4; unsigned char b4:1; };
struct Bit6Byte { unsigned char low:6; unsigned char b6:1; };
static __inline int FloatDiffers(float a, float b) { return a != b; }
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
/* a sound's settings, shared by everything that names it; func_00101A10 reads them from its attributes */
struct SoundRect { float x, y, z, w; };
struct SoundDef {
  void *next;
  int unk04;
  void *users;
  int unk0C;
  char *owner;
  char *name;
  short refs;
  char unk1A;
  char unk1B;
  float unk1C[3];
  char *wavFile;
  int unk2C;
  char wavCount;
  char unk31;
  unsigned short flag0 : 1;
  unsigned short flag1 : 1;
  unsigned short flag2 : 1;
  unsigned short flag3 : 1;
  unsigned short flag4 : 1;
  unsigned short flag5 : 1;
  unsigned short flag6 : 1;
  unsigned short flag7 : 1;
  unsigned short flag8 : 1;
  unsigned short flag9 : 1;
  float unk34, unk38, unk3C;
  char *moreWavFiles[4];
  int unk50[4];
  float unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk7C, unk80, unk84, unk88;
};
struct SoundNode { SoundNode *next; SoundDef *sound; };
struct SoundSource { int pad00[3]; char *name; };
struct SoundBank { int pad00[7]; char **owner; };
struct SoundUser {
  int pad00[28];
  void *link;
  int unk74;
  SoundDef *sound;
  int pad7C[20];
  int unkCC;
  SoundRect rect;
};
static __forceinline char *FindSuffix(char *name)
{
  for (int i = strlen(name) - 1; i > 0; i--)
    if (name[i] == '.')
      return &name[i + 1];
  return 0;
}
void func_00101A10(int a, int b, int c)
{
  extern char *D_00324BEC;
  int new_var;
  extern int D_00324E9C;
  extern float D_001D27B8;
  extern char D_001DE704[];
  extern char D_001DE6EC[];
  extern char D_001DCFEC[];
  extern char D_001DE6E8[];
  extern char D_001DE6D4[];
  extern char D_001DE6C8[];
  extern char D_001DE6C0[];
  extern char D_001DE6B0[];
  extern char D_001DE6A4[];
  extern char D_001DE69C[];
  extern char D_001DE694[];
  int *new_var2;
  extern char D_001DE688[];
  extern char D_001DE678[];
  extern char D_001DE668[];
  extern char D_001DE658[];
  extern char D_001DE648[];
  extern char D_001DE63C[];
  extern char D_001DE62C[];
  extern char D_001DE620[];
  extern char D_001DCB60[];
  extern char D_001DE610[];
  extern char D_001DE600[];
  extern char D_001DE5F0[];
  extern char D_001DE5E0[];
  extern char D_001DE5C8[];
  char ***new_var4;
  extern char D_001DE5BC[];
  extern char D_001D2BD8[];
  extern char D_001DE6F8[];
  Obj21C0 *func_00116A90(...);
  void func_0011C410(...);
  float *func_0009C7A0(...);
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
  char *new_var3;
  unsigned char len;
  char buf[12];
  new_var3 = *((char **) (a + 0xc));
  name = new_var3;
  ext = 0;
  for (i = strlen(name) - 1; i >= (0 + 1); i--)
  {
    if (name[i] == '.')
    {
      ext = name;
      ext = (ext + i) + 1;
      break;
    }
  }

  if (ext == 0)
  {
    ext = name;
  }
  new_var4 = (char ***) (c + 0x1c);
  for (node = D_00324BEC; node; node = *((char **) node))
  {
    e = *((char **) (node + 4));
    if ((func_0013F2E9(*((char **) (e + 0x10)), *(*((char ***) (c + 0x1c)))) == 0) && (func_0013F2E9(*((char **) (e + 0x14)), ext) == 0))
    {
      *((char **) (b + 0x78)) = e;
      (*((short *) (e + 0x18)))++;
      func_0011C410(e + 8, b + 0x70, b);
      return;
    }
  }

  node = (char *) func_00116A90(0x8c, 1, 1);
  func_0011C410(&D_00324BEC, node, node);
  D_00324E9C++;
  pe = (char **) (b + 0x78);
  *((char **) (b + 0x78)) = node;
  *((char **) (node + 0x10)) = *(*new_var4);
  *((char **) ((*((char **) (b + 0x78))) + 0x14)) = ext;
  *((short *) ((*((char **) (b + 0x78))) + 0x18)) = 1;
  (*((char **) (b + 0x78)))[0x1a] = 0;
  *((int *) ((*((char **) (b + 0x78))) + 8)) = 0;
  func_0011C410((*((char **) (b + 0x78))) + 8, b + 0x70, b);
  (*((char **) (b + 0x78)))[0x1b] = (char) ((int) (*func_0009C7A0(a, D_001DE704, 0)));
  (*((char **) (b + 0x78)))[0x32] &= ~4;
  (*((char **) (b + 0x78)))[0x32] &= ~8;
  (*((char **) (b + 0x78)))[0x32] &= ~0x10;
  (*((char **) (b + 0x78)))[0x32] &= ~0x20;
  (*((char **) (b + 0x78)))[0x32] &= ~0x40;
  (*((char **) (b + 0x78)))[0x32] &= ~0x80;
  (*((char **) (b + 0x78)))[0x32] &= ~1;
  (*((char **) (b + 0x78)))[0x32] &= ~2;
  (*((char **) (b + 0x78)))[0x33] &= ~1;
  (*((char **) (b + 0x78)))[0x33] &= ~2;
  *((int *) buf) = *((int *) D_001DE6F8);
  *((int *) (buf + 4)) = *((int *) (D_001DE6F8 + 4));
  buf[8] = D_001DE6F8[8];
  *((float *) ((*((char **) (b + 0x78))) + 0x28)) = *func_0009C7A0(a, buf, 0);
  for (i = 0, off = 0x40; off < 0x50; off += 4, i++)
  {
    buf[7] = i + '2';
    *((float *) ((*pe) + off)) = *func_0009C7A0(a, buf, 0);
  }

  (*pe)[0x30] = 5;
  for (k = 4, off = 0x4c; off > 0x3c; off -= 4, k--)
  {
    e = *pe;
    if ((len = strlen(*((char **) (e + off)))) == 0)
    {
      e[0x30] = k;
    }
  }

  if ((*func_0009C7A0(a, D_001DE6EC, 0)) == ((double) D_001D27B8))
  {
    (*pe)[0x32] |= 1;
    (*pe)[0x32] &= ~2;
  }
  if ((*((int *) func_0009C7A0(a, D_001DE6EC, 0))) == 0x3f800000)
  {
    (*pe)[0x32] |= 1;
    *((unsigned short *) ((*pe) + 0x32)) |= 2;
  }
  if ((*((int *) func_0009C7A0(a, D_001DE6EC, 0))) == 0x40000000)
  {
    (*pe)[0x32] &= ~1;
    *((unsigned short *) ((*pe) + 0x32)) |= 2;
  }
  if ((*func_0009C7A0(a, D_001DCFEC, 0)) != ((double) D_001D27B8))
  {
    (*pe)[0x32] |= 4;
  }
  if (func_0009C7A0(a, D_001DE6E8, 0) && ((*func_0009C7A0(a, D_001DE6E8, 0)) != ((double) D_001D27B8)))
  {
    (*pe)[0x32] |= 8;
  }
  if (func_0009C7A0(a, D_001DE6D4, 0) && ((*func_0009C7A0(a, D_001DE6D4, 0)) != ((double) D_001D27B8)))
  {
    (*pe)[0x32] |= 0x10;
  }
  if (func_0009C7A0(a, D_001DE6C8, 0) && ((*func_0009C7A0(a, D_001DE6C8, 0)) != ((double) D_001D27B8)))
  {
    (*pe)[0x32] |= 0x20;
  }
  if (func_0009C7A0(a, D_001DE6C0, 0) && ((*func_0009C7A0(a, D_001DE6C0, 0)) != ((double) D_001D27B8)))
  {
    (*pe)[0x33] |= 1;
  }
  if (func_0009C7A0(a, D_001DE6B0, 0) && ((*func_0009C7A0(a, D_001DE6B0, 0)) != ((double) D_001D27B8)))
  {
    (*pe)[0x33] |= 2;
  }
  if (func_0009C7A0(a, D_001DE6A4, 0) && ((*func_0009C7A0(a, D_001DE6A4, 0)) != ((double) D_001D27B8)))
  {
    (*pe)[0x32] |= 0x40;
  }
  new_var = 0;
  if (func_0009C7A0(a, D_001DE69C, new_var) && ((*func_0009C7A0(a, D_001DE694, 0)) != ((double) D_001D27B8)))
  {
    (*pe)[0x32] |= 0x80;
  }
  *((float *) ((*pe) + 0x6c)) = *func_0009C7A0(a, D_001DE688, 0);
  *((float *) ((*pe) + 0x70)) = *func_0009C7A0(a, D_001DE678, new_var);
  *((float *) ((*pe) + 0x74)) = *func_0009C7A0(a, D_001DE668, new_var);
  *((float *) ((*pe) + 0x78)) = *func_0009C7A0(a, D_001DE658, new_var);
  *((float *) ((*pe) + 0x7c)) = *func_0009C7A0(a, D_001DE648, 0);
  *((float *) ((*pe) + 0x80)) = *func_0009C7A0(a, D_001DE63C, 0);
  *((float *) ((*pe) + 0x84)) = *func_0009C7A0(a, D_001DE62C, new_var);
  *((float *) ((*pe) + 0x88)) = *func_0009C7A0(a, D_001DE620, new_var);
  *((float *) ((*pe) + 0x3c)) = *func_0009C7A0(a, D_001DCB60, 0);
  *((float *) ((*pe) + 0x60)) = *func_0009C7A0(a, D_001DE610, new_var);
  *((float *) ((*pe) + 0x38)) = *func_0009C7A0(a, D_001DE600, 0);
  *((float *) ((*pe) + 0x34)) = *func_0009C7A0(a, D_001DE5F0, new_var);
  *((float *) ((*pe) + 0x64)) = *func_0009C7A0(a, D_001DE5E0, 0);
  *((float *) ((*pe) + 0x68)) = *func_0009C7A0(a, D_001DE5C8, new_var);
  *((int *) ((*pe) + 0x2c)) = 0;
  for (off = 0x50; off < 0x60; off += 4)
  {
    *((int *) ((*((char **) (b + 0x78))) + off)) = new_var;
  }

  *((int *) buf) = *((int *) D_001DE6F8);
  new_var2 = (int *) (b + 0xd4);
  *((int *) (b + 0xcc)) = 0;
  *((int *) (b + 0xd0)) = 0;
  *new_var2 = new_var;
  *((int *) (b + 0xd8)) = new_var;
  *((int *) (b + 0xdc)) = 0;
  (*((char **) (b + 0x78)))[0x31] = (char) ((int) (*func_0009C7A0(a, D_001DE5BC, new_var)));
  pv = (int *) func_0009C7A0(a, D_001D2BD8, new_var);
  if (pv)
  {
    *((int *) ((*((char **) (b + 0x78))) + 0x1c)) = pv[new_var];
    *((int *) ((*((char **) (b + 0x78))) + 0x20)) = pv[1];
    *((int *) ((*((char **) (b + 0x78))) + 0x24)) = pv[2];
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
