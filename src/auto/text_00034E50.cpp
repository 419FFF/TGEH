/* 2 functions from 0x00034E50 to 0x00035766, found by Ghidra. */
#include "common.h"
#include <string.h>

struct Vec34E50 { float x, y, z; };
struct Entity34E50 {
  char p0[0xc]; int hc; char p10[0x1c]; int h2c; int i30; float f34; char p38[0x2c]; char anim[0x84];
  Vec34E50 posE8; Vec34E50 posF4;
};
struct State34E50 {
  int s0; char p4[0xc]; float m10[16]; float m50[16]; char p90[8]; float f98; float f9c; float fA0; char pA4[0xc]; float fB0; float fB4; float fB8;
  char pBC[0xe4]; char c1a0; char p1a1[3]; char c1a4; char p1a5[0xb]; Entity34E50 *h1b0; char p1b4[0x38]; float f1ec; char p1f0[0x120];
  int i310; int i314; int i318; int i31c; int i320; int i324; float f328; int i32c; int i330; float f334; char p338[8];
  char c340; char p341[3]; Vec34E50 v344; float f350; Vec34E50 v354; float m360[16]; float f3a0; float f3a4; int i3a8; int i3ac; float f3b0;
  char p3b4[0x5c]; union { float f410; int i410; };
};
struct Query34E50 {
  int type; Vec34E50 displacement; float f10; char p14[0x2c]; unsigned char flags; char p41[0x4f]; float height; float f94;
  Entity34E50 *surface; char p9c[0xa4]; int extra; int i144; int (*callback)(...); void *ignored; char p150[0x10];
};
struct Axis34E50 { float value; char p4[0xc]; short pressed; short p12; int i14; };
struct Input34E50 { int s0; int type; int s8; unsigned count; Axis34E50 *axes; };
struct Ignore34E50 { int type; int object; int extra; };
struct IgnoreList34E50 { Ignore34E50 entries[201]; int count; };
struct Trigger34E50 { short s0; unsigned short type; Entity34E50 *object; char p8[0x18]; float radius; };

/* The original has this and its only caller, func_00034E50, in one source file, where it is static and
   takes its arguments in registers (its symbol is judged in text_00033EB0.cpp). */
#pragma optimize("p", off)
static __declspec(noinline) void func_00034A60(Entity34E50 *entity, Query34E50 *query, State34E50 *state)
{
  void node_copy_front_matrix(int, float *);
  void vec3_rotate(float *, const float *);
  float func_0012EA60(float *);
  float func_00131240(float);
  void func_0012FCF0(float *, float);
  void node_set_matrix(int, const float *, int);
  void MatrixStore(float *, const float *);
  float forward[4];
  float normal[4];
  __declspec(align(16)) float matrix[16];
  node_copy_front_matrix(entity->h2c, matrix);
  forward[0] = 0.0f;
  forward[1] = 0.0f;
  forward[2] = 1.0f;
  forward[3] = 1.0f;
  vec3_rotate(forward, matrix);
  normal[0] = *(float *)((char *)query + 0x9c);
  normal[1] = *(float *)((char *)query + 0xa0);
  normal[2] = *(float *)((char *)query + 0xa4);
  normal[3] = *(float *)((char *)query + 0xa8);
  func_0012EA60(forward);
  func_0012EA60(normal);
  float side = func_00131240(normal[2] * forward[0] - forward[2] * normal[0]);
  if (side != 0.0f) {
    if (side > 0.0f)
      func_0012FCF0(matrix, -0.05f);
    else
      func_0012FCF0(matrix, 0.05f);
  }
  node_set_matrix(entity->h2c, matrix, 0);
  MatrixStore(state->m10, matrix);
}

#pragma optimize("y", on)
void func_00034E50(Entity34E50 *self, State34E50 *p)
{
  extern float frame_time;
  extern int D_002EEC00, D_00307D60, g_player, D_00313AA8, D_00313AF8, D_00313B68, D_00325160, D_003251A0, D_002EE754;
  extern Input34E50 *D_00307D08;
  extern Trigger34E50 **D_00325218;
  extern Vec34E50 D_002EEA88;
  extern Ignore34E50 D_002EDDE8[];
  extern char D_001D4278, D_001D3CB8, D_001D4254, D_001D4234, D_001D3E34, D_001D4220;
  void vec3_scale(Vec34E50 *, const Vec34E50 *, float);
  void MatrixStore(float *, const float *);
  void node_set_matrix(int, const float *, int);
  void node_commit_matrix(int);
  void func_0005CCC0(int);
  void func_0005F310(int);
  signed char func_0009F820();
  void func_00035710(Entity34E50 *, State34E50 *);
  int object_get_property(Entity34E50 *, const char *, int);
  void anim_play(char *, int, unsigned, unsigned, unsigned, float);
  float func_00131550(float);
  void vec3_rotate_axis(float *, const float *, const float *, float);
  float func_0012E8C0(const float *, const float *);
  void func_0013E469(...);
  int find_object_by_name(char *);
  void object_deactivate(int);
  void Actor_UpdateAnim(Entity34E50 *, State34E50 *);
  void vec3_add_to(Vec34E50 *, const Vec34E50 *);
  void node_get_front_matrix(int, char **);
  float vec3_point_distance(char *, char *);
  void func_00107BF0(Trigger34E50 *, int);
  void node_copy_front_matrix(int, float *);
  int func_0002E300(...);
  void func_0006D7A0(Entity34E50 *, float *, Query34E50 *);
  void func_0002E000(State34E50 *, Vec34E50 *, Vec34E50 *, float, int);
  void func_0006E280();
  void object_find_descendant(int, const char *);
  void func_0002D410(const char *, int, int, float);
  void func_0012F7A0(float *, const float *);
  unsigned char func_00069E60(float *, float *, IgnoreList34E50 *, int *, int);

  float from[4];
  float to[4];
  float turned[3];
  __declspec(align(16)) float matrix[16];
  __declspec(align(16)) Query34E50 query;
  int hit[22];
  IgnoreList34E50 ignore;
  float height;
  int i;

  if (p->c340) {
    p->f350 += frame_time * 1000.0f;
    if (p->f350 > 1000.0f) p->f350 = 1000.0f;
    vec3_scale(&p->v354, &p->v344, frame_time * p->f350);
    p->f3a0 += frame_time;
    if (p->f3a0 > p->f3a4) {
      p->s0 = 2;
      MatrixStore(p->m10, p->m360);
      node_set_matrix(self->h2c, p->m360, 0);
      node_commit_matrix(self->h2c);
      p->f98 = 0.0f;
      p->f9c = 0.0f;
      p->fA0 = 0.0f;
      func_0005CCC0(1);
      func_0005F310(0);
      return;
    }
  } else {
    p->v354.x = 0.0f;
    p->v354.y = 0.0f;
    p->v354.z = 0.0f;
  }

  if (D_002EEC00 != 4 && D_002EEC00 != 2 && D_002EEC00 != 3) {
    p->f328 += frame_time;
    switch (p->i324) {
    case 0:
      p->f3b0 += frame_time;
      if (p->f3b0 > 5.0f && (func_0009F820() & 0x80)) {
        __declspec(align(16)) char name[64];
        float axis[3];
        float forward[3];
        float angle;
        func_00035710(self, p);
        p->i31c = 2;
        p->s0 = 0x13;
        unsigned *clip = (unsigned *)object_get_property(self, &D_001D4278, 0);
        anim_play(self->anim, 2, clip[0], clip[1], clip[2], 0.2f);
        angle = func_00131550(-(p->m10[8] / p->m10[10]));
        axis[0] = 0.0f;
        axis[1] = 1.0f;
        axis[2] = 0.0f;
        forward[0] = 0.0f;
        forward[1] = 0.0f;
        forward[2] = 1.0f;
        vec3_rotate_axis(turned, forward, axis, angle);
        if (func_0012E8C0(turned, &p->m10[8]) < 0.949999988f) angle += 3.14159298f;
        *(float *)((char *)p + 0x35c) = angle;
        *(float *)((char *)p + 0x358) = 0.0f;
        func_0013E469(name, &D_001D3CB8, self->hc);
        object_deactivate(find_object_by_name(name));
        return;
      }
      if (p->f9c < 0.0f) {
        float lift = p->f9c * p->f9c * 0.0004f;
        if (lift > 2000.0f) lift = 2000.0f;
        p->f9c = lift + p->f9c + 20.0f;
      } else if (p->f9c < 4000.0f) {
        p->f9c += 20.0f;
      }
      break;
    case 1:
      p->f9c = 0.0f;
      break;
    }
    Actor_UpdateAnim(self, p);
    memset(&query, 0, sizeof(query));
    query.type = 0x3b;
    if (p->i324 == 1) {
      query.type = 0x3b;
      query.f10 = 30.0f;
    }
    query.displacement.x = frame_time * p->fB0;
    query.displacement.z = frame_time * p->fB8;
    query.displacement.y += frame_time * p->f9c;
    if (p->c340) vec3_add_to(&query.displacement, &p->v354);
    if (p->i324 == 1 && D_00307D08->axes[D_00313AA8].pressed != 0) {
      for (i = 0; i != D_00325160; i++) {
        if (D_00325218[i]->type == D_003251A0) {
          char *other;
          char *own;
          node_get_front_matrix(D_00325218[i]->object->h2c, &other);
          node_get_front_matrix(self->h2c, &own);
          Trigger34E50 *trigger = D_00325218[i];
          if (vec3_point_distance(other + 0x30, own + 0x30) < trigger->radius)
            func_00107BF0(trigger, 0);
        }
      }
    }
    query.extra = 0;
    node_copy_front_matrix(self->h2c, matrix);
    if (p->i324 == 1) {
      __declspec(align(16)) float base[16];
      node_copy_front_matrix(p->h1b0->h2c, base);
      matrix[13] = p->f334;
    }
    height = matrix[13];
    query.callback = func_0002E300;
    query.ignored = D_002EDDE8;
    func_0006D7A0(self, matrix, &query);
    if (query.flags & 0x10) {
      if (p->i324 == 0) {
        if (p->f9c > 0.0f && query.height < self->f34 && !(query.flags & 0x20)) {
          p->h1b0 = query.surface;
          p->i324 = 1;
          p->f334 = matrix[13] = query.f94 - self->f34;
          if (!(func_0009F820() & 0x80)) {
            Vec34E50 pos, rot;
            pos.x = self->posF4.x;
            pos.y = self->posF4.y;
            pos.z = self->posF4.z;
            rot = D_002EEA88;
            func_0002E000(p, &pos, &rot, 0.5f, 0);
          }
        }
      } else if (p->i324 == 1) {
        if (matrix[13] > height && query.height < self->f34) {
          p->s0 = 2;
          D_00307D60 = 0;
        }
      }
    }
    MatrixStore(p->m10, matrix);
    node_set_matrix(self->h2c, matrix, 1);
    if (query.flags & 0x20) MatrixStore(p->m10, p->m50);
    if (query.flags & 0x40) func_00034A60(self, &query, p);
    if (p->i324 == 1) {
      if (p->c1a0) {
        p->s0 = 0x1e;
        D_00307D60 = 0;
        p->i410 = object_get_property(self, &D_001D4254, 0);
        return;
      }
      if (query.flags & 2) {
        p->s0 = 2;
        D_00307D60 = 0;
      }
    } else if (p->c1a0) {
      p->s0 = 0x1e;
      D_00307D60 = 0;
      p->i410 = object_get_property(self, &D_001D4234, 0);
      return;
    }
    func_0006E280();
    if (D_00307D08->axes[D_00313AF8].pressed != 0 && p->i324 == 1 && !p->c340) {
      p->f98 = p->f9c = p->fA0 = 0.0f;
      D_00307D60 = 0;
      p->s0 = 4;
      p->f410 = 1.0f;
      if (query.height > 0.0f) {
        p->c1a4 = 1;
        object_find_descendant(g_player, &D_001D3E34);
        p->f1ec = query.height;
      }
    }
    if (D_00307D08->axes[D_00313B68].pressed != 0 && p->i324 == 1 && (func_0009F820() & 0x80) && !p->c340) {
      p->s0 = 0x12;
      func_0002D410(&D_001D4220, g_player, 0, 1.0f);
    }
    ignore.count = 0;
    from[0] = self->posE8.x;
    from[1] = self->posE8.y;
    from[2] = self->posE8.z;
    func_0012F7A0(from, p->m10);
    to[0] = from[0];
    to[1] = self->posF4.y * 1.5f + from[1];
    to[2] = from[2];
    for (i = 0; i != D_002EE754; i++) {
      if (D_002EDDE8[i].object != 0 && D_002EDDE8[i].type == 10) {
        ignore.entries[ignore.count] = D_002EDDE8[i];
        ignore.count++;
      }
    }
    if (func_00069E60(from, to, &ignore, hit, 0)) p->f9c = 0.0f;
  } else {
    p->i310 = -1;
  }
}
