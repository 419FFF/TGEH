/* 10 functions from 0x00122D70 to 0x001238D5, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(memcpy, _ReadWriteBarrier)
struct Chan122 { float value; int pad4; int target; float limit; short over; short hit; float timer; };
struct Trig122 { int pad0; char done; char pad5[3]; float weight; float start; float length; };
struct Anim122 { unsigned char flags; char pad1[3]; int mode; int pad8; unsigned int count; Chan122 *chans; unsigned int ntrig; Trig122 *trigs; unsigned int cap; unsigned int pos; char *buf; };

__declspec(noinline) float func_00122AF0(float a, float b)
{
  extern float float_0_0, D_001D27B0, D_001D2D4C;
  float x;
  if (a > float_0_0) {
    x = (a - b) / (D_001D27B0 - b);
    if (x < float_0_0)
      return float_0_0;
  } else {
    x = (a + b) / (D_001D27B0 - b);
    if (x > float_0_0)
      return float_0_0;
  }
  if (x < D_001D2D4C)
    return D_001D2D4C;
  if (x > D_001D27B0)
    return D_001D27B0;
  return x;
}

/* Applies the dead zone to a stick's two axes together. */
static __forceinline void limit_stick(Anim122 *p, int x, int y)
{
  extern float float_0_0;
  float func_00131220(float);
  float len = p->chans[x].value * p->chans[x].value + p->chans[y].value * p->chans[y].value;
  if (len > float_0_0)
  {
    float r = func_00131220(len);
    float s = func_00122AF0(r, *(float *)&p->chans[x].target) / r;
    p->chans[x].value = s * p->chans[x].value;
    p->chans[y].value = s * p->chans[y].value;
  }
}

/* Updates an analog input block: copies the previous channel values, runs playback or live
   input, applies the dead zone and the per-channel limits, records changed values while the
   recorder flag is set, and fires any trigger whose time has run out. */
void func_00122D70(Anim122 *anim)
{
  extern Chan122 g_prev_chans[];
  extern float float_0_0;
  extern float g_time;
  extern float g_hit_hold_time;
  void func_0013CDE0(Anim122 *);
  float func_00131220(float);
  float func_00122AF0(float, float);
  char *func_00116E50(char *, unsigned int, int, int);
  void func_0013D070(Anim122 *, unsigned int);
  float mag_sq;
  float mag;
  float scale;
  float changed[32];
  unsigned int i;
  unsigned int n;
  unsigned int bits;
  memcpy(g_prev_chans, anim->chans, anim->count * (sizeof(Chan122)));
  for (i = 0; i < anim->count; i++)
  {
    anim->chans[i].value = 0.0f;
    anim->chans[i].over = 0;
    anim->chans[i].hit = 0;
  }

  if (anim->flags & 2)
  {
    /* Playback: read a bit mask, then the value of each channel whose bit is set. */
    if (anim->pos < anim->cap)
    {
      bits = *((unsigned int *) (anim->buf + anim->pos));
      anim->pos += 4;
      for (i = 0; i < anim->count; i++)
      {
        if (bits & (1 << i))
        {
          *((int *) (&anim->chans[i].value)) = *((int *) (anim->buf + anim->pos));
          anim->pos += 4;
        }
      }

    }
  }
  else
  {
    func_0013CDE0(anim);
    if (anim->mode == 0)
    {
      /* Both sticks: dead zone on each pair of axes, then the other channels one by one. */
      mag_sq = (anim->chans[0].value * anim->chans[0].value) + (anim->chans[1].value * anim->chans[1].value);
      if (mag_sq > 0.0f)
      {
        mag = func_00131220(mag_sq);
        scale = func_00122AF0(mag, *(float *)&anim->chans[0].target) / mag;
        anim->chans[0].value = scale * anim->chans[0].value;
        anim->chans[1].value = scale * anim->chans[1].value;
      }
      mag_sq = (anim->chans[2].value * anim->chans[2].value) + (anim->chans[3].value * anim->chans[3].value);
      if (mag_sq > 0.0f)
      {
        mag = func_00131220(mag_sq);
        scale = func_00122AF0(mag, *((float *) (&anim->chans[2].target))) / mag;
        anim->chans[2].value = scale * anim->chans[2].value;
        anim->chans[3].value = scale * anim->chans[3].value;
      }
      for (i = 0; i < anim->count; i++)
      {
        if ((((i != 0) && (i != 1)) && (i != 2)) && (i != 3))
        {
          anim->chans[i].value = func_00122AF0(anim->chans[i].value, *((float *) (&anim->chans[i].target)));
        }
      }

    }
    else
    {
      for (i = 0; i < anim->count; i++)
      {
        anim->chans[i].value = func_00122AF0(anim->chans[i].value, *((float *) (&anim->chans[i].target)));
      }

    }
    if (anim->flags & 4)
    {
      /* Recording: store a mask of the non-zero channels, then their values. */
      bits = 0;
      n = 0;
      for (i = 0; i < anim->count; i++)
      {
        if (anim->chans[i].value != 0.0f)
        {
          bits |= 1 << i;
          changed[n++] = anim->chans[i].value;
        }
      }

      if (anim->cap <= (anim->pos + 0x100))
      {
        anim->buf = func_00116E50(anim->buf, anim->cap + 0x400, 1, 1);
        anim->cap += 0x400;
      }
      *((unsigned int *) (anim->buf + anim->pos)) = bits;
      anim->pos += 4;
      memcpy(anim->buf + anim->pos, changed, n * 4);
      anim->pos += n * 4;
    }
  }
  for (i = 0; i < anim->count; i++)
  {
    /* A channel that moved past its limit this frame, or back past the negative limit,
       counts as over; it is a hit if its hold timer had already run out. */
    if ((anim->chans[i].value > anim->chans[i].limit) && (g_prev_chans[i].value <= anim->chans[i].limit))
    {
      anim->chans[i].over = 1;
      if (anim->chans[i].timer > g_time)
      {
        anim->chans[i].hit = 1;
      }
      anim->chans[i].timer = g_hit_hold_time + g_time;
    }
    float neg = -anim->chans[i].limit;
    if ((neg > anim->chans[i].value) && (neg <= g_prev_chans[i].value))
    {
      anim->chans[i].over = -1;
      if (anim->chans[i].timer > g_time)
      {
        anim->chans[i].hit = 1;
      }
      anim->chans[i].timer = g_hit_hold_time + g_time;
    }
  }

  for (i = 0; i < anim->ntrig; i++)
  {
    if ((((anim->trigs[i].weight > 0.0f) && (!anim->trigs[i].done)) && ((anim->trigs[i].length + anim->trigs[i].start) < g_time)) && (i < anim->ntrig))
    {
      func_0013D070(anim, i);
      anim->trigs[i].weight = 0.0f;
    }
  }

}
