/* 13 functions from 0x000471B0 to 0x000480D3, found by Ghidra. */
#include "common.h"
#include "tri_normal.h"
struct PathTbl_000476A0 { int n; float (*pts)[4]; };
struct PathWalker_000476A0 { PathTbl_000476A0 *tbl; int sub[7]; float f20; int u24[11]; int idx; int cnt; int x58; float t; float rate; float out; };

unsigned char __cdecl _func_000471B0(int a, int *b, char c)
{
    int _func_00106410(...), _func_00045C20(...), _func_00106AC0(...);
    int xy[2];
    if (*(int *)(a+0x604) && c) {
        int *p = (int *)(a+0xfc);
        p[0]=b[0]; p[1]=b[1]; p[2]=b[2];
        _func_00106410(*(int *)(a+8),b,p+3); _func_00045C20(a,0,0);
    }
    _func_00106AC0(a+4,b,xy);
    if (xy[0]>=0) {
        int max=*(int *)(a+0xc)-1;
        if (xy[0]<=max && xy[1]>=0 && xy[1]<=max) {
            unsigned char value=*(unsigned char *)(*(int *)(*(int *)(a+0x28)+4)+(xy[0]+*(int *)(a+0xc)*xy[1])*4+2);
            value &= 0x50;
            return (unsigned char)(value==0x50);
        }
    }
    return 0;
}

bool _func_00047260(int self, int world, int *pos, int out)
{
    extern void func_001100A0(int, int *);
    extern float func_0012E870(float *, float *);
    extern void func_0012E6D0(int, float *, float *);
    extern float func_0012EA60(int);
    struct Ent {
        static bool active(int o) { return *(bool *)(o + 0x15); }
        static int data(int *e) { return e[1]; }
    };
    float a[4];
    float b[4];
    int mat;
    int i;

    a[0] = ((float *)pos)[0];
    a[2] = ((float *)pos)[2];
    a[1] = 0;
    float r = *(float *)(self + 0xf4);
    if (*(float *)(self + 0xfc) > r)
        r = *(float *)(self + 0xfc);
    for (i = 0; i != *(int *)(world + 0xd4); i++) {
        int *ent = (int *)(*(int *)(world + 0xd8) + i * 8);
        int o = ent[0];
        if (o != 0 && (*(unsigned char *)(*(int *)(o + 0x2c) + 0x20) & 1) == 0 && o != self) {
            if (Ent::active(o) && Ent::data(ent)) {
                func_001100A0(*(int *)(o + 0x2c), &mat);
                b[0] = *(float *)(mat + 0x30);
                b[1] = *(float *)(mat + 0x34);
                b[2] = *(float *)(mat + 0x38);
                b[1] = 0;
                float d = func_0012E870(a, b);
                float s = *(float *)(o + 0xf4);
                if (s < *(float *)(o + 0xfc))
                    s = *(float *)(o + 0xfc);
                s += r;
                if (d < s * s) {
                    func_0012E6D0(out, a, b);
                    func_0012EA60(out);
                    return true;
                }
            }
        }
    }
    return false;
}

void __cdecl _func_000473B0(float *p)
{
    extern float _D_001D27B8, _D_001D2868;
    float v;
    if (*p < _D_001D27B8) { v = *p; do { v = v + _D_001D2868; } while (v < _D_001D27B8); *p = v; }
    if (*p >= _D_001D2868) { v = *p; do { v = v - _D_001D2868; } while (v >= _D_001D2868); *p = v; }
}

void _func_00047420(int *dst, int *src, int *p)
{
    void func_00130DD0(...);
    void vec3_sub(...);
    void vec3_add(...);
    int L[17];
    int *a = L, *t = L + 3, *u = L + 6, *w = L + 9, *q = L + 13;
    int i;
    int *d;
    a[0] = src[0]; a[1] = src[1]; a[2] = src[2];
    d = dst;
    for (i = 3; i != 0; i--) {
        func_00130DD0(t, d, a, src[3]);
        d[0] = t[0]; d[1] = t[1]; d[2] = t[2];
        d += 4;
    }
    if (p) {
        int *e;
        q[0] = p[0]; q[1] = p[1]; q[2] = p[2];
        e = dst + 12;
        vec3_sub(t, e, q);
        func_00130DD0(u, t, a, src[3]);
        w[3] = 0x3f800000;
        vec3_add(w, u, q);
        e[0] = w[0]; e[1] = w[1]; e[2] = w[2]; e[3] = w[3];
    }
}

float __cdecl _func_00047510(float x, float y)
{
    float _func_00131550(float);
    float _func_0012EA60(float *);
    void _func_00130DD0(float *, float *, float *, float);
    float _func_0012E8C0(float *, float *);
    extern float _D_001D2870;
    void _func_000473B0(float *);
    float v[12];
    float angle;
    angle = _func_00131550(-x/y);
    v[6]=0; v[7]=0; v[8]=1;
    v[3]=0; v[4]=1; v[5]=0;
    v[0]=x; v[1]=0; v[2]=y;
    _func_0012EA60(v);
    _func_00130DD0(v+9,v+6,v+3,angle);
    if(_func_0012E8C0(v+9,v) < _D_001D2870) angle += 3.14159298f;
    _func_000473B0(&angle);
    return angle;
}

void __cdecl _func_000475E0(int a, int b, int c, float d, int *e)
{
    int _func_0012F120(...), vec3_sub(...), vec3_add(...), _func_00047420(...), _func_0012EE00(...), _func_00130590(...);
    float _func_0012EA60(...);
    int aa[4]; float bb[4];
    _func_0012F120(a);vec3_sub(a+0x30,c,b);vec3_add(aa,c,b);
    bb[0]=0.0f;bb[1]=1.0f;bb[2]=0.0f;bb[3]=d;
    _func_00047420(a,bb,aa);
    if(e){int *p=(int *)(a+0x10),*q=(int *)(a+0x20);
      p[0]=e[0];p[1]=e[1];p[2]=e[2];
      _func_0012EE00(a,e,q);_func_0012EA60(a);_func_0012EE00(q,a,p);_func_0012EA60(q);}
    _func_00130590(a);
}

unsigned char func_000476A0(PathWalker_000476A0 *p, float *pos, float *ang)
{
  extern float D_001E461C;
  void func_00130DD0(float *, float *, float *, float);
  void func_00058890(void *, float *);
  void func_00058B80(void *, float, float *);
  float func_00047510(float, float);
  float fwd[3], up[3], out[3];
  struct Path { float x0, z0, x1, z1, speed, dx, dz, x, z; } rec;
  int ix, prev;
  float a, b;
  if (*(int *)&p->t == 0xbf800000) {
    if (p->idx == p->cnt + 1) {
      p->idx = -1;
      return 1;
    }
    if (p->idx == p->tbl->n) p->idx = 0;
    up[0] = 0.0f; up[1] = 0.0f; up[2] = 1.0f;
    fwd[0] = 0.0f; fwd[1] = 1.0f; fwd[2] = 0.0f;
    func_00130DD0(out, up, fwd, *ang);
    rec.x0 = pos[0];
    rec.z0 = pos[2];
    int i = p->idx;
    PathTbl_000476A0 *tbl = p->tbl;
    rec.x1 = tbl->pts[i][0];
    rec.z1 = tbl->pts[i][2];
    rec.dx = out[0];
    rec.dz = out[2];
    rec.speed = *(float *)&p->x58;
    func_00058890(p->sub, &rec.x0);
    p->t = 0.0f;
    p->idx++;
  }
  p->t += p->rate / p->f20 * D_001E461C;
  func_00058B80(p->sub, p->t, &rec.x0);
  pos[0] = rec.dz;
  pos[2] = rec.x;
  *ang = func_00047510(rec.z1, rec.speed);
  if (p->t > 1.0f) p->t = -1.0f;
  ix = p->idx;
  prev = ix - 1;
  if (ix == p->tbl->n) ix = 0;
  a = p->tbl->pts[prev][1];
  b = p->tbl->pts[ix][1];
  if (!(p->t < 0.0f)) b = (b - a) * p->t + a;
  p->out = b;
  return 0;
}

bool func_00047840(int *param_1, int *param_2)
{
  int new_var;
  int func_00058890(...);
  int func_00058B80(int *, float, int *);
  extern float D_001E461C;
  extern float D_001D27B0;
  int *piVar3;
  int iVar2;
  float *f = (float *) param_1;
  int l[9];
  float fVar1;
  double d;
  if (param_1[0x17] == (-0x40800000))
  {
    iVar2 = param_1[0x14];
    if (iVar2 == (param_1[0x15] + 1))
    {
      param_1[0x14] = -1;
      return true;
    }
    piVar3 = (int *) (*param_1);
    if (iVar2 == (*piVar3))
    {
      param_1[0x14] = 0;
    }
    int endZ = param_2[0xe];
    int endX = param_2[0xc];
    l[1] = endZ;
    l[0] = endX;
    d = *((float *) ((param_1[0x14] * 0x10) + piVar3[1]));
    *((float *) (&l[2])) = (float) d;
    int startX = param_2[8];
    d = *((float *) (((param_1[0x14] * 0x10) + 8) + piVar3[1]));
    *((float *) (&l[3])) = (float) d;
    l[5] = startX;
    l[6] = param_2[10];
    l[4] = param_1[0x16];
    func_00058890(param_1 + 1, l);
    param_1[0x17] = 0;
    param_1[0x14] = param_1[0x14] + 1;
  }
  fVar1 = (float) (((((double) f[0x18]) / ((double) f[8])) * D_001E461C) + ((double) f[0x17]));
  f[0x17] = fVar1;
  func_00058B80(param_1 + 1, fVar1, l);
  int endX = l[6];
  int endZ = l[7];
  new_var = 0xc;
  param_2[new_var] = endX;
  param_2[0xe] = endZ;
  param_2[8] = l[3];
  param_2[2] = l[1];
  param_2[10] = l[4];
  *param_2 = l[0];
  param_2[4] = 0;
  param_2[5] = 0x3f800000;
  param_2[6] = 0;
  param_2[1] = 0;
  param_2[9] = 0;
  if (f[0x17] > 1.0f)
  {
    param_1[0x17] = -0x40800000;
  }
  return false;
}

#pragma float_control(precise, on)
unsigned _func_00047960(int p1, float *p2, float p3, float p4, unsigned char flags, float *out)
{
 extern char D_00307D6C, D_002EDCD0, D_00307CF8;
 extern float D_001D27B8, D_001D27B0, D_001D4DFC, D_001D3200, D_001D27D4, D_001D4DF8;
 extern int D_00307DF8;
 int func_00110060(...), func_0012F7A0(...), func_0012E6D0(...);
 int func_0012ECA0(char *, float);
 float func_00131210(float), func_0012E940(...), func_0012E8C0(...), func_00131610(float, float);
 char func_00011D20(...);
 float ex, ey, dist, dot, ang, z3, lim, y2;
 float va[3]; float vb[3]; char d[12]; char m90[32]; char m70[32]; char m50[76];
 unsigned r;
 if (D_00307D6C != 0 || D_002EDCD0 == 1) return 0;
 ex = p2[0]; ey = p2[1]; z3 = p2[2];
 lim = p3;
 if (p3 == D_001D27B8) lim = z3 + z3;
 r = 0;
 func_00110060(*(int *)(p1 + 0x2c), m90);
 func_00110060(*(int *)(D_00307DF8 + 0x2c), m50);
 ((int *)va)[0] = *(int *)(p1 + 0xe8); ((int *)va)[2] = *(int *)(p1 + 0xf0);
 ((int *)vb)[0] = *(int *)(D_00307DF8 + 0xe8); ((int *)vb)[1] = *(int *)(D_00307DF8 + 0xec); ((int *)vb)[2] = *(int *)(D_00307DF8 + 0xf0);
 ((int *)va)[1] = *(int *)(p1 + 0xec);
 va[1] = 0; 
 func_0012F7A0(va, m90);
 func_0012F7A0(vb, m50);
 ang = vb[1] - p4;
 y2 = func_00131210(ang - va[1]);
 func_0012E6D0(d, vb, va);
 dist = func_0012E940(d);
 func_0012ECA0(d, D_001D27B0 / dist);
 dot = func_0012E8C0(m70, d);
 if (**(int **)(D_00307DF8 + 0x110) == 5 && (flags & 1)) y2 = 0;
 if ((flags & 2) && va[1] < ang) y2 = 0;
 if ((flags & 4) && ang < va[1]) y2 = 0;
 va[1] = 0; vb[1] = 0;
 func_0012E6D0(d, vb, va);
 if (*(float *)(p1 + 0xf8) <= y2) {
  float len = func_0012E940(d);
  float q = func_00131610(y2, len);
  if (q < D_001D4DFC) r = 0x20;
 } else r = 0x20;
 if ((flags & 8) || !func_00011D20(D_00307DF8)) {
  if (r) {
   if ((flags & 0x20) || D_001D3200 < dot) {
    if (dist < z3) r |= 4;
    if (dist < ex && z3 * D_001D27D4 < dist) r |= 0x40;
    if (D_001D3200 < dot) r |= 0x10;
   }
   if (D_001D4DF8 < dot && dist < lim) r |= 8;
   if (((flags & 0x10) || D_001D27B8 <= dot) && dist < ex) r |= 1;
  }
  if (dist < ey && (D_00307CF8 || (flags & 0x40))) r |= 2;
 }
 if (out) *out = dist;
 return r;
}
float __cdecl _func_00047C90(int a, float f, int *out)
{
    int _func_00110060(...), _func_0012F7A0(...), _func_0012E6D0(...);
    void _func_0012ED20(int *, float *, float);
    float _func_0012E940(...);
    extern int _D_00307DF8;
    extern float _D_001D27B0;
    float len;
    __declspec(align(16)) float p[4];
    __declspec(align(16)) float q[4];
    __declspec(align(16)) float v[4];
    __declspec(align(16)) float m1[16];
    __declspec(align(16)) float m2[16];
    _func_00110060(*(int *)(a+0x2c), m1);
    _func_00110060(*(int *)(_D_00307DF8+0x2c), m2);
    p[0]=*(float *)(a+0xe8);p[1]=*(float *)(a+0xec);p[2]=*(float *)(a+0xf0);
    q[0]=*(float *)(_D_00307DF8+0xe8);q[1]=*(float *)(_D_00307DF8+0xec);q[2]=*(float *)(_D_00307DF8+0xf0);
    p[3]=0.0f;q[3]=0.0f;
    _func_0012F7A0(p, m1);
    _func_0012F7A0(q, m2);
    q[1] = q[1] - f;
    _func_0012E6D0(v, q, p);
    len = _func_0012E940(v);
    if (out) _func_0012ED20(out, v, _D_001D27B0 / len);
    return len;
}

void __cdecl _func_00047DA0(int *out, int *list, int a2, int a3, int a4, int d)
{
  float _func_0012E870(...);
  extern float _D_001D27B8;
  int best;
  int i;
  float min;
  out[0] = (int) list;
  out[0x16] = a2;
  out[0x17] = 0xbf800000;
  out[0x18] = a4;
  out[0x15] = a3;
  best = 0;
  i = 0;
  min = 3.402823466e+38f;
  if (list[0] != 0)
  {
    do
    {
      float x = _func_0012E870(list[1] + (i * 16), d);
      if ((x < min) && (((double) _D_001D27B8) != ((double) x)))
      {
        min = x;
        best = i;
      }
      i++;
    }
    while (i != list[0]);
  }
  out[0x14] = best;
}

void __cdecl _func_00047E40(float *src, float *dst, float limit)
{
    int _func_00131060(...);
    int _func_00130DD0(float *, float *, float *, float);
    float out[3], local[4];

    _func_00131060(src, dst, local);
    if (local[3]) {
        if (local[3] > 0.0f) {
            if (local[3] > limit) {
                local[3] = limit;
            } else {
                dst[0] = src[0];
                dst[1] = src[1];
                dst[2] = src[2];
                return;
            }
        } else {
            if (local[3] < -limit) {
                local[3] = -limit;
            } else {
                dst[0] = src[0];
                dst[1] = src[1];
                dst[2] = src[2];
                return;
            }
        }
        _func_00130DD0(out, dst, local, local[3]);
        dst[0] = out[0];
        dst[1] = out[1];
        dst[2] = out[2];
    }
}

/* Move cur towards target by at most step. */
static __forceinline float approach(float cur, float target, float step)
{
    float diff = target - cur;
    if (diff > step)
        return cur + step;
    if (diff < -step)
        return cur - step;
    return target;
}

void _func_00047F00(int self, int obj, float *pos, float dy, float *up, float lim, float turn)
{
    int vec3_add_to(...), _func_000F8F40(...);
    bool _func_00069E60(...);
    int _func_00069540(float *, float, void *, int);
    struct {
        float a[4];
        float c[3];
        float b[4];
        float d[3];
        char e[8];
        float tri[3][4];
        char e2[0x14];
        float g[2];
        char f[2412];
        int hit;
    } s;

    s.a[0] = pos[0];
    s.a[1] = pos[1] + 100.0f;
    s.a[2] = pos[2];
    s.b[0] = 0.0f;
    s.b[1] = -500.0f - dy;
    s.b[2] = 0.0f;
    vec3_add_to(s.b, s.a);
    s.hit = _func_00069540(s.a, 500.0f, s.f, _func_000F8F40(**(int **)(*(int *)(self + 0x2c) + 0x2c)));
    if (s.hit) {
        if (_func_00069E60(s.a, s.b, s.f, s.e, 0)) {
            *(float *)(obj + 0x34) = s.g[0] + dy;
            if (up) {
                func_000459C0(s.tri, s.d);
                _func_00047E40(s.d, up, turn);
            }
        } else if (up) {
            s.c[0] = 0.0f;
            s.c[1] = 1.0f;
            s.c[2] = 0.0f;
            _func_00047E40(s.c, up, turn);
        }
        if (lim) {
            *(float *)(obj + 0x34) = pos[1] = approach(pos[1], *(float *)(obj + 0x34), lim);
        } else {
            pos[1] = *(float *)(obj + 0x34);
        }
    }
}

