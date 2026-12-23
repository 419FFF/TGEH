/* 20 functions from 0x00138E80 to 0x00139D80, found by Ghidra. */
#include "common.h"
#pragma pack(push, 2)
struct Wave139200 { unsigned short tag,channels; unsigned int rate,average; unsigned short block,bits,extra; };
#pragma pack(pop)
struct Desc139200 { unsigned int flags,size; void* format; unsigned int a,b,c; };
extern "C" void *memset(void *, int, unsigned int);
extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" char *strcat(char *, const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(memset, memcpy, strcat, strcpy)

#pragma optimize("g", on)

#pragma optimize("", on)

#pragma intrinsic(strcpy)

extern "C" double pow(double, double);
#pragma intrinsic(pow)

static __declspec(noinline) void func_00139C70(int voice)
{
  extern unsigned D_00334CA0;
  extern int D_00332B88[64], D_00332B84[64];
  int __stdcall func_001AF9D9(int, int *);
  unsigned i;
  int status;

  for (i = 0; i < D_00334CA0; i++) {
    if (D_00332B88[i] == voice)
      break;
  }
  if (i != D_00334CA0) {
    D_00332B88[i] = D_00332B84[D_00334CA0];
    D_00334CA0--;
    D_00332B88[D_00334CA0] = voice;
    do {
      func_001AF9D9(voice, &status);
    } while (status == 1);
  }
}

#pragma pack(push, 1)
void _func_00139CD0(char enabled) {
extern int _D_00332B84; extern int _D_00332B88[64]; int __stdcall _func_001B12C7(int,void*,int*,int);
struct WFX { unsigned short wFormatTag, nChannels; unsigned long nSamplesPerSec, nAvgBytesPerSec; unsigned short nBlockAlign, wBitsPerSample, cbSize; };
struct DSBD { unsigned long dwSize, dwFlags, dwBufferBytes; WFX *lpwfxFormat; void *lpMixBins; unsigned long dwInputMixBin; };
DSBD d = {0};
WFX w = {0};
w.wFormatTag = 1;
w.nChannels = 1;
w.wBitsPerSample = 0x10;
d.dwFlags = 0x10;
d.dwSize = 0x18;
w.cbSize = 0;
w.nSamplesPerSec = 0x2b2a;
w.nBlockAlign = 2;
w.nAvgBytesPerSec = 0x5654;
d.dwBufferBytes = 0;
d.lpwfxFormat = &w;
if(enabled){int *it=_D_00332B88;int n=64;do{_func_001B12C7(_D_00332B84,&d,it,0);it++;n--;}while(n);}
}
#pragma pack(pop)
/* A copy of the game's _func_0013A470, which text_0013A120.cpp holds: the only caller of the static
   func_00139C70, so it goes once the two files are joined. */
void func_0013A470(char *obj)
{
  extern int D_00334CA4, D_00334C98, D_001E8878;
  void func_0013AF50(int);
  void func_0013AF70(int);
  void __stdcall func_001AF9A1(int);
  void __stdcall func_001AEB37(int);

  if (obj[0x1d] && *(int *)(obj + 0x14)) {
    func_0013AF50(D_00334C98);
    func_001AF9A1(*(int *)(obj + 0x88));
    if (obj[0x1c] && D_001E8878 == 8) {
      func_00139C70(*(int *)(obj + 0x88));
      *(int *)(obj + 0x88) = 0;
    } else {
      func_001AEB37(*(int *)(obj + 0x88));
      D_00334CA4--;
      *(int *)(obj + 0x88) = 0;
    }
    *(int *)(obj + 0x14) = 0;
    obj[0x1d] = 0;
    func_0013AF70(D_00334C98);
  }
}

// Struct definitions
struct S_D_00139370_arg0 {
    int field_90; // +0x90 s32 (5 functions)
    int field_94; // +0x94 s32 (1)
    int field_9c; // +0x9C s32 (2)
    unsigned char field_b8; // +0xB8 s8 (1)
    float field_bc; // +0xBC f32 (1)
};

// Global data symbols
extern unsigned int _D_00332AD8;
extern unsigned int _D_00332AE0;
extern unsigned int _D_00332ACC;

// Literal constants/addresses used in the assembly
const unsigned int L00139BB1 = 0x00000000; // Placeholder for $L00139BB1
const unsigned int L00139C04 = 0x00000000; // Placeholder for $L00139C04
const unsigned int L00139C1B = 0x00000000; // Placeholder for $L00139C1B
const unsigned int L00139C45 = 0x00000000; // Placeholder for $L00139C45
const unsigned int L00139C30 = 0x00000000; // Placeholder for $L00139C30
