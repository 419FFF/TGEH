/* C++ for the functions of the game's own code (and the XDK helpers it calls) that the original wrote in assembly.
   They do what the original does, for a port or a mod; they don't compile to the same bytes, so the matching build
   doesn't use them. See not-c.md. */
#pragma once
#include <math.h>
#include <intrin.h>
#include <xmmintrin.h>

/* 0x00131270: the sine and the cosine of an angle at once (fsincos). */
static inline void func_00131270(float angle, float *sine, float *cosine)
{
  *sine = (float)sin((double)angle);
  *cosine = (float)cos((double)angle);
}

/* 0x00137870: a colour from 0..1 channels to 0xAARRGGBB. The original rounds to the nearest whole number (fistp);
   a plain (int) cast cuts the fraction off and comes out one lower half of the time. */
static inline unsigned int func_00137870(float r, float g, float b, float a)
{
  unsigned int ia = (unsigned int)_mm_cvtsd_si32(_mm_set_sd((double)a * 255.0));
  unsigned int ir = (unsigned int)_mm_cvtsd_si32(_mm_set_sd((double)r * 255.0));
  unsigned int ig = (unsigned int)_mm_cvtsd_si32(_mm_set_sd((double)g * 255.0));
  unsigned int ib = (unsigned int)_mm_cvtsd_si32(_mm_set_sd((double)b * 255.0));
  return ia << 24 | (ir & 0xff) << 16 | (ig & 0xff) << 8 | (ib & 0xff);
}

/* 0x0010F29B: out = a * b, 4x4 matrices of rows, 16-byte aligned (SSE). */
static inline float *func_0010F29B(float *out, const float *a, const float *b)
{
  __m128 row[4];
  for (int i = 0; i < 4; i++) {
    __m128 x = _mm_mul_ps(_mm_set1_ps(a[4 * i]), _mm_load_ps(b));
    __m128 y = _mm_mul_ps(_mm_set1_ps(a[4 * i + 1]), _mm_load_ps(b + 4));
    __m128 z = _mm_mul_ps(_mm_set1_ps(a[4 * i + 2]), _mm_load_ps(b + 8));
    __m128 w = _mm_mul_ps(_mm_set1_ps(a[4 * i + 3]), _mm_load_ps(b + 12));
    row[i] = _mm_add_ps(_mm_add_ps(_mm_add_ps(x, y), z), w);
  }
  for (int i = 0; i < 4; i++) _mm_store_ps(out + 4 * i, row[i]);
  return out;
}

/* 0x0010EC50: the number of the lowest bit set (bsf); `bits` is never 0. */
static inline unsigned long __fastcall func_0010EC50(unsigned long bits)
{
  unsigned long lowest = 0;
  _BitScanForward(&lowest, bits);
  return lowest;
}

/* 0x00147220: the processor's own clock (rdtsc). A port wants the system's QueryPerformanceCounter, whose
   frequency it can ask for: the original divides by the Xbox's fixed 733 MHz. */
static inline int __stdcall func_00147220(unsigned __int64 *ticks)
{
  *ticks = __rdtsc();
  return 1;
}

/* 0x00136440: writes the processor's cache back so the Xbox's graphics chip sees it (wbinvd). A PC needs nothing. */
static inline void func_00136440(void) {}
