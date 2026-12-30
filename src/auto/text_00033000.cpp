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
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(memset, _ReadWriteBarrier)
void _func_00033000(void *a, char *s)
{
  extern float D_001D3340;
  extern float frame_time;
  extern float D_001D28E4;
  extern int D_002EDDE8;
  extern int D_00307D08;
  extern int D_00313AAC;
  extern int D_00313AD0;
  extern int D_00313AF8;
  extern int D_00313B34;
  extern float D_001D288C;
  extern float float_half;
  extern int D_002EE754;
  extern int D_002EDDEC[];
  extern char D_001D3D68;
  extern char sAnimationFramesStand;
  extern int g_cameraTargetPosition;
  extern char D_001D40FC;
  extern char D_001D40DC;
  extern float D_002EEAC0;
  extern int D_002EEAC4;
  extern float float_0_0;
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
  void MatrixStore(void *, void *);
  int node_set_matrix(...);
  void func_0002E300(void);
  int func_0006D7A0(...);
  int node_copy_front_matrix(...);
  int vec3_add(...);
  int func_0012F7A0(...);
  char func_0011AFD0(...);
  char func_000A21A0(int);
  int *object_get_property(void *, char *, int);
  int func_000A1D10(...);
  int func_000A1F50(int);
  int func_0012F5B0(...);
  int vec3_add_to(...);
  int node_commit_matrix(...);
  int func_0005CCF0(...);
  void anim_play(int, int, int, int, int, float);
  int vec3_rotate(...);
  int anim_is_playing(int);
  float func_000A2310(int);
  int func_0012F010(...);
  void MatrixScale(void *, float);
  int MatrixAdd(...);
  void vec3_scale_in_place(void *, float);
  int vec3_sub_in_place(...);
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
  float now;
  float t;
  char *pad;
  float *stick;
  int *e;
  int i;

  node_get_front_matrix(D_00307D0C, &mp);
  if (_func_0012E870((char *)mp + 0x30, s + 0x3f0) > float_0_1 ||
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
    MatrixStore(s + 0x3c0, mp);
    node_set_matrix(ILD(a, 0x2c), s + 0x10, 1);
    FLD(s, 0x408) += FLD(s, 0x44) - old44;
  }
  if (ILD(s, 0x350) != 0xbf800000)
  {
    FLD(s, 0x350) = frame_time + FLD(s, 0x350);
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
    if (*(short *)(pad + D_00313AF8 * 0x18 + 0x10) == 0 && !(*stick > float_half))
      goto side;
    if (D_003080F8 && BLD(D_003080F8, 0x13) == 0x51)
      goto side;
    pos[0] = ILD(a, 0xf4);
    pos[1] = ILD(a, 0xf8);
    pos[2] = ILD(a, 0xfc);
    node_copy_front_matrix(ILD(a, 0x2c), m);
    vec3_add(v, (char *)a + 0xe8, s + 0xe0);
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
          node_copy_front_matrix(*e, m2);
          if (func_0011AFD0(*e, m, pos, m2))
            goto side;
        }
      }
    }
    ILD(s, 0x354) = 1;
  side:
    old44 = *(float *)((char *)ILD(D_00307D08, 0x10) + D_00313B34 * 0x18);
    BLD(s, 0x3a0) = 0;
    if (old44 > float_half)
      BLD(s, 0x3a0) = 'r';
    if (old44 < D_001D288C)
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
      vec3_add_to(s + 0x40, pos);
      node_set_matrix(ILD(a, 0x2c), s + 0x10, 1);
      node_commit_matrix(ILD(a, 0x2c));
      func_0005CCF0(&g_cameraTargetPosition);
      anim = object_get_property(a, &sAnimationFramesStand, 0);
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
      vec3_rotate(&D_002EEAC0, s + 0x10);
      MatrixStore(m, s + 0x10);
      vec3_add_to(&m[12], &D_002EEAC0);
      D_002EEAC8 = 0;
      *(int *)&D_002EEAC0 = 0;
      *(float *)&D_002EEAC4 = 0.1f;
      memset(q2, 0, sizeof(q2));
      q2[0] = 4;
      *(float *)&q2[1] = 0.0f;
      *(float *)&q2[2] = *(float *)&D_002EEAC4;
      *(float *)&q2[3] = 0.0f;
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
    vec3_rotate(&D_002EEAC0, s + 0x10);
    MatrixStore(m, s + 0x10);
    vec3_add_to(&m[12], &D_002EEAC0);
    D_002EEAC8 = 0;
    *(int *)&D_002EEAC0 = 0;
    *(float *)&D_002EEAC4 = 0.1f;
    memset(q2, 0, sizeof(q2));
    q2[0] = 12;
    *(float *)&q2[1] = 0.0f;
    *(float *)&q2[2] = *(float *)&D_002EEAC4;
    *(float *)&q2[3] = 0.0f;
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
      MatrixStore(s + 0x360, &q2[20]);
      ILD(s, 0x354) = 6;
      if (BLD(s, 0x3a0) == 'l')
        anim = object_get_property(a, &D_001D40C8, 0);
      else
        anim = object_get_property(a, &D_001D40B4, 0);
      unsigned int *range = (unsigned int *)anim;
      FLD(s, 0x3a4) = (float)range[0];
      _ReadWriteBarrier();
      FLD(s, 0x3a8) = (float)range[1];
    }
    else
    {
      anim = object_get_property(a, &D_001D3DE0, 0);
      anim_play((int)a + 0x64, 2, anim[0], anim[1], anim[2], 0);
      ILD(s, 0x354) = 0;
    }
    break;
  case 6:
    now = func_000A2310((int)a + 0x64);
    if (now < FLD(s, 0x3a4))
      t = 0.0f;
    else if (now > FLD(s, 0x3a8))
      t = 1.0f;
    else
      t = (now - FLD(s, 0x3a4)) / (FLD(s, 0x3a8) - FLD(s, 0x3a4));
    MatrixStore(m, s + 0x360);
    func_0012F010(m, s + 0x310);
    MatrixScale(m, t);
    MatrixStore(s + 0x10, s + 0x310);
    MatrixAdd(s + 0x10, m);
    pos[0] = ILD(s, 0x3ac);
    pos[1] = ILD(s, 0x3b0);
    pos[2] = ILD(s, 0x3b4);
    vec3_scale_in_place(pos, t);
    vec3_rotate(pos, s + 0x360);
    vec3_sub_in_place(s + 0x40, pos);
    if (anim_is_playing((int)a + 0x64) == 0)
    {
      MatrixStore(s + 0x310, s + 0x360);
      MatrixStore(s + 0x10, s + 0x310);
      node_set_matrix(ILD(a, 0x2c), s + 0x10, 1);
      node_commit_matrix(ILD(a, 0x2c));
      t = *(float *)((char *)ILD(D_00307D08, 0x10) + D_00313B34 * 0x18);
      if (BLD(s, 0x3a0) == 'l' ? !(t >= 0.0f) : !(t <= 0.0f))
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
      else
      {
        if (BLD(s, 0x3a0) == 'l')
        {
          anim = object_get_property(a, &D_001D4098, 0);
          if (anim)
            anim_play((int)a + 0x64, 1, anim[0], anim[1], anim[2], 0);
          ILD(s, 0x354) = 7;
        }
        else
        {
          anim = object_get_property(a, &D_001D4078, 0);
          if (anim)
          {
            anim_play((int)a + 0x64, 1, anim[0], anim[1], anim[2], 0);
            ILD(s, 0x354) = 7;
          }
          ILD(s, 0x354) = 7;
        }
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
    if (anim_is_playing((int)a + 0x64) == 0 &&
        *(float *)((char *)ILD(D_00307D08, 0x10) + D_00313AAC * 0x18) == 0.0f)
    {
      anim = object_get_property(a, &D_001D4058, 0);
      anim2 = object_get_property(a, &D_001D4040, 0);
      anim_play((int)a + 0x64, 1, (unsigned int)*(float *)anim2, anim[1], anim[2], 0);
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
