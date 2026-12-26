/* 6 functions from 0x001238E0 to 0x001246FC, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

void func_00116FB0(int);
void func_00129C90(int);
void func_00110760(int);
void func_00133BB0(int);
void func_001100A0(int, float*);
void vec3_rotate(float*, float);
void func_0012F6D0(float*, int);
float func_00131210(float);
extern float D_001E7D68;
struct Caster {
  int object;
  int unk_0x4;
  float maxDist;
  int unk_0xC;
  unsigned short size;
  char unk_0x12;
  unsigned char flags;
  float unk_0x14[4];
  float center[4];
  float radius;
};
struct ShadowSlot {
  int owner;
  int object;
  int frame;
  int texture;
  float matrix[16];
  float radius;
  Caster *caster;
  float pos[3];
  float dist;
  float fade;
  char unk_0x6C;
  char unk_0x6D;
  unsigned short triCount;
  float *verts;
  float savedPos[3];
};
extern float D_00332738, D_0033273C, D_00332740;
extern "C" void *memset(void *, int, unsigned int);
void func_00137A20(void);
void func_00137A60(int);
struct ShadowTri { float v[4][4]; };
inline void EmitVertexAt(const float *v, int color)
{
  func_00137A20();
  D_00332738 = v[0];
  D_0033273C = v[1];
  D_00332740 = v[2];
  func_00137A60(color);
}
inline void EmitVertex(float x, float y, float z, int color)
{
  func_00137A20();
  D_00332738 = x;
  D_0033273C = y;
  D_00332740 = z;
  func_00137A60(color);
}

static __declspec(noinline) void func_001238E0(ShadowSlot *s, float *a, unsigned int n, float *b, char c);
static __forceinline void func_001238E0(float *a, unsigned int n, float *b, char c, ShadowSlot *s) { func_001238E0(s, a, n, b, c); }
static __declspec(noinline) void func_001238E0(ShadowSlot *s, float *a, unsigned int n, float *b, char c)
{
  float func_0012E7B0(float *, float *);
  float func_00131550(float);
  void func_0012FBD0(float *, float, float, float, float);
  void func_0012FB60(float *, float, float, float, float);
  int func_0012F310(...);
  int func_0012F250(...);
  int func_0012F2E0(...);
  int func_0013BB50(...);
  int func_0013BB90(...);
  int func_00137870(int, int, int, float);
  int func_00133F30(...);
  int func_001378E0(...);
  float *func_00116A90(...);
  void func_0012EE00(float *, const float *, const float *);
  float func_0012EA60(...);
  float func_0012E8C0(const float *, const float *);
  void func_00137AB0(void);
  void func_0013BF80(void);
  extern int D_0033136C, D_00331188;
  extern char D_00331180;
  extern float D_001E7D50, D_001E7D54, D_001E7D58;
  __declspec(align(16)) float scale[16];
  __declspec(align(16)) float wvp[16];
  __declspec(align(16)) float proj[16];
  __declspec(align(16)) float view[16];
  Caster *caster = s->caster;
  int record = 0;
  if (caster->flags & 4) record = 1;
  float *m;
  func_001100A0(s->owner, (float *)&m);
  int type = *(int *)(s->owner + 0xe4);
  if (type != 1 && type != 5 && type != 6) {
    float size = s->radius * 0.5f;
    float angle = func_00131550(size / func_0012E7B0(m + 12, s->pos)) * 2.0f;
    func_0012FBD0(proj, angle, 1.0f, 10.0f, 1000000.0f);
  } else {
    func_0012FB60(proj, s->radius, 1.0f, 10.0f, 1000000.0f);
  }
  func_0012F310(view, s->matrix);
  memset(scale, 0, sizeof(scale));
  scale[0] = 0.5f;
  scale[5] = -0.5f;
  scale[12] = 0.5f;
  scale[13] = 0.5f;
  scale[14] = 1.0f;
  scale[15] = 1.0f;
  func_0012F250(wvp, view, proj);
  func_0012F2E0(wvp, scale);
  func_0013BB50(D_0033136C, wvp);
  int handle = D_0033136C;
  func_0013BB90(1, &handle);
  D_00331188 = s->texture;
  D_00331188 = s->texture;
  float k = 1.0f - s->fade;
  float red = 1.0f - D_001E7D50;
  red = red - (float)(1.0 * k) * red;
  float green = 1.0f - D_001E7D54;
  green = green - k * green;
  float blue = 1.0f - D_001E7D58;
  blue = blue - k * blue;
  int color = func_00137870(*(int *)&red, *(int *)&green, *(int *)&blue, 1.0f);
  func_00133F30(&D_00331180);
  if (!s->unk_0x6D) func_001378E0(3, 3);
  if (c) {
    if (!s->unk_0x6D) {
      float *v = s->verts;
      for (unsigned int i = 0; i < s->triCount; i++) {
        EmitVertexAt(v, color);
        v += 3;
        EmitVertexAt(v, color);
        v += 3;
        EmitVertexAt(v, color);
        v += 3;
      }
    }
  } else {
    if (record) {
      if (s->verts) func_00116FB0((int)s->verts);
      s->verts = func_00116A90(n * 36, 1, 0);
      s->triCount = 0;
      s->savedPos[0] = s->matrix[12];
      s->savedPos[1] = s->matrix[13];
      s->savedPos[2] = s->matrix[14];
    }
    float *v = s->verts;
    ShadowTri *tri = *(ShadowTri *volatile *)&a;
    for (unsigned int i = 0; i < n; i++, tri++) {
      ShadowTri *t = tri;
      float x0 = t->v[0][0], y0 = t->v[0][1], z0 = t->v[0][2];
      float x1 = t->v[1][0], y1 = t->v[1][1], z1 = t->v[1][2];
      float x2 = t->v[2][0], y2 = t->v[2][1], z2 = t->v[2][2];
      float e1[3], e2[3], normal[3];
      if ((caster->flags & 8) && y0 > s->pos[1] && y1 > s->pos[1] && y2 > s->pos[1]) continue;
      e1[0] = x1 - x0;
      e1[1] = y1 - y0;
      e1[2] = z1 - z0;
      e2[0] = x2 - x1;
      e2[1] = y2 - y1;
      e2[2] = z2 - z1;
      func_0012EE00(normal, e1, e2);
      func_0012EA60(normal);
      if (func_0012E8C0(b, normal) <= -0.1f) {
        if (!s->unk_0x6D) {
          EmitVertex(x0, y0, z0, color);
          EmitVertex(x1, y1, z1, color);
          EmitVertex(x2, y2, z2, color);
        }
        if (record) {
          *v++ = x0;
          *v++ = y0;
          *v++ = z0;
          *v++ = x1;
          *v++ = y1;
          *v++ = z1;
          *v++ = x2;
          *v++ = y2;
          *v++ = z2;
          s->triCount++;
        }
      }
    }
  }
  if (!s->unk_0x6D) func_00137AB0();
  func_0013BF80();
}

void func_001238E0_callers_stand_in7(ShadowSlot *s)
{
  __declspec(align(16)) float dir[16];
  func_0012F6D0(dir, 1);
  func_00116FB0((int)s->verts);
}
/* STAND-IN, not in the game: the static above only takes its slot in ebx, as in the original, with a caller that passes
   it straight through. Its real caller is _func_00123F90 below; remove this function once that one matches. */
void func_001238E0_callers_stand_in(float *a, unsigned int n, float *b, char c, ShadowSlot *s)
{
  func_001238E0(a, n, b, c, s);
}
void func_001238E0_callers_stand_in3(ShadowSlot *s)
{
  float dir[3];
  dir[0] = s->matrix[8];
  dir[1] = s->matrix[9];
  dir[2] = s->matrix[10];
  func_001238E0(0, 0, dir, 1, s);
  func_00116FB0((int)s->verts);
}
void func_001238E0_callers_stand_in4(ShadowSlot *s)
{
  float dir[16];
  func_0012F6D0(dir, 1);
  func_001238E0(0, 0, dir, 1, s);
  func_00116FB0((int)s->verts);
}
void func_001238E0_callers_stand_in5(ShadowSlot *s)
{
  int func_00123760(int, int *, unsigned, float *, float *, float);
  int items[258];
  float dir[3];
  unsigned int num = 0;
  for (unsigned int i = 0; i < 6; i++)
    num = func_00123760(items[i], items, num, dir, dir, D_001E7D68);
  if (num > 0) {
    func_001238E0((float *)items[0], num, dir, 0, s);
  }
  func_00116FB0((int)s->verts);
}
void func_001238E0_callers_stand_in2(ShadowSlot *s)
{
  float dir[3];
  dir[0] = s->matrix[8];
  dir[1] = s->matrix[9];
  dir[2] = s->matrix[10];
  if (s->verts) func_001238E0(0, 0, dir, 1, s);
  else func_001238E0(0, 5, dir, 0, s);
}

void _func_00123E40(int a, int b, float *c, float *d)
{
  int *p = *(int**)(a + 0x54);
  float m;
  float v[4];
  func_001100A0(*p, &m);
  unsigned i = 0;
  d[0] = 0; d[1] = 0; d[2] = 0;
  do {
    float *q = (float*)p;
    if (i & 1) v[0] = q[5]; else v[0] = -q[5];
    if (i & 2) v[1] = q[6]; else v[1] = -q[6];
    if (i & 4) v[2] = q[7]; else v[2] = -q[7];
    vec3_rotate(v, m);
    func_0012F6D0(v, b);
    if (func_00131210(v[0]) > d[0]) d[0] = func_00131210(v[0]);
    if (func_00131210(v[1]) > d[1]) d[1] = func_00131210(v[1]);
    i++;
  } while (i < 8);
  float *q = (float*)p;
  float t = -(q[3] + q[6]) / *(float*)(b + 0x24);
  d[2] = t;
  t = t - (-(q[6] / *(float*)(b + 0x24)));
  c[0] = t * *(float*)(b + 0x20) + *(float*)(a + 0x58);
  c[1] = t * *(float*)(b + 0x24) + *(float*)(a + 0x5c);
  c[2] = t * *(float*)(b + 0x28) + *(float*)(a + 0x60);
  d[0] = D_001E7D68 + d[0];
  d[1] = D_001E7D68 + d[1];
  d[2] = D_001E7D68 + d[2];
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct V3i123 { float x, y, z; };
struct M123 { int d[16]; };
struct CollisionList123 {
  int buffer; unsigned int count; int capacity; int stride;
  char active; int used; char f18; int f1c; char f20; int normal[3]; int depth;
  void Begin(int b, int c) { buffer = b; capacity = c; active = 1; used = 0; f18 = 0; f1c = 0; f20 = 0; stride = 0x40; count = 0; normal[0] = normal[1] = normal[2] = 0; depth = 0; }
};

void _func_00123F90(ShadowSlot *s)
{
  float func_0012EA60(...);
  int func_00123E40(...);
  extern int D_001E7D5C;
  int func_0011CCD0(...);
  int func_00123760(int, int *, unsigned, V3i123 *, float *, float);
  extern CollisionList123 D_0032F710;
  extern int D_00331514, D_00331174;
  extern int (*D_0033116C)(Caster *, int *, unsigned, int *, unsigned, int, V3i123 *, float *, float);
  int func_0011FED0(...);
  int func_0011BDD0(...);
  int func_00110930(...);

  if (*(int *)(s->object + 0x2c) != 0 && s->unk_0x6C == 0) {
    V3i123 dir;
    dir.x = s->matrix[8];
    Caster *caster = s->caster;
    dir.y = s->matrix[9];
    dir.z = s->matrix[10];
    func_0012EA60(&dir);
    if ((caster->flags & 4) && s->verts) {
      func_001238E0(0, 0, (float *)&dir, 1, s);
    } else {
      M123 *src = (M123 *)s->matrix;
      V3i123 pos;
      float ext[3];
      float radius[3];
      V3i123 base;
      __declspec(align(16)) M123 mtx;
      int nodes[32];
      char hit[72];
      int items[258];
      func_00123E40(s, src, &pos, ext);
      base.x = s->pos[0];
      radius[0] = dir.z * ext[2];
      base.y = s->pos[1];
      base.z = s->pos[2];
      nodes[0] = s->object;
      while (*(int **)(nodes[0] + 0x2c)) {
        nodes[0] = **(int **)(nodes[0] + 0x2c);
        if (*(unsigned char *)(nodes[0] + 0x20) & 8) break;
      }
      unsigned int count = 1;
      if (D_001E7D5C) {
        for (int *n = *(int **)(nodes[0] + 0x30); n; n = (int *)n[3]) {
          int id = func_0011CCD0(*n);
          int found = 0;
          for (unsigned int k = 0; k < count; k++)
            if (nodes[k] == id) found = !found;
          if (!found)
            nodes[count++] = id;
        }
      }
      float limit = D_001E7D68 + D_001E7D68 + caster->radius;
      unsigned int num = 0;
      for (unsigned int i = 0; i < count; i++)
        num = func_00123760(nodes[i], items, num, &base, radius, limit);
      if (D_0033116C)
        num = D_0033116C(caster, nodes, count, items, num, 0x100, &base, radius, limit);
      extern char D_0032F720, D_0032F728, D_0032F730;
      extern int D_0032F718, D_0032F724, D_0032F72C, D_0032F71C, D_0032F714;
      extern float D_0032F73C, D_0032F738, D_0032F734, D_0032F740;
      items[num] = 0;
      D_0032F710.buffer = D_00331514;
      D_0032F718 = D_00331174;
      D_0032F720 = 1;
      D_0032F724 = 0;
      D_0032F728 = 0;
      *(float *)&D_0032F72C = 0;
      D_0032F730 = 0;
      D_0032F71C = 0x40;
      D_0032F714 = 0;
      D_0032F73C = 0;
      D_0032F738 = 0;
      D_0032F734 = 0;
      D_0032F740 = 0;
      mtx = *src;
      *(float *)&mtx.d[12] = pos.x;
      *(float *)&mtx.d[13] = pos.y;
      *(float *)&mtx.d[14] = pos.z;
      for (unsigned int j = 0; j < num; j++) {
        if (items[j]) {
          func_0011FED0(items[j], hit);
          int item = items[j];
          int r = func_0011BDD0(*(int *)(item + 0xe0), 0);
          if (r) {
            if (*(int *)(r + 0xc))
              func_00110930(&mtx, ext, *(int *)(r + 0xc), hit);
            --*(short *)(*(int *)(item + 0xe0) + 0x2a);
          }
        }
      }
      if (D_0032F710.count > 0)
        func_001238E0((float *)D_0032F710.buffer, D_0032F710.count, (float *)&dir, 0, s);
      D_0032F710.active = 0;
    }
    if (s->verts) {
      if (caster->unk_0x12) {
        func_00116FB0((int)s->verts);
        s->verts = 0;
        caster->unk_0x12 = 0;
        return;
      }
      if (func_00131210(s->matrix[12] - s->savedPos[0]) > D_001E7D68 ||
          func_00131210(s->matrix[13] - s->savedPos[1]) > D_001E7D68 ||
          func_00131210(s->matrix[14] - s->savedPos[2]) > D_001E7D68) {
        func_00116FB0((int)s->verts);
        s->verts = 0;
      }
    }
  }
}
#pragma optimize("y", off)
struct ShadowCamera {
  char unk_0x0[0xe0];
  int type;
  int unk_0xE4[2];
  float nearDist;
  float farDist;
  int unk_0xF4[4];
  float scale;
};
static ShadowCamera *D_00331368;
static ShadowCamera *D_0033150C;
static ShadowCamera *D_00331510;
extern "C" void *memset(void *, int, unsigned int);
#pragma optimize("y", on)
void func_00124330(int param_1, int param_2)
{
  extern int D_00331118[0x15];
  extern int D_00331180[0x15];
  extern int D_00331508, D_00331518;
  extern float D_001E7D50, D_001E7D54, D_001E7D58, D_001E7D60;
  extern int D_0033116C, D_00331504, D_00331140, D_00331144, D_0033111C, D_0033115C, D_00331148, D_00331160, D_00331164;
  extern int D_0033136C, D_00331514, D_00331174;
  extern int D_003311A8, D_003311C8, D_003311CC, D_00331184, D_00331198, D_003311AC;
  extern float D_003311D0;
  extern char D_0033151C, D_001DF694, D_001DF67C;
  int func_001229B0(...);
  int func_0013BB30(...);
  int func_00116A90(...);
  void func_00040000(void);
  ShadowCamera *a;
  ShadowCamera *b;

  memset(D_00331118, 0, 0x54);
  D_00331508 = 0;
  D_00331518 = 0;
  D_001E7D50 = 0.5f;
  D_001E7D54 = 0.5f;
  D_001E7D58 = 0.5f;
  D_001E7D60 = 5.0f;
  D_0033116C = 0;
  D_00331504 = 0;
  D_00331140 = 1;
  D_00331144 = 0;
  D_00331118[0] = 1;
  D_0033111C = 1;
  D_0033115C = 0;
  D_00331148 = 0;
  D_00331160 = 6;
  D_00331164 = 0;
  D_00331368 = (ShadowCamera *)func_001229B0(&D_001DF694);
  b = (ShadowCamera *)func_001229B0(&D_001DF67C);
  a = D_00331368;
  a->type = 1;
  a->nearDist = 10.0f;
  a->farDist = 1000000.0f;
  a->scale = 1.0f;
  b->type = 0;
  b->nearDist = 10.0f;
  b->farDist = 1000000.0f;
  b->scale = 1.0f;
  *(ShadowCamera *volatile *)&D_0033150C = b;
  D_00331510 = a;
  D_0033136C = func_0013BB30(3);
  if (param_1 == 0) {
    D_00331174 = 0x1000;
    D_00331514 = func_00116A90(func_00040000, 1, 1);
    D_0033151C = 1;
  } else {
    D_00331514 = param_1;
    D_00331174 = param_2;
    D_0033151C = 0;
  }
  memset(D_00331180, 0, 0x54);
  D_003311A8 = 0;
  D_003311C8 = 0;
  D_003311CC = 0;
  D_00331180[0] = 2;
  D_00331184 = 2;
  D_00331198 = 3;
  D_003311AC = 3;
  D_003311D0 = 1.0f;
}
#pragma optimize("y", off)
void _func_001244D0(void){ extern unsigned char D_0033151C; extern int D_00331514,D_0033136C; extern ShadowCamera *D_00331368,*D_0033150C; extern unsigned D_00331508,D_00331518; extern int D_003311D8[]; if(D_0033151C)func_00116FB0(D_00331514);func_00129C90(D_0033136C);func_00110760((int)D_00331368);func_00110760((int)D_0033150C);for(unsigned i=0;i<D_00331508;i++){int p=D_003311D8[i];if(*(int*)(p+0x70))func_00116FB0(*(int*)(p+0x70));func_00133BB0(*(int*)(p+0xc));*(int*)(p+0xc)=0;func_00116FB0(p);}D_00331508=0;D_00331518=0;}

#pragma optimize("y", on)
void func_00124570(int *param_1, int param_2)
{
  struct Caster {
    int object;
    int unk_0x4;
    float maxDist;
    int unk_0xC;
    unsigned short size;
    char unk_0x12;
    char flags;
    float unk_0x14[4];
    float center[4];
    float radius;
  };
  struct ShadowSlot {
    int owner;
    int object;
    int frame;
    int texture;
    int unk_0x10[17];
    Caster *caster;
    float pos[3];
    float dist;
    int unk_0x68;
    char unk_0x6C;
    char unk_0x6D;
    int unk_0x70;
    int unk_0x74[3];
  };
  int func_001100A0(...);
  int func_00123370(...);
  int func_0012F730(...);
  int func_0012F810(...);
  extern char D_003292F0, D_00329280[][16];
  float func_0012E8E0(...);
  float func_0012E940(...);
  extern unsigned D_00331508;
  extern int* D_003311D8[];
  ShadowSlot* func_00116A90(...);
  int func_00135860(...);
  extern int D_00331520;
  Caster *p = (Caster *)param_1;
  float f;
  int m;
  int size;
  float pos[4];
  float plane[4];
  unsigned i;
  ShadowSlot *s;
  int e;

  if (p == 0) return;
  func_001100A0(p->object, &m);
  p->radius = -1.0f;
  func_00123370(p, m);
  if (p->radius < 0.0f) return;
  func_0012F730(pos, p->center, m);
  func_0012F810(plane, pos, &D_003292F0);
  for (i = 0; i < 6; i++) {
    if (func_0012E8E0(plane, D_00329280[i]) > p->radius) break;
  }
  if (i < 6) return;
  f = func_0012E940(plane);
  if (!(p->flags & 0x10) && f > p->maxDist) return;
  e = p->object;
  for (i = 0; i < D_00331508; i++) {
    s = (ShadowSlot *)D_003311D8[i];
    if (s->owner == param_2 && s->object == e) goto found;
  }
  s = func_00116A90(0x80, 1, 1);
  size = p->size;
  s->owner = param_2;
  s->object = e;
  s->texture = func_00135860(size, size, 0x10, 0, 0);
  s->caster = p;
  s->unk_0x70 = 0;
  s->unk_0x6D = 1;
  s->dist = 1000000.0f;
  D_003311D8[i] = (int *)s;
  D_00331508++;
found:
  s->frame = D_00331520;
  s->dist = f;
  s->pos[0] = pos[0];
  s->pos[1] = pos[1];
  s->pos[2] = pos[2];
}
#pragma optimize("y", off)
