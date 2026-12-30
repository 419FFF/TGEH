/* 12 functions from 0x0005FAD0 to 0x00060ACC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct Ent60980 { char pad[0x13]; unsigned char k13; unsigned char k14; char pad2[0x17]; void *p2c; };
struct Node60980 { struct Node60980 *next; int pad; struct Ent60980 *ent; };
struct Item60980 { char pad[0x28e]; char flag; char pad2[5]; struct Node60980 *l0; char pad3[0x20]; struct Node60980 *l1; };
struct World60980 { char pad[0xe4]; unsigned int count; struct { struct Item60980 *item; unsigned int type; } e[1]; };
extern int D_002EED64;
extern float D_001D5420;
extern int g_cameraPosition;
extern unsigned char D_002EEEA4;
int node_copy_front_matrix(int,void *);
unsigned char func_000604D0(void *,void *);
void func_0005F310(int);
#define U(x) (*(unsigned int *)&(x))
struct SpanVec2 { float x, y; };
struct SpanVec3 { float x, y, z; };
struct SpanSeg { SpanVec2 a, b, c; };
struct __declspec(align(16)) SpanMtx { float m[12]; };
struct SpanEntry { char pad0[0x3c]; int type; };
struct SpanObj { char pad0[0xd0]; unsigned char flags; };
struct SpanList {
    SpanEntry *entries;
    unsigned int count;
    int max;
    int stride;
    unsigned char active;
    int unk14;
    unsigned char unk18;
    int unk1C;
    unsigned char unk20;
    float unk24, unk28, unk2C, unk30;
};
static __forceinline void span_list_init(SpanEntry *entries, int stride, int max, unsigned char active)
{
    extern SpanList D_0032F710;
    D_0032F710.active = active;
    D_0032F710.unk14 = 0;
    D_0032F710.unk18 = 0;
    D_0032F710.unk1C = 0;
    D_0032F710.unk20 = 0;
    D_0032F710.entries = entries;
    D_0032F710.max = max;
    D_0032F710.stride = stride;
    D_0032F710.count = 0;
    D_0032F710.unk2C = 0.0f;
    D_0032F710.unk28 = 0.0f;
    D_0032F710.unk24 = 0.0f;
    D_0032F710.unk30 = 0.0f;
}
#pragma optimize("y", on)
char func_0005FAD0(float *p, float *q, float *r) {
    float func_0012E8A0(float*, float*);
    float a = func_0012E8A0(p, r) - func_0012E8A0(q, r);
    float b = func_0012E8A0(p + 2, r) - func_0012E8A0(q, r);
    if (a > 0.0f) {
        if (b > 0.0f)
            return 0;
        float t = b / (b - a);
        p[0] = (1.0f - t) * p[2] + t * p[0];
        p[1] = (1.0f - t) * p[3] + t * p[1];
    } else if (b > 0.0f) {
        float t = a / (a - b);
        p[2] = (1.0f - t) * p[0] + t * p[2];
        p[3] = (1.0f - t) * p[1] + t * p[3];
    }
    return 1;
}
unsigned int func_0005FBC0(float *a, unsigned int n)
{
    struct Range { float lo, hi; };
    Range *r = (Range *)a;
    unsigned int i, j;
    float t;

    for (i = 0; i < n; i++) {
        for (j = 1; j < n; j++) {
            if (r[j - 1].lo > r[j].lo) {
                t = r[j - 1].lo;
                r[j - 1].lo = r[j].lo;
                r[j].lo = t;
                t = r[j - 1].hi;
                r[j - 1].hi = r[j].hi;
                r[j].hi = t;
            }
        }
    }
    return n;
}
#pragma optimize("", on)
int _func_0005FCE0(float *a, unsigned int count)
{
    struct Range { float lo, hi; };
    Range *r = (Range *)a;
    unsigned int i;
    int n = 0;

    for (i = 1; i < count; i++) {
        if (r[n].hi >= r[i].lo) {
            if (r[n].hi < r[i].hi) {
                r[n].hi = r[i].hi;
            }
        } else {
            n++;
            r[n].lo = r[i].lo;
            r[n].hi = r[i].hi;
        }
    }
    return n + 1;
}

/* Finds the widest gap between the blocked intervals in [-1, 1] (sorted, count of them) and returns the centre of that gap, negated; -1000 when the whole range is blocked. Sets D_002EEF70 when the gap is in the middle. */
float func_0005FE10(float *blocked, int count)
{
  extern unsigned char D_002EEF70;
  struct Range { float lo, hi; };
  Range *r = (Range *)blocked;
  float lo, hi, best, gap;
  unsigned int i;

  if (r[0].lo == -1.0f && r[0].hi == 1.0f)
    return -1000.0f;
  lo = -1.0f;
  hi = r[0].lo;
  best = hi - lo;
  for (i = 0; i < count - 1; i++) {
    gap = r[i + 1].lo - r[i].hi;
    if (gap > best) {
      best = gap;
      lo = r[i].hi;
      hi = r[i + 1].lo;
    }
  }
  if (1.0f - r[count - 1].hi > best) {
    lo = r[count - 1].hi;
    hi = 1.0f;
  }
  if (lo == -1.0f)
    return 1.0f - hi;
  if (hi == 1.0f)
    return -1.0f - lo;
  D_002EEF70 = 1;
  return (lo + hi) * -0.5f;
}

// Works out how much of the line from the eye (p2) toward p3 is visible through
// the occluding objects around the path from p1 to p2. Each object that blocks
// the view adds an angular span; the spans are merged and the covered part is
// returned as a fraction of the full range. `axis` is the index (0 or 1) of
// the coordinate that holds the distance.
float span_visible_fraction(float *p1, float *p2, float *p3, int axis)
{
    extern SpanList D_0032F710;
    extern SpanEntry *D_00313B1C;
    extern unsigned int D_002EEF78;
    extern SpanObj **D_002EEF74;
    float vec3_point_distance(float *, float *);
    void func_0012F120(void *);
    void matrix_build_look_at_axes(void *, float *, float *, float);
    void func_0012E5F0(void *, float *, float *);
    void vec3_scale_in_place(void *, float);
    void node_get_front_matrix(SpanObj *, int *);
    void func_0011AFD0(SpanObj *, void *, float *, int);
    float func_0012EA00(void *);
    char func_0005F8E0(void *, void *, void *, int);
    char func_0005FAD0(float *, float *, float *);
    unsigned int func_0005FBC0(float *, unsigned int);
    int _func_0005FCE0(float *, unsigned int);
    float func_0005FE10(float *, int);

    SpanVec2 spans[100];
    struct SpanMtx44 : SpanMtx { SpanVec3 pos; float w; };
    SpanMtx44 mtx;
    SpanSeg seg;
    float ext[3];
    SpanVec2 p0, p1v, n0, n1, n2;
    int val;
    float dist, depth, apex;
    unsigned int i, n, count;
    SpanEntry *entries;

    dist = vec3_point_distance(p2, p3);
    depth = vec3_point_distance(p1, p2) - 30.0f;
    float num = depth * dist;
    float den = dist - 30.0f;
    apex = num / den;
    span_list_init(D_00313B1C, 0x40, 1000, 1);
    func_0012F120(&mtx);
    matrix_build_look_at_axes(&mtx, p2, p1, 0.0f);
    func_0012E5F0(&mtx.pos, p1, p2);
    vec3_scale_in_place(&mtx.pos, 0.5f);
    ext[0] = 0.0f;
    ext[1] = 0.0f;
    ext[axis] = dist;
    ext[2] = depth * 0.5f;
    for (i = 0; i < D_002EEF78; i++) {
        if (!(D_002EEF74[i]->flags & 2)) {
            node_get_front_matrix(D_002EEF74[i], &val);
            func_0011AFD0(D_002EEF74[i], &mtx, ext, val);
        }
    }
    count = D_0032F710.count;
    entries = D_0032F710.entries;
    if (count == 0) {
        span_list_init(0, 0, 0, 0);
        return 0.0f;
    }
    p0.x = 0.0f;
    p0.y = depth;
    p1v.x = 0.0f;
    p1v.y = 0.0f;
    n0.x = 0.0f;
    n0.y = 1.0f;
    n1.x = 0.5f;
    n1.y = -1.0f;
    func_0012EA00(&n1);
    n2.x = 0.5f;
    n2.y = -1.0f;
    func_0012EA00(&n2);
    mtx.pos = *(SpanVec3 *)p2;
    n = 0;
    for (i = 0; i < count; i++) {
        if (n >= 50)
            break;
        if (entries[i].type != 0x11
            && func_0005F8E0(&entries[i], &mtx, &seg, axis)
            && func_0005FAD0(&seg.a.x, &p0.x, &n0.x)
            && func_0005FAD0(&seg.a.x, &p1v.x, &n1.x)
            && func_0005FAD0(&seg.a.x, &p1v.x, &n2.x)) {
            float s = 1.0f / apex;
            float t = seg.a.x / ((apex - seg.a.y) * s * dist);
            if (t < -1.0f)
                t = -1.0f;
            else if (t > 1.0f)
                t = 1.0f;
            float u = seg.b.x / ((apex - seg.b.y) * s * dist);
            if (u < -1.0f)
                u = -1.0f;
            else if (u > 1.0f)
                u = 1.0f;
            if (!(t == -1.0f && u == -1.0f) && !(t == 1.0f && u == 1.0f)) {
                if (t > u) {
                    spans[n].x = u;
                    spans[n].y = t;
                } else {
                    spans[n].x = t;
                    spans[n].y = u;
                }
                n++;
                if (n == 50)
                    n = _func_0005FCE0(&spans[0].x, func_0005FBC0(&spans[0].x, n));
            }
        }
    }
    span_list_init(0, 0, 0, 0);
    if (n != 0) {
        n = _func_0005FCE0(&spans[0].x, func_0005FBC0(&spans[0].x, n));
        if (n != 0)
            return func_0005FE10(&spans[0].x, n);
    }
    return 0.0f;
}

/*
 * Tests the segment from `from` to `to` against the surfaces beside it: two probes, one out to the side at
 * the end of the segment and one 75 units up from its start, measure how much of each is visible (the
 * visible part pushes g_cameraMoveDelta away and sets flag_a / flag_b). Returns 0 when neither probe sees anything,
 * otherwise 1. Does nothing (returns 1) unless one of the two enable flags is set.
 */
char func_000604D0(float *from, float *to)
{
    extern int D_002EEC00, D_002EECA0;
    extern unsigned char D_002EEF70;
    extern char D_002EEF28, D_002EEF29;
    extern float float_0_0, D_001D4C9C;
    extern char g_cameraMoveDelta;
    void vec3_sub(float *, float *, float *);
    void func_0012EDC0(float *, float *);
    float func_0012EA60(float *);
    void vec3_scale_in_place(float *, float);
    void vec3_add(float *, float *, float *);
    void vec3_add_to(void *, float *);
    float span_visible_fraction(float *, float *, float *, int);
    float dir[4], axis[4], probe[4];
    float frac_side, frac_up;
    if (D_002EEC00 == 1 || D_002EECA0 == 1) {
        vec3_sub(dir, to, from);
        axis[0] = 0; axis[1] = 1.0f; axis[2] = 0;
        func_0012EDC0(dir, axis);
        func_0012EA60(dir);
        vec3_scale_in_place(dir, 100.0f);
        vec3_add(probe, dir, from);
        D_002EEF70 = 0;
        frac_side = span_visible_fraction(to, from, probe, 0);
        if (D_002EEF70) D_002EEF28 = 1;
        if (frac_side != float_0_0 && frac_side != D_001D4C9C) {
            vec3_scale_in_place(dir, frac_side);
            vec3_add_to(&g_cameraMoveDelta, dir);
        }
        dir[0] = 0; dir[1] = 0; dir[2] = 0;
        vec3_add(axis, from, dir);
        dir[0] = 0; dir[1] = 75.0f; dir[2] = 0;
        vec3_add(probe, axis, dir);
        frac_up = span_visible_fraction(to, axis, probe, 1);
        if (frac_up != float_0_0 && frac_up != D_001D4C9C) {
            vec3_scale_in_place(dir, -frac_up);
            vec3_add_to(&g_cameraMoveDelta, dir);
            D_002EEF29 = 1;
        }
        if (frac_side == D_001D4C9C && frac_up == D_001D4C9C)
            return 0;
    }
    return 1;
}

#pragma optimize("y", on)
