/* 13 functions from 0x00080180 to 0x00080F1F, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct S80570 { char pad[0xe0]; float e0, e4, e8, ec, f0, f4; unsigned int count; float *items; int *obj; };
struct V3_80570 { float x, y, z; };
struct C80A70 { float x, y, z, w; };
struct S80A70 { int p[3]; char r, g, b, a; int u[2]; int v[2]; int t[2]; int pad[2]; };

int func_00080180(int param_1, int *pos, int *range)
{
  extern int D_002FBA80;
  extern int D_001D6770, D_001D6774, D_001D6778, D_001D677C;
  extern short D_001D6780;
  extern char D_001D6768;
  extern int D_002FBA00;
  int func_0010F750(...);
  int func_00116A90(...);
  int func_0011E840(...);
  float func_00131760(void);
  int self;
  unsigned int i;
  float *p;
  unsigned char *e;
  int s[0x3d];

  self = func_0010F750(param_1, D_002FBA80, 0x110);
  *(int *)(self + 0xfc) = func_00116A90(1000, 1, 0);
  *(int *)(self + 0xf8) = 0x19;
  *(int *)(self + 0xe0) = pos[0];
  *(int *)(self + 0xe4) = pos[1];
  *(int *)(self + 0xe8) = pos[2];
  *(int *)(self + 0xec) = range[0];
  *(int *)(self + 0xf0) = range[1];
  *(int *)(self + 0xf4) = range[2];
#define F(o) (*(float *)(self + (o)))
  for (i = 0; i < 1000; i += 0x28) {
    p = (float *)(*(int *)(self + 0xfc) + i);
    p[0] = func_00131760() * F(0xec) * 2 + (F(0xe0) - F(0xec));
    p[1] = func_00131760() * F(0xf0) * 2 + (F(0xe4) - F(0xf0));
    p[2] = func_00131760() * F(0xf4) * 2 + (F(0xe8) - F(0xf4));
    p[3] = func_00131760() * F(0xec) * 2 + (F(0xe0) - F(0xec));
    p[4] = func_00131760() * F(0xf0) * 2 + (F(0xe4) - F(0xf0));
    p[5] = func_00131760() * F(0xf4) * 2 + (F(0xe8) - F(0xf4));
    p[6] = p[0] - p[3];
    p[7] = p[1] - p[4];
    p[8] = p[2] - p[5];
    p[9] = func_00131760();
  }
#undef F
  memset(s, 0, sizeof(s));
  s[0x24] = 2;
  s[0x25] = 2;
  s[0x2a] = 3;
  s[0x2b] = 3;
  s[0x2c] = 3;
  s[0x2d] = 3;
  s[0] = D_001D6770;
  s[1] = D_001D6774;
  s[2] = D_001D6778;
  s[0x2e] = 4;
  s[0x2f] = 5;
  s[0x20] = 0;
  s[0x21] = 0;
  s[0x22] = 0;
  s[0x23] = 0;
  s[0x30] = 0;
  s[0x36] = 0;
  s[0x35] = 0;
  s[0x37] = 0;
  s[0x3c] = 10;
  s[0x39] = 0x19;
  s[3] = D_001D677C;
  *(short *)&s[4] = D_001D6780;
  s[0x3b] = 0;
  *(int *)(self + 0x100) = func_0011E840(&D_001D6768, s);
  for (i = 0; i < 0x19; i++) {
    e = (unsigned char *)(*(int *)(*(int *)(self + 0x100) + 0x14c) + i * 0x30);
    *(int *)(e + 0x20) = 0x3fc00000;
    *(int *)(e + 0x24) = 0x3f800000;
    *(int *)(e + 0x18) = 0;
    *(int *)(e + 0x1c) = 0;
    *(int *)(e + 0x10) = 0x3f800000;
    *(int *)(e + 0x14) = 0x3f800000;
    e[0xc] = 0;
    e[0xd] = 0;
    e[0xe] = 0;
    e[0xf] = 0xff;
  }
  for (i = 0; i < 0x20; i++) {
    if ((&D_002FBA00)[i] == 0) {
      (&D_002FBA00)[i] = self;
      return self;
    }
  }
  return self;
}

void func_00080540(void *p){void func_00110760(...); void func_00116FB0(...); func_00110760(*(int*)((char*)p+0x100)); func_00116FB0(*(int*)((char*)p+0xfc));}

void __cdecl _func_00080570(unsigned int param_1)
{
  extern unsigned int D_002FBA88, D_002FBA84;
  extern char D_002FB988[];
  extern float D_001D31C8, D_001D2B64, D_001D386C, D_001D37D0, D_001D65B4, D_001D6784, D_001D27B0;
  float func_00131760(void);
  int func_0011E690(...);
  float t;
  unsigned int uVar7, local_4, off;
  float *pfVar5, *pfVar8, *p;
  int iVar6, local_8;
  S80570 *self = (S80570 *)param_1;

  D_002FBA88 = D_002FBA88 + 1;
  uVar7 = param_1;
  if (D_002FBA88 >= D_002FBA84) {
    uVar7 = 0;
    do {
      p = (float *)(D_002FB988 + uVar7);
      p[0] = (float)(((double)func_00131760() * D_001D31C8 - D_001D2B64) * D_001D386C + (double)p[0] * D_001D37D0);
      p[1] = (func_00131760() * D_001D31C8 - D_001D2B64) * D_001D386C + p[1] * D_001D37D0;
      t = (float)(((double)func_00131760() * D_001D31C8 - D_001D2B64) * D_001D386C + (double)p[2] * D_001D37D0);
      p[2] = t;
      if (p[0] < D_001D65B4) *(unsigned int *)&p[0] = 0xc0a00000;
      if (p[1] < D_001D65B4) *(unsigned int *)&p[1] = 0xc0a00000;
      if (t < D_001D65B4) *(unsigned int *)&p[2] = 0xc0a00000;
      if (p[0] > D_001D2B64) *(unsigned int *)&p[0] = 0x40a00000;
      if (p[1] > D_001D2B64) *(unsigned int *)&p[1] = 0x40a00000;
      if (p[2] > D_001D2B64) *(unsigned int *)&p[2] = 0x40a00000;
      uVar7 = uVar7 + 0xc;
    } while (uVar7 < 0x78);
    D_002FBA88 = 0;
    uVar7 = 10;
  }
  local_4 = 0;
  if (self->count != 0) {
    iVar6 = (uVar7 % 10) * 0xc;
    local_8 = 0;
    off = 0;
    do {
      float fVar1 = *(float *)((char *)self->items + 0x24 + off) + D_001D6784;
      pfVar8 = (float *)((char *)self->items + off);
      pfVar5 = (float *)(self->obj[0x14c / 4] + local_8);
      pfVar8[9] = fVar1;
      if (fVar1 >= D_001D27B0) {
        pfVar8[0] = pfVar8[0] - pfVar8[6];
        pfVar8[1] = pfVar8[1] - pfVar8[7];
        pfVar8[2] = pfVar8[2] - pfVar8[8];
        pfVar8[3] = func_00131760() * self->ec * 2 + (self->e0 - self->ec);
        pfVar8[4] = func_00131760() * self->f0 * 2 + (self->e4 - self->f0);
        pfVar8[5] = func_00131760() * self->f4 * 2 + (self->e8 - self->f4);
        pfVar8[9] = 0.0f;
        pfVar8[6] = pfVar8[0] - pfVar8[3];
        pfVar8[7] = pfVar8[1] - pfVar8[4];
        pfVar8[8] = pfVar8[2] - pfVar8[5];
      }
      local_4 = local_4 + 1;
      local_8 = local_8 + 0x30;
      *pfVar5 = (*pfVar8 - pfVar8[6] * pfVar8[9]) + *(float *)(D_002FB988 + iVar6);
      pfVar5[1] = (pfVar8[1] - pfVar8[7] * pfVar8[9]) + *(float *)(D_002FB988 + iVar6 + 4);
      off = off + 0x28;
      pfVar5[2] = (pfVar8[2] - pfVar8[8] * pfVar8[9]) + *(float *)(D_002FB988 + iVar6 + 8);
    } while (local_4 < self->count);
  }
  func_0011E690(self->obj, 0, 1);
}

void __cdecl _func_00080860(void)
{
    extern int D_002FBA84, D_002FBA80;
    extern float D_001D31C8, D_001D2B64;
    extern char D_002FB984[];
    extern int D_002FBA00, D_002FBA04, D_002FBA08, D_002FBA0C, D_002FBA10, D_002FBA14, D_002FBA18, D_002FBA1C;
    extern int D_002FBA20, D_002FBA24, D_002FBA28, D_002FBA2C, D_002FBA30, D_002FBA34, D_002FBA38, D_002FBA3C;
    extern int D_002FBA40, D_002FBA44, D_002FBA48, D_002FBA4C, D_002FBA50, D_002FBA54, D_002FBA58, D_002FBA5C;
    extern int D_002FBA60, D_002FBA64, D_002FBA68, D_002FBA6C, D_002FBA70, D_002FBA74, D_002FBA78, D_002FBA7C;
    int func_00110370(...);
    float func_00131760(void);
    void func_00080540(void);
    void func_00080570(void);
    if (D_002FBA84 == 0) {
        int s[7];
        unsigned int i;
        s[1] = (int)func_00080570;
        s[2] = 0;
        s[3] = (int)func_00080540;
        s[4] = 0;
        D_002FBA80 = func_00110370(s);
        i = 0;
        do {
            *(float *)(D_002FB984 + 4 + i) = (float)((double)func_00131760() * D_001D31C8 - D_001D2B64);
            *(float *)(D_002FB984 + 8 + i) = (float)((double)func_00131760() * D_001D31C8 - D_001D2B64);
            *(float *)(D_002FB984 + 12 + i) = (float)((double)func_00131760() * D_001D31C8 - D_001D2B64);
            i += 0xc;
        } while (i < 0x78);
        {
        int z = 0;
        D_002FBA00 = z; D_002FBA04 = z; D_002FBA08 = z; D_002FBA0C = z;
        D_002FBA10 = z; D_002FBA14 = z; D_002FBA18 = z; D_002FBA1C = z;
        D_002FBA20 = z; D_002FBA24 = z; D_002FBA28 = z; D_002FBA2C = z;
        D_002FBA30 = z; D_002FBA34 = z; D_002FBA38 = z; D_002FBA3C = z;
        D_002FBA40 = z; D_002FBA44 = z; D_002FBA48 = z; D_002FBA4C = z;
        D_002FBA50 = z; D_002FBA54 = z; D_002FBA58 = z; D_002FBA5C = z;
        D_002FBA60 = z; D_002FBA64 = z; D_002FBA68 = z; D_002FBA6C = z;
        D_002FBA70 = z; D_002FBA74 = z; D_002FBA78 = z; D_002FBA7C = z;
        }
    }
    D_002FBA84 = D_002FBA84 + 1;
}

void func_000809C0(void)
{
  extern undefined4 D_002FBA84;
  int func_001103C0(...);
  extern undefined4 D_002FBA80;
  D_002FBA84 = D_002FBA84 + -1;
  if (D_002FBA84 == 0) {
    func_001103C0(D_002FBA80);
  }
  return;
}

void func_000809E0(void)
{
  extern undefined D_002FBA00;
  int func_00110760(...);
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(((undefined *)&D_002FBA00) + uVar1) != 0) {
      func_00110760(*(int *)(((undefined *)&D_002FBA00) + uVar1));
    }
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x80);
  return;
}

void func_00080A10(void) {
    extern int D_002FBA90;
    extern int D_002FBAF0;
    extern int D_002FBA94;
    extern int D_002FBAF8;
    D_002FBA90 = 0;
    D_002FBAF0 = 0;
    D_002FBA94 = 0;
    D_002FBAF8 = 1;
}

void func_00080A30(void){extern int D_002FBA90,D_002FBA94,D_002FBAF4; void func_00116FB0(...);void func_0013C020(...);void func_0011B990(...); int x; x=D_002FBA90;if(x)func_00116FB0(x); x=D_002FBA94;if(x){func_0013C020(x); *(short*)(D_002FBAF4+0x2a)-=1; func_0011B990(D_002FBAF4);}}

void _func_00080A70(int *a, int *b, float *c)
{
 extern int D_002FBAF8, D_002FBAF0;
 extern S80A70 *D_002FBA90;
 extern float D_001D66D8;
 void *func_00116A90(int, int, int);
 void *func_00116E50(void *, int, int, int);
 char func_001313C0(float);
 if (D_002FBAF8 == 1) {
  if (D_002FBA90 == 0) D_002FBA90 = (S80A70 *)func_00116A90(0x30, 1, 1);
  else D_002FBA90 = (S80A70 *)func_00116E50(D_002FBA90, (D_002FBAF0 * 3 + 3) * 16, 1, 1);
  int o = D_002FBAF0 * 0x30;
  *(int *)((char *)D_002FBA90 + o) = a[0];
  *(int *)((char *)D_002FBA90 + o + 4) = a[1];
  *(int *)((char *)D_002FBA90 + o + 8) = a[2];
  *(int *)((char *)D_002FBA90 + o + 0x20) = b[0];
  *(int *)((char *)D_002FBA90 + o + 0x24) = b[1];
  *((char *)D_002FBA90 + D_002FBAF0 * 0x30 + 0xc) = func_001313C0((float)((double)c[2] * D_001D66D8));
  *((char *)D_002FBA90 + D_002FBAF0 * 0x30 + 0xd) = func_001313C0((float)((double)c[1] * D_001D66D8));
  *((char *)D_002FBA90 + D_002FBAF0 * 0x30 + 0xe) = func_001313C0((float)((double)c[0] * D_001D66D8));
  int p = D_002FBAF0 * 0x30;
  *((char *)D_002FBA90 + p + 0xf) = func_001313C0((float)((double)c[3] * D_001D66D8));
  *(int *)((char *)D_002FBA90 + p + 0x10) = 0;
  *(int *)((char *)D_002FBA90 + p + 0x14) = 0;
  *(int *)((char *)D_002FBA90 + p + 0x18) = 0x3f800000;
  *(int *)((char *)D_002FBA90 + p + 0x1c) = 0x3f800000;
  D_002FBAF0 = D_002FBAF0 + 1;
 }
}

extern int _D_002FBAF0, _D_002FBA94, _D_002FBAF4, _D_002FBAEC, _D_002FBAF8;
extern int _D_002FBA98[21];
extern char _D_001D29C7[], _D_001D6788[];
int _func_0013C000(...);
int _func_000688D0(...);
int _func_00131990(...);
int _func_0011BF40(...);
int _func_0011BDD0(...);
void _func_00080BE0(void)
{
    if (_D_002FBAF0 != 0 && _D_002FBA94 == 0) {
        _D_002FBA94 = _func_0013C000(_D_002FBAF0);
        _func_000688D0();
        _func_00131990(_D_001D29C7);
        _D_002FBAF4 = _func_0011BF40(_D_001D6788, 0);
        _func_00131990(_D_001D29C7);
        _D_002FBAEC = _func_0011BDD0(_D_002FBAF4, 0);
        _func_000688D0();
        memset(_D_002FBA98, 0, 0x54);
        _D_002FBA98[10] = 4;
        _D_002FBA98[11] = 5;
        _D_002FBA98[0] = 2;
        _D_002FBA98[1] = 2;
        _D_002FBA98[2] = _D_002FBAEC;
        _D_002FBA98[6] = 3;
        _D_002FBA98[18] = 0;
        _D_002FBA98[17] = 0;
        _D_002FBA98[19] = 0;
        _D_002FBAF8 = 0;
    }
}
void func_00080CB0(void){extern int D_002FBAF0,D_00313B60,D_002FBA90,D_002FBA94; extern char D_002FBA98; void func_0011FED0(...);void func_00136480(...);void func_0012F120(...);void func_001364D0(...);void func_00133F30(...);void func_0013C980(...); char a[0x80]; if(D_002FBAF0){func_0011FED0(D_00313B60,a);func_00136480(D_00313B60,a+8);func_0012F120(a+0x50);func_001364D0(a+0x54);func_00133F30(&D_002FBA98);func_0013C980(D_002FBA94,D_002FBA90,0);}}

void func_00080D20(int *param_1, undefined4 param_2)
{
  int func_0011CD40(...);
  int func_00131760(...);
  extern undefined4 D_001D27AC;
  int func_00131230(...);
  extern undefined4 D_001D4270;
  int func_00131250(...);
  extern undefined4 D_001D31C8;
  extern undefined4 D_001D27D4;
  extern undefined4 D_001D2808;
  extern undefined4 D_001D27B0;
  extern undefined4 D_001D2A14;
  int func_0011CDF0(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  extern undefined D_002FBAFD;
  extern undefined D_002FBAFC;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longdouble lVar6;
  longdouble lVar7;
  longdouble lVar8;
  longdouble lVar9;
  
  iVar3 = func_0011CD40(0xf,10,1,5,1);
  *param_1 = iVar3;
  uVar4 = 0;
  do {
    lVar6 = (longdouble)func_00131760();
    lVar9 = (longdouble)D_001D27AC;
    lVar7 = (longdouble)func_00131230((float)(lVar6 * lVar9));
    lVar8 = (longdouble)func_00131760();
    *(float *)(uVar4 + *(int *)(*param_1 + 4)) =
         (float)(lVar8 * (longdouble)(float)lVar7 * (longdouble)D_001D4270);
    *(undefined4 *)(*(int *)(*param_1 + 4) + 4 + uVar4) = 0;
    lVar9 = (longdouble)func_00131250((float)(lVar6 * lVar9));
    lVar6 = (longdouble)func_00131760();
    uVar4 = uVar4 + 0xc;
    *(float *)(*(int *)(*param_1 + 4) + -4 + uVar4) =
         (float)(lVar6 * (longdouble)(float)lVar9 * (longdouble)D_001D31C8);
  } while (uVar4 < 0xb4);
  uVar4 = 0;
  do {
    lVar9 = (longdouble)func_00131760();
    uVar5 = uVar4 + 0xc;
    *(float *)(uVar4 + *(int *)(*param_1 + 0xc)) =
         (float)(lVar9 * (longdouble)D_001D27D4 - (longdouble)D_001D2808);
    *(undefined4 *)(*(int *)(*param_1 + 0xc) + -8 + uVar5) = 0x3f800000;
    *(undefined4 *)(*(int *)(*param_1 + 0xc) + -4 + uVar5) = 0x40800000;
    uVar4 = uVar5;
  } while (uVar5 < 0x78);
  **(undefined4 **)(*param_1 + 0x14) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 8) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0xc) = 0;
  uVar4 = 0;
  do {
    lVar9 = (longdouble)func_00131760();
    *(float *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4) =
         (float)((lVar9 + (longdouble)D_001D27B0) * (longdouble)D_001D2A14);
    puVar2 = (undefined4 *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4);
    puVar1 = (undefined4 *)(*(int *)(*param_1 + 0x1c) + uVar4);
    uVar4 = uVar4 + 8;
    *puVar1 = *puVar2;
  } while (uVar4 < 0x28);
  **(undefined4 **)(*param_1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE20(param_2,0);
  func_0011CE10(param_2,0);
  func_0011CE30(param_2,0x40a00000,0x420c0000);
  func_0011CE50(param_2,0,0,0,0xbf4ccccd);
  func_0011CF30(param_2,0x42a00000,0x42a00000);
  func_0011CFC0(param_2,0x42c80000);
  D_002FBAFD = 0;
  D_002FBAFC = 0;
  return;
}

void func_00080ED0(int param_1, int param_2)
{
  int func_0011DED0(...);
  int func_00116A90(...);
  undefined4 *puVar1;
  
  func_0011DED0(param_1);
  puVar1 = (undefined4 *)func_00116A90(0x10,1,0);
  *(undefined4 **)(param_1 + 0x17c) = puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(uint *)(param_2 + 0x154) = *(uint *)(param_2 + 0x154) & 0xfffffffd;
  return;
}

