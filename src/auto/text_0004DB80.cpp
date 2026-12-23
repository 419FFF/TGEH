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
struct __declspec(align(16)) DropMatrix { DropVec4 row[4]; };
extern "C" void _func_0012EE00(DropVec4 *, DropVec4 *, DropVec4 *);
extern "C" float _func_0012EA60(void *);
extern "C" void _func_0012E6D0(void *, void *, void *);
static __forceinline void SetUp(DropMatrix *m, const DropVec3 *up)
{
  m->row[1].x = up->x;
  m->row[1].y = up->y;
  m->row[1].z = up->z;
  _func_0012EE00(&m->row[0], &m->row[1], &m->row[2]);
}
static __forceinline void Cross(DropVec4 *out, DropVec4 *a, DropVec4 *b) { _func_0012EE00(out, a, b); }
static __forceinline void Cross2(DropVec4 *out, DropVec4 *a, DropVec4 *b) { _func_0012EE00(out, a, b); _func_0012EA60(out); }
static __forceinline void SetUp2(DropMatrix *m, const DropVec3 *up)
{
  m->row[1].x = up->x;
  m->row[1].y = up->y;
  m->row[1].z = up->z;
  _func_0012EE00(&m->row[0], &m->row[1], &m->row[2]);
  _func_0012EA60(&m->row[0]);
}
struct DropHit { char unk0[0x48]; DropVec3 point; char unk54[4]; };
struct DropTris { char data[0x96c]; int count; };
struct DropMessage { char *from; char *to; DropVec3 pos; DropVec3 dir; };
/* reads all three before writing any */
#define MOVE_VEC3(dst, src) \
  { int x = ((int *)(src))[0], y = ((int *)(src))[1], z = ((int *)(src))[2]; \
    ((int *)(dst))[0] = x; ((int *)(dst))[1] = y; ((int *)(dst))[2] = z; }
#define COPY_VEC3(dst, src) \
  (((float *)(dst))[0] = ((float *)(src))[0], ((float *)(dst))[1] = ((float *)(src))[1], ((float *)(dst))[2] = ((float *)(src))[2])

void _func_0004DCE0(char *p)
{
#define OPEN {
#define BASE5
#include "drop_body.h"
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

