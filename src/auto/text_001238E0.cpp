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
inline void EmitVertex(float x, float y, float z, int color)
{
  func_00137A20();
  D_00332738 = x;
  D_0033273C = y;
  D_00332740 = z;
  func_00137A60(color);
}

static __declspec(noinline) void func_001238E0(ShadowSlot *s, float *a, unsigned int n, float *b, char c)
{
  void func_00137AB0(void);
  void func_0013BF80(void);
  func_00137AB0();
  func_0013BF80();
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

struct V3i123 { float x, y, z; };
struct M123 { int d[16]; };
struct CollisionList123 {
  int buffer; unsigned int count; int capacity; int stride;
  char active; int used; char f18; int f1c; char f20; int normal[3]; int depth;
  void Begin(int b, int c) { buffer = b; capacity = c; active = 1; used = 0; f18 = 0; f1c = 0; f20 = 0; stride = 0x40; count = 0; normal[0] = normal[1] = normal[2] = 0; depth = 0; }
};

#pragma optimize("y", on)
void _func_00123F90(int param_1)
{
  float func_0012EA60(...);
  int func_00123E40(...);
  extern int D_001E7D5C;
  int func_0011CCD0(...);
  int func_00123760(int, int *, unsigned, int *, float *, float);
  extern CollisionList123 D_0032F710;
  extern int D_00331514, D_00331174;
  extern int (*D_0033116C)(int, int *, unsigned, int *, unsigned, int, int *, float *, float);
  int func_0011FED0(...);
  int func_0011BDD0(...);
  int func_00110930(...);
  __m128 dummy = _mm_setzero_ps();

  if (*(int *)(*(int *)(param_1 + 4) + 0x2c) != 0 && *(char *)(param_1 + 0x6c) == 0) {
    int dir[3];
    dir[0] = *(int *)(param_1 + 0x30);
    int obj = *(int *)(param_1 + 0x54);
    dir[1] = *(int *)(param_1 + 0x34);
    dir[2] = *(int *)(param_1 + 0x38);
    func_0012EA60(dir);
    if ((*(unsigned char *)(obj + 0x13) & 4) && *(int *)(param_1 + 0x70) != 0) {
      func_001238E0((ShadowSlot *)param_1, 0, 0, (float *)dir, 1);
    } else {
      M123 *src = (M123 *)(param_1 + 0x10);
      int pos[3];
      float ext[3];
      float radius[3];
      int base[3];
      M123 mtx;
      int nodes[32];
      char hit[72];
      int items[258];
      func_00123E40(param_1, src, pos, ext);
      base[0] = *(int *)(param_1 + 0x58);
      radius[0] = *(float *)&dir[2] * ext[2];
      base[1] = *(int *)(param_1 + 0x5c);
      base[2] = *(int *)(param_1 + 0x60);
      int root = *(int *)(param_1 + 4);
      nodes[0] = root;
      int *link = *(int **)(root + 0x2c);
      while (link) {
        root = *link;
        nodes[0] = root;
        if (*(unsigned char *)(root + 0x20) & 8) break;
        link = *(int **)(root + 0x2c);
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
      float limit = D_001E7D68 + D_001E7D68 + *(float *)(obj + 0x34);
      unsigned int num = 0;
      for (unsigned int i = 0; i < count; i++)
        num = func_00123760(nodes[i], items, num, base, radius, limit);
      if (D_0033116C)
        num = D_0033116C(obj, nodes, count, items, num, 0x100, base, radius, limit);
      D_0032F710.Begin(D_00331514, D_00331174);
      mtx = *src;
      mtx.d[12] = pos[0];
      mtx.d[13] = pos[1];
      mtx.d[14] = pos[2];
      items[num] = 0;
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
        func_001238E0((ShadowSlot *)param_1, (float *)D_0032F710.buffer, D_0032F710.count, (float *)dir, 0);
      D_0032F710.active = 0;
    }
    if (*(int *)(param_1 + 0x70) != 0) {
      if (*(char *)(obj + 0x12) != 0) {
        func_00116FB0(*(int *)(param_1 + 0x70));
        *(int *)(param_1 + 0x70) = 0;
        *(char *)(obj + 0x12) = 0;
        return;
      }
      if (func_00131210(*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x74)) > D_001E7D68 ||
          func_00131210(*(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x78)) > D_001E7D68 ||
          func_00131210(*(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x7c)) > D_001E7D68) {
        func_00116FB0(*(int *)(param_1 + 0x70));
        *(int *)(param_1 + 0x70) = 0;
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
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
