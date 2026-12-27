/* 28 functions from 0x00139D80 to 0x0013AD35, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct S960 { char pad0[0x10]; unsigned int flags; char pad14[8]; char a; char b; char pad1e[6]; int c; char pad28[0x40]; unsigned int d; float e; char pad70[8]; char *f; char pad7c[0xc]; int g; };
struct SndData { int data; char adpcm; char pad5[3]; int size; int samples; char pad10[0x28]; int start; int end; };
struct SndObj { char pad0[0x10]; int f10; int f14; char pad18[4]; char b1c; char b1d; char pad1e; char b1f; SndData *f20; int f24; char pad28[0x30]; float f58; float f5c; char pad60[0x28]; int f88; };
struct DsDesc { int size; int flags; int bytes; void *wfx; void *mix; int mixIn; };
extern "C" void *__cdecl memset(void *, int, unsigned int);
struct Wfx { unsigned short tag, ch; unsigned int rate, avg; unsigned short align, bits, cb; };
struct SndVec { float x, y, z; };
struct Snd3D { char pad0[0x10]; unsigned int dirty; char pad14[0x14]; SndVec position; float pad34; SndVec velocity; float pad44; SndVec orientation; };
extern int _D_001E8878;
int _func_00139F00(...);
int _func_00126180(...);
int _func_00116A90(...);
int _func_0012E760(...);
int _func_0011C3B0(...);
int _func_00116FB0(...);
extern int _D_00334C98;
extern int _D_00334C8C;
extern "C" double acos(double);
#pragma intrinsic(acos)
void func_00139D80(void)
{
  extern int D_00334C9C, D_00334C98, D_00332B80, D_00332B84, D_001E8878, D_00332B18, D_00332B00, D_00334C8C;
  extern char D_001DF9FC, D_001E8334;
  extern float D_00332C84[], D_001D27B0, trail_min_life, D_001D2C6C, D_001DF9F8;
  extern int D_00332B10[];
  int func_0013AF00(...);
  int func_00132140(...);
  int func_00116FB0(...);
  int func_00139CD0(...);
  void __stdcall func_001B14F9(int, int, int);
  void func_001AEB4D(...);
  void __stdcall func_001AF922(int, int, int, int *, int *);
  void __stdcall func_001B1333(int, void *, int);
  void __stdcall func_001B12EB(int, int, int);
  void __stdcall func_001B130F(int, int, int);
  if (D_00334C9C == 0) {
    unsigned int i;
    D_00334C98 = func_0013AF00();
    func_001B14F9(D_00332B80, (int)&D_00332B84, 0);
    func_001AEB4D();
    if (D_001E8878 == 8) {
      int size;
      int desc;
      int loc[2];
      int h = func_00132140(&D_001DF9FC, &size);
      loc[0] = 2;
      loc[1] = 3;
      func_001AF922(D_00332B84, h, size, loc, &desc);
      func_001B1333(D_00332B84, &D_001E8334, 0);
      func_00116FB0(h);
      func_001B12EB(D_00332B84, 0x3c23d70a, 0);
      func_001B130F(D_00332B84, 0x3f800000, 0);
      func_00139CD0(1);
    }
    for (i = 0; i <= 0x800;) {
      float d = (float)i * D_001DF9F8 - D_001D27B0;
      d = D_001D27B0 - (float)acos(d) * D_001D2C6C;
      if (d > D_001D27B0) d = D_001D27B0;
      else if (d < trail_min_life) d = trail_min_life;
      i++;
      D_00332C84[i] = d + d - D_001D27B0;
    }
    for (int k = 0; k < 0x1c; k++) D_00332B10[k] = 0;
    *(int *)&D_00332B18 = 0x3f800000;
    D_00332B00 = 0;
    D_00334C8C = 0;
  }
  D_00334C9C++;
}
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
int *_func_00139F00(unsigned char *p)
{
    int _func_0013AF50(...); void _func_0013AF70(...); int _func_00116A90(...);
    _func_0013AF50(_D_00334C98);
    unsigned int size=*(unsigned int *)(p+0x20);
    int *out=(int *)_func_00116A90(size+0x40,0x20,1);
    out[2]=size; out[0]=(int)(out+0x10); out[3]=*(int *)(p+8); out[0xc]=0;
    memcpy(out+0x10, *(void **)(p+0x24), size);
    if ((*p&2)!=0) { *(unsigned char *)(out+1)=1; out[0xe]=*(int *)(p+0x14); out[0xf]=*(int *)(p+0x18); }
    else { *(unsigned char *)(out+1)=0; if (*(int *)(p+0x18)==0) { out[0xe]=0; out[0xf]=(size+1)&~1; } else { out[0xe]=(*(unsigned int *)(p+0x14)* *(unsigned int *)(p+0x10)* *(unsigned int *)(p+4))>>3; out[0xf]=(*(unsigned int *)(p+0x18)* *(unsigned int *)(p+0x10)* *(unsigned int *)(p+4))>>3; } }
    _func_0013AF70(_D_00334C98); return out;
}
int _func_00139FC0(int param_1)
{
  int _func_00126180(...);
  int _func_00139F00(...);
  int _func_00116FB0(...);
  int a = _func_00126180(param_1);
  int b = _func_00126180(param_1);
  *(int *)(a + 0x24) = b;
  int result = _func_00139F00(a);
  _func_00116FB0(*(int *)(a + 0x24));
  _func_00116FB0(a);
  return result;
}

void func_0013A000(void)
{
  int func_0013AF50(...);
  extern undefined4 D_00334C98;
  int func_0013AF70(...);
  int func_00116FB0(...);
  func_0013AF50(D_00334C98);
  func_0013AF70(D_00334C98);
  func_00116FB0();
  return;
}

int _func_0013A020(int param_1, undefined4 param_2)
{
  int _func_00116A90(...); int _func_0012E760(...); int _func_0011C3B0(...);
  extern int _D_00334C8C;
  int p=_func_00116A90(0x8c,1,1);
  *(undefined4 *)(p+0x18)=param_2; *(int *)(p+0x20)=param_1; *(undefined1 *)(p+0x1c)=0;
  _func_0012E760(p+0x28); _func_0012E760(p+0x38); _func_0012E760(p+0x48);
  *(undefined4 *)(p+0x58)=0; *(undefined4 *)(p+0x5c)=0; *(undefined4 *)(p+0x60)=0; *(undefined4 *)(p+0x64)=0;
  *(undefined4 *)(p+0x68)=*(undefined4 *)(param_1+0xc); *(undefined4 *)(p+0x6c)=0x3f800000; *(undefined4 *)(p+0x70)=0;
  _func_0011C3B0(&_D_00334C8C,p,p); *(undefined1 *)(p+0x1e)=0; return p;
}

int _func_0013A0A0(int param_1,int param_2){extern int _func_00116A90(int,int,int);extern void _func_0012E760(void*);extern void _func_0011C3B0(void*,void*,void*);extern int _D_00334C8C;int* p=(int*)_func_00116A90(0x8c,1,1);p[6]=param_2;p[8]=param_1;*((char*)p+0x1c)=1;_func_0012E760(p+10);_func_0012E760(p+14);_func_0012E760(p+18);p[22]=0;p[23]=0;p[24]=0;p[25]=0;p[26]=*(int*)(param_1+0xc);p[27]=0x3f800000;p[28]=0;p[5]=0;_func_0011C3B0(&_D_00334C8C,p,p);*((char*)p+0x1e)=0;return (int)p;}

extern "C" double __cdecl pow(double, double);
