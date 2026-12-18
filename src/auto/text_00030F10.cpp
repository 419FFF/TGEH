/* 1 function from 0x00030F10 to 0x000326D8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>

#pragma optimize("y", on)
void _func_00030F10(int param_1, int *p)
{
  extern char D_002EEAA1, D_001E3A88, D_002EDC00;
  extern int D_00307D08, D_00313AF8, D_00313A68, D_00313B34, D_00313AD0, D_00307DF8, D_00307CFC;
  extern int D_001E3A48, D_00307DB4, D_001E3A94, D_003080FC, D_00307DD8, D_00313B54, D_00313AA8, D_00313B60, D_00313A88;
  extern int *D_002EAF84, *D_002EAF88;
  extern int D_00308158, D_00307D0C, D_003080F8;
  extern unsigned int D_001E4618;
  extern float D_001D27B0, D_001D27B8, D_001D3FA8, D_002EE848, D_001D3E00, D_001D2B64, D_002EE850, D_001D314C, D_001D333C;
  extern float D_002EE7CC, D_001D35F8, D_001D3F90, D_001E461C, D_001D290C, D_001D3F8C, D_001D3F88, D_001D39B4, D_001D3B18;
  extern float D_001D27F4, D_001D28E4, D_001D2A28, D_001D3F50, D_001D3B1C, D_001D386C;
  extern char D_001D3FE4[], D_001D3FD8[], D_001D3FC4[], D_001D2B50[], D_001D3FAC[], D_001D3F94[], D_001D3F60[], D_001D3F54[];
  extern char D_001D3F40[], D_001D3F70[], D_001D3F7C[], D_002EDDE8[];
  extern int D_003080B8[16];
  char func_000A21A0(int);
  void func_000A1D10(int, int, int, int, int, int);
  float func_000A1EE0(int);
  void func_000854E0(int, int);
  int *func_0009C7A0(int, char *, int);
  void func_00030A80(int, int *, int);
  void func_0002F450(int, int *);
  int func_0009CC90(int, char *);
  void func_0002E000(int *, float *, float *, int, int);
  void func_000700B0(int *);
  char func_000302F0(int, int *);
  int func_000A1F50(int);
  void func_00030AD0(int, int *, int);
  void func_000A1F10(int, int);
  char func_000B5650(int);
  void func_0012ED20(int *, int *, float);
  void func_0012ECA0(int *, float);
  void func_0012E590(int *, int *);
  void func_0002E300(void);
  void func_0006D7A0(int, int *, int *);
  void func_0013E469(char *, char *, int);
  int func_00103210(char *);
  void func_00103990(int, int);
  void func_001031A0(int, float);
  void func_000459C0(float *, int *);
  char func_0002D0F0(int *, int *, int *, int);
  float func_0012E7B0(int *, int *);
  void func_00103960(int, int, int);
  char func_00030C70(int, int *, int *, int *);
  void func_00030DD0(int, int *, int *, float);
  void func_0002D3E0(char *, int);
  void func_0012EA60(int *);
  float func_000A2310(int);
  void func_000A2350(int, float);
  char func_00011D20(int);
  void func_00110060(int, char *);
  char func_0002D170(int, int *);
  int func_0009CBF0(int, char *);
  void func_00011CB0(int *, int *);
  __m128 dummy = _mm_setzero_ps();
  float *pf = (float *)p;
  int *s = p + 0xc4;
  float *sf = (float *)s;
  int *vel;
  int *v;
  int obj, h, k;
  float dt, d, t, f, f0, f1, g;
  float a[3];
  float b[3];
  int c[0x58];
  float *cf = (float *)c;
  char path[256];
  char m1[64];
  char m2[64];

  switch (s[0]) {
  case 0:
    if (func_000A21A0(p[0xa0])) {
      v = (int *)s[2];
      func_000A1D10(p[0xa0], 1, v[0], v[1], v[2], 0);
      s[0] = 2;
      *((char *)p + 0x378) = 0;
    }
    break;
  case 2:
    if (*((char *)p + 0x347)) {
      pf[0x2c] = pf[0x53];
      pf[0x2d] = pf[0x54];
      pf[0x2e] = pf[0x55];
      break;
    }
    if (D_002EEAA1 == 0) {
      t = func_000A1EE0(p[0xa0]);
      if (p[0x6f] == 0) {
        if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AF8 * 0x18 + 0x10) != 0)
          *((char *)p + 0x378) = 1;
        if (*((char *)p + 0x378) && sf[11] - D_001D27B0 <= t) {
          if (func_000A21A0(p[0xa1])) {
            v = (int *)s[3];
            func_000A1D10(p[0xa1], 1, v[0], v[1], v[2], 0);
            func_000854E0(param_1, 0);
          }
          func_00030A80(param_1, p, *func_0009C7A0(param_1, D_001D3FE4, 0));
          s[0] = 3;
          *((char *)p + 0x378) = 0;
        }
        if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313A68 * 0x18 + 0x10) != 0)
          s[0] = 7;
      }
    }
    goto done;
  case 3:
    t = func_000A1EE0(p[0xa1]);
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AF8 * 0x18 + 0x10) != 0)
      *((char *)p + 0x378) = 1;
    if (*((char *)p + 0x378) && sf[11] - D_001D27B0 <= t) {
      if (func_000A21A0(p[0xa2])) {
        v = (int *)s[4];
        func_000A1D10(p[0xa2], 1, v[0], v[1], v[2], 0);
        func_000854E0(param_1, 0);
      }
      func_00030A80(param_1, p, *func_0009C7A0(param_1, D_001D3FD8, 0));
      s[0] = 4;
      *((char *)p + 0x378) = 0;
    }
  case 4:
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313A68 * 0x18 + 0x10) != 0)
      s[0] = 7;
  done:
    if (*(char *)(p + 0x6a))
      func_0002F450(param_1, p);
    break;
  case 5:
    if (s[1] != 8)
      func_000854E0(param_1, 1);
    D_002EEAA1 = 0;
    *((char *)p + 0x1aa) = 1;
    if (*(char *)(p + 0x68)) {
      p[0x104] = (int)func_0009C7A0(param_1, D_001D3FC4, 0);
      p[0] = 0x1e;
      return;
    }
    obj = func_0009CC90(param_1, D_001D2B50);
    a[0] = *(float *)(obj + 0x54);
    a[1] = *(float *)(obj + 0x58);
    a[2] = *(float *)(obj + 0x5c);
    b[0] = *(float *)(param_1 + 0xf4);
    b[1] = *(float *)(param_1 + 0xf8);
    b[2] = *(float *)(param_1 + 0xfc);
    func_0002E000(p, &b[0], &a[0], 0x3e4ccccd, 0);
    func_000700B0(p + 0x29);
    a[0] = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313B34 * 0x18);
    a[2] = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AD0 * 0x18);
    if (a[0] == D_001D27B8 && a[2] == D_001D27B8 && *((char *)p + 0x1a5) == 0 && func_000302F0(param_1, p)) {
      p[0] = 8;
      p[0x26] = 0;
      p[0x27] = 0;
      p[0x28] = 0;
      memcpy(p + 4, p + 0x14, 64);
      p[0x47] = p[0x10];
      p[0x48] = p[0x11];
      p[0x49] = p[0x12];
    }
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AF8 * 0x18 + 0x10) != 0 || *((char *)p + 0x1a5)) {
  attack:
      p[0] = 4;
      p[0x104] = 0x3f800000;
      *((char *)p + 0x346) = 0;
      return;
    }
    if (a[0] == D_001D27B8 && a[2] == D_001D27B8) {
      s = p + 0xc4;
      if (s[1] == 8 && D_00307DF8 == D_00307CFC) {
        if (!func_000A21A0(p[0xa5])) goto keep;
        v = (int *)s[6];
        func_000A1D10(p[0xa5], 1, v[0], v[1], v[2], 0);
      } else {
        if (!func_000A21A0(p[0xa3])) goto keep;
        v = (int *)s[5];
        func_000A1D10(p[0xa3], 1, v[0], v[1], v[2], 0);
      }
    }
    s = p + 0xc4;
    s[0] = 6;
  keep:
    p[0x27] = 0;
    p[0x47] = p[0x10];
    p[0x48] = p[0x11];
    p[0x49] = p[0x12];
    break;
  case 6:
    h = *(int *)(D_00307D08 + 0x10);
    a[0] = *(float *)(h + D_00313B34 * 0x18);
    a[1] = *(float *)(h + D_00313AD0 * 0x18);
    if (*(short *)(h + D_00313AF8 * 0x18 + 0x10) != 0 || *((char *)p + 0x1a5)) goto attack;
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313A68 * 0x18 + 0x10) != 0) {
      p[0] = 0x18;
      return;
    }
    if (a[0] != D_001D27B8 || a[1] != D_001D27B8) {
      p[0] = 2;
      p[0x26] = 0;
      p[0x27] = 0;
      p[0x28] = 0;
      goto done;
    }
    if (s[1] == 8 && D_00307DF8 == D_00307CFC) {
      if (func_000A1F50(p[0xa5]) == 0) {
        p[0x6e] = -1;
        p[0] = 2;
        p[0x26] = 0;
        p[0x27] = 0;
        p[0x28] = 0;
        p[0x71] = 0;
        s[1] = s[0];
        return;
      }
    } else if (func_000A1F50(p[0xa3]) == 0) {
      p[0x6e] = -1;
      p[0] = 2;
      p[0x26] = 0;
      p[0x27] = 0;
      p[0x28] = 0;
      p[0x71] = 0;
      return;
    }
    break;
  case 7:
    D_001E3A88 = 0;
    t = func_000A1EE0(p[0xa0]);
    if (t >= sf[12] && func_000A21A0(p[0xa4])) {
      v = (int *)s[7];
      func_000A1D10(p[0xa4], 1, v[0], v[1], v[2], 0);
      v = func_0009C7A0(param_1, D_001D3FAC, 0);
      func_00030AD0(param_1, p, v ? *v : 0x43480000);
      s[0] = 8;
      D_001E3A48 = D_00307DB4;
    }
    break;
  case 8:
    t = func_000A1EE0(p[0xa4]);
    if (sf[24] < t && *((char *)p + 0x344) == 0)
      func_000A1F10(p[0xa4], s[24]);
    s[1] = s[0];
    break;
  }

  s = p + 0xc4;
  memset(c, 0, sizeof(c));
  p[0x87] = 0;
  c[0] = 0x1f2;
  c[80] = D_001E3A94;
  if (!func_000B5650(5) && s[0] != 8)
    c[0] |= 4;
  c[0] |= 9;
  if (s[0] == 8 && p[0x27] == 0xc5bb8000) {
    c[80] = 0;
    c[0] |= 0x200;
  }
  if (p[0x6f] != 0) {
    p[0x26] = 0;
    p[0x28] = 0;
  }
  vel = p + 0x26;
  func_0012ED20(&c[1], vel, D_001E461C);
  func_0012ECA0(p + 0x2c, D_001E461C);
  func_0012E590(&c[1], p + 0x2c);
  func_0012E590(&c[1], p + 0x4a);
  c[9] = p[0x31];
  c[7] = p[0x2f];
  c[8] = p[0x30];
  c[12] = p[0x34];
  c[10] = p[0x32];
  c[11] = p[0x33];
  c[82] = (int)func_0002E300;
  if (s[0] == 6) {
    c[0] |= 1;
    if (cf[2] > D_001D3FA8)
      cf[2] = -10.0f;
  }
  f0 = pf[0x11];
  cf[5] = D_002EE848 * D_001D3E00 + D_001D2B64;
  c[4] = 0x41f00000;
  pf[0x24] = cf[5];
  c[83] = (int)D_002EDDE8;
  cf[6] = D_002EE850 * D_001D3E00 + D_001D2B64;
  pf[0x25] = cf[6];
  func_0006D7A0(param_1, p + 4, c);
  f1 = pf[0x11];
  D_003080FC = c[59];
  D_00307DD8 = c[58];
  if (c[58] != 0)
    memcpy(D_003080B8, &c[42], 64);
  if (cf[36] < D_001D314C && *((char *)p + 0x346)) {
    *((char *)p + 0x346) = 0;
    func_0013E469(path, D_001D3F94, *(int *)(D_00307DF8 + 0xc));
    h = func_00103210(path);
    if (h != 0) {
      func_00103990(h, 0);
      g = pf[0x7b] / *(float *)(param_1 + 0xf8);
      if (g > D_001D27B0)
        g = 1.0f;
      func_001031A0(h, g);
    }
  }
  if ((c[16] & 0x20) == 0) {
    *(char *)(p + 0x6a) = 1;
  } else if (*(char *)(p + 0x6a) == 0) {
    if (pf[0x27] < D_001D333C) {
      p[0] = 2;
      obj = func_0009CC90(param_1, D_001D2B50);
      pf[0x79] = 0.2f;
      p[0x78] = 0;
      p[0x4f] = *(int *)(param_1 + 0xfc);
      p[0x4d] = *(int *)(param_1 + 0xf4);
      p[0x4e] = *(int *)(param_1 + 0xf8);
      pf[0x50] = *(float *)(obj + 0x54) * D_001D3E00;
      p[0x51] = *(int *)(obj + 0x58);
      pf[0x52] = *(float *)(obj + 0x5c) * D_001D3E00;
      *((char *)p + 0x1ae) = 0;
      vel[0] = 0;
      vel[1] = 0;
      vel[2] = 0;
      return;
    }
  } else {
    *(char *)(p + 0x6a) = 0;
  }
  if ((c[16] & 0x210) == 0 && ((c[16] & 2) || (c[16] & 0x100)) && s[0] != 8) {
    func_000459C0(b, &c[42]);
    if (b[1] < D_002EE7CC && b[1] > D_001D27B8 && (c[59] == 0 || *(char *)(c[59] + 0x13) != 'N') &&
        !func_0002D0F0(&c[42], &c[46], &c[50], 0x41a00000) &&
        func_0012E7B0(p + 0x56, p + 0x10) > D_001D35F8) {
      p[0] = 0x2e;
      *((char *)p + 0x1a2) = 1;
      s[0] = p[0x2c];
      s[2] = p[0x2e];
      s[1] = p[0x27];
      return;
    }
  }
  dt = D_001E461C;
  switch (s[0]) {
  case 2:
  case 7:
    d = f1 - f0;
    if (pf[0x27] < dt * D_001D3F90 && dt * pf[0x27] < d)
      pf[0x27] = (float)D_001E4618 * d;
    break;
  case 3:
    d = f1 - f0;
    if (pf[0x27] < D_001E461C * D_001D3F90 && D_001E461C * pf[0x27] < d)
      pf[0x27] = (float)D_001E4618 * d;
    t = func_000A1EE0(p[0xa1]);
    dt = D_001E461C;
    if (pf[0x27] <= D_001D27B8 && t <= D_001D3F8C)
      dt = D_001E461C * D_001E461C;
    break;
  case 4:
    d = f1 - f0;
    if (pf[0x27] < D_001E461C * D_001D3F90 && D_001E461C * pf[0x27] < d)
      pf[0x27] = (float)D_001E4618 * d;
    t = func_000A1EE0(p[0xa2]);
    dt = D_001E461C;
    if (pf[0x27] <= D_001D27B8 && t <= D_001D3F88)
      dt = D_001E461C * D_001E461C;
    break;
  default:
    goto clamp;
  case 6:
    d = f1 - f0;
    if (pf[0x27] < D_001E461C * D_001D3F90 && D_001E461C * pf[0x27] < d)
      pf[0x27] = (float)D_001E4618 * d;
    dt = D_001E461C;
    if (c[16] & 2)
      p[0x27] = 0;
    break;
  case 8:
    t = func_000A1EE0(p[0xa4]);
    if (t <= sf[25]) {
      d = f1 - f0;
      if (pf[0x27] < dt * D_001D3F90 && dt * pf[0x27] < d)
        pf[0x27] = (float)D_001E4618 * d;
      break;
    }
    if (*((char *)p + 0x344) == 0)
      p[0x27] = 0xc5bb8000;
    else
      p[0x27] = 0;
    goto clamp;
  }
  pf[0x27] = pf[0x27] - dt * D_001D39B4;
clamp:
  if (pf[0x27] < D_001D3B18 && s[0] != 8)
    p[0x27] = 0xc53b8000;
  if (p[0x87] != 0) {
    if (s[0] == 8) {
      p[0x87] = 0;
    } else {
      c[16] |= 1;
      c[78] = p[0x87];
      p[0x87] = 0;
    }
  }
  k = c[78];
  if ((c[16] & 1) == 0 || *((char *)p + 0x1a5)) {
    if ((c[16] & 0x10) && pf[0x27] < D_001D27B8) {
      g = *(float *)(param_1 + 0x34) * D_001D27F4;
      if (g < cf[36]) {
        if (s[0] == 8) {
          pf[0x11] = cf[37] - g;
          pf[0x27] = pf[0x27] * D_001D28E4;
        }
        p[0] = 0x10;
        vel[0] = 0;
        p[0x28] = 0;
        D_002EEAA1 = 0;
        *((char *)p + 0x1aa) = 1;
        return;
      }
    }
    if ((c[16] & 0x200) == 0 || cf[37] - pf[0x11] <= D_001D27B8) {
      p[0x6f] = 0;
    } else {
      if (p[0x6f] == 0)
        func_00103960(func_00103210(D_001D3F60), param_1, 0);
      p[0x6f] = 1;
      if (pf[0x27] <= D_001D27B8) {
        if (s[0] == 8)
          pf[0x11] = cf[37];
        vel[0] = 0;
        vel[1] = 0;
        vel[2] = 0;
        p[0] = 2;
        return;
      }
    }
    if (c[16] & 2) {
      if (pf[0x27] < D_001D27B8 || s[0] == 8) {
        if (c[59] != 0 && func_00030C70(param_1, p, s, c))
          return;
        *((char *)p + 0x344) = 1;
        memcpy(D_003080B8, &c[42], 64);
        if (s[0] != 6) {
          if (s[0] == 8) {
            func_00030DD0(param_1, p, s, t);
            p[0x27] = 0;
          } else {
            s[0] = 5;
          }
          if (c[16] & 0x10) {
            func_0002D3E0(D_001D3F54, 0);
            D_002EDC00 = 0;
          }
          p[0x27] = 0;
          return;
        }
      }
      if (c[57] == 0x13) {
        p[0] = 0x48;
        vel[0] = 0;
        vel[1] = 0;
        vel[2] = 0;
      }
    }
    if (c[16] & 0x100) {
      if (c[59] != 0 && func_00030C70(param_1, p, s, c))
        return;
      *((char *)p + 0x344) = 1;
      memcpy(D_003080B8, &c[42], 64);
      if (s[0] != 6) {
        if (s[0] == 8) {
          func_00030DD0(param_1, p, s, t);
          p[0x27] = 0;
        } else {
          s[0] = 5;
        }
        if (c[16] & 0x10) {
          func_0002D3E0(D_001D3F54, 0);
          D_002EDC00 = 0;
        }
      }
      obj = func_0009CC90(param_1, D_001D2B50);
      pf[0x79] = 0.2f;
      p[0x71] = 0;
      p[0x27] = 0;
      p[0x78] = 0;
      pf[0x4d] = *(float *)(obj + 0x54) * D_001D3E00;
      p[0x4e] = *(int *)(obj + 0x58);
      pf[0x4f] = *(float *)(obj + 0x5c) * D_001D3E00;
      p[0x52] = *(int *)(obj + 0x5c);
      p[0x50] = *(int *)(obj + 0x54);
      p[0x51] = *(int *)(obj + 0x58);
      *((char *)p + 0x1ae) = 0;
    }
    if ((c[16] & 0x100) == 0 && (c[16] & 2) == 0 && s[0] == 8 && *((char *)p + 0x344))
      func_00030DD0(param_1, p, s, t);
    if (c[16] & 0x40) {
      func_0012EA60(&c[39]);
      if (cf[40] <= D_001D2A28) {
        if (cf[40] < D_001D3F50) {
          g = func_000A2310(param_1 + 100);
          f = (float)(int)*(float *)func_0009C7A0(param_1, D_001D3F40, 0);
          if (g < f) {
            func_000A2350(param_1 + 100, f);
            p[0x27] = 0xc3480000;
          }
        }
      } else {
        if ((c[16] & 0x102) == 0 && s[0] != 6) {
          if (s[0] == 8)
            func_00030DD0(param_1, p, s, t);
          else
            s[0] = 5;
        }
        obj = func_0009CC90(param_1, D_001D2B50);
        a[1] = *(float *)(obj + 0x58);
        a[0] = *(float *)(obj + 0x54);
        a[2] = *(float *)(obj + 0x5c);
        b[0] = a[0] * D_001D3E00;
        b[2] = a[2] * D_001D3E00;
        p[0x71] = 0;
        p[0x27] = 0;
        b[1] = a[1];
        func_0002E000(p, &b[0], &a[0], 0x3e4ccccd, 0);
      }
    }
    if ((c[16] & 0x480) && (D_00313B54 != 5 || !func_00011D20(param_1))) {
      *(char *)(p + 0x104) = (char)(c[16] >> 10) & 1;
      pf[0x105] = cf[37];
      p[0] = 0x4c;
      vel[0] = 0;
      vel[1] = 0;
      vel[2] = 0;
    }
    sf[22] = D_001E461C + sf[22];
    if (pf[0x27] < D_001D27B8) {
      if (s[0] == 2 || s[0] == 3 || s[0] == 4) {
        if (pf[0x27] < D_001D3B1C)
          p[0] = 10;
        if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AA8 * 0x18 + 0x10) != 0 && !func_000B5650(4) &&
            *((char *)p + 0x1aa)) {
          p[0] = 0x1c;
          func_00110060(D_00313B60, m2);
          func_00110060(*(int *)(param_1 + 0x2c), m1);
          *((char *)p + 0x1aa) = 0;
          return;
        }
      }
    } else {
      s[22] = 0;
    }
    if (*(float *)(*(int *)(D_00307D08 + 0x10) + D_00313A88 * 0x18) != D_001D27B8 && sf[23] > D_001D386C &&
        p[0] != 0x1b && pf[0x7d] == D_001D27B8 && s[0] != 8 && s[0] != 7) {
      p[0] = 0x1a;
      if (s[0] == 6) {
        p[0x104] = 1;
      } else {
        *((char *)p + 0x1a3) = 1;
        p[0x7e] = 0;
        p[0x104] = 5;
      }
    }
    sf[23] = D_001E461C + sf[23];
    sf[18] = D_001E461C + sf[18];
    if (*((char *)p + 0x1a5) == 0 && func_0002D170(param_1, p)) {
      p[0] = 0x30;
      *((char *)p + 0x1a6) = 1;
    }
    return;
  }
  if (D_00313B54 == 3) {
    if (k != *D_002EAF84) {
      if (k == *D_002EAF88) {
        p[0] = 0x37;
        p[0x104] = func_0009CBF0(D_00308158, D_001D3F70) + 4;
        p[0x105] = (int)D_002EAF88;
        return;
      }
      goto other;
    }
  } else if (D_00313B54 != 7 || k != *D_002EAF84) {
  other:
    p[0] = 0xe;
    vel[0] = 0;
    vel[1] = 0;
    vel[2] = 0;
    func_00011CB0(p + 0x104, &c[20]);
    D_00307D0C = k;
    D_003080F8 = c[79];
    return;
  }
  p[0] = 0x37;
  p[0x104] = func_0009CBF0(D_00308158, D_001D3F7C) + 4;
  p[0x105] = (int)D_002EAF84;
}
#pragma optimize("y", off)
