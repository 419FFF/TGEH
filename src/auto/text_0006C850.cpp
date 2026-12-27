/* 1 function from 0x0006C850 to 0x0006D791, found by Ghidra. */
#include "common.h"
#include <string.h>
#include "tri_normal.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

typedef unsigned int uint;
typedef unsigned int undefined4;
typedef unsigned char undefined1;
typedef unsigned char undefined;
typedef unsigned char byte;
typedef long double longdouble;

/* One nearby object: its collision model and the thing it belongs to. */
struct NearEntry
{
  int object;
  int model;
  char *item;
};

struct NearList
{
  NearEntry entries[201];
  unsigned int count;
};

__forceinline int NearModel(NearList *list, int i) { return list->entries[i].model; }
__forceinline char *NearItem(NearList *list, int i) { return list->entries[i].item; }

extern bool D_0032F720, D_0032F728, D_0032F730;
extern int D_0032F724, D_0032F72C, D_0032F710, D_00313B1C, D_0032F718, D_0032F71C, D_0032F714;
extern float D_0032F73C, D_0032F738, D_0032F734, D_0032F740;

__forceinline void BeginQuery()
{
  D_0032F720 = 1;
  D_0032F724 = 0;
  D_0032F728 = 0;
  D_0032F72C = 0;
  D_0032F730 = 0;
  D_0032F710 = D_00313B1C;
  D_0032F718 = 1000;
  D_0032F71C = 0x40;
  D_0032F714 = 0;
  D_0032F73C = 0.0f;
  D_0032F738 = 0.0f;
  D_0032F734 = 0.0f;
  D_0032F740 = 0.0f;
}

inline void EndQuery()
{
  D_0032F720 = 0;
  D_0032F724 = 0;
  D_0032F728 = 0;
  D_0032F72C = 0;
  D_0032F730 = 0;
  D_0032F710 = 0;
  D_0032F718 = 0;
  D_0032F71C = 0;
  D_0032F714 = 0;
  D_0032F73C = 0.0f;
  D_0032F738 = 0.0f;
  D_0032F734 = 0.0f;
  D_0032F740 = 0.0f;
}

struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
struct M4
{
  __declspec(align(16)) float m[16];
  void Copy(const M4 &s)
  {
    m[0] = s.m[0]; m[1] = s.m[1]; m[2] = s.m[2]; m[3] = s.m[3];
    m[4] = s.m[4]; m[5] = s.m[5]; m[6] = s.m[6]; m[7] = s.m[7];
    m[8] = s.m[8]; m[9] = s.m[9]; m[10] = s.m[10]; m[11] = s.m[11];
    m[12] = s.m[12]; m[13] = s.m[13]; m[14] = s.m[14]; m[15] = s.m[15];
  }
};
struct Query
{
  int a; M4 *mtx; V3 pos; int world; V3 contact; int b; float slope; int c; int *d; int e; int pad[3];
};
/* What the collision update works on: the node it moves, its actor and the objects near it. */
struct MoveArgs
{
  int node; V3 velocity; int actor; int unk14[6]; NearList *nearby;
};
struct Ground { int tri; int obj; float tm[16]; V4 point; };
void func_00011CB0(void *, void *);
void func_0012E590(void *, void *);
char func_0006B690(void *, void *, int, void *, void *, int, void *, float, void *, void *);
void func_0012F7A0(void *, void *);
char func_00069C00(void *, void *, int, void *);
char func_00069AC0(void *, void *, int, void *);
char func_00069E60(void *, void *, int, void *, bool);
char func_00069D30(void *, void *, int, void *);
float func_00131250(float);
void func_00112FA0(void *, float);
void func_00110060(int, void *);
void func_000660C0(int, void *, void *, void *, int);
void func_0012F610(void *, void *);
void func_0012E6D0(void *, void *, void *);
void func_0012EE00(void *, void *, void *);
float func_0012EA60(void *);
float func_00131210(float);
float func_0012E8C0(void *, void *);
void func_0012F420(void *);
void func_0012F250(void *, void *, void *);
char obb_overlap_test(int, void *, void *);
char func_0006AC50(void *);
void func_0006A1C0(int, void *, void *, int, int);
int func_00069990(void *, void *, int, void *);
extern float D_002F82F4;
extern float D_002EEA40[3];
extern float D_002EEA00[16];

#pragma optimize("y", on)
#pragma optimize("p", off)
#pragma optimize("gty", on)
void func_0006C850(uint *param_1, int *param_2)
{
  struct V3 { float x, y, z; };
  struct V4 { float x, y, z, w; };
  struct M4
  {
    __declspec(align(16)) float m[16];
    void Copy(const M4 &s)
    {
      m[0] = s.m[0]; m[1] = s.m[1]; m[2] = s.m[2]; m[3] = s.m[3];
      m[4] = s.m[4]; m[5] = s.m[5]; m[6] = s.m[6]; m[7] = s.m[7];
      m[8] = s.m[8]; m[9] = s.m[9]; m[10] = s.m[10]; m[11] = s.m[11];
      m[12] = s.m[12]; m[13] = s.m[13]; m[14] = s.m[14]; m[15] = s.m[15];
    }
  };
  struct Query
  {
    int a; M4 *mtx; V3 pos; int world; V3 contact; int b; float slope; int c; int *d; int e; int pad[3];
  };
  struct Ground { int tri; int obj; float tm[16]; V4 point; };
  void func_00011CB0(void *, void *);
  void func_0012E590(void *, void *);
  char func_0006B690(void *, void *, int, void *, void *, int, void *, float, void *, void *);
  void func_0012F7A0(void *, void *);
  char func_00069C00(void *, void *, int, void *);
  char func_00069AC0(void *, void *, int, void *);
  char func_00069E60(void *, void *, int, void *, bool);
  char func_00069D30(void *, void *, int, void *);
  float func_00131250(float);
  void func_00112FA0(void *, float);
  void func_00110060(int, void *);
  void func_000660C0(int, void *, void *, void *, int);
  void func_0012F610(void *, void *);
  void func_0012E6D0(void *, void *, void *);
  void func_0012EE00(void *, void *, void *);
  float func_0012EA60(void *);
  float func_00131210(float);
  float func_0012E8C0(void *, void *);
  void func_0012F420(void *);
  void func_0012F250(void *, void *, void *);
  char obb_overlap_test(int, void *, void *);
  char func_0006AC50(void *);
  void func_0006A1C0(int, void *, void *, int, int);
  int func_00069990(void *, void *, int, void *);
  extern float D_002F82F4;
  extern float D_002EEA40[3];
  M4 world;
  extern float D_002EEA00[16];
  register float *o = (float *) param_1;
  int *node = (int *) (*param_2);
  float *ctx = (float *) param_2;
  func_00011CB0(&world, node);
  func_0012E590(((char *) node) + 0x30, param_2 + 1);
  if (param_1[0] & 4)
  {
    M4 cur;
    M4 out;
    u32 tri;
    char *found;
    func_00011CB0(&cur, (void *) (*param_2));
    if (func_0006B690(&cur, &world, param_2[0xb], param_1 + 7, param_1 + 10, param_2[4], &out, 20.0f, &tri, &found) && ((found == 0) || (found[0x13] != 0x22)))
    {
      char *hit = found;

      func_00011CB0(param_1 + 0x14, &out);
      func_00011CB0((void *) (*param_2), &out);
      param_1[0x10] |= 1;
      param_1[0x4d] = tri;
      param_1[0x4e] = (uint) hit;
      return;
    }
  }
  if (param_1[0] & 0x40)
  {
    V4 p, top, bottom, h;
    p.x = ctx[8];
    p.y = ctx[9] + ctx[6];
    p.z = ctx[10];
    func_0012F7A0(&p, (void *) (*param_2));
    float d = ctx[6] + ctx[6];
    top.x = p.x;
    top.y = p.y + d;
    top.z = p.z;
    bottom.x = p.x;
    bottom.y = p.y - d;
    bottom.z = p.z;
    if (func_00069AC0(&top, &bottom, param_2[0xb], &h))
    {
      o[0x25] = h.y - (*((float *) ((*param_2) + 0x34)));
      param_1[0x10] |= 0x80;
    }
    else if (func_00069C00(&top, &bottom, param_2[0xb], &h))
    {
      o[0x25] = h.y - (*((float *) ((*param_2) + 0x34)));
      param_1[0x10] |= 0x400;
    }
  }
  if (param_1[0] & 0x100)
  {
    V4 p, top, dir, h;
    p.x = ctx[8];
    p.y = ctx[9];
    p.z = ctx[10];
    func_0012F7A0(&p, (void *) (*param_2));
    p.y += ctx[6];
    top.x = p.x;
    top.y = p.y + ctx[6];
    top.z = p.z;
    dir.x = 0;
    dir.y = ctx[6] * -4.0f;
    dir.z = 0;
    func_0012E590(&dir, &top);
    if (func_00069D30(&top, &dir, param_2[0xb], &h))
    {
      o[0x25] = h.y;
      if ((o[0x24] = (ctx[6] * 3.0f) + (h.y - top.y)) > 20.0f)
      {
        param_1[0x10] |= 0x200;
      }
    }
  }
  if (param_1[0] & 1)
  {
    Ground g;
    V4 p, down;
    p.x = ctx[8];
    p.y = ctx[9];
    p.z = ctx[10];
    func_0012F7A0(&p, (void *) (*param_2));
    down.x = 0;
    down.y = -ctx[6];
    down.z = 0;
    func_0012E590(&down, &p);
    p.y -= ctx[2];
    if (func_00069E60(&p, &down, param_2[0xb], &g, false))
    {
      if (g.obj)
      {
        float n[3];
        func_000459C0((float (*)[4]) g.tm, n);
        float ny = n[1];
        float slope = (param_1[0] & 0x20) ? (o[0x50]) : (D_002F82F4);
        if ((param_1[0] & 0x200) || (func_00131250(slope) < ny))
        {
          memcpy(param_1 + 0x2a, g.tm, 0x40);
          param_1[0x3b] = g.tri;
          param_1[0x3a] = g.obj;
          *((float *) ((*param_2) + 0x34)) = (g.point.y - ctx[9]) + ctx[6];
          param_1[0x10] |= 2;
        }
      }
      else
      {
        param_1[0x3b] = g.tri;
        o[0x3a] = 0;
        float y = (g.point.y - ctx[9]) + ctx[6];
        if ((y - world.m[13]) < o[4])
        {
          *((float *) ((*param_2) + 0x34)) = y;
          param_1[0x10] |= 2;
        }
      }
    }
    V3 scale;
    V4 start;
    M4 inv;
    scale.x = o[5] * 0.99f;
    scale.y = ctx[0xc];
    scale.z = o[6] * 0.99f;
    start.x = ctx[8];
    start.y = ctx[9] - (ctx[6] - ctx[0xc]);
    start.z = ctx[10];
    func_00011CB0(&inv, (void *) (*param_2));
    func_0012F7A0(&start, &inv);
    inv.m[12] = start.x;
    inv.m[13] = start.y;
    inv.m[14] = start.z;
    func_00011CB0(D_002EEA00, &inv);
    *(V3 *) D_002EEA40 = scale;
    if (param_1[0x10] & 0x100)
    {
      param_1[0x10] -= 0x100;
    }
    {
      unsigned count = 0;
      BeginQuery();
      V3 up = {0.0f, -1.0f, 0.0f};
      int sizes[50];
      func_00112FA0(&up, 3.14159265f - ((param_1[0] & 0x20) ? (o[0x50]) : (D_002F82F4)));
      int owners[50];
      int meshes[50];
      int last = 0;
      int i;
      for (i = 0; i != (*((int *) (param_2[0xb] + 0x96c))); i++)
      {
        char *owner = ((NearList **) param_2)[0xb]->entries[i].item;
        int *mesh = &((NearList **) param_2)[0xb]->entries[i].model;
        if (*mesh)
        {
          if (owner && (owner[0x14] == 3 || owner[0x13] == 0xc || owner[0x13] == 0x42 || owner[0x13] == 0x21 || owner[0x13] == 0x24 || owner[0x13] == 0xd))
          {
            continue;
          }
          func_00110060(*((int volatile *) mesh), &world);
          func_000660C0((*(NearList *volatile *)&param_2[0xb])->entries[i].model, &inv, &scale, &world, 0);
        }
        if (*((volatile int *) &D_0032F714) > last)
        {
          owners[count] = (int) owner;
          meshes[count] = (*(NearList *volatile *)&param_2[0xb])->entries[i].model;
          sizes[count] = D_0032F714 - last;
          last = D_0032F714;
          count += 1;
        }
      }
      float *center = (float *) (param_2[4] + 0x48);
      unsigned tris = D_0032F710;
      float best = 3.4028235e+38f;
      V3 a;
      a.x = center[0];
      a.y = center[1];
      a.z = center[2];
      func_0012F610(&a, (void *) (*param_2));
      V4 c;
      center = (float *) (param_2[4] + 0x48);
      c.x = center[0];
      c.y = center[1];
      c.z = center[2];
      func_0012F7A0(&c, (void *) (*param_2));
      float bestY;
      unsigned long bestTri;
      u32 bestSet;
      int first = 0;
      int end;
      int s;
      int cur;
      int zero;
      memset(&zero, 0, sizeof(zero));
      cur = zero;
      *(volatile int *)&s = cur;
      if (count != first) do
      {
        if (cur & 1) _ReadWriteBarrier(); else _ReadWriteBarrier();
        int *size = &sizes[cur];
        int begin = first;
        first = *size;
        if (first & 1) _ReadWriteBarrier(); else _ReadWriteBarrier();
        first += begin;
        for (i = begin; i != first; i++)
        {
          V3 *v = (V3 *) (tris + (i * 0x40));
          V3 e1;
          V3 e2;
          V4 n;
          func_0012E6D0(&e1, ((char *) v) + 0x10, v);
          func_0012E6D0(&e2, ((char *) v) + 0x20, v);
          func_0012EE00(&n, &e1, &e2);
          func_0012EA60(&n);
          if (func_00131210(n.y) > 0.01f)
          {
            n.w = func_0012E8C0(&n, v);
            float y = ((((n.w - (*(float volatile *)&c.x * n.x)) - (*(float volatile *)&c.z * n.z)) / n.y) + (*((float *) (param_2[4] + 0x58)))) - a.y;
            float delta = func_00131210((*((float *) ((*param_2) + 0x34))) - y);
            if (best > delta)
            {
              best = delta;
              bestY = y;
              bestTri = i;
              bestSet = s;
            }
          }
        }
        cur = s + 1;
        *(volatile int *)&s = cur;
      } while (cur != count);
      if (best < 3.4028235e+38f)
      {
        *((float *) ((*param_2) + 0x34)) = bestY;
        param_1[0x10] |= 0x100;
        *((M4 *) (param_1 + 0x2a)) = *((M4 *) (tris + (bestTri * 0x40)));
        param_1[0x3b] = owners[bestSet];
        param_1[0x3a] = meshes[bestSet];
      }
      EndQuery();
      if (best == 3.4028235e+38f)
      {
        for (uint k = 0; k != (*((uint *) (param_2[0xb] + 0x96c))); k++)
        {
          char *owner = (*(NearList *volatile *)&param_2[0xb])->entries[k].item;
          if (owner && (owner[0x14] == 2))
          {
            func_00110060(*((int *) (owner + 0x2c)), &world);
            M4 box;
            box.Copy(world);
            box.m[12] = *((float *) (owner + 0xe8));
            box.m[13] = *((float *) (owner + 0xec));
            box.m[14] = *((float *) (owner + 0xf0));
            func_0012F7A0(&box.m[12], &world);
            float top = box.m[13] + (*((float *) (owner + 0xf8)));
            M4 planes;
            func_0012F420(&box);
            func_0012F250(&planes, &inv, &box);
            if (((top - (*((float *) ((*param_2) + 0x34)))) < (scale.y + scale.y)) && obb_overlap_test(((int) owner) + 0xf4, &planes, &scale))
            {
              *((float *) ((*param_2) + 0x34)) = top;
              param_1[0x10] |= 0x100;
              memset(param_1 + 0x2a, 0, 0x40);
              param_1[0x3b] = (uint) owner;
              param_1[0x3a] = 0;
            }
          }
        }
      }
    }
  }
  if (param_1[0] & 0x10)
  {
    M4 m;
    m.Copy(*((M4 *) (*param_2)));
    V4 p;
    V3 *src = (V3 *) (param_2[4] + 0x48);
    p.x = src->x;
    p.y = src->y;
    p.z = src->z;
    func_0012F7A0(&p, (void *) (*param_2));
    float half = ctx[0xc] * 0.5f;
    p.y += half;
    m.m[12] = p.x;
    m.m[13] = p.y;
    V3 size;
    m.m[14] = p.z;
    src = (V3 *) (param_2[4] + 0x54);
    size.x = src->x;
    size.y = src->y;
    size.z = src->z;
    size.y -= half;
    float slope = (param_1[0] & 0x20) ? (o[0x50]) : (D_002F82F4);
    Query q;
    memset(&q, 0, 0x44);
    q.slope = slope;
    q.mtx = &m;
    q.a = param_2[0xf];
    q.pos = size;
    q.world = param_2[0xb];
    q.b = param_2[0xd];
    q.contact.z = 0;
    q.contact.y = 0;
    q.contact.x = 0;
    q.c = param_1[0x52];
    q.d = (int *) (param_1 + 0x3c);
    char ok = func_0006AC50(&q);
    V3 contact = q.contact;
    param_1[0x4c] = q.e;
    if ((ok == 0) || ((q.contact.y < 0.0f) && (param_1[0x10] & 2)))
    {
      *((char *) (param_2 + 0xe)) = 1;
    }
    else
    {
      func_0012E590(((char *) (*param_2)) + 0x30, &contact);
      param_1[0x10] |= 0x40;
      o[0x27] = contact.x;
      o[0x28] = contact.y;
      o[0x29] = contact.z;
    }
    if (param_1[0x52])
    {
      func_0006A1C0(param_2[0xf], &m, &size, param_2[0xb], param_1[0x52]);
    }
  }
  if (param_1[0] & 2)
  {
    V4 p, top, dir, h;
    p.x = ctx[8];
    p.y = ctx[9];
    p.z = ctx[10];
    func_0012F7A0(&p, (void *) (*param_2));
    p.y += ctx[6];
    top.x = p.x;
    top.y = p.y + ctx[6];
    top.z = p.z;
    dir.x = 0;
    dir.y = ctx[6] * -4.0f;
    dir.z = 0;
    func_0012E590(&dir, &top);
    int found = func_00069990(&top, &dir, param_2[0xb], &h);
    if (found)
    {
      o[0x25] = h.y;
      if ((o[0x24] = (ctx[6] * 3.0f) + (h.y - top.y)) > 0.0f)
      {
        param_1[0x10] |= 0x10;
      }
      param_1[0x26] = found;
    }
  }
}
#pragma optimize("", on)
