/* 21 functions from 0x00137090 to 0x00137EE7, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "render_state.h"
#include "string.h"
extern "C" void (__stdcall * __imp__RtlInitializeCriticalSection)(void*);
extern "C" void (__stdcall * __imp__RtlEnterCriticalSection)(void*);
extern "C" void (__stdcall * __imp__RtlLeaveCriticalSection)(void*);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

extern "C" void __wbinvd(void);
#pragma intrinsic(__wbinvd)

extern "C" void *memcpy(void *, const void *, unsigned int);

/* colour channel 0..1 to 0..255 */
static __forceinline int ColorChannel(float f)
{
    int i;
    *(volatile int *)&i = (int)(f * 255.0f);
    return i;
}

unsigned int func_00137870(float r, float g, float b, float a)
{
  volatile int argb[4];
  int new_var;
  argb[1] = (int) (a * 255.0f);
  argb[2] = (int) (g * 255.0f);
  argb[0] = ((int) (r * 255.0f)) & 0xFFFFu;
  argb[3] = (int) (b * 255.0f);
  new_var = ((((((char) (argb[0] & 0xff)) | (argb[1] << 8)) << 8) | (argb[2] & 0xff)) << 8) | (argb[3] & 0xff);
  return new_var;
}
#pragma optimize("", on)
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
