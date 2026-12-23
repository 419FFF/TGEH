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
  extern char *g_player;
  extern void (*D_002EAF80)(int *);
  extern char D_001D5054[], D_001D34CC[];
  int func_00110060(...), func_0012F7A0(...), func_001031C0(...), func_00103990(...), func_000F8F40(...);
  int func_00069540(DropVec4 *, float, DropTris *, int);
  int func_00011CB0(...), func_0012F120(...);
  int func_0012F610(...), vec3_sub(...), func_0012EE00(...), func_0012E650(...), func_000473B0(...);
  int func_00068DA0(...), func_0012F5B0(...), func_001105E0(...), func_001100A0(...), func_0012F4C0(...);
  void func_0012FCF0(DropMatrix *, float);
  void func_000A22B0(char *, int, float, float, float, float);
  void func_000A1D10(int, int, int, int, float, float);
  void func_000120B0(char *, float, int, int);
  bool func_00069E60(DropVec4 *, DropVec4 *, DropTris *, DropHit *, int);
  float *func_0009C7A0(char *, void *, int);
  float func_0012E870(...), func_0012EA60(...);
  float func_00131220(float), func_00131230(float), func_00131250(float);
  char *q = *(char **)(p + 0x110);
  DropTris tris;
  DropMatrix m;
  DropVec4 v, a, b;
  int cell[2];
  __declspec(align(16)) DropVec4 from;
  __declspec(align(16)) DropVec4 to;
  __declspec(align(16)) DropMessage msg;
  __declspec(align(16)) DropVec4 axis;
  if (*(int *)(q + 0x268) == -1)
    *(int *)(q + 0x268) = _func_00115100(*(int *)(p + 0x98), D_001D2CA0);
  switch (*(int *)q)
  {
  case 0:
  {
    DropMatrix playerMatrix;
    func_00110060(*(int *)(p + 0x2c), &m);
    func_00110060(*(int *)(g_player + 0x2c), &playerMatrix);
    COPY_VEC3(&a, p + 0xe8);
    COPY_VEC3(&b, g_player + 0xe8);
    func_0012F7A0(&a, &m);
    func_0012F7A0(&b, &playerMatrix);
    b.y = 0.0f;
    a.y = 0.0f;
    if (func_0012E870(&a, &b) < 250000.0f)
    {
      *(int *)q = 1;
      func_00103990(func_001031C0(p, D_001D5054), 0);
    }
    if (*(char *)(p + 0x174))
      *(int *)q = 1;
    else if (*(int *)q != 1)
      break;
  }
  case 1:
  {
    DropVec4 start;
    DropHit hit;
    func_00110060(*(int *)(p + 0x2c), &m);
    tris.count = func_00069540(&m.row[3], 500.0f, &tris, func_000F8F40(**(int **)(*(int *)(p + 0x2c) + 0x2c)));
    COPY_VEC3(&v, p + 0xe8);
    func_0012F7A0(&v, &m);
    COPY_VEC3(&start, &v);
    v.y -= 200.0f;
    COPY_VEC3(&from, &v);
    COPY_VEC3(&to, &v);
    to.y -= 5000.0f;
    if (func_00069E60(&from, &to, &tris, &hit, 0))
    {
      COPY_VEC3(q + 0x308, &hit.point);
      func_00011CB0(q + 0x270, &m);
      COPY_VEC3(q + 0x2a0, &start);
      *(float *)(q + 0x2f8) = start.y - hit.point.y - *(float *)(g_player + 0xf8) * 2.0f;
      *(float *)(q + 0x2f0) = 0.26179942f;
      *(float *)(q + 0x304) = 0.0f;
      *(float *)(q + 0x2f4) = 0.0f;
      *(float *)(q + 0x2fc) = 10.0f;
      *(int *)q = 2;
      float *color = func_0009C7A0(p, D_001D34CC, 0);
      func_000A22B0(p + 0x64, 2, color[0], color[1], color[2], 0.2f);
    }
  }
  case 2:
  {
    DropVec4 offset;
    DropMatrix swing;
    DropVec4 up;
    float r;
    *(float *)(q + 0x2fc) += D_001E461C * 250.0f;
    if (*(float *)(q + 0x2fc) > *(float *)(q + 0x2f8))
      *(float *)(q + 0x2fc) = *(float *)(q + 0x2f8);
    *(float *)(q + 0x300) = *(float *)(q + 0x2fc) * 0.002f;
    r = 6.2831855f / *(float *)(q + 0x300);
    r = func_00131220(r);
    {
      float before = -func_00131230((*(float *)(q + 0x2f4) - 0.5f) * r);
      *(float *)(q + 0x2f4) += D_001E461C;
      float after = -func_00131230((*(float *)(q + 0x2f4) - 0.5f + D_001E461C) * r);
      if (after * before < 0.0f)
      {
        if (*(char *)(q + 0x328))
        {
          func_00103990(*(int *)(q + 0x320), 0);
          *(char *)(q + 0x328) = 0;
        }
        else
        {
          func_00103990(*(int *)(q + 0x324), 0);
          *(char *)(q + 0x328) = 1;
        }
      }
    }
    *(float *)(q + 0x2f0) = func_00131250(r * *(float *)(q + 0x2f4)) * 0.43633232f;
    func_0012F120(&swing);
    {
      float z = -(func_00131230(*(float *)(q + 0x2f0)) * *(float *)(q + 0x2fc));
      float y = func_00131250(*(float *)(q + 0x2f0)) * *(float *)(q + 0x2fc);
      swing.row[3].x = 0.0f;
      swing.row[3].y = -y;
      swing.row[3].z = z;
    }
    _func_0004DB80((int)p, (int)q);
    func_0012F120(&m);
    func_0012FCF0(&m, -(*(float *)(q + 0x314) - *(float *)(q + 0x318)));
    func_0012F610(&swing.row[3], &m);
    COPY_VEC3(&offset, &swing.row[3]);
    func_0012F7A0(&offset, q + 0x270);
    float *pos = (float *)(p + 0xe8);
    COPY_VEC3(&v, p + 0xe8);
    vec3_sub(&up, q + 0x2a0, &offset);
    func_0012EA60(&up);
    MOVE_VEC3(&swing.row[1], &up);
    func_0012EE00(&swing.row[0], &swing.row[1], &swing.row[2]);
    func_0012EA60(&swing.row[0]);
    func_0012E650(&swing.row[3], &v);
    func_0012F7A0(&swing.row[3], q + 0x270);
    func_000473B0(q + 0x2f0);
    a.x = pos[0];
    a.y = pos[1];
    axis.w = *(float *)(q + 0x314);
    a.z = pos[2];
    axis.x = 0.0f;
    axis.y = 1.0f;
    axis.z = 0.0f;
    func_0012F7A0(&a, &swing);
    func_0012F610(&axis, &swing);
    func_00068DA0(&swing, &axis, &a);
    func_0012F5B0(&a, pos, &swing);
    func_0012E650(&swing.row[3], &a);
    func_001105E0(*(int *)(p + 0x2c), &swing, 0);
    if (*(char *)(p + 0x174))
    {
      **(float **)(q + 0x25c) -= _func_00011D40(p);
      if (**(float **)(q + 0x25c) <= 1.0f)
      {
        DropHit hit;
        func_000120B0(p + 0x150, 1.0f, 1, 1);
        if (D_002EAF80)
        {
          int matrix;
          COPY_VEC3(&b, pos);
          msg.dir.x = msg.dir.y = msg.dir.z = 0.0f;
          func_001100A0(*(int *)(p + 0x2c), &matrix);
          func_0012F7A0(&b, matrix);
          COPY_VEC3(&msg.pos, &b);
          msg.from = g_player;
          msg.to = p;
          D_002EAF80((int *)&msg);
        }
        *(int *)q = 3;
        *(float *)(q + 0x2b0) = 0.0f;
        func_00110060(*(int *)(p + 0x2c), &m);
        tris.count = func_00069540(&m.row[3], 500.0f, &tris, func_000F8F40(**(int **)(*(int *)(p + 0x2c) + 0x2c)));
        to.x = m.row[3].x;
        to.y = m.row[3].y;
        from.x = m.row[3].x;
        from.y = *(float *)(q + 0x30c) - 50.0f;
        from.z = to.z = m.row[3].z;
        from.w = to.w = m.row[3].w;
        func_00069E60(&to, &from, &tris, &hit, 0);
        *(float *)(q + 0x2b4) = hit.point.y;
        break;
      }
      *(char *)(p + 0x174) = 0;
    }
    func_001100A0(*(int *)(p + 0x2c), cell);
    func_0012F4C0(q + 0x2b0, q + 0x270, cell[0]);
    break;
  }
  case 3:
  {
    func_00110060(*(int *)(p + 0x2c), &m);
    *(float *)(q + 0x2b0) -= D_001E461C * 3000.0f;
    m.row[3].y += *(float *)(q + 0x2b0) * D_001E461C;
    float floor = *(float *)(q + 0x2b4);
    if (m.row[3].y < floor)
    {
      m.row[3].y = floor;
      *(int *)q = 4;
    }
    func_001105E0(*(int *)(p + 0x2c), &m, 0);
    break;
  }
  case 4:
  {
    unsigned char *c;
    func_00110060(*(int *)(p + 0x2c), &m);
    {
      int x = ((int *)&m.row[1])[0], y = ((int *)&m.row[1])[1], z = ((int *)&m.row[1])[2];
      *(int *)q = 5;
      *(int *)(q + 0x148) = x;
      *(int *)(q + 0x14c) = y;
      *(int *)(q + 0x150) = z;
    }
    *(float *)(q + 0x15c) = _func_00047510(m.row[2].x, m.row[2].z);
    COPY_VEC3(&v, p + 0xe8);
    func_0012F7A0(&v, &m);
    {
      int x = ((int *)&v)[0], y = ((int *)&v)[1];
      *(float *)(q + 0x144) = v.z;
      *(int *)(q + 0x13c) = x;
      *(int *)(q + 0x140) = y;
    }
    *(int *)(q + 4) = 2;
    _func_00056D50(p, (int *)(q + 4));
    _func_00106410(*(char **)(q + 0x258), &v.x, cell);
    char *g = *(char **)(q + 0x258);
    int index = *(int *)(g + 0x68) * cell[1];
    index += cell[0];
    c = *(unsigned char **)(g + 0xc4) + index;
    if ((*c & 3) != 3)
      *c = *c != 0x20 ? 7 : 3;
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
      func_000A1D10(*(int *)(q + 0x260), 2, 0, (int)D_0000FFFF, 24.0f, 0.0f);
      *(float *)(q + 0x2b0) = 4.0f;
      *(int *)q = 6;
      *(char *)(p + 0x174) = 0;
      _func_0007C3F0(*(int *)(q + 0x2b0), 0xff00ff00, p, *(int *)(q + 0x268));
      break;
    }
    _func_00056C00(p, (int *)(q + 4));
    break;
  case 6:
  {
    char *damage = p + 0x150;
    *(float *)(q + 0x2b0) -= D_001E461C;
    if (!(*(float *)(q + 0x2b0) <= 0.0f) && !damage[0x24])
      break;
    if (damage[0x24])
    {
      _func_0007C4C0(p);
      if (D_002EAF80)
      {
        COPY_VEC3(&msg.pos, damage);
        msg.dir.x = msg.dir.y = msg.dir.z = 0.0f;
        msg.from = *(char **)(p + 0x160);
        msg.to = p;
        D_002EAF80((int *)&msg);
      }
      float amount = _func_00011D40(p);
      *(int *)(p + 0x160) = 0;
      if (**(float **)(q + 0x25c) > -0.5f && amount > 0.000001f)
      {
        **(float **)(q + 0x25c) -= amount;
        if (**(float **)(q + 0x25c) < 0.01f)
        {
          _func_00028B40(p);
          *(int *)q = 5;
          *(int *)(q + 0x9c) = 0x81;
          func_000120B0(damage, -1.0f, 0, 0);
          **(float **)(q + 0x25c) = 0.0f;
          break;
        }
      }
    }
    func_000A1D10(*(int *)(q + 0x264), 1, 0, (int)D_0000FFFF, 24.0f, 0.1f);
    *(int *)q = 7;
    break;
  }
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

