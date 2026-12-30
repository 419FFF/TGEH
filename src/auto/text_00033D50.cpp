/* 3 functions from 0x00033000 to 0x00033EA6, found by Ghidra. */
#include "common.h"

#define FLD(p, o) (*(float *)((char *)(p) + (o)))
#define ILD(p, o) (*(int *)((char *)(p) + (o)))
#define BLD(p, o) (*(char *)((char *)(p) + (o)))

extern int D_00307D0C;
extern float float_0_1;
extern int D_003080F8;
void node_get_front_matrix(int, void*);
float _func_0012E870(void*, void*);
float _func_0012E8C0(void*, void*);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

void func_00033D50(int p1, int *p2)
{
  extern unsigned char D_00311512;
  extern unsigned char D_0031151C;
  extern float _D_001D3B18;
  extern float _D_001D3AE0;
  extern float float_1_0;
  extern float _D_001D2B64;
  int _func_000A4010(...);
  int object_start_reaction_timer(...);
  *((unsigned char *) (((char *) p2) + 0x330)) = 0;
  if ((D_00311512 & 2) == 0)
  {
    float x = (float_1_0 - (*((float *) (((char *) p2) + 0x9c)) - _D_001D3B18) * _D_001D3AE0) * _D_001D2B64;
    if (x < float_1_0)
      x = float_1_0;
    _func_000A4010(D_0031151C - (unsigned int) x);
    if (D_0031151C != 0)
      object_start_reaction_timer(p1 + 0x150, 0x3f800000, 1, 1);
  }
  else
    object_start_reaction_timer(p1 + 0x150, 0x3f800000, 1, 1);
  *((int *) (((char *) p2) + 0xa0)) = 0;
  *((int *) (((char *) p2) + 0x9c)) = 0;
  *((int *) (((char *) p2) + 0x98)) = 0;
}

void func_00033E10(int *p2, int *p1)
{
  extern int D_003080FC;
  extern unsigned char D_0031151C;
  int _func_000824C0(...);
  extern int D_001D4120;
  int anim_is_playing(...);
  int _func_00044E50(...);
  int object_get_property(...);
  int anim_play(...);
  char ok;
  D_003080FC = *((int *) (((char *) p1) + 0x320));
  ok = 0;
  if (anim_is_playing(((int) p2) + 0x64) == 0)
    ok = 1;
  switch (*((unsigned char *) (((char *) p1) + 0x330)))
  {
    case 0:
      _func_000824C0((int) p2);
      if (ok)
      {
        if (D_0031151C == 0)
          _func_00044E50();
        int *v = (int *) object_get_property((int) p2, &D_001D4120, 0);
        anim_play(((int) p2) + 0x64, 1, v[0], v[1], v[2], 0);
        *((unsigned char *) (((char *) p1) + 0x330)) = 1;
      }
      break;
    case 1:
      if (ok)
        *p1 = 2;
      break;
  }
}

