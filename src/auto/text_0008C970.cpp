/* 13 functions from 0x0008C970 to 0x0008D866, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)

extern float float_1_0, _D_00329234, float_0_0, _D_001D6F38;
extern float g_vertex_x, g_vertex_y, g_vertex_z;
float _func_0012EA60(float *);
void flush_vertex(void);
void _func_00137A60(int);
void _func_00137A90(float, float);
struct TrailVec { float x, y, z; };
struct TrailNode { char unk0[4]; int color; TrailVec pos; float width; char unk18[8]; TrailNode *next; };
struct TrailHead { char unk0[8]; TrailVec pos; char unk14[8]; TrailNode *node; };

static __forceinline void trail_vertex(TrailNode *n, float x, float y, float z, float u, float v)
{
  flush_vertex();
  g_vertex_x = x;
  g_vertex_y = y;
  g_vertex_z = z;
  _func_00137A60(n->color);
  _func_00137A90(u, v);
}

struct TrailDir {
  float x, y, z;
  TrailDir() {}
  __forceinline TrailDir(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};

static __forceinline TrailDir trail_sub(const TrailVec &a, const TrailVec &b)
{
  return TrailDir(a.x - b.x, a.y - b.y, a.z - b.z);
}

static __forceinline TrailVec trail_diff(const TrailVec &a, const TrailVec &b)
{
  TrailVec r;
  r.z = a.z - b.z;
  r.y = a.y - b.y;
  r.x = a.x - b.x;
  return r;
}

static __forceinline void trail_set(TrailDir &v, float x, float y, float z)
{
  v.x = x;
  v.y = y;
  v.z = z;
}

#define TRAIL_DRAW(p, v) _func_0008C970(inv, self->threshold, self->mode, v, p)
static __declspec(noinline) void _func_0008C970(float rate, float threshold, char mode, TrailVec *side, TrailHead *head)
{
  TrailNode *first = head->node;
  float t = 0.0f;
  float sx = (float_1_0 - _D_00329234) * first->pos.x + _D_00329234 * head->pos.x;
  float sy = (float_1_0 - _D_00329234) * first->pos.y + _D_00329234 * head->pos.y;
  float sz = (float_1_0 - _D_00329234) * first->pos.z + _D_00329234 * head->pos.z;
  if (threshold > float_0_0) {
    float d[3];
    float dz = head->pos.z - first->pos.z;
    float dy = head->pos.y - first->pos.y;
    d[0] = *(volatile float *)&head->pos.x - *(volatile float *)&first->pos.x;
    *(volatile int *)&d[2] = *(int *)&dz;
    d[1] = dy;
    if (!(d[0] == float_0_0 && dy == float_0_0 && dz == float_0_0))
      _func_0012EA60(d);
    t = 0.265625f;
    float x = d[0] * threshold + sx;
    float y = d[1] * threshold + sy;
    threshold = d[2] * threshold + sz;
    rate *= 0.734375f;
    trail_vertex(first, x - side->x, y - side->y, threshold - side->z, 0.0f, 0.0f);
    trail_vertex(first, x - side->x, y - side->y, threshold - side->z, 0.0f, 0.0f);
    trail_vertex(first, x - side->x, y - side->y, threshold - side->z, 0.0f, 0.0f);
    trail_vertex(first, x + side->x, y + side->y, threshold + side->z, 1.0f, 0.0f);
    trail_vertex(first, sx - side->x, sy - side->y, sz - side->z, 0.0f, 0.265625f);
    trail_vertex(first, sx + side->x, sy + side->y, sz + side->z, 1.0f, 0.265625f);
  } else {
    trail_vertex(first, sx - side->x, sy - side->y, sz - side->z, 0.0f, 0.0f);
    trail_vertex(first, sx - side->x, sy - side->y, sz - side->z, 1.0f, 0.0f);
    trail_vertex(first, sx - side->x, sy - side->y, sz - side->z, 0.0f, 0.0f);
    trail_vertex(first, sx + side->x, sy + side->y, sz + side->z, 1.0f, 0.0f);
  }
  t += rate;
  TrailNode *n = first;
  if (mode) {
    do {
      trail_vertex(n, n->pos.x - side->x * n->width, n->pos.y - side->y * n->width, n->pos.z - side->z * n->width, 0.0f, t);
      trail_vertex(n, n->pos.x + side->x * n->width, n->pos.y + side->y * n->width, n->pos.z + side->z * n->width, 1.0f, t);
      t += rate;
      if (!n->next) {
        trail_vertex(n, n->pos.x + side->x * n->width, n->pos.y + side->y * n->width, n->pos.z + side->z * n->width, 1.0f, t);
        trail_vertex(n, n->pos.x + side->x * n->width, n->pos.y + side->y * n->width, n->pos.z + side->z * n->width, 1.0f, t);
      }
      n = n->next;
    } while (n);
  } else {
    do {
      trail_vertex(n, n->pos.x - side->x, n->pos.y - side->y, n->pos.z - side->z, 0.0f, t);
      trail_vertex(n, side->x + n->pos.x, *(volatile float *)&side->y + n->pos.y, *(volatile float *)&side->z + n->pos.z, 1.0f, t);
      t += rate;
      if (!n->next) {
        trail_vertex(n, side->x + n->pos.x, *(volatile float *)&side->y + n->pos.y, *(volatile float *)&side->z + n->pos.z, 1.0f, t);
        trail_vertex(n, side->x + n->pos.x, *(volatile float *)&side->y + n->pos.y, *(volatile float *)&side->z + n->pos.z, 1.0f, t);
      }
      n = n->next;
    } while (n);
  }
}
// Draws the trails of an emitter's particles as a batch: each part draws a ribbon between
// its position and the next part's (or its node's), oriented from the trail's direction.
// Type 0 is a quad strip, types 1 and 2 are flat trails along x and y.
static __declspec(noinline) void _func_0008D130(int unaff_EBX)
{
  struct Vec4 { float x, y, z, w; };
  struct Part { short unk0; short life; signed char type; char unk5[3]; TrailVec pos; char unk14[0xc]; struct Part *node; Part *next; };
  struct Emitter { short unk0; short count; float width; char unk8[0xc]; float threshold; char unk18[4]; Part *parts; unsigned char color; char unk21[3]; unsigned char mode; char unk25[3]; int *obj; };
  extern float D_002FE030[16];
  extern float D_002FE080[16];
  void render_apply_material(int *);
  void func_001378E0(int, int);
  void end_vertex_batch(void);
  void func_0012F7A0(Vec4 *, float *);
  float sqrt_f(float);
  void func_0012F610(TrailVec *, float *);
  void vec3_scale_in_place(TrailVec *, float);
  Emitter *self = (Emitter *)unaff_EBX;
  float inv, width, y, z;
  Vec4 a, b;
  TrailVec v;
  int i;

  self->obj[12] = self->color;
  render_apply_material(self->obj);
  func_001378E0(4, 7);
  for (i = 0; i < self->count; i++) {
    Part *p = &self->parts[i];
    short life = p->life;
    Part *next = p->next;
    if (life < 2)
      continue;
    if (life > 0)
      inv = float_1_0 / (float)life;
    width = self->width;
    z = p->pos.z;
    y = p->pos.y;
    a.x = p->pos.x;
    a.y = y;
    a.z = z;
    if (next) {
      z = next->pos.z;
      y = next->pos.y;
      b.x = next->pos.x;
    } else {
      z = p->node->pos.z;
      y = p->node->pos.y;
      b.x = p->node->pos.x;
    }
    b.y = y;
    b.z = z;
    switch (p->type) {
    case 0:
      a.w = 1.0f;
      b.w = 1.0f;
      func_0012F7A0(&a, D_002FE030);
      func_0012F7A0(&b, D_002FE030);
      v.x = -(a.y - b.y);
      v.y = a.x - b.x;
      v.z = 0.0f;
      {
        float s = float_1_0 / sqrt_f(v.y * v.y + v.x * v.x);
        v.x *= s;
        v.y *= s;
      }
      func_0012F610(&v, D_002FE080);
      vec3_scale_in_place(&v, width);
      TRAIL_DRAW((TrailHead *)p, &v);
      break;
    case 1:
      v.x = width;
      v.y = 0.0f;
      v.z = 0.0f;
      TRAIL_DRAW((TrailHead *)p, &v);
      break;
    case 2:
      v.x = 0.0f;
      v.y = width;
      v.z = 0.0f;
      TRAIL_DRAW((TrailHead *)p, &v);
      break;
    }
  }
  end_vertex_batch();
}
void func_0008D340(void)
{
    extern int* D_002FE0C4;
    char func_0008C740(int);
    void func_0008C120(int);
    void heap_free(void*);
    int* prev = 0;
    int* n = D_002FE0C4;
    while (n) {
        if (!func_0008C740(n[0])) {
            int* dead = n;
            if (prev) prev[1] = n[1];
            else D_002FE0C4 = (int*)D_002FE0C4[1];
            func_0008C120(n[0]);
            n = (int*)n[1];
            heap_free(dead);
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
    void node_build_render_matrix(int, float *);
    void func_001304A0(float *, float *);
    void func_00138440(int);
    int **node = D_002FE0C4;

    if (node != 0) {
        func_0012F120(D_002FE030);
        func_001364D0(D_002FE030);
        node_build_render_matrix(D_00313B60, D_002FE080);
        func_001304A0(D_002FE030, D_002FE080);
        D_002FE030[12] = -(D_002FE030[0] * D_002FE030[12]) - D_002FE030[4] * D_002FE030[13] - D_002FE030[8] * D_002FE030[14];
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
