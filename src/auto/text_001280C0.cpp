/* 30 functions from 0x001280C0 to 0x00129088, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
struct Desc36 { int d[9]; };
struct F108_00128A80 { char pad[0x108]; bool b0 : 1; unsigned char b1 : 1; };

static inline int inl_strlen(const char *s)
{
    const char *e = s + 1;
    char c;
    do {
        c = *s++;
    } while (c != 0);
    return (int)((unsigned)s - (unsigned)e);
}

void func_001280C0(unsigned *img, unsigned minW, unsigned minH, unsigned maxLv)
{
  extern char D_0000FF00;
  Desc36 func_00128050(...);
  int new_var;
  int func_00127D60(...);
  int func_00127C50(...);
  unsigned char *func_00116A90(...);
  int func_00116FB0(...);
  unsigned w;
  unsigned h;
  unsigned levels;
  unsigned lvl;
  unsigned x;
  unsigned *new_var2;
  unsigned y;
  unsigned char *src;
  unsigned char *dst;
  unsigned *new_var3;
  unsigned char *srcBase;
  if (maxLv == 1)
  {
    img[0] &= 0xfffeffff;
    img[0xb] = 1;
    return;
  }
  w = img[9];
  new_var2 = img;
  if (((((((((((w != 2) && (w != 4)) && (w != 8)) && (w != 0x10)) && (w != 0x20)) && (w != 0x40)) && (w != 0x80)) && (w != 0x100)) && (w != 0x200)) && (w != 0x400)) || ((((((((((new_var2[10] != 2) && (new_var2[10] != 4)) && (new_var2[10] != 8)) && (new_var2[10] != 0x10)) && (new_var2[10] != 0x20)) && (new_var2[10] != 0x40)) && (new_var2[10] != 0x80)) && (new_var2[10] != 0x100)) && (new_var2[10] != 0x200)) && (new_var2[10] != 0x400)))
  {
    img[0] &= 0xfffeffff;
    img[0xb] = 1;
    return;
  }
  h = new_var2[10];
  levels = 0;
  if (w >= minW)
  {
    do
    {
      if ((h < minH) || (levels >= maxLv))
      {
        break;
      }
      w >>= 1;
      levels++;
      h >>= 1;
    }
    while (w >= minW);
    if (levels == 1)
    {
      img[0] &= 0xfffeffff;
      return;
    }
  }
  new_var3 = &new_var2[7];
  func_00127D60(new_var2, func_00128050((*new_var3) ? (0xff000000) : (0), 0xff0000, (int) (&D_0000FF00), 0xff, new_var2[0] | 0x10000));
  img[0xb] = levels;
  int size = func_00127C50(new_var2);
  srcBase = (unsigned char *) new_var2[0xc];
  img[0xc] = (unsigned) func_00116A90(size << 2, 1, 1);
  dst = (unsigned char *) new_var2[0xc];
  memcpy(dst, srcBase, ((h = new_var2[10]) * (w = new_var2[9])) * 4);
  for (lvl = 0; lvl < (new_var2[0xb] - 1); lvl++)
  {
    src = dst;
    size = 2;
    dst += (h * w) * 4;
    w >>= 1;
    h >>= 1;
    for (y = 0; y < h; y++)
    {
      unsigned char *r0 = src + ((y * w) * 16);
      unsigned char *g0 = r0 + 1;
      unsigned char *b0 = r0 + 2;
      unsigned char *a0 = r0 + 3;
      unsigned char *r1 = src + ((((y * size) + 1) * w) * 8);
      unsigned char *g1 = r1 + 1;
      unsigned char *b1 = r1 + 2;
      unsigned char *a1 = r1 + 3;
      unsigned char *d = dst + ((y * w) * 4);
      for (x = 0; x < w; x++)
      {
        d[(x * 4) + 0] = ((unsigned) (((r0[x * 8] + r0[(x * 8) + 4]) + r1[x * 8]) + r1[(x * 8) + 4])) >> size;
        new_var = (x * 8) + 4;
        d[(x * 4) + 1] = ((unsigned) (((g0[x * 8] + g0[(x * 8) + 4]) + g1[x * 8]) + g1[(x * 8) + 4])) >> size;
        d[(x * 4) + size] = ((unsigned) (((b0[x * 8] + b0[new_var]) + b1[x * 8]) + b1[(x * 8) + 4])) >> size;
        d[(x * 4) + 3] = ((unsigned) (((a0[x * 8] + a0[(x * 8) + 4]) + a1[x * 8]) + a1[(x * 8) + 4])) >> size;
      }

    }

  }

  func_00116FB0(srcBase);
}

int _func_00128450(char *param_1)
{
    char func_00131A10(...);
    int func_00126120(...);
    int func_001356B0(...);
    void func_00126300(...);
    void func_00117100(...);
    int func_00126EC0(...);
    void func_00117130(...);
    void func_001280C0(...);
    int func_00135280(...);
    void func_00116FB0(...);
    char buf[256];
    int iVar7, uVar5, uVar6;
    strcpy(buf, param_1);
    buf[strlen(buf) - 3] = 0;
    strcat(buf, "btga");
    if (func_00131A10(buf)) {
        uVar5 = func_00126120(buf);
        uVar6 = func_001356B0(uVar5);
        func_00126300(uVar5);
        return uVar6;
    }
    func_00117100();
    iVar7 = func_00126EC0(param_1);
    if (iVar7 == 0) {
        func_00117130();
        return 0;
    }
    func_001280C0(iVar7, 1, 1, 0x20);
    func_00117130();
    uVar5 = func_00135280(iVar7);
    func_00116FB0(*(int *)(iVar7 + 0x30));
    func_00116FB0(iVar7);
    return uVar5;
}

undefined4 func_00128540(undefined4 param_1)
{
  int func_00117100(...);
  int func_0012DFD0(...);
  int func_001280C0(...);
  int func_00117130(...);
  int func_00135280(...);
  int func_00116FB0(...);
  int iVar1;
  undefined4 uVar2;
  
  func_00117100();
  iVar1 = func_0012DFD0(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  func_001280C0(iVar1,1,1,0x20);
  func_00117130();
  uVar2 = func_00135280(iVar1);
  func_00116FB0(*(undefined4 *)(iVar1 + 0x30));
  func_00116FB0(iVar1);
  return uVar2;
}

void func_00128590(void)
{
  extern undefined4 D_00331AD8;
  int func_0011C340(...);
  int func_0011B5C0(...);
  extern undefined D_001DF6EC;
  int func_00128450(...);
  int func_001280B0(...);
  extern undefined D_001DF6F0;
  int func_00128540(...);
  if (D_00331AD8 == 0) {
    func_0011C340();
    func_0011B5C0(((undefined *)&D_001DF6EC),&func_00128450,&func_001280B0);
    func_0011B5C0(((undefined *)&D_001DF6F0),&func_00128540,&func_001280B0);
  }
  D_00331AD8 = D_00331AD8 + 1;
  return;
}

int _func_001285D0(char *name)
{
  extern char *D_00331AF0;
  unsigned char _func_00131A10(...); int _func_00126120(...); int _func_00139FC0(...); int _func_00126300(...);
  void _func_00117100(); void _func_00117130(); int _func_0012E2E0(...); int _func_00139F00(...); int _func_00116FB0(...);
  char buf[0x100];
  int h, r;
  strcpy(buf, name);
  buf[strlen(buf) - 3] = 0;
  strcat(buf, "banr");
  if (_func_00131A10(buf)) {
    h = _func_00126120(buf);
    D_00331AF0 = name;
    r = _func_00139FC0(h);
    _func_00126300(h);
    return r;
  }
  _func_00117100();
  h = _func_0012E2E0(name);
  _func_00117130();
  r = _func_00139F00(h);
  _func_00116FB0(*(int *)(h + 0x24));
  _func_00116FB0(h);
  return r;
}

void func_001286B0(int a0, int a1) {
    int func_0013A000(...);
    func_0013A000(a1);
}

int func_001286C0(int p) { int func_0010F750(...); extern void func_0011C3B0(...); extern int D_00331ADC; extern char D_00331AE0; int x=func_0010F750(p,D_00331ADC,0x120); for (unsigned i = 0; i < 1; i++) ((int *)x)[60 + i * 5] = 0; *(int *)(x+0x100)=0x3f800000; *(int *)(x+0x104)=-1; func_0011C3B0(&D_00331AE0,x+0xe0,x); return x; }

void func_00128710(int base,int idx,unsigned int *d) { int func_0011BF40(...),func_0011BDD0(...),func_00148AE0(...); int v=func_0011BF40(d[0],0); int p=base+idx*20; *(int *)(p+0xec)=v; *(int *)(p+0xf8)=d[2]; *(int *)(p+0xfc)=d[3]; *(int *)(p+0xf4)=d[1]; int x=func_0011BDD0(v,0); if(x) *(int *)(base+0x104)=func_00148AE0(x); --*(short *)(*(int *)(p+0xec)+0x2a); }

#pragma optimize("", on)
void func_00128780(int base,int idx,unsigned int *d) { int func_0011B820(unsigned int); int *p=(int *)(base+idx*20); p[0xec/4]=func_0011B820(d[0]); p[0xf8/4]=d[2]; p[0xfc/4]=d[3]; p[0xf4/4]=d[1]; *(unsigned short *)(base+0x20)|=0x4000; }
void func_001287D0(int param_1, int param_2, int param_3)
{
  int func_0011BCA0(...);
  func_0011BCA0(*(int *)(param_1 + 0xec + param_2 * 0x14), param_3);
  *(unsigned short *)(param_1 + 0x20) &= ~0x4000;
}

void func_00128800(int param_1, int param_2)
{
  int func_0011BB00(...);
  func_0011BB00(*(int *)(param_1 + 0xec + param_2 * 0x14));
  *(unsigned short *)(param_1 + 0x20) |= 0x4000;
}

void func_00128830(int a0) {
    extern int D_00331B04;
    D_00331B04 = a0;
}

#pragma optimize("p", off)
static __forceinline unsigned char avg4(const unsigned char *p, const unsigned char *q, unsigned shift)
{
  return (unsigned)(p[0] + p[4] + q[0] + q[4]) >> shift;
}
