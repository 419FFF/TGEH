/* 8 functions from 0x0002DF20 to 0x0002ED28, found by Ghidra. */
#include "common.h"

struct V3_2E070 { float x, y, z; };
struct Blk2DF20 { int d[0x118]; };
extern Blk2DF20 _D_002ED780;
extern char _D_002EDBF4, _D_002EDBF5, _D_00307D6C;
extern int _D_002EDBE0, _D_002EDBE4, _D_002EDBE8, _D_002EDBF0;

#pragma optimize("y", on)
extern void __cdecl _func_0009C1F0(int, int);
extern void __cdecl _func_00110330(int, int);
extern void __cdecl _func_00099EB0(int);
extern void __cdecl _func_00088A50(int, float, int);
extern void __cdecl anim_play(int, int, int, int, int, int);
extern void __cdecl _func_000A2350(int, int);

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
static __forceinline float hit_amount_2E300(int obj)
{
    if (*(char *)(obj + 0x15) == 0x1a) {
        int n = *(int *)(*(int *)(obj + 0x110) + 0x31c);
        if (n != 0)
            return (float)n;
        return 0.0f;
    }
    return 1.0f;
}
extern int D_00307DF8, D_00313B54, D_002EEC00, D_003251B8, D_00325200, D_00325150;
extern int *D_002EAF84, *D_002EAF88;
extern char D_001D3BF4;
char _func_000B5650(int);
void _func_0005CCC0(int);
char _func_00011D20(int);
char _func_0007D5B0(int);
void _func_00110060(int, void *);
void _func_001100A0(int, float **);
void _func_0012F7A0(float *, float *);
void _func_0012F730(int, float *, void *);
void _func_0012E6D0(float *, float *, float *);
void _func_000120B0(int, float, int, int);
int *_func_0009C7A0(int, char *, int);
void _func_00107C40(int, int, int);
#define COPY_POS(d, s) d[0] = *(float *)((s) + 0xe8); d[1] = *(float *)((s) + 0xec); d[2] = *(float *)((s) + 0xf0);
#define HIT_START(kind) \
    memset((void *)(D_00307DF8 + 0x150), 0, 0x2c); \
    *(char *)(D_00307DF8 + 0x174) = 1; \
    *(int *)(D_00307DF8 + 0x160) = obj; \
    *(int *)(D_00307DF8 + 0x178) = kind; \
    COPY_POS(v, D_00307DF8) \
    _func_00110060(*(int *)(D_00307DF8 + 0x2c), m); \
    _func_0012F730(D_00307DF8 + 0x150, v, m);
#define HIT_NOTIFY() \
    _func_00107C40(D_003251B8, D_00307DF8, obj); \
    _func_00107C40(D_00325200, D_00307DF8, obj); \
    _func_00107C40(D_00325150, D_00307DF8, obj);
static __forceinline bool float_equal(float a, float b) { return a == b; }
static __forceinline bool is_zero(float a) { return a == 0.0f; }
static __forceinline bool float_differs(const float &a, const float &b) { return a != b; }
#define VEC COPY_POS
#define HIT_BEGIN HIT_START
#define HIT_SEND HIT_NOTIFY

void __cdecl _func_0002E300(int param_1)
{
    extern float D_001D27B8;
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float v[4];
    int state = *(int *)(D_00307DF8 + 0x110);
    int other = *(int *)(*(int *)(param_1 + 4) + 4);
    if (other != 0) {
        switch (D_00313B54) {
        case 7:
            if (other == *D_002EAF84)
                *(int *)(state + 0x21c) = other;
            break;
        case 3:
            if (other == *D_002EAF84 || other == *D_002EAF88)
                *(int *)(state + 0x21c) = other;
            break;
        }
    }
    if (*(int *)state == 5 && *(int *)(state + 0x310) == 8)
        return;
    int obj = *(int *)(*(int *)(param_1 + 4) + 8);
    if (obj == 0 || *(char *)(obj + 0x12) != 1)
        return;
    if (D_002EEC00 == 4 && !_func_000B5650(0xc))
        _func_0005CCC0(3);
    switch (*(unsigned char *)(obj + 0x13)) {
    case 0x4b: {
        if (_func_00011D20(D_00307DF8) || _func_00011D20(obj))
            break;
        float scale = hit_amount_2E300(obj);
        if (D_001D27B8 != scale && _func_0007D5B0(obj)) {
            HIT_BEGIN(0)
            *(float *)(D_00307DF8 + 0x16c) = scale;
            HIT_SEND()
        }
        break;
    }
    case 0x17: {
        int *st = *(int **)(obj + 0x110);
        if (*st != 0)
            break;
        if (*(float *)(state + 0xa8) < 0.0f) {
            float *m1, *m2;
            float diff[3], v2[3];
            _func_001100A0(*(int *)(D_00307DF8 + 0x2c), &m1);
            VEC(v, D_00307DF8)
            _func_0012F7A0(v, m1);
            VEC(v2, obj)
            _func_001100A0(*(int *)(obj + 0x2c), &m2);
            _func_0012F7A0(v2, m2);
            _func_0012E6D0(diff, v, v2);
            if (diff[1] > 0.0f) {
                *st = 1;
                _func_000120B0(obj + 0x150, 0.25f, 0, 0);
                return;
            }
        }
    }
    case 0x19:
    case 0x1a:
    case 0x26:
        if (_func_00011D20(D_00307DF8) || _func_00011D20(obj))
            break;
        HIT_BEGIN(0)
        if (_func_0009C7A0(obj, &D_001D3BF4, 0))
            *(float *)(D_00307DF8 + 0x16c) = 1.0f;
        HIT_SEND()
        if (*(char *)(obj + 0x15) == 0x47)
            *(char *)(*(int *)(obj + 0x110) + 0x19) = 1;
        break;
    case 0x4d:
        if (!_func_00011D20(D_00307DF8)) {
            HIT_BEGIN(1)
            int *p = _func_0009C7A0(obj, &D_001D3BF4, 0);
            if (p)
                *(int *)(D_00307DF8 + 0x16c) = *p;
            HIT_SEND()
        }
    case 0x22:
        if (_func_00011D20(D_00307DF8))
            break;
        HIT_BEGIN(0)
        *(float *)(D_00307DF8 + 0x16c) = 1.0f;
        HIT_SEND()
        break;
    }
}
#undef VEC
#undef HIT_BEGIN
#undef HIT_SEND
#pragma optimize("p", off)
void func_0002E990(int param_1, char param_2)
{
  extern char D_002EEABC;
  extern int D_002EEAB8;
  extern char D_001D3C00;
  extern int g_player;
  extern unsigned int D_003268B0;
  int func_0011F890(...), func_0011FD30(...), func_00088840(...), func_0010FB70(...);
  int func_0009C1F0(...), func_00088900(...), func_00110420(...);
  int *piVar1;
  int iVar2;
  unsigned int uVar3;
  int iVar4;
  struct { float a, b, c, d, e, f, g, h, i; } loc;

  if (param_2 != D_002EEABC) {
    if (D_002EEAB8 == 0) {
      loc.a = 0.0f;
      loc.b = 1.0f;
      loc.c = 1.0f;
      loc.d = 1.0f;
      loc.e = 1.0f;
      loc.g = 0.4f;
      D_002EEAB8 = func_0011F890(&D_001D3C00, &loc);
      func_0011FD30(D_002EEAB8, 8);
    }
    if (param_2 != 0) {
      for (piVar1 = *(int **)(*(int *)(g_player + 0x2c) + 0x28); piVar1 != 0; piVar1 = (int *)piVar1[3]) {
        iVar2 = *piVar1;
        if (*(unsigned char *)(iVar2 + 0x22) == D_003268B0) {
          func_00088840(iVar2);
          if (*(int *)(iVar2 + 0x128) != 0) {
            uVar3 = 0;
            if (uVar3 < *(unsigned int *)(iVar2 + 0x128)) {
              iVar4 = 0;
              do {
                *(int *)(*(int *)(iVar2 + 300) + 0x10 + iVar4) = 3;
                uVar3 = uVar3 + 1;
                iVar4 = iVar4 + 100;
              } while (uVar3 < *(unsigned int *)(iVar2 + 0x128));
            }
          }
        }
      }
      func_0010FB70(*(int *)(g_player + 0x2c), D_002EEAB8, 3);
      func_0009C1F0(*(int *)(g_player + 0x2c), -9);
    } else {
      for (piVar1 = *(int **)(*(int *)(g_player + 0x2c) + 0x28); piVar1 != 0; piVar1 = (int *)piVar1[3]) {
        if (*(unsigned char *)(*piVar1 + 0x22) == D_003268B0) {
          func_00088900(*piVar1);
        }
      }
      func_00110420(*(int *)(g_player + 0x2c), D_002EEAB8);
      func_0009C1F0(*(int *)(g_player + 0x2c), 0);
    }
    D_002EEABC = param_2;
  }
}

typedef unsigned int u32;
extern int func_00110060(...),func_0012F7A0(...),func_0012F4C0(...),func_00112250(...);
bool func_0002EB20(int a,int b,int *p) { extern int func_00110060(...),func_0012F7A0(...),func_0012F4C0(...),func_00112250(...); __declspec(align(16)) float v[4]; __declspec(align(16)) float m[16]; __declspec(align(16)) char out[0x40]; func_00110060(p[11],m); v[0]=((float*)p)[16]; v[1]=((float*)p)[17]; v[2]=((float*)p)[18]; func_0012F7A0(v,m); m[12]=v[0]; m[13]=v[1]; m[14]=v[2]; func_0012F4C0(out,a,m); return (bool)(char)func_00112250(p+12,out,b); }

bool func_0002EBB0(int a, int b, int *p)
{
  extern int func_00110060(...);
  extern int func_0012F7A0(...);
  extern int func_0012F4C0(...);
  extern int func_00112250(...);
  __declspec(align(16)) unsigned int v[4];
  __declspec(align(16)) char local_90[0x30];
  __declspec(align(16)) unsigned int w[20];
  func_00110060(p, local_90);
  v[0] = p[0];
  v[1] = p[1];
  v[2] = p[2];
  func_0012F7A0(v, local_90);
  w[0] = v[0];
  w[1] = v[1];
  w[2] = v[2];
  func_0012F4C0(w + 4, a, local_90);
  return ((unsigned char (*)(...))func_00112250)(p + 4, w + 4, b);
}

bool _func_0002EC40(float *p, float r, float h, int obj, float *out) {
  int _func_001100A0(...);
  void _func_0012F7A0(...);
  float _func_00131220(int);
  float _func_00131210(float);
  struct V4 { float x, y, z, w; };
  char *mat;
  _func_001100A0(*(int *)(obj + 0x2c), &mat);
  V4 v;
  v.x = *(float *)(obj + 0x40);
  v.y = *(float *)(obj + 0x44);
  v.z = *(float *)(obj + 0x48);
  _func_0012F7A0(&v, mat);
  float ez = *(float *)(obj + 0x38);
  float ex = *(float *)(obj + 0x30);
  float ey = *(float *)(obj + 0x34);
  float len = ex * ex + ez * ez;
  len = _func_00131220(*(int *)&len);
  if (_func_00131210(p[1] - v.y) > ey + h)
    return false;
  float dz = p[2] - v.z;
  float dx = p[0] - v.x;
  float s = dx * dx + dz * dz;
  float t = len + r;
  if (s > t * t)
    return false;
  if (out)
    *out = s;
  return true;
}

