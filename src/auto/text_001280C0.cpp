/* 30 functions from 0x001280C0 to 0x00129088, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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

// Builds the mip chain of a 32-bit texture: picks how many levels fit between
// min_w x min_h and max_levels, allocates a buffer for all of them and fills each
// smaller level by averaging 2x2 blocks of the level above. Clears the mip flag
// (img[0] bit 16) when the texture can't be mipped.
void texture_build_mipmaps(unsigned *img, unsigned min_w, unsigned min_h, unsigned max_levels)
{
  Desc36 func_00128050(...);
  int func_00127D60(...);
  int func_00127C50(...);
  unsigned char *func_00116A90(...);
  int func_00116FB0(...);
  unsigned width;
  unsigned height;
  unsigned mip_levels;
  unsigned level;
  unsigned x;
  unsigned y;
  unsigned char *src;
  unsigned char *dst;
  unsigned char *old_pixels;
  if (max_levels == 1)
  {
    img[0] &= 0xfffeffff;
    img[0xb] = 1;
    return;
  }
  width = img[9];
  if ((width != 2 && width != 4 && width != 8 && width != 0x10 && width != 0x20 && width != 0x40 && width != 0x80 && width != 0x100 && width != 0x200 && width != 0x400) ||
      (img[10] != 2 && img[10] != 4 && img[10] != 8 && img[10] != 0x10 && img[10] != 0x20 && img[10] != 0x40 && img[10] != 0x80 && img[10] != 0x100 && img[10] != 0x200 && img[10] != 0x400))
  {
    img[0] &= 0xfffeffff;
    img[0xb] = 1;
    return;
  }
  height = img[10];
  mip_levels = 0;
  while (width >= min_w && height >= min_h && mip_levels < max_levels)
  {
    width >>= 1;
    mip_levels++;
    height >>= 1;
  }
  if (mip_levels == 1)
  {
    img[0] &= 0xfffeffff;
    return;
  }
  func_00127D60(img, func_00128050(img[7] ? 0xff000000 : 0, 0xff0000, 0xff00, 0xff, img[0] | 0x10000));
  img[0xb] = mip_levels;
  int size = func_00127C50(img) * 4;
  old_pixels = (unsigned char *)img[0xc];
  img[0xc] = (unsigned)func_00116A90(size, 1, 1);
  dst = (unsigned char *)img[0xc];
  width = img[9];
  height = img[10];
  memcpy(dst, old_pixels, width * height * 4);
  for (level = 0; level < img[0xb] - 1; level++)
  {
    src = dst;
    dst += width * height * 4;
    width >>= 1;
    height >>= 1;
    for (y = 0; y < height; y++)
    {
      unsigned char *row0 = src + y * width * 16;
      unsigned char *row1 = src + (y * 2 + 1) * width * 8;
      unsigned row = y * 2 + 1;
      for (x = 0; x < width; x++)
      {
        unsigned col0 = x * 8;
        unsigned col1 = col0 + 4;
        for (unsigned c = 0; c < 4; c++)
          dst[(y * width + x) * 4 + c] = (unsigned)(row0[col0 + c] + row0[col1 + c] + src[row * width * 8 + col0 + c] + row1[col1 + c]) >> 2;
      }
    }
  }
  func_00116FB0(old_pixels);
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
    void texture_build_mipmaps(...);
    int texture_load_desc(...);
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
    texture_build_mipmaps(iVar7, 1, 1, 0x20);
    func_00117130();
    uVar5 = texture_load_desc(iVar7);
    func_00116FB0(*(int *)(iVar7 + 0x30));
    func_00116FB0(iVar7);
    return uVar5;
}

undefined4 func_00128540(undefined4 param_1)
{
  int func_00117100(...);
  int func_0012DFD0(...);
  int texture_build_mipmaps(...);
  int func_00117130(...);
  int texture_load_desc(...);
  int func_00116FB0(...);
  int iVar1;
  undefined4 uVar2;
  
  func_00117100();
  iVar1 = func_0012DFD0(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  texture_build_mipmaps(iVar1,1,1,0x20);
  func_00117130();
  uVar2 = texture_load_desc(iVar1);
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

int func_001286C0(int p) { int object_create(...); extern void list_push_front(...); extern int D_00331ADC; extern char D_00331AE0; int x=object_create(p,D_00331ADC,0x120); for (unsigned i = 0; i < 1; i++) ((int *)x)[60 + i * 5] = 0; *(int *)(x+0x100)=0x3f800000; *(int *)(x+0x104)=-1; list_push_front(&D_00331AE0,x+0xe0,x); return x; }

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
