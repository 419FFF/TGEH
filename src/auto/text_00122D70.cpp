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
  extern float D_001D27B8, D_001D27B0, D_001D2D4C;
  float x;
  if (a > D_001D27B8) {
    x = (a - b) / (D_001D27B0 - b);
    if (x < D_001D27B8)
      return D_001D27B8;
  } else {
    x = (a + b) / (D_001D27B0 - b);
    if (x > D_001D27B8)
      return D_001D27B8;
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
  extern float D_001D27B8;
  float func_00131220(float);
  float len = p->chans[x].value * p->chans[x].value + p->chans[y].value * p->chans[y].value;
  if (len > D_001D27B8)
  {
    float r = func_00131220(len);
    float s = func_00122AF0(r, *(float *)&p->chans[x].target) / r;
    p->chans[x].value = s * p->chans[x].value;
    p->chans[y].value = s * p->chans[y].value;
  }
}

void func_00122D70(Anim122 *p)
{
  extern Chan122 D_0032F910[];
  extern float D_001D27B8;
  extern float D_0032923C;
  extern float D_001E7D4C;
  void func_0013CDE0(Anim122 *);
  float func_00131220(float);
  float func_00122AF0(float, float);
  char *func_00116E50(char *, unsigned int, int, int);
  void func_0013D070(Anim122 *, unsigned int);
  float len;
  float r;
  float s;
  float tmp[32];
  unsigned int i;
  unsigned int n;
  unsigned int mask;
  Trig122 *t;
  memcpy(D_0032F910, p->chans, p->count * (sizeof(Chan122)));
  for (i = 0; i < p->count; i++)
  {
    *((int *) (&p->chans[i].value)) = 0;
    p->chans[i].over = 0;
    p->chans[i].hit = 0;
  }

  if (p->flags & 2)
  {
    if (p->pos < p->cap)
    {
      mask = *((unsigned int *) (p->buf + p->pos));
      p->pos += 4;
      for (i = 0; i < p->count; i++)
      {
        if (mask & (1 << i))
        {
          *((int *) (&p->chans[i].value)) = *((int *) (p->buf + p->pos));
          p->pos += 4;
        }
      }

    }
  }
  else
  {
    func_0013CDE0(p);
    if (p->mode == 0)
    {
      len = (p->chans[0].value * p->chans[0].value) + (p->chans[1].value * p->chans[1].value);
      if (len > D_001D27B8)
      {
        r = func_00131220(len);
        s = func_00122AF0(r, *(float *)&p->chans[0].target) / r;
        p->chans[0].value = s * p->chans[0].value;
        p->chans[1].value = s * p->chans[1].value;
      }
      len = (p->chans[2].value * p->chans[2].value) + (p->chans[3].value * p->chans[3].value);
      if (len > D_001D27B8)
      {
        r = func_00131220(len);
        s = func_00122AF0(r, *((float *) (&p->chans[2].target))) / r;
        p->chans[2].value = s * p->chans[2].value;
        p->chans[3].value = s * p->chans[3].value;
      }
      for (i = 0; i < p->count; i++)
      {
        if ((((i != 0) && (i != 1)) && (i != 2)) && (i != 3))
        {
          p->chans[i].value = func_00122AF0(p->chans[i].value, *((float *) (&p->chans[i].target)));
        }
      }

    }
    else
    {
      for (i = 0; i < p->count; i++)
      {
        p->chans[i].value = func_00122AF0(p->chans[i].value, *((float *) (&p->chans[i].target)));
      }

    }
    if (p->flags & 4)
    {
      mask = 0;
      n = 0;
      for (i = 0; i < p->count; i++)
      {
        if (p->chans[i].value != D_001D27B8)
        {
          mask |= 1 << i;
          tmp[n++] = p->chans[i].value;
        }
      }

      if (p->cap <= (p->pos + 0x100))
      {
        p->buf = func_00116E50(p->buf, p->cap + 0x400, 1, 1);
        p->cap += 0x400;
      }
      *((unsigned int *) (p->buf + p->pos)) = mask;
      p->pos += 4;
      memcpy(p->buf + p->pos, tmp, n * 4);
      p->pos += n * 4;
    }
  }
  for (i = 0; i < p->count; i++)
  {
    if ((p->chans[i].value > p->chans[i].limit) && (D_0032F910[i].value <= p->chans[i].limit))
    {
      p->chans[i].over = 1;
      if (p->chans[i].timer > D_0032923C)
      {
        p->chans[i].hit = 1;
      }
      p->chans[i].timer = D_001E7D4C + D_0032923C;
    }
    float neg = -p->chans[i].limit;
    if ((neg > p->chans[i].value) && (neg <= D_0032F910[i].value))
    {
      p->chans[i].over = -1;
      if (p->chans[i].timer > D_0032923C)
      {
        p->chans[i].hit = 1;
      }
      p->chans[i].timer = D_001E7D4C + D_0032923C;
    }
  }

  for (i = 0; i < p->ntrig; i++)
  {
    if ((((p->trigs[i].weight > D_001D27B8) && (!p->trigs[i].done)) && ((p->trigs[i].length + p->trigs[i].start) < D_0032923C)) && (i < p->ntrig))
    {
      func_0013D070(p, i);
      *((int *) (&p->trigs[i].weight)) = 0;
    }
  }

}
