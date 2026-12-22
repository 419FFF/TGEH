/* 3 functions from 0x00033000 to 0x00033EA6, found by Ghidra. */
#include "common.h"

#define FLD(p, o) (*(float *)((char *)(p) + (o)))
#define ILD(p, o) (*(int *)((char *)(p) + (o)))
#define BLD(p, o) (*(char *)((char *)(p) + (o)))

extern int D_00307D0C;
extern float D_001D29E0;
extern int D_003080F8;
void _func_001100A0(int, void*);
float _func_0012E870(void*, void*);
float _func_0012E8C0(void*, void*);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void _func_00033000(void *a, char *s)
{
  extern float D_001D3340;
  extern float D_001E461C;
  extern float D_001D28E4;
  extern int D_002EDDE8;
  extern int D_00307D08;
  extern int D_00313AAC;
  extern int D_00313AD0;
  extern int D_00313AF8;
  extern int D_00313B34;
  extern float D_001D288C;
  extern float D_001D27EC;
  extern int D_002EE754;
  extern int D_002EDDEC[];
  extern char D_001D3D68;
  extern char D_001D2968;
  extern int D_002EEE94;
  extern char D_001D40FC;
  extern char D_001D40DC;
  extern float D_002EEAC0;
  extern int D_002EEAC4;
  extern int D_002EEAC8;
  extern char D_001D3DB8;
  extern char D_001D3D9C;
  extern char D_001D40C8;
  extern char D_001D40B4;
  extern char D_001D3DE0;
  extern char D_001D4098;
  extern char D_001D4078;
  extern char D_001D4058;
  extern char D_001D4040;
  extern char D_001D4024;
  void func_00032F90(void *, void *, void *);
  void func_00011CB0(void *, void *);
  int func_001105E0(...);
  void func_0002E300(void);
  int func_0006D7A0(...);
  int func_00110060(...);
  int func_0012E5F0(...);
  int func_0012F7A0(...);
  char func_0011AFD0(...);
  char func_000A21A0(int);
  int *object_get_property(void *, char *, int);
  int func_000A1D10(...);
  int func_000A1F50(int);
  int func_0012F5B0(...);
  int func_0012E590(...);
  int func_00110000(...);
  int func_0005CCF0(...);
  void anim_play(int, int, int, int, int, float);
  int func_0012F610(...);
  int anim_is_playing(int);
  float func_000A2310(int);
  int func_0012F010(...);
  void func_0012F970(void *, float);
  int func_0012EF70(...);
  void func_0012ECA0(void *, float);
  int func_0012E650(...);
  float *mp;
  float old44;
  int pos[3];
  __declspec(align(16)) float v[4];
  __declspec(align(16)) float m[16];
  __declspec(align(16)) float m2[16];
  int q1[88];
  int q2[88];
  int *anim;
  int *anim2;
  int pa;
  float t;
  char *pad;
  float *stick;
  int *e;
  int i;

  _func_001100A0(D_00307D0C, &mp);
  if (_func_0012E870((char *)mp + 0x30, s + 0x3f0) > D_001D29E0 ||
      _func_0012E8C0((char *)mp + 0x20, s + 0x3e0) < D_001D3340)
  {
    if (!D_003080F8)
    {
      ILD(s, 0) = 2;
      return;
    }
    old44 = FLD(s, 0x44);
    func_00032F90(s + 0x10, s + 0x3c0, mp);
    func_00032F90(s + 0x310, s + 0x3c0, mp);
    func_00032F90(s + 0x360, s + 0x3c0, mp);
    func_00011CB0(s + 0x3c0, mp);
    func_001105E0(ILD(a, 0x2c), s + 0x10, 1);
    FLD(s, 0x408) += FLD(s, 0x44) - old44;
  }
  if (ILD(s, 0x350) != 0xbf800000)
  {
    FLD(s, 0x350) = D_001E461C + FLD(s, 0x350);
    if (FLD(s, 0x350) > D_001D28E4)
      ILD(s, 0x350) = 0xbf800000;
  }
  memset(q1, 0, sizeof(q1));
  q1[0] = 4;
  q1[7] = ILD(s, 0xbc);
  q1[8] = ILD(s, 0xc0);
  q1[9] = ILD(s, 0xc4);
  q1[10] = ILD(s, 0xc8);
  q1[11] = ILD(s, 0xcc);
  q1[12] = ILD(s, 0xd0);
  q1[82] = (int)func_0002E300;
  q1[83] = (int)&D_002EDDE8;
  func_0006D7A0(a, s + 0x10, q1);
  if (!(*(char *)&q1[16] & 1))
  {
    ILD(s, 0) = 2;
    ILD(s, 0x9c) = 0;
    D_00307D0C = 0;
    return;
  }
  switch (ILD(s, 0x354))
  {
  case 0:
    if (ILD(s, 0x350) != 0xbf800000)
      return;
    pad = (char *)ILD(D_00307D08, 0x10);
    if (*(short *)(pad + D_00313AAC * 0x18 + 0x10) != 0)
    {
      ILD(s, 0x354) = 8;
      return;
    }
    stick = (float *)(pad + D_00313AD0 * 0x18);
    if (*stick < D_001D288C)
    {
      ILD(s, 0) = 2;
      ILD(s, 0x9c) = 0;
      D_00307D0C = 0;
      return;
    }
    if (*(short *)(pad + D_00313AF8 * 0x18 + 0x10) == 0 && !(*stick > D_001D27EC))
      goto side;
    if (D_003080F8 && BLD(D_003080F8, 0x13) == 0x51)
      goto side;
    pos[0] = ILD(a, 0xf4);
    pos[1] = ILD(a, 0xf8);
    pos[2] = ILD(a, 0xfc);
    func_00110060(ILD(a, 0x2c), m);
    func_0012E5F0(v, (char *)a + 0xe8, s + 0xe0);
    v[1] = v[1] + 15.0f;
    func_0012F7A0(v, m);
    m[12] = v[0];
    m[13] = v[1];
    m[14] = v[2];
    i = 0;
    if (D_002EE754 != i)
    {
      e = D_002EDDEC;
      for (; i != D_002EE754; i++, e += 3)
      {
        if (*e)
        {
          func_00110060(*e, m2);
          if (func_0011AFD0(*e, m, pos, m2))
            goto side;
        }
      }
    }
    ILD(s, 0x354) = 1;
  side:
    t = *(float *)((char *)ILD(D_00307D08, 0x10) + D_00313B34 * 0x18);
    BLD(s, 0x3a0) = 0;
    if (t > D_001D27EC)
      BLD(s, 0x3a0) = 'r';
    if (t < D_001D288C)
      BLD(s, 0x3a0) = 'l';
    if (BLD(s, 0x3a0))
      ILD(s, 0x354) = 3;
    break;
  case 1:
    if (func_000A21A0(ILD(s, 0x238)))
    {
      anim = object_get_property(a, &D_001D3D68, 0);
      func_000A1D10(ILD(s, 0x238), 1, anim[0], anim[1], anim[2], 0);
      ILD(s, 0x354) = 2;
    }
    break;
  case 2:
    if (func_000A1F50(ILD(s, 0x238)) == 0)
    {
      func_0012F5B0(pos, s + 0xe0, s + 0x10);
      func_0012E590(s + 0x40, pos);
      func_001105E0(ILD(a, 0x2c), s + 0x10, 1);
      func_00110000(ILD(a, 0x2c));
      func_0005CCF0(&D_002EEE94);
      anim = object_get_property(a, &D_001D2968, 0);
      anim_play((int)a + 0x64, 2, anim[0], anim[1], anim[2], 0);
      ILD(s, 0) = 2;
      D_00307D0C = 0;
      ILD(s, 0x9c) = 0;
    }
    break;
  case 3:
    if (BLD(s, 0x3a0) == 'l')
      anim = object_get_property(a, &D_001D40FC, 0);
    else
      anim = object_get_property(a, &D_001D40DC, 0);
    if (anim)
    {
      if (BLD(s, 0x3a0) == 'l')
      {
        D_002EEAC0 = FLD(s, 0xec);
        D_002EEAC4 = ILD(s, 0xf0);
        D_002EEAC8 = ILD(s, 0xf4);
      }
      else
      {
        D_002EEAC0 = FLD(s, 0xf8);
        D_002EEAC4 = ILD(s, 0xfc);
        D_002EEAC8 = ILD(s, 0x100);
      }
      FLD(s, 0x3ac) = D_002EEAC0;
      ILD(s, 0x3b0) = D_002EEAC4;
      ILD(s, 0x3b4) = D_002EEAC8;
      func_0012F610(&D_002EEAC0, s + 0x10);
      func_00011CB0(m, s + 0x10);
      func_0012E590(&m[12], &D_002EEAC0);
      *(float *)&D_002EEAC8 = 0.0f;
      D_002EEAC0 = 0.0f;
      *(float *)&D_002EEAC4 = 0.1f;
      memset(q2, 0, sizeof(q2));
      q2[0] = 4;
      *(float *)&q2[1] = D_002EEAC0;
      *(float *)&q2[2] = *(float *)&D_002EEAC4;
      *(float *)&q2[3] = *(float *)&D_002EEAC8;
      q2[7] = ILD(s, 0xbc);
      q2[8] = ILD(s, 0xc0);
      q2[9] = ILD(s, 0xc4);
      q2[10] = ILD(s, 0xc8);
      q2[11] = ILD(s, 0xcc);
      q2[12] = ILD(s, 0xd0);
      q2[82] = (int)func_0002E300;
      q2[83] = (int)&D_002EDDE8;
      func_0006D7A0(a, m, q2);
      if (*(char *)&q2[16] & 1)
      {
        anim_play((int)a + 0x64, 1, anim[0], anim[1], anim[2], 0);
        ILD(s, 0x354) = 4;
      }
      else
      {
        ILD(s, 0x354) = 0;
      }
    }
    break;
  case 4:
    if (anim_is_playing((int)a + 0x64) == 0)
    {
      if (BLD(s, 0x3a0) == 'l')
      {
        anim = object_get_property(a, &D_001D3DB8, 0);
        *(int *)&D_002EEAC0 = ILD(s, 0xec);
        D_002EEAC4 = ILD(s, 0xf0);
        D_002EEAC8 = ILD(s, 0xf4);
      }
      else
      {
        anim = object_get_property(a, &D_001D3D9C, 0);
        *(int *)&D_002EEAC0 = ILD(s, 0xf8);
        D_002EEAC4 = ILD(s, 0xfc);
        D_002EEAC8 = ILD(s, 0x100);
      }
      anim_play((int)a + 0x64, 1, anim[0], anim[1], anim[2], 0);
      ILD(s, 0x354) = 5;
    }
    break;
  case 5:
    if (BLD(s, 0x3a0) == 'l')
    {
      D_002EEAC0 = FLD(s, 0xec);
      D_002EEAC4 = ILD(s, 0xf0);
      D_002EEAC8 = ILD(s, 0xf4);
    }
    else
    {
      D_002EEAC0 = FLD(s, 0xf8);
      D_002EEAC4 = ILD(s, 0xfc);
      D_002EEAC8 = ILD(s, 0x100);
    }
    FLD(s, 0x3ac) = D_002EEAC0;
    ILD(s, 0x3b0) = D_002EEAC4;
    ILD(s, 0x3b4) = D_002EEAC8;
    func_0012F610(&D_002EEAC0, s + 0x10);
    func_00011CB0(m, s + 0x10);
    func_0012E590(&m[12], &D_002EEAC0);
    *(float *)&D_002EEAC8 = 0.0f;
    D_002EEAC0 = 0.0f;
    *(float *)&D_002EEAC4 = 0.1f;
    memset(q2, 0, sizeof(q2));
    q2[0] = 12;
    *(float *)&q2[1] = D_002EEAC0;
    *(float *)&q2[2] = *(float *)&D_002EEAC4;
    *(float *)&q2[3] = *(float *)&D_002EEAC8;
    q2[7] = ILD(s, 0xbc);
    q2[8] = ILD(s, 0xc0);
    q2[9] = ILD(s, 0xc4);
    q2[10] = ILD(s, 0xc8);
    q2[11] = ILD(s, 0xcc);
    q2[12] = ILD(s, 0xd0);
    q2[82] = (int)func_0002E300;
    q2[83] = (int)&D_002EDDE8;
    func_0006D7A0(a, m, q2);
    if (*(char *)&q2[16] & 1)
    {
      func_00011CB0(s + 0x360, &q2[20]);
      ILD(s, 0x354) = 6;
      if (BLD(s, 0x3a0) == 'l')
        anim = object_get_property(a, &D_001D40C8, 0);
      else
        anim = object_get_property(a, &D_001D40B4, 0);
      FLD(s, 0x3a4) = (float)(unsigned int)anim[0];
      FLD(s, 0x3a8) = (float)(unsigned int)anim[1];
    }
    else
    {
      anim = object_get_property(a, &D_001D3DE0, 0);
      anim_play((int)a + 0x64, 2, anim[0], anim[1], anim[2], 0);
      ILD(s, 0x354) = 0;
    }
    break;
  case 6:
    pa = (int)a + 0x64;
    t = func_000A2310(pa);
    if (t < FLD(s, 0x3a4))
      t = 0.0f;
    else if (t > FLD(s, 0x3a8))
      t = 1.0f;
    else
      t = (t - FLD(s, 0x3a4)) / (FLD(s, 0x3a8) - FLD(s, 0x3a4));
    func_00011CB0(m, s + 0x360);
    func_0012F010(m, s + 0x310);
    func_0012F970(m, t);
    func_00011CB0(s + 0x10, s + 0x310);
    func_0012EF70(s + 0x10, m);
    pos[0] = ILD(s, 0x3ac);
    pos[1] = ILD(s, 0x3b0);
    pos[2] = ILD(s, 0x3b4);
    func_0012ECA0(pos, t);
    func_0012F610(pos, s + 0x360);
    func_0012E650(s + 0x40, pos);
    if (anim_is_playing(pa) == 0)
    {
      func_00011CB0(s + 0x310, s + 0x360);
      func_00011CB0(s + 0x10, s + 0x310);
      func_001105E0(ILD(a, 0x2c), s + 0x10, 1);
      func_00110000(ILD(a, 0x2c));
      t = *(float *)((char *)ILD(D_00307D08, 0x10) + D_00313B34 * 0x18);
      if (BLD(s, 0x3a0) == 'l' ? !(t < 0.0f) : !(t > 0.0f))
      {
        if (BLD(s, 0x3a0) == 'l')
        {
          anim = object_get_property(a, &D_001D4098, 0);
          if (anim)
            anim_play(pa, 1, anim[0], anim[1], anim[2], 0);
          ILD(s, 0x354) = 7;
        }
        else
        {
          anim = object_get_property(a, &D_001D4078, 0);
          if (anim)
            anim_play(pa, 1, anim[0], anim[1], anim[2], 0);
          ILD(s, 0x354) = 7;
        }
      }
      else
      {
        if (BLD(s, 0x3a0) == 'l')
        {
          anim = object_get_property(a, &D_001D3DB8, 0);
          *(int *)&D_002EEAC0 = ILD(s, 0xec);
          D_002EEAC4 = ILD(s, 0xf0);
          D_002EEAC8 = ILD(s, 0xf4);
        }
        else
        {
          anim = object_get_property(a, &D_001D3D9C, 0);
          *(int *)&D_002EEAC0 = ILD(s, 0xf8);
          D_002EEAC4 = ILD(s, 0xfc);
          D_002EEAC8 = ILD(s, 0x100);
        }
        anim_play(pa, 1, anim[0], anim[1], anim[2], 0);
        ILD(s, 0x354) = 5;
      }
    }
    break;
  case 7:
    if (anim_is_playing((int)a + 0x64) == 0)
    {
      anim = object_get_property(a, &D_001D3DE0, 0);
      anim_play((int)a + 0x64, 2, anim[0], anim[1], anim[2], 0);
      ILD(s, 0x354) = 0;
    }
    break;
  case 8:
    anim = object_get_property(a, &D_001D4058, 0);
    anim2 = object_get_property(a, &D_001D4040, 0);
    anim_play((int)a + 0x64, 1, anim[0], (unsigned int)*(float *)anim2, anim[2], 0.2f);
    ILD(s, 0x354) = 9;
    break;
  case 9:
    pa = (int)a + 0x64;
    if (anim_is_playing(pa) == 0 &&
        *(float *)((char *)ILD(D_00307D08, 0x10) + D_00313AAC * 0x18) == 0.0f)
    {
      anim = object_get_property(a, &D_001D4058, 0);
      anim2 = object_get_property(a, &D_001D4040, 0);
      anim_play(pa, 1, (unsigned int)*(float *)anim2, anim[1], anim[2], 0);
      ILD(s, 0x354) = 10;
    }
    break;
  case 10:
    if (anim_is_playing((int)a + 0x64) == 0)
    {
      anim = object_get_property(a, &D_001D4024, 0);
      anim_play((int)a + 0x64, 1, anim[0], anim[1], anim[2], 0.2f);
      ILD(s, 0x354) = 0;
    }
    break;
  }
}
void func_00033D50(int p1, int *p2)
{
  extern unsigned char D_00311512;
  extern unsigned char D_0031151C;
  extern float _D_001D3B18;
  extern float _D_001D3AE0;
  extern float _D_001D27B0;
  extern float _D_001D2B64;
  int _func_000A4010(...);
  int _func_000120B0(...);
  *((unsigned char *) (((char *) p2) + 0x330)) = 0;
  if ((D_00311512 & 2) == 0)
  {
    float x = (_D_001D27B0 - (*((float *) (((char *) p2) + 0x9c)) - _D_001D3B18) * _D_001D3AE0) * _D_001D2B64;
    x = (x < _D_001D27B0) ? x : _D_001D27B0;
    _func_000A4010(D_0031151C - (unsigned int) x);
    if (D_0031151C != 0)
      _func_000120B0(p1 + 0x150, 0x3f800000, 1, 1);
  }
  else
    _func_000120B0(p1 + 0x150, 0x3f800000, 1, 1);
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

