/* 3 functions from 0x0004DB80 to 0x0004EA57, found by Ghidra. */
#include "common.h"

float __cdecl _func_0004DB80(int a, int b)
{
  int _func_001100A0(...), _func_0012F7A0(...), vec3_sub(...);
  float _func_0012EA60(...);
  float _func_00047510(int, int);
  float _func_00012070(int, int);
  extern int g_player;
  extern float _D_001D27B8, _D_001D2BF4;
  int p[4], q[4];
  int v[3];
  int m;
  float ang;
  float d;
  _func_001100A0(*(int *)(g_player + 0x2c), &m);
  p[0] = *(int *)(g_player + 0xe8);
  p[1] = *(int *)(g_player + 0xec);
  p[2] = *(int *)(g_player + 0xf0);
  q[0] = *(int *)(a + 0xe8);
  q[1] = *(int *)(a + 0xec);
  q[2] = *(int *)(a + 0xf0);
  _func_0012F7A0(p, m);
  _func_0012F7A0(q, b + 0x270);
  vec3_sub(v, p, q);
  v[1] = 0;
  _func_0012EA60(v);
  ang = _func_00047510(v[0], v[2]);
  d = _func_00012070(*(int *)&ang, *(int *)(b + 0x314));
  if (d > _D_001D27B8) {
    d = d - _D_001D2BF4;
    if (d > _D_001D27B8) {
      *(float *)(b + 0x314) = *(float *)(b + 0x314) - _D_001D2BF4;
      return d;
    }
    d = _D_001D27B8;
    *(float *)(b + 0x314) = ang;
    return d;
  }
  d = d + _D_001D2BF4;
  if (d < _D_001D27B8) {
    *(float *)(b + 0x314) = *(float *)(b + 0x314) + (double)_D_001D2BF4;
    return d;
  }
  d = _D_001D27B8;
  *(float *)(b + 0x314) = ang;
  return d;
}

extern "C" int _func_00115100(int, void *);
extern "C" void _func_00110060(int, float *);
extern "C" void _func_001105E0(int, float *, int);
extern "C" void _func_001100A0(int, float *);
extern "C" void _func_0012F7A0(float *, float *);
extern "C" void _func_0012F4C0(float *, float *, int);
extern "C" float _func_00047510(float, float);
extern "C" void _func_00056D50(char *, int *);
extern "C" void _func_00056C00(char *, int *);
extern "C" void _func_00106410(char *, float *, int *);
extern "C" void _func_0004F290(char *);
extern "C" void _func_000A1D10(int, int, int, int, int, int);
extern "C" int _func_000A1F50(int);
extern "C" void _func_0007C3F0(int, int, char *, int);
extern "C" void _func_0007C4C0(char *);
extern "C" float _func_00011D40(char *);
extern "C" void _func_00028B40(char *);
extern "C" void _func_000120B0(char *, float, int, int);
extern char D_001D2CA0[];
extern float D_001E461C;
extern float D_001D341C;
extern float D_001D27B8;
extern float D_001D288C;
extern float D_001D280C;
extern float D_001D314C;
extern char D_0000FFFF[];
extern void (*D_002EAF80)(int *);

struct DropVec3 { float x, y, z; };
struct DropVec4 { float x, y, z, w; };
struct DropHit { char unk0[0x48]; DropVec3 point; char unk54[4]; };
struct DropTris { char data[0x96c]; int count; };
struct DropMessage { char *from; char *to; DropVec3 pos; DropVec3 dir; };

void _func_0004DCE0(char *p)
{
  char *q = *(char **)(p + 0x110);
  float m[16];
  if (*(int *)(q + 0x268) == -1)
    *(int *)(q + 0x268) = _func_00115100(*(int *)(p + 0x98), D_001D2CA0);
  switch (*(int *)q)
  {
  case 0:
  case 1:
  case 2:
    break;
  case 3:
  {
    float t;
    _func_00110060(*(int *)(p + 0x2c), m);
    t = *(float *)(q + 0x2b0) - D_001E461C * D_001D341C;
    *(float *)(q + 0x2b0) = t;
    m[13] += t * D_001E461C;
    if (m[13] > *(float *)(q + 0x2b4))
    {
      m[13] = *(float *)(q + 0x2b4);
      *(int *)q = 4;
    }
    _func_001105E0(*(int *)(p + 0x2c), m, 0);
    break;
  }
  case 4:
  {
    float v[3];
    int pos[4];
    char *g;
    unsigned char *c;
    _func_00110060(*(int *)(p + 0x2c), m);
    *(int *)q = 5;
    *(float *)(q + 0x148) = m[6];
    *(float *)(q + 0x14c) = m[7];
    *(float *)(q + 0x150) = m[8];
    *(float *)(q + 0x15c) = _func_00047510(m[10], m[12]);
    v[0] = *(float *)(p + 0xe8);
    v[1] = *(float *)(p + 0xec);
    v[2] = *(float *)(p + 0xf0);
    _func_0012F7A0(v, &m[4]);
    *(float *)(q + 0x13c) = v[0];
    *(float *)(q + 0x140) = v[1];
    *(float *)(q + 0x144) = v[2];
    *(int *)(q + 4) = 2;
    _func_00056D50(p, (int *)(q + 4));
    _func_00106410(*(char **)(q + 0x258), v, pos);
    g = *(char **)(q + 0x258);
    c = (unsigned char *)(*(int *)(g + 0x68) * pos[3] + pos[2] + *(int *)(g + 0xc4));
    if ((*c & 3) != 3)
      *c = (*c != 0x20) * 4 + 3;
    *(float *)(p + 0x184) = 1.0f;
    *(float *)(p + 0x188) = 0.0f;
    *(float *)(p + 0x18c) = 1.0f;
    *(float *)(p + 0x190) = 0.0f;
    *(float *)(p + 0x194) = 0.0f;
    *(float *)(p + 0x198) = 0.0f;
    *(float *)(p + 0x19c) = 1.0f;
    *(float *)(p + 0x1a0) = 0.0f;
    break;
  }
  case 5:
    if (*(char *)(p + 0x174) && *(int *)(p + 0x178) == 5)
    {
      _func_0004F290(p);
      _func_000A1D10(*(int *)(q + 0x260), 2, 0, (int)D_0000FFFF, 0x41c00000, 0);
      *(int *)(q + 0x2b0) = 0x40800000;
      *(int *)q = 6;
      *(char *)(p + 0x174) = 0;
    }
    _func_0007C3F0(*(int *)(q + 0x2b0), 0xff00ff00, p, *(int *)(q + 0x268));
    break;
  case 6:
    _func_00056C00(p, (int *)(q + 4));
    break;
  case 7:
    if (_func_000A1F50(*(int *)(q + 0x264)) == 0)
    {
      *(int *)q = 5;
      *(int *)(q + 0x9c) = 0x1a;
    }
    break;
  }
}

void func_0004E9B0(int param) {
    int func_000487A0(int, int);
    int func_00116FB0(int);
    int func_000A1C00(int);
    extern int D_00307D10;
    extern int D_002EEB80;
    extern int *D_002EEB84;
    extern int D_002EEB88;
    int *obj = *(int **)(param + 0x110);
    int i;
    func_000487A0(D_00307D10, obj[0x6c/4]);
    for (i=0; i<D_002EEB80; ++i) {
        if (D_002EEB84[i] == param) {
            D_002EEB84[i]=0;
            --D_002EEB88;
            if (D_002EEB88 == 0) {
                func_00116FB0((int)D_002EEB84);
                D_002EEB80=0;
                D_002EEB84=0;
                break;
            }
        }
    }
    func_000A1C00(obj[0x264/4]);
    func_000A1C00(obj[0x260/4]);
    func_00116FB0(*(int *)(param+0x110));
}

