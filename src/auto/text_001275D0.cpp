/* 19 functions from 0x00127310 to 0x001280BC, found by Ghidra. */
#include "common.h"
struct S_00128050 { int v[9]; };
#include "ghidra.h"
#include <string.h>

struct S127310 { int *p0; char *p4; int p8; int pc; int u10; int u14; short s18; short s1a; int u1c; int n20; short s24; unsigned char b26; };
struct PixelFormat127D60 {
 unsigned flags, r, rs, g, gs, b, bs, a, as;
 __forceinline unsigned Bytes() const {
  unsigned bits;
  if(flags&0x20)bits=8;else if(flags&0x40)bits=4;else {
        unsigned value=b|g|r|a;
   if(value&0xffff0000)bits=32;else bits=(value&0xff00)?16:8;
  }
  return bits>>3;
 }
};
#define CHANNEL127D60(c, cs) (((((pixel & old.c) >> ((unsigned short *)&old.cs)[0]) << ((unsigned short *)&old.cs)[1]) >> ((unsigned short *)&format.cs)[1]) << ((unsigned short *)&format.cs)[0])
struct E38 { char pad[0x18]; int f18; char pad2[0x1c]; };
struct E130 { char pad[0x18]; int n; E38 *a; char pad2[0x110]; };
int heap_free(...);
int _func_0013AB30(...);
int _func_0013ADF0(...);
int stricmp_ci(...);
int _func_00116070(...);
int _func_00116A90(...);
extern int _D_00331AD0;

// Per-frame update of a sound source: advances its timing, refreshes the volume,
// pan and loop flags of each playing voice, and fades out and frees the finished
// channels in its handle table.
void _func_001275D0(char *source)
{
  int func_0013B380(...);
  extern int D_00331960;
  int func_0012D120(...);
  int func_00127500(...);
  int func_0013A020(...);
  int func_0013AC00(int, float);
  int func_0013AC20(int, int);
  int func_0013AC30(int, float);
  int func_0013AA30(int, int);
  int func_0013AC60(int, int);
  int func_0013ACA0(...);
  int func_0013ADF0(...);
  extern float float_0_0;
  int now;
  unsigned int i;
  int *slot;
  int n;

  now = func_0013B380(D_00331960);
  if (*(int *)(source + 0x264) == -1) {
    *(int *)(source + 0x264) = now;
  }
  while (*(int *)(source + 0x264) < now) {
    if (now - *(int *)(source + 0x264) > 1000) {
      *(int *)(source + 0x264) = now - 1000;
    }
    if (*(int *)(source + 0x140) == 0) break;
    *(int *)(source + 0x264) += 0x9c4 / *(int *)(source + 0x140);
    func_0012D120(source);
  }
  for (i = 0; i < (unsigned int)*(short *)(source + 0x18); i++) {
    char *voice = *(char **)(source + 8) + i * 200;
    if (voice[0xb8] & 1) {
      func_00127500(source, voice);
    }
    if ((voice[0xb8] & 2) && (*(float *)(voice + 0xc4) > 0.0f) && (*(float *)(source + 0x15c) > 0.0f)) {
      int owner = *(int *)(voice + 4);
      if (owner != 0 && *(int *)(owner + 0x18) != 0) {
        *(int *)(voice + 0xbc) = func_0013A020(*(int *)(owner + 0x18), 0);
      } else {
        *(int *)(voice + 0xbc) = 0;
      }
    }
    int handle = *(int *)(voice + 0xbc);
    if (handle != 0) {
      if (*(float *)(voice + 0xc4) == 0.0f || *(float *)(source + 0x15c) == 0.0f) {
        func_00127500(source, voice);
      } else {
        float volume = (float)*(int *)(voice + 0xac) * *(float *)(source + 0x15c) * *(float *)(voice + 0xc4) * (1.0f / 255.0f);
        *(float *)(voice + 0xc0) = volume;
        func_0013AC00(handle, volume);
        func_0013AC20(handle, *(int *)(voice + 0xa8));
        func_0013AC30(handle, (float)(*(short *)(voice + 0xb0) - 0x80) * (1.0f / 128.0f));
        if (voice[0xb8] & 2) {
          func_0013AC00(handle, *(float *)(voice + 0xc0) * 0.5f);
          if (*(char *)(*(int *)(voice + 4) + 0x2f) == 2) {
            func_0013AA30(handle, 1);
          } else {
            func_0013AA30(handle, 0);
          }
          if (*(char *)(*(int *)(voice + 4) + 0x30) != 0) {
            func_0013AC60(handle, 1);
          } else {
            func_0013AC60(handle, 0);
          }
        }
      }
    }
    voice[0xb8] = 0;
  }
  slot = (int *)(source + 0x164);
  for (n = 0; n < 0x20; n++, slot++) {
    if (*slot != 0) {
      if (func_0013ACA0(*slot) == 0) {
        func_0013ADF0(*slot);
        *slot = 0;
      } else if (*(float *)(slot + 0x20) < 0.004f) {
        func_0013ADF0(*slot);
        *slot = 0;
      } else {
        double fade = *(float *)(slot + 0x20) * 0.5f;
        float volume = (float)fade;
        *(float *)(slot + 0x20) = (float)fade;
        if (volume < float_0_0) {
          func_0013AC00(*slot, 0.0f);
        } else {
          func_0013AC00(*slot, volume);
        }
      }
    }
  }
}

void func_001278C0(int param_1, undefined4 param_2, undefined1 param_3)
{
  int stricmp_ci(...);
  uint i;
  uint j;
  int iVar3;

  for (i = 0; i < (uint)(int)*(short *)(param_1 + 0x24); i++) {
    iVar3 = *(int *)(param_1 + 4) + i * 0x130;
    if (stricmp_ci(iVar3,param_2) == 0) {
      for (j = 0; j < *(uint *)(iVar3 + 0x18); j++) {
        *(undefined1 *)(*(int *)(iVar3 + 0x1c) + j * 0x38 + 0x30) = param_3;
      }
    }
  }
}

#pragma intrinsic(memset)
