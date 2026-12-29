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
    extern void node_get_front_matrix(int, int *);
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
                node_get_front_matrix(*(int *)(o + 0x2c), &mat);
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
    extern float float_0_0, _D_001D2868;
    float v;
    if (*p < float_0_0) { v = *p; do { v = v + _D_001D2868; } while (v < float_0_0); *p = v; }
    if (*p >= _D_001D2868) { v = *p; do { v = v - _D_001D2868; } while (v >= _D_001D2868); *p = v; }
}

void _func_00047420(int *dst, int *src, int *p)
{
    void vec3_rotate_axis(...);
    void vec3_sub(...);
    void vec3_add(...);
    int L[17];
    int *a = L, *t = L + 3, *u = L + 6, *w = L + 9, *q = L + 13;
    int i;
    int *d;
    a[0] = src[0]; a[1] = src[1]; a[2] = src[2];
    d = dst;
    for (i = 3; i != 0; i--) {
        vec3_rotate_axis(t, d, a, src[3]);
        d[0] = t[0]; d[1] = t[1]; d[2] = t[2];
        d += 4;
    }
    if (p) {
        int *e;
        q[0] = p[0]; q[1] = p[1]; q[2] = p[2];
        e = dst + 12;
        vec3_sub(t, e, q);
        vec3_rotate_axis(u, t, a, src[3]);
        w[3] = 0x3f800000;
        vec3_add(w, u, q);
        e[0] = w[0]; e[1] = w[1]; e[2] = w[2]; e[3] = w[3];
    }
}

float __cdecl angle_from_xz(float x, float y)
{
    float _func_00131550(float);
    float _func_0012EA60(float *);
    void vec3_rotate_axis(float *, float *, float *, float);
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
    vec3_rotate_axis(v+9,v+6,v+3,angle);
    if(_func_0012E8C0(v+9,v) < _D_001D2870) angle += 3.14159298f;
    _func_000473B0(&angle);
    return angle;
}

void __cdecl _func_000475E0(int a, int b, int c, float d, int *e)
{
    int _func_0012F120(...), vec3_sub(...), vec3_add(...), _func_00047420(...), vec3_cross(...), _func_00130590(...);
    float _func_0012EA60(...);
    int aa[4]; float bb[4];
    _func_0012F120(a);vec3_sub(a+0x30,c,b);vec3_add(aa,c,b);
    bb[0]=0.0f;bb[1]=1.0f;bb[2]=0.0f;bb[3]=d;
    _func_00047420(a,bb,aa);
    if(e){int *p=(int *)(a+0x10),*q=(int *)(a+0x20);
      p[0]=e[0];p[1]=e[1];p[2]=e[2];
      vec3_cross(a,e,q);_func_0012EA60(a);vec3_cross(q,a,p);_func_0012EA60(q);}
    _func_00130590(a);
}

/* Moves an object along a path table: each segment runs from one table point to the next at
   the walker's rate. When a segment starts it aims along the current heading, hands the segment
   to the path's sub-object and resets t; every frame it advances t, writes the new position and
   angle, and sets p->out to the interpolated height. Returns 1 once the path is finished. */
unsigned char func_000476A0(PathWalker_000476A0 *walker, float *position, float *angle)
{
  extern float frame_time;
  void vec3_rotate_axis(float *, float *, float *, float);
  void func_00058890(void *, float *);
  void func_00058B80(void *, float, float *);
  float angle_from_xz(float, float);
  float fwd[3], up[3], dir[3];
  struct Path { float x0, z0, x1, z1, speed, dx, dz, x, z; } seg;
  int cur, prev;
  float prev_y, cur_y;
  if (*(int *)&walker->t == 0xbf800000) {
    if (walker->idx == walker->cnt + 1) {
      walker->idx = -1;
      return 1;
    }
    if (walker->idx == walker->tbl->n) walker->idx = 0;
    up[0] = 0.0f; up[1] = 0.0f; up[2] = 1.0f;
    fwd[0] = 0.0f; fwd[1] = 1.0f; fwd[2] = 0.0f;
    vec3_rotate_axis(dir, up, fwd, *angle);
    seg.x0 = position[0];
    seg.z0 = position[2];
    int i = walker->idx;
    PathTbl_000476A0 *tbl = walker->tbl;
    seg.x1 = tbl->pts[i][0];
    seg.z1 = tbl->pts[i][2];
    seg.dx = dir[0];
    seg.dz = dir[2];
    seg.speed = *(float *)&walker->x58;
    func_00058890(walker->sub, &seg.x0);
    walker->t = 0.0f;
    walker->idx++;
  }
  walker->t += walker->rate / walker->f20 * frame_time;
  func_00058B80(walker->sub, walker->t, &seg.x0);
  position[0] = seg.dz;
  position[2] = seg.x;
  *angle = angle_from_xz(seg.z1, seg.speed);
  if (walker->t > 1.0f) walker->t = -1.0f;
  cur = walker->idx;
  prev = cur - 1;
  if (cur == walker->tbl->n) cur = 0;
  prev_y = walker->tbl->pts[prev][1];
  cur_y = walker->tbl->pts[cur][1];
  if (!(walker->t < 0.0f)) cur_y = (cur_y - prev_y) * walker->t + prev_y;
  walker->out = cur_y;
  return 0;
}

bool func_00047840(int *param_1, float *m)
{
  extern float frame_time;
  void func_00058890(void *, float *);
  void func_00058B80(void *, float, float *);
  struct Path { float x0, z0, x1, z1, speed, dx, dz, x, z; } rec;
  PathWalker_000476A0 *p = (PathWalker_000476A0 *)param_1;
  if (*(int *)&p->t == 0xbf800000) {
    if (p->idx == p->cnt + 1) {
      p->idx = -1;
      return true;
    }
    if (p->idx == p->tbl->n) p->idx = 0;
    rec.x0 = m[12];
    rec.z0 = m[14];
    rec.x1 = p->tbl->pts[p->idx][0];
    rec.z1 = p->tbl->pts[p->idx][2];
    rec.dx = m[8];
    rec.dz = m[10];
    rec.speed = *(float *)&p->x58;
    func_00058890(p->sub, &rec.x0);
    p->t = 0.0f;
    p->idx++;
  }
  p->t += p->rate / p->f20 * frame_time;
  func_00058B80(p->sub, p->t, &rec.x0);
  m[12] = rec.dz;
  m[14] = rec.x;
  m[8] = rec.z1;
  m[10] = rec.speed;
  m[0] = rec.x0;
  m[2] = rec.z0;
  m[4] = 0.0f;
  m[5] = 1.0f;
  m[6] = 0.0f;
  m[1] = 0.0f;
  m[9] = 0.0f;
  extern float float_1_0;
  if (p->t > float_1_0) p->t = -1.0f;
  return false;
}

#pragma float_control(precise, on)
// Checks the player against this actor's sight limits and returns a bit set describing
// how the player stands relative to the actor: 0x20 in its view cone, 0x10 facing it
// head-on, 0x08 dead ahead within facing_range, 0x04 within near_range, 0x40 within
// range and close, 0x02 within the vertical range (the player is near the actor's
// height), 0x01 in range in front. If out is given, it receives the distance to the player.
unsigned _func_00047960(int actor_addr, float *range, float lim_param, float eye_offset, unsigned char flags, float *out)
{
  struct Vec3 { float x, y, z; };
  struct Vec4 { float x, y, z, w; };
  __declspec(align(16)) struct Mat { float m[4][4]; };
  struct Actor { char pad0[0x2c]; int node; char pad30[0xe8 - 0x30]; Vec3 pos; int padF4; float radius; char padFC[0x110 - 0xfc]; int *state; };
  extern char D_00307D6C, D_002EDCD0, D_00307CF8;
  extern int D_00307DF8;
  void node_copy_front_matrix(int, Mat *);
  void func_0012F7A0(Vec3 *, Mat *);
  float fabs_f(float);
  void func_0012E6D0(Vec3 *, Vec3 *, Vec3 *);
  float func_0012E940(Vec3 *);
  void vec3_scale_in_place(Vec3 *, float);
  float func_0012E8C0(float *, Vec3 *);
  float func_00131610(float, float);
  char func_00011D20(int);
  float range_xz, range_y, dist, dot, near_range, facing_range, vert_gap;
  Vec4 self_pos4, player_pos4;
  Vec3 &self_pos = *(Vec3 *)&self_pos4;
  Vec3 &player_pos = *(Vec3 *)&player_pos4;
  Vec3 to_player;
  Mat self_mtx, player_mtx;
  unsigned result;
  Actor *self = (Actor *)actor_addr;

  if (D_00307D6C != 0)
    return 0;
  if (D_002EDCD0 == 1)
    return 0;
  range_xz = range[0];
  range_y = range[1];
  near_range = range[2];
  facing_range = lim_param;
  if (lim_param == 0.0f)
    facing_range = near_range + near_range;
  result = 0;
  node_copy_front_matrix(self->node, &self_mtx);
  node_copy_front_matrix(((Actor *)D_00307DF8)->node, &player_mtx);
  self_pos.x = self->pos.x;
  self_pos.y = self->pos.y;
  self_pos.z = self->pos.z;
  player_pos.x = ((Actor *)D_00307DF8)->pos.x;
  player_pos.y = ((Actor *)D_00307DF8)->pos.y;
  player_pos.z = ((Actor *)D_00307DF8)->pos.z;
  self_pos.y = 0;
  player_pos.y = 0;
  func_0012F7A0(&self_pos, &self_mtx);
  func_0012F7A0(&player_pos, &player_mtx);
  self_pos.y -= eye_offset;
  vert_gap = fabs_f(self_pos.y - player_pos.y);
  func_0012E6D0(&to_player, &player_pos, &self_pos);
  dist = func_0012E940(&to_player);
  vec3_scale_in_place(&to_player, 1.0f / dist);
  dot = func_0012E8C0(self_mtx.m[2], &to_player);
  if (*((Actor *)D_00307DF8)->state == 5 && (flags & 1))
    vert_gap = 0;
  if ((flags & 2) && self_pos.y > player_pos.y)
    vert_gap = 0;
  if ((flags & 4) && self_pos.y < player_pos.y)
    vert_gap = 0;
  self_pos.y = 0;
  player_pos.y = 0;
  func_0012E6D0(&to_player, &player_pos, &self_pos);
  if (vert_gap < self->radius || func_00131610(vert_gap, func_0012E940(&to_player)) <= 0.174532935f)
    result = 0x20;
  if ((flags & 8) || !func_00011D20(D_00307DF8)) {
    if (result & 0x20) {
      if ((flags & 0x20) || dot > 0.707f) {
        if (dist < near_range)
          result |= 4;
        if (dist < range_xz && near_range * 6.0f < dist)
          result |= 0x40;
        if (dot > 0.707f)
          result |= 0x10;
      }
      if (dot > 0.924f && dist < facing_range)
        result |= 8;
      if (((flags & 0x10) || dot >= 0.0f) && dist < range_xz)
        result |= 1;
    }
    if (dist < range_y && (D_00307CF8 || (flags & 0x40)))
      result |= 2;
  }
  if (out)
    *out = dist;
  return result;
}
float __cdecl _func_00047C90(int a, float f, int *out)
{
    int node_copy_front_matrix(...), _func_0012F7A0(...), _func_0012E6D0(...);
    void _func_0012ED20(int *, float *, float);
    float _func_0012E940(...);
    extern int _D_00307DF8;
    extern float float_1_0;
    float len;
    float p[4];
    float q[4];
    float v[3];
    __declspec(align(16)) float m1[16];
    __declspec(align(16)) float m2[16];
    node_copy_front_matrix(*(int *)(a+0x2c), m1);
    node_copy_front_matrix(*(int *)(_D_00307DF8+0x2c), m2);
    p[0]=*(float *)(a+0xe8);p[1]=*(float *)(a+0xec);p[2]=*(float *)(a+0xf0);
    q[0]=*(float *)(_D_00307DF8+0xe8);q[1]=*(float *)(_D_00307DF8+0xec);q[2]=*(float *)(_D_00307DF8+0xf0);
    p[1]=0.0f;q[1]=0.0f;
    _func_0012F7A0(p, m1);
    _func_0012F7A0(q, m2);
    p[1] = p[1] - f;
    _func_0012E6D0(v, q, p);
    len = _func_0012E940(v);
    if (out) _func_0012ED20(out, v, float_1_0 / len);
    return len;
}

void __cdecl _func_00047DA0(int *out, int *list, int a2, int a3, int a4, int d)
{
  float _func_0012E870(...);
  extern float float_0_0;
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
      if ((x < min) && (((double) float_0_0) != ((double) x)))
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
    int axis_angle_from_vectors(...);
    int vec3_rotate_axis(float *, float *, float *, float);
    float out[3], local[4];

    axis_angle_from_vectors(src, dst, local);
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
        vec3_rotate_axis(out, dst, local, local[3]);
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

/* Snaps the object's height to the ground under its position. Casts a ray down from 100 units
   above pos to find the floor triangle; the object's height at +0x34 is the floor height plus
   dy, and up (if given) is turned toward the floor's normal by turn. With lim, the height moves
   toward the target by at most lim per call; otherwise pos[1] takes it at once. */
void object_snap_to_ground(int self, int body, float *pos, float dy, float *up, float lim, float turn)
{
    int vec3_add_to(...), node_get_scene(...);
    bool _func_00069E60(...);
    int _func_00069540(float *, float, void *, int);
    struct {
        float ray_from[4];
        float flat_normal[3];
        float ray_to[4];
        float tri_normal[3];
        char hit_tri[8];
        float hit_verts[3][4];
        char pad[0x14];
        float hit_pos[2];
        char query[2412];
        int found;
    } ray;

    ray.ray_from[0] = pos[0];
    ray.ray_from[1] = pos[1] + 100.0f;
    ray.ray_from[2] = pos[2];
    ray.ray_to[0] = 0.0f;
    ray.ray_to[1] = -500.0f - dy;
    ray.ray_to[2] = 0.0f;
    vec3_add_to(ray.ray_to, ray.ray_from);
    ray.found = _func_00069540(ray.ray_from, 500.0f, ray.query, node_get_scene(**(int **)(*(int *)(self + 0x2c) + 0x2c)));
    if (ray.found) {
        if (_func_00069E60(ray.ray_from, ray.ray_to, ray.query, ray.hit_tri, 0)) {
            *(float *)(body + 0x34) = ray.hit_pos[0] + dy;
            if (up) {
                func_000459C0(ray.hit_verts, ray.tri_normal);
                _func_00047E40(ray.tri_normal, up, turn);
            }
        } else if (up) {
            ray.flat_normal[0] = 0.0f;
            ray.flat_normal[1] = 1.0f;
            ray.flat_normal[2] = 0.0f;
            _func_00047E40(ray.flat_normal, up, turn);
        }
        if (lim) {
            *(float *)(body + 0x34) = pos[1] = approach(pos[1], *(float *)(body + 0x34), lim);
        } else {
            pos[1] = *(float *)(body + 0x34);
        }
    }
}

