/* 11 functions from 0x00135260 to 0x0013609C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

struct TextureFormatHeader {
    unsigned flags;
    unsigned masks[8];
};
struct P_00135A10 { unsigned char flag; int w; int h; int bpp; unsigned cnt; int fmt; int mode; };

extern "C" void (__stdcall *_imp__RtlEnterCriticalSection)(void*);
extern "C" void (__stdcall *_imp__RtlLeaveCriticalSection)(void*);
#define RtlEnterCriticalSection (*_imp__RtlEnterCriticalSection)
#define RtlLeaveCriticalSection (*_imp__RtlLeaveCriticalSection)

undefined4 func_00135260(undefined4 *param_1)
{
  return *param_1;
}

undefined4 func_00135270(int param_1)
{
  return *(undefined4 *)(param_1 + 4);
}

#pragma optimize("y", on)
int* func_00135280(unsigned* desc)
{
    extern int D_00331DB4, D_003326AC;
    int func_00127CA0(unsigned*);
    unsigned func_00127B10(TextureFormatHeader);
    int* func_00116A90(unsigned, int, int);
    void func_00116FB0(void*);
    int __stdcall func_0010C49A(int, int, int, int);
    void __stdcall func_00164A0A(int, int*, int);
    void __stdcall func_0014E060(int*, int);
    void func_00133CF0(unsigned, unsigned, unsigned, int, int*, int);
    void __stdcall func_00165A09(const void*, int, int, void*, unsigned, unsigned, int, unsigned);
    int __stdcall func_0014E340(int*, unsigned);
    void __stdcall func_0014E250(int, int, void*, int);
    void __stdcall func_0014DF80(int);
    void* __stdcall func_0014E470(int*, int);

    bool convert = false;
    bool compressed = false;
    ++D_00331DB4;
    int payload = func_00127CA0(desc);
    bool palette = (desc[0] >> 5) & 1;
    if (palette) payload += 0x480;
    else payload += 0x80;
    int* texture = func_00116A90(payload, 0x80, 1);
    memset(texture, 0, 0x80);
    unsigned bits;
    if (desc[0] & 1) {
        texture[3] = 0xc;
        bits = 4;
        compressed = true;
    } else if (desc[0] & 4) {
        texture[3] = 0xe;
        bits = 8;
        compressed = true;
    } else {
        convert = true;
        if (desc[0] & 0x20) {
            texture[3] = 0xb;
            bits = 8;
        } else {
            unsigned width = desc[9];
            if (width != 1024 && width != 512 && width != 256 && width != 128 &&
                width != 64 && width != 32 && width != 16 && width != 8) convert = false;
            unsigned height = desc[10];
            if (height != 1024 && height != 512 && height != 256 && height != 128 &&
                height != 64 && height != 32 && height != 16 && height != 8) convert = false;
            switch (func_00127B10(*(TextureFormatHeader*)desc)) {
            case 4:
                if (desc[7]) {
                    bits = 32;
                    texture[3] = convert ? 6 : 18;
                } else {
                    bits = 32;
                    texture[3] = convert ? 7 : 30;
                }
                break;
            case 2:
                bits = 16;
                if (desc[7]) texture[3] = convert ? 4 : 29;
                else texture[3] = convert ? 5 : 17;
                break;
            }
        }
    }

    RtlEnterCriticalSection(&D_003326AC);
    unsigned char mipCount = 1;
    if (convert || compressed) mipCount = (unsigned char)desc[11];
    const unsigned levels = mipCount;
    if (palette) {
        int memory = (int)texture + 0x80;
        func_00133CF0(desc[9], desc[10], levels, texture[3], texture, memory + 0x400);
        int* object = texture + 18;
        if (!memory) memory = func_0010C49A(0x400, -1, 0x1000, 0x404);
        func_00164A0A(0, object, 0);
        func_0014E060(object, memory);
    } else {
        func_00133CF0(desc[9], desc[10], levels, texture[3], texture, (int)texture + 0x80);
    }

    unsigned width = desc[9], height = desc[10];
    char* pixels = (char*)desc[12];
    char* scratch;
    if (convert) scratch = (char*)func_00116A90((height * width * bits) >> 3, 0x10, 1);
    for (unsigned level = 0; level < levels; ++level) {
        char* source;
        if (convert) {
            func_00165A09(pixels, 0, 0, scratch, width, height, 0, bits >> 3);
            source = scratch;
        } else {
            source = pixels;
        }
        int surface = func_0014E340(texture + 8, level);
        int locked[2];
        func_0014E250(surface, 0, locked, 0);
        int pitch;
        unsigned rowSize;
        if (compressed) {
            pitch = locked[0] / 4;
            rowSize = width < 4 ? 1 : (width * bits) >> 3;
        } else {
            pitch = locked[0];
            rowSize = (width * bits) >> 3;
        }
        char* dest = (char*)locked[1];
        for (unsigned row = 0; row < height; ++row) {
            memcpy(dest, source, rowSize);
            source += rowSize;
            dest += pitch;
        }
        func_0014DF80(surface);
        pixels += rowSize * height;
        width >>= 1;
        height >>= 1;
    }
    if (desc[14]) {
        void* table = func_0014E470(texture + 18, 0);
        memcpy(table, (void*)desc[14], 0x400);
    }
    if (convert) func_00116FB0(scratch);
    RtlLeaveCriticalSection(&D_003326AC);
    texture[1] = desc[10];
    unsigned originalWidth = desc[9];
    texture[5] = 2;
    texture[7] = 2;
    texture[6] = 2;
    texture[0] = originalWidth;
    return texture;
}
#pragma optimize("", on)

int* func_001356B0(int a)
{
    extern int D_00331DB4;
    extern int D_003326AC;
    int* func_00126240(int, int);
    int __stdcall func_0010C49A(int, int, int, int);
    void __stdcall func_00164A0A(int, int*, int);
    void __stdcall func_0014E060(int*, int);
    void func_00133CF0(int, int, int, int, int*, int);
    void func_00136440(void);
    int* p;
    int x, y;
    int b = a;
    x = D_00331DB4;
    x++;
    p = func_00126240(b, 0x80);
    D_00331DB4 = x;
    if (p[3] == 11) {
        x = (int)func_00126240(b, 0x80);
        y = (int)func_00126240(b, 0x80);
        RtlEnterCriticalSection(&D_003326AC);
        if (x == 0) {
            x = func_0010C49A(0x400, -1, 0x1000, 0x404);
            func_00164A0A(0, p + 18, 0);
            func_0014E060(p + 18, x);
        }
        func_00133CF0(p[0], p[1], p[2], p[3], p, y);
        func_00136440();
        RtlLeaveCriticalSection(&D_003326AC);
        return p;
    }
    x = (int)func_00126240(b, 0x80);
    RtlEnterCriticalSection(&D_003326AC);
    func_00133CF0(p[0], p[1], p[2], p[3], p, x);
    func_00136440();
    RtlLeaveCriticalSection(&D_003326AC);
    return p;
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_001357C0(int a,int b,int *v,int d,int e)
{
 int func_00133F30(...);
 unsigned int local[21];
 memset(local,0,sizeof(local));
 local[0]=a; local[1]=b;
 if(v) {local[2]=v[0];local[3]=v[1];local[4]=v[2];local[5]=v[3];}
 else {local[2]=0;local[3]=0;local[4]=0;local[5]=0;}
 local[6]=0; local[7]=0; local[8]=0; local[9]=0;
 local[10]=d;
 local[11]=e;
 local[12]=0;
 local[17]=(e==0);
 local[18]=0; local[19]=0;
 func_00133F30(local);
}
int *func_00135860(int param_1, int param_2, int param_3, char param_4)
{
  int *func_00116A90(...);
  int func_00133CF0(...);
  int __stdcall func_00165197(int);
  int __stdcall func_0010C49A(int, int, int, int);
  int __stdcall func_001649C8(int, int, int, int, int, int, int, int, int);
  int __stdcall func_0014E060(int, int);
  int iVar1;
  int iVar5;
  int uVar3;
  int *piVar2;

  iVar1 = (param_3 == 0x10 ? 2 : 4) * param_1 * param_2;
  if (param_4 != 0) {
    iVar5 = iVar1 * 2 + 0x80;
  } else {
    iVar5 = iVar1 + 0x80;
  }
  piVar2 = func_00116A90(iVar5, 0x80, 1);
  switch (param_3) {
  case 0x10:
    func_00133CF0(param_1, param_2, 1, 5, piVar2, piVar2 + 0x20);
    break;
  case 0x20:
    func_00133CF0(param_1, param_2, 1, 6, piVar2, piVar2 + 0x20);
    break;
  }
  if (param_4 != 0) {
    iVar1 = (int)piVar2 + iVar1 + 0x80;
    switch (param_3) {
    case 0x10:
      uVar3 = 1;
      if (iVar1 == 0) {
        uVar3 = func_0010C49A(func_00165197(0x30) * param_1 * param_2, -1, 0x1000, 0x404);
      }
      func_001649C8(param_1, param_2, uVar3, 0, 0x30, 0, (int)(piVar2 + 0xd), 0, 0);
      func_0014E060((int)(piVar2 + 0xd), uVar3);
      piVar2[4] = 1;
      break;
    case 0x20:
      func_00133CF0(param_1, param_2, 1, 0x2e, piVar2, iVar1);
      break;
    }
  }
  *piVar2 = param_1;
  piVar2[1] = param_2;
  return piVar2;
}

void func_00135990(void)
{
 extern int D_0033271C;
 extern int D_00332658[10];
 int __stdcall func_00109C1F(int);
 if(D_0033271C) { func_00109C1F(D_0033271C); return; }
 for(unsigned int i=0;i<0x28;i+=4) {
   int f=*(int *)((char *)D_00332658+i);
   if(f) ((void (*)(void))f)();
 }
}

void func_001359C0(undefined4 param_1)
{
  extern undefined D_00332658;
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(((undefined *)&D_00332658) + uVar1 * 4) == 0) {
      *(undefined4 *)(((undefined *)&D_00332658) + uVar1 * 4) = param_1;
      return;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 10);
  return;
}

void func_001359E0(undefined4 *param_1, undefined4 *param_2)
{
  extern undefined4 D_0033232C;
  extern undefined4 D_0033228C;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = D_0033232C;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = D_0033228C;
  }
  return;
}

void _func_00135A10(P_00135A10 *param_1)
{
  extern int D_003323E8[17];
  extern int D_00332404, D_003323FC, D_003323EC, D_00332408, D_00332410, D_00332414, D_003323F0, D_0033240C, D_003323F4, D_00332418, D_003323F8;
  extern int D_00332330, D_00332324, D_003326C8, D_003326A4, D_00332430, D_003323E0, D_0033232C, D_0033228C;
  extern unsigned func_0014726E(void);
  extern int func_00147245(void);
  extern int __stdcall func_00157D70(int, int, int, int, int);
  unsigned uVar1;
  int iVar2;

  memset(D_003323E8, 0, 0x44);
  D_00332404 = param_1->flag & 1;
  uVar1 = func_0014726E();
  D_003323FC = 2;
  D_003323E8[0] = param_1->w;
  D_003323EC = param_1->h;
  D_00332408 = 1;
  D_00332410 = 0x100;
  iVar2 = func_00147245();
  if ((iVar2 == 3) && ((uVar1 & 0x40) != 0)) {
    D_003323E8[0] = 0x280;
    D_003323EC = 0x1e0;
    D_00332414 = 0x3c;
  }
  if (param_1->bpp == 0x10) {
    D_003323F0 = 5;
    D_0033240C = 0x2c;
  } else {
    D_003323F0 = 6;
    D_0033240C = 0x2a;
  }
  D_003323F4 = param_1->cnt;
  if (param_1->cnt < 1) {
    D_003323F4 = 1;
  }
  if (2 < param_1->cnt) {
    D_003323F4 = 2;
  }
  switch (param_1->mode) {
  case 0:
    D_00332418 = 0x80000000;
    break;
  case 2:
    D_00332418 = 2;
    break;
  default:
    D_00332418 = 1;
    break;
  }
  switch (param_1->fmt) {
  case 2:
    D_003323F8 = 0x1121;
    break;
  case 4:
    D_003323F8 = 0x1222;
    break;
  case 9:
    D_003323F8 = 0x2233;
    break;
  default:
    D_003323F8 = 0x11;
    break;
  }
  iVar2 = func_00157D70(0, 1, D_003323F0, 0, D_003323F8);
  if (iVar2 < 0) {
    D_003323F8 = 0x11;
  }
  D_00332330 = param_1->w;
  D_00332324 = param_1->h;
  D_0033232C = param_1->w;
  D_0033228C = param_1->h;
  D_003326C8 = 0;
  D_003326A4 = 0;
  D_00332430 = 0x280;
  D_003323E0 = 0x1e0;
}

void _func_00135BA0(void) {
    // Fill arrays with -1 (rep stosd pattern from _func_0014CEF0@4)
    unsigned int val = 0xFFFFFFFF;
    
    // Store results to globals
    unsigned int result = val;
    extern unsigned int _D_00332380, _D_00332384, _D_00332388, _D_0033238C, _D_00332390, _D_00332394, _D_00332398, _D_0033239C;
    extern unsigned int _D_00332464, _D_00332458, _D_00332468, _D_0033246C, _D_003324C8, _D_00332490, _D_00332494, _D_00332488, _D_003324A0, _D_003324A4, _D_00332498;
    extern unsigned int _D_00332548, _D_003324D8, _D_003324DC, _D_00332508, _D_00332564, _D_00332568, _D_0033256C, _D_003325C8, _D_00332558, _D_0033255C, _D_00332588, _D_003325E4, _D_003325E8, _D_003325EC, _D_00332648, _D_003325D8, _D_00332608;
    extern unsigned int _D_00159EE8;
    
    // Store initial result to globals
    _D_00332380 = result;
    _D_00332384 = result;
    _D_00332388 = result;
    _D_0033238C = result;
    _D_00332390 = result;
    _D_00332394 = result;
    _D_00332398 = result;
    _D_0033239C = result;
    
    // Conditional logic based on comparisons
}
extern unsigned int _D_00331DC0, _D_00332458;
