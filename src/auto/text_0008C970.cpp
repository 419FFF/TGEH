/* 13 functions from 0x0008C970 to 0x0008D866, found by Ghidra. */
#include "common.h"
struct S_002FE120 { int active; float t; float limit; float k0; float k1; char pad[0x40c]; struct { unsigned char pad; unsigned char c; unsigned short age; } p[100]; char pad2[0x50]; };
#include "ghidra.h"

extern float _D_001D27B0, _D_00329234, _D_001D27B8, _D_001D6F38;
extern float _D_00332738, _D_0033273C, _D_00332740;
float _func_0012EA60(float *);
void _func_00137A20(void);
void _func_00137A60(int);
void _func_00137A90(float, float);
struct TrailVec { float x, y, z; };
struct TrailNode { char unk0[4]; int color; TrailVec pos; float width; char unk18[8]; TrailNode *next; };
struct TrailHead { char unk0[8]; TrailVec pos; char unk14[8]; TrailNode *node; };
static __forceinline TrailVec TrailMake(float x, float y, float z)
{
  TrailVec v;
  v.x = x; v.y = y; v.z = z;
  return v;
}
static __forceinline void TrailVertex(const TrailVec &pos, int color, float u, float v)
{
  _func_00137A20();
  *(TrailVec *)&_D_00332738 = pos;
  _func_00137A60(color);
  _func_00137A90(u, v);
}
static __forceinline void TrailPoint(float x, float y, float z, const TrailNode *n, float u, float v)
{
  TrailVec p;
  p.x = x;
  p.y = y;
  p.z = z;
  _func_00137A20();
  *(TrailVec *)&_D_00332738 = p;
  _func_00137A60(n->color);
  _func_00137A90(u, v);
}
#define TRAIL_EMIT(px, py, pz, u, v) \
  p.z = (pz); p.y = (py); p.x = (px); \
  _func_00137A20(); \
  *(TrailVec *)&_D_00332738 = p; \
  _func_00137A60(n->color); \
  _func_00137A90(u, v);
static __forceinline float TrailZero() { return _D_001D27B8; }
#define TRAIL_SUB(a, b) TrailMake((a).x - (b)->x, (a).y - (b)->y, (a).z - (b)->z)
#define TRAIL_ADD(a, b) TrailMake((a).x + (b)->x, (a).y + (b)->y, (a).z + (b)->z)

static __declspec(noinline) void _func_0008C970(void *self, TrailVec *side, float rate, float threshold, char mode)
{
  TrailHead *head = (TrailHead *)self;
  TrailNode *n = head->node;
  float t = 0.0f;
  float sx = _D_00329234 * head->pos.x + (_D_001D27B0 - _D_00329234) * n->pos.x;
  float sy = _D_00329234 * head->pos.y + (_D_001D27B0 - _D_00329234) * n->pos.y;
  float sz = _D_00329234 * head->pos.z + (_D_001D27B0 - _D_00329234) * n->pos.z;
  float *s = (float *)side;
  TrailVec p;
  if (threshold > _D_001D27B8) {
    float d[3];
    float dz = head->pos.z - n->pos.z;
    float dy = head->pos.y - n->pos.y;
    float dx = head->pos.x - n->pos.x;
    *(int *)&d[2] = *(int *)&dz;
    d[0] = dx;
    d[1] = dy;
    if (!(*(volatile float *)&_D_001D27B8 == *(volatile float *)&d[0] && *(volatile float *)&_D_001D27B8 == d[1] && *(volatile float *)&_D_001D27B8 == *(volatile float *)&d[2]))
      _func_0012EA60(d);
    t = 0.265625f;
    float x = d[0] * threshold + sx;
    float y = d[1] * threshold + sy;
    threshold = d[2] * threshold + sz;
    rate *= _D_001D6F38;
    TRAIL_EMIT(x - s[0], y - s[1], threshold - s[2], 0.0f, 0.0f)
    TRAIL_EMIT(x - s[0], y - s[1], threshold - s[2], 0.0f, 0.0f)
    TRAIL_EMIT(x - s[0], y - s[1], threshold - s[2], 0.0f, 0.0f)
    TRAIL_EMIT(s[0] + x, s[1] + y, s[2] + threshold, 1.0f, 0.0f)
    TRAIL_EMIT(sx - s[0], sy - s[1], sz - s[2], 0.0f, 0.265625f)
    TRAIL_EMIT(s[0] + sx, s[1] + sy, s[2] + sz, 1.0f, 0.265625f)
  } else {
    TRAIL_EMIT(sx - s[0], sy - s[1], sz - s[2], 0.0f, 0.0f)
    TRAIL_EMIT(sx - s[0], sy - s[1], sz - s[2], 1.0f, 0.0f)
    TRAIL_EMIT(sx - s[0], sy - s[1], sz - s[2], 0.0f, 0.0f)
    TRAIL_EMIT(s[0] + sx, s[1] + sy, s[2] + sz, 1.0f, 0.0f)
  }
  t += rate;
  if (mode) {
    do {
      TRAIL_EMIT(n->pos.x - s[0] * n->width, n->pos.y - s[1] * n->width, n->pos.z - s[2] * n->width, 0.0f, t)
      TRAIL_EMIT(s[0] * n->width + n->pos.x, s[1] * n->width + n->pos.y, s[2] * n->width + n->pos.z, 1.0f, t)
      t += rate;
      if (!n->next) {
        TRAIL_EMIT(s[0] * n->width + n->pos.x, s[1] * n->width + n->pos.y, s[2] * n->width + n->pos.z, 1.0f, t)
        TRAIL_EMIT(s[0] * n->width + n->pos.x, s[1] * n->width + n->pos.y, s[2] * n->width + n->pos.z, 1.0f, t)
      }
      n = n->next;
    } while (n);
  } else {
    do {
      TRAIL_EMIT(n->pos.x - s[0], n->pos.y - s[1], n->pos.z - s[2], 0.0f, t)
      TRAIL_EMIT(s[0] + n->pos.x, s[1] + n->pos.y, s[2] + n->pos.z, 1.0f, t)
      t += rate;
      if (!n->next) {
        TRAIL_EMIT(s[0] + n->pos.x, s[1] + n->pos.y, s[2] + n->pos.z, 1.0f, t)
        TRAIL_EMIT(s[0] + n->pos.x, s[1] + n->pos.y, s[2] + n->pos.z, 1.0f, t)
      }
      n = n->next;
    } while (n);
  }
}
static __declspec(noinline) void _func_0008D130(int unaff_EBX)
{
  struct Vec { float x, y, z; static __forceinline void Copy(Vec *d, const Vec *s) { float y = s->y, z = s->z; *(int *)&d->x = *(const int *)&s->x; d->y = y; d->z = z; } };
  struct Vec4 { float x, y, z, w; };
  struct Part { short unk0; short life; signed char type; char unk5[3]; Vec pos; char unk14[0xc]; struct Part *node; Part *next; };
  struct Emitter { short unk0; short count; float width; char unk8[0xc]; float threshold; char unk18[4]; Part *parts; unsigned char color; char unk21[3]; unsigned char mode; char unk25[3]; int *obj; };
  extern float D_002FE030[16];
  extern float D_002FE080[16];
  void func_00133F30(int *);
  void func_001378E0(int, int);
  void func_00137AB0(void);
  void func_0012F7A0(Vec4 *, float *);
  float func_00131220(float);
  void func_0012F610(Vec *, float *);
  void func_0012ECA0(Vec *, float);
  Emitter *self = (Emitter *)unaff_EBX;
  float inv;
  int i;

  self->obj[12] = self->color;
  func_00133F30(self->obj);
  func_001378E0(4, 7);
  for (i = 0; i < self->count; i++) {
    Part *p = &self->parts[i];
    short life = p->life;
    Part *next = p->next;
    if (life >= 2) {
      if (life > 0)
        inv = _D_001D27B0 / (float)life;
      Vec4 a, b;
      Vec v;
      Vec::Copy((Vec *)&a, &p->pos);
      float width = self->width;
      if (next)
        Vec::Copy((Vec *)&b, &next->pos);
      else
        Vec::Copy((Vec *)&b, &p->node->pos);
      switch (p->type) {
      case 2:
        v.x = 0.0f;
        v.y = width;
        v.z = 0.0f;
        _func_0008C970(p, (TrailVec *)&v, inv, self->threshold, self->mode);
        break;
      case 1:
        v.x = width;
        v.y = 0.0f;
        v.z = 0.0f;
        _func_0008C970(p, (TrailVec *)&v, inv, self->threshold, self->mode);
        break;
      case 0:
        a.w = 1.0f;
        b.w = 1.0f;
        func_0012F7A0(&a, D_002FE030);
        func_0012F7A0(&b, D_002FE030);
        v.x = -(a.y - b.y);
        v.y = a.x - b.x;
        v.z = 0.0f;
        {
          float s = _D_001D27B0 / func_00131220(v.y * v.y + v.x * v.x);
          v.x *= s;
          v.y *= s;
        }
        func_0012F610(&v, D_002FE080);
        func_0012ECA0(&v, width);
        _func_0008C970(p, (TrailVec *)&v, inv, self->threshold, self->mode);
        break;
      }
    }
  }
  func_00137AB0();
}
void func_0008D340(void)
{
    extern int* D_002FE0C4;
    char func_0008C740(int);
    void func_0008C120(int);
    void func_00116FB0(void*);
    int* prev = 0;
    int* n = D_002FE0C4;
    while (n) {
        if (!func_0008C740(n[0])) {
            int* dead = n;
            if (prev) prev[1] = n[1];
            else D_002FE0C4 = (int*)D_002FE0C4[1];
            func_0008C120(n[0]);
            n = (int*)n[1];
            func_00116FB0(dead);
        } else {
            prev = n;
            n = (int*)n[1];
        }
    }
}
void func_0008D3A0(void)
{
    extern int **D_002FE0C4;
    extern float D_002FE030[16];
    extern float D_002FE080[16];
    extern int D_00313B60;
    void func_0012F120(float *);
    void func_001364D0(float *);
    void func_0011FED0(int, float *);
    void func_001304A0(float *, float *);
    void func_00138440(int);
    int **node = D_002FE0C4;

    if (node != 0) {
        func_0012F120(D_002FE030);
        func_001364D0(D_002FE030);
        func_0011FED0(D_00313B60, D_002FE080);
        func_001304A0(D_002FE030, D_002FE080);
        D_002FE030[12] = -(D_002FE030[12] * D_002FE030[0]) - D_002FE030[13] * D_002FE030[4] - D_002FE030[14] * D_002FE030[8];
        D_002FE030[13] = -(D_002FE030[1] * D_002FE030[12]) - D_002FE030[5] * D_002FE030[13] - D_002FE030[9] * D_002FE030[14];
        D_002FE030[14] = -(D_002FE030[2] * D_002FE030[12]) - D_002FE030[6] * D_002FE030[13] - D_002FE030[10] * D_002FE030[14];
        func_00138440(0);
        do {
            _func_0008D130((int)node[0]);
            node = (int **)node[1];
        } while (node != 0);
        func_00138440(1);
    }
}

void func_0008D4A0(void) { extern char D_002FE120[]; extern char D_00302920[]; extern char D_001D29C7[]; extern char D_001D6F3C[]; extern int D_003028D0; extern int D_003028D4; void func_00131990(char *); int func_0011BF40(char *, int); int func_0011BDD0(int, int); int *p = (int *)D_002FE120; do { *p = 0; p += 0x180; } while ((int)p < (int)D_00302920); func_00131990(D_001D29C7); D_003028D0 = func_0011BF40(D_001D6F3C, 0); D_003028D4 = func_0011BDD0(D_003028D0, 0); }

void func_0008D4F0(void)
{
  extern char D_002FE120[];
  extern char *D_003028D0;
  extern int D_003028D4;
  int func_0011B990(...);
  unsigned i;
  char *p;
  for (i = 0; i < 0x4800; i += 0x600)
    *(int *)(D_002FE120 + i) = 0;
  p = D_003028D0;
  --*(short *)(p + 0x2a);
  func_0011B990(p);
  D_003028D0 = 0;
  D_003028D4 = 0;
}

void func_0008D540(void)
{
  extern char D_002FE120[];
  extern float D_00307DB4, D_001D5444, D_001D6138;
  extern int D_002EED14;
  int func_00131310(void);
  unsigned int off;
  int j;
  for (off = 0; off < 0x4800; off += 0x600) {
    S_002FE120 *e = (S_002FE120 *)(D_002FE120 + off);
    if (e->active) {
      unsigned int v = (unsigned int)((D_00307DB4 - e->t) * D_001D5444);
      e->t = (float)v * D_001D6138 + e->t;
      if (D_002EED14) v = 1;
      for (j = 0; j < 100; j++) {
        e->p[j].age += (unsigned short)v;
        if (e->limit < ((float)e->p[j].c * e->k1 + e->k0) * (float)e->p[j].age * D_001D6138) {
          int c;
          e->p[j].age = 0;
          c = func_00131310() & 0xff;
          if (c == 0) c = 1;
          e->p[j].c = (unsigned char)c;
        }
      }
    }
  }
}

int _func_0008D630(int a, int *v, float lo, float hi)
{
    extern char _D_002FE110[], _D_002FE114[], _D_002FE118[], _D_002FE11C[], _D_002FE120[];
    extern char _D_002FE124[], _D_002FE128[], _D_002FE12C[], _D_002FE130[], _D_002FE134[], _D_002FE542[];
    extern int _D_00307DB4;
    extern float _D_001D6F50;
    extern float _func_00131290(int, int, float);
    extern unsigned int _func_00131310(void);
    int i;
    unsigned int off;
    for (i = 0, off = 0; off < 0x4800; off += 0x600, i++) {
        if (*(int*)(_D_002FE120 + off) == 0) {
            int o = i * 0x600;
            int k;
            unsigned short *p;
            *(int*)(_D_002FE120 + o) = 1;
            if (v) {
                *(float*)(_D_002FE110 + o) = _func_00131290(v[0], 0, 1.0f);
                *(float*)(_D_002FE114 + o) = _func_00131290(v[1], 0, 1.0f);
                *(float*)(_D_002FE118 + o) = _func_00131290(v[2], 0, 1.0f);
                *(float*)(_D_002FE11C + o) = _func_00131290(v[3], 0, 1.0f);
            }
            *(int*)(_D_002FE124 + o) = _D_00307DB4;
            *(int*)(_D_002FE128 + o) = a;
            *(int*)(_D_002FE134 + o) = 0;
            *(float*)(_D_002FE130 + o) = (hi - lo) * _D_001D6F50;
            *(float*)(_D_002FE12C + o) = lo;
            p = (unsigned short*)(_D_002FE542 + o);
            for (k = 100; k != 0; k--) {
                unsigned int r = _func_00131310();
                unsigned int c = r & 0xff;
                if (c == 0) c = 1;
                *((unsigned char*)p - 1) = (unsigned char)c;
                *p = (unsigned short)((r >> 8) & 0xff);
                p += 2;
            }
            return i;
        }
    }
    return -1;
}

void func_0008D740(int param_1)
{
  extern undefined D_002FE120;
  *(undefined4 *)(((undefined *)&D_002FE120) + param_1 * 0x600) = 0;
  return;
}

extern int D_002FE0D0;
extern int D_002FE0C4;
extern int D_002FE120;
extern int D_00302920;
extern int D_001D29C7;
extern int D_001D6F3C;
extern int D_003028D0;
extern int D_003028D4;
void func_00011CB0(void *, void *);
char func_0008C740(int);
void func_0008C120(int);
void func_00116FB0(int);
int func_00131990(int);
int func_0011BF40(int,int);
int func_0011BDD0(int,int);
int func_0011B990(int);
struct Blk0600 { char b[0x600]; };
void func_0008D760(int index, void *src)
{
    func_00011CB0((char *)&D_002FE0D0 + index * 0x600, src);
}
void func_0008D780(int index,int *values) { float func_00131290(...); extern float D_002FE110,D_002FE114,D_002FE118,D_002FE11C; if(!values)return; int off=index*0x600; *(float *)((char *)&D_002FE110+off)=func_00131290(values[0],0,0x3f800000); *(float *)((char *)&D_002FE114+off)=func_00131290(values[1],0,0x3f800000); *(float *)((char *)&D_002FE118+off)=func_00131290(values[2],0,0x3f800000); *(float *)((char *)&D_002FE11C+off)=func_00131290(values[3],0,0x3f800000); }

void func_0008D800(int param_1)
{
  extern undefined D_002FE134;
  *(undefined4 *)(((undefined *)&D_002FE134) + param_1 * 0x600) = 0;
  return;
}

void func_0008D820(int index, float a, float b)
{
    struct Ent { unsigned count; int pad[2]; float pts[0x80][2]; char rest[0x1f4]; };
    extern int D_002FE134;
    if (((Ent *)&D_002FE134)[index].count < 0x80) {
        ((Ent *)&D_002FE134)[index].pts[((Ent *)&D_002FE134)[index].count][0] = a;
        ((Ent *)&D_002FE134)[index].pts[((Ent *)&D_002FE134)[index].count][1] = b;
        ((Ent *)&D_002FE134)[index].count++;
    }
}

