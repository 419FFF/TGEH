/* 6 functions from 0x0003AEB0 to 0x0003BD03, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)
struct Mtx44 { float m[16]; };
struct HitInfo { int unk0; int unk4; Mtx44 mtx; int unk48; float unk4C; };
struct LadderVec {
  float x, y, z;
  void operator=(const LadderVec &o) { x = o.x; y = o.y; z = o.z; }
  void Set(float newX, float newY, float newZ) { x = newX; y = newY; z = newZ; }
};
struct LadderPoint : LadderVec {
  float w;
  void operator=(const LadderVec &o) { x = o.x; y = o.y; z = o.z; }
  void operator=(const LadderPoint &o) { x = o.x; y = o.y; z = o.z; }
};
struct LadderBox { char unk0[0x54]; LadderVec size; };
struct AnimProp { int start; int end; float speed; };
struct HitSurface { int unk0[15]; int type; };
struct LadderHit { int unk0; int unk4; HitSurface surface; int unk48; float unk4C; int unk50; };
struct LadderObj {
  char unk0[0x2c];
  int node;
  char unk30[0x34];
  int anim;
  char unk68[0x30];
  int skeleton;
  char unk9C[4];
  int unkA0[0x12];
  LadderVec top;
  float unkF4;
  float height;
};
struct LadderState {
  int state;
  char unk4[0xc];
  float mtx[8];
  LadderVec dir;
  float unk3C;
  LadderVec pos;
  float unk4C;
  char unk50[0x48];
  LadderVec vel;
  char unkA4[0x18];
  LadderVec foot0;
  LadderVec foot1;
  char unkD4[0x23c];
  int phase;
  char unk314[0x10];
  AnimProp *prop;
  char unk328[0x1c];
  char unk344;
  char unk345;
  char unk346;
  char unk347;
  char unk348[0xc];
  int unk354;
  char unk358[8];
  LadderVec offset;
  char climbDir;
  char unk36D[3];
  LadderVec root;
  char unk37C[0x94];
  float exitMtx[16];
};
struct __declspec(align(16)) LadderMtx { float m[12]; LadderVec pos; float w; };
struct PathBuf { int data[0x25B]; int count; };
extern Mtx44 D_002EDDA8;

void vec3_rotate(LadderVec *, float *);
void vec3_add_to(LadderVec *, LadderVec *);
void node_set_matrix(int, float *, int);
void node_commit_matrix(int);

/* One input of the pad: how far it's pressed, and whether it was just pressed. */
struct PadInput { float value; float unk4[3]; short pressed; short unk12[3]; };
struct Pad { char unk0[0x10]; PadInput *inputs; };

static __forceinline float pad_value(Pad *pad, int input) { return pad->inputs[input].value; }
static __forceinline short pad_pressed(Pad *pad, int input) { return pad->inputs[input].pressed; }

/* Moves the climber by the offset its last animation left. */
static __forceinline void ladder_apply_offset(LadderObj *obj, LadderState *s)
{
  vec3_rotate(&s->offset, s->mtx);
  vec3_add_to(&s->pos, &s->offset);
  node_set_matrix(obj->node, s->mtx, 1);
  node_commit_matrix(obj->node);
}

void node_copy_front_matrix(int, LadderMtx *);
float func_000A2310(int *);
int anim_is_playing(int *);
void anim_play(int *, int, int, int, float, float);
AnimProp *object_get_property(LadderObj *, void *, int);
LadderBox *func_0009CC90(LadderObj *, void *);
void func_0003AC60(LadderObj *);
void vec3_sub_in_place(LadderVec *, LadderVec *);
void mesh_get_bone_matrix(int, int, LadderMtx *);
int func_00115100(int, void *);
void vec3_sub(LadderVec *, LadderVec *, LadderVec *);
void func_0012F7A0(LadderVec *, float *);
void func_0012F5B0(LadderVec *, LadderVec *, float *);
char func_00069E60(LadderVec *, LadderVec *, void *, LadderHit *, int);
void MatrixStore(void *, void *);
void func_000696A0(LadderVec *, float, PathBuf *, LadderObj *);
char func_0006B690(LadderMtx *, LadderMtx *, PathBuf *, LadderVec *, LadderVec *, int *, LadderMtx *, float, int *, int *);
void vec3_scale(LadderVec *, LadderVec *, float);
void func_00030B20(LadderObj *, LadderState *);
void func_0002E000(LadderState *, LadderVec *, LadderVec *, float, int);

void func_0003AEB0(LadderObj *a, LadderState *p)
{
  extern int D_00313B60, D_00313A68, D_00313AD0, D_00313AE4, D_00307D0C, D_003080F8;
  extern char *D_00307D08;
  extern float frame_time;
  extern char D_001D45C8[], D_001D45B0[], D_001D3448[], D_001D31B8[], D_001D4598[], D_001D3F2C[], D_001D3F40[], D_001D3EE0[], D_001D2B50[], D_001D2C4C[];
  extern char D_002EDDE8[];

  LadderMtx camMtx;
  LadderMtx start, finish;
  LadderVec delta;
  AnimProp *anim = 0;
  node_copy_front_matrix(D_00313B60, &camMtx);
  char flip = 0;
  int *obj = &a->anim;
  float frame = func_000A2310(obj);
  char dir = 'n';
  switch (p->phase) {
  case 0:
    if (anim_is_playing(obj) == 0)
      p->phase = 1;
    return;
  case 1: {
    char *tbl;
    LadderVec stick;
    if (*(short *)(*(char **)(D_00307D08 + 0x10) + D_00313A68 * 24 + 0x10) != 0) {
      func_0003AC60(a);
      p->state = 2;
      p->vel.y = 0.0f;
    }
    tbl = *(char **)(D_00307D08 + 0x10);
    stick.z = *(float *)(tbl + D_00313AD0 * 24);
    if (*(short *)(tbl + D_00313AE4 * 24 + 0x10) != 0) {
      ladder_apply_offset(a, p);
      AnimProp *prop = object_get_property(a, D_001D45C8, 0);
      anim_play(obj, 1, prop->start, prop->end, prop->speed * 3.0f, 0);
      p->phase = 4;
      func_0003AC60(a);
      return;
    }
    if (stick.z > 0.5f) {
      anim = object_get_property(a, D_001D45B0, 0);
      anim_play(obj, 1, anim->start, anim->start, 0, 0);
      mesh_get_bone_matrix(a->skeleton, 0, &start);
      anim_play(obj, 1, anim->end, anim->end, 0, 0);
      mesh_get_bone_matrix(a->skeleton, 0, &finish);
      vec3_sub(&delta, &finish.pos, &start.pos);
      dir = 'u';
    }
    if (stick.z < -0.5f) {
      anim = object_get_property(a, D_001D45B0, 0);
      anim_play(obj, 1, anim->start, anim->start, 0, 0);
      mesh_get_bone_matrix(a->skeleton, 0, &start);
      anim_play(obj, 1, anim->end, anim->end, 0, 0);
      mesh_get_bone_matrix(a->skeleton, 0, &finish);
      vec3_sub(&delta, &start.pos, &finish.pos);
      flip = 1;
      dir = 'd';
    }
    if (anim) {
      LadderPoint pos, end, up;
      LadderVec fwd;
      LadderHit hit;
      pos = a->top;
      func_0012F7A0(&pos, p->mtx);
      end = pos;
      func_0012F5B0(&fwd, &delta, p->mtx);
      vec3_add_to(&end, &fwd);
      up.Set(0.0f, 0.0f, 50.0f);
      vec3_rotate(&up, p->mtx);
      vec3_add_to(&up, &end);
      delta.z = 0.0f;
      if ((func_00069E60(&end, &up, D_002EDDE8, &hit, 0) && hit.surface.type == 0x10) ||
          (dir == 'u' && p->climbDir == 'd') || (dir == 'd' && p->climbDir == 'u')) {
        LadderVec *offset = &p->offset;
        p->climbDir = dir;
        vec3_rotate(offset, p->mtx);
        vec3_add_to(&p->pos, offset);
        node_set_matrix(a->node, p->mtx, 1);
        node_commit_matrix(a->node);
        *(HitSurface *)&D_002EDDA8 = hit.surface;
        *offset = delta;
        if (!flip) {
          anim_play(obj, 1, anim->start, anim->end, anim->speed, 0);
        } else {
          ladder_apply_offset(a, p);
          offset->Set(0.0f, 0.0f, 0.0f);
          anim_play(obj, 4, anim->start, anim->end, anim->speed, 0);
        }
        p->phase = 3;
        return;
      }
    }
    anim_play(obj, 1, (int)frame, (int)frame, 0, 0);
    return;
  }
  case 3:
    if (p->climbDir == 'u') {
      LadderMtx bone, src, dst, m1, m2, out;
      PathBuf buf;
      int r0, r1;
      mesh_get_bone_matrix(a->skeleton, 0, &bone);
      MatrixStore(&src, p->mtx);
      MatrixStore(&dst, &src);
      int h1 = func_00115100(a->skeleton, D_001D3448);
      int h2 = func_00115100(a->skeleton, D_001D31B8);
      mesh_get_bone_matrix(a->skeleton, h1, &m1);
      mesh_get_bone_matrix(a->skeleton, h2, &m2);
      float d = ((m1.pos.y - p->foot0.y) + (m2.pos.y - p->foot1.y)) * 0.5f;
      buf.count = 0;
      src.pos.y -= d;
      dst.pos.y -= d;
      func_000696A0(&p->pos, 500.0f, &buf, a);
      if (func_0006B690(&src, &dst, &buf, &p->foot0, &p->foot1, a->unkA0, &out, 80.0f, &r0, &r1)) {
        func_0003AC60(a);
        p->state = 0xe;
        p->vel.Set(0.0f, 0.0f, 0.0f);
        MatrixStore(p->exitMtx, &out);
        D_00307D0C = r0;
        D_003080F8 = r1;
        return;
      }
    }
    if (p->climbDir == 'd') {
      LadderMtx bone;
      LadderVec diff;
      LadderPoint pos, end;
      LadderHit hit;
      mesh_get_bone_matrix(a->skeleton, 0, &bone);
      vec3_sub(&diff, &bone.pos, &p->root);
      pos = a->top;
      vec3_add_to(&pos, &diff);
      func_0012F7A0(&pos, p->mtx);
      end.x = pos.x;
      end.y = pos.y - a->height * 1.5f;
      end.z = pos.z;
      if (func_00069E60(&pos, &end, D_002EDDE8, &hit, 0)) {
        p->pos.y = hit.unk4C;
        p->vel.z = 0.0f;
        p->vel.y = 0.0f;
        p->vel.x = 0.0f;
        p->phase = 5;
        AnimProp *prop = object_get_property(a, D_001D4598, 0);
        anim_play(obj, 1, prop->start, prop->end, prop->speed, 0);
        node_set_matrix(a->node, p->mtx, 1);
        node_commit_matrix(a->node);
        func_0003AC60(a);
        return;
      }
    }
    if (anim_is_playing(obj) == 0)
      p->phase = 1;
    return;
  case 4: {
    LadderVec vel;
    vec3_scale(&vel, &p->dir, frame_time * -150.0f);
    p->vel = vel;
    vec3_add_to(&p->pos, &vel);
    if (anim_is_playing(obj) == 0) {
      LadderMtx m1, m2;
      LadderVec diff;
      mesh_get_bone_matrix(a->skeleton, 0, &m1);
      AnimProp *prop = object_get_property(a, D_001D3F2C, 0);
      AnimProp *prop2 = object_get_property(a, D_001D3F40, 0);
      anim_play(obj, 1, (int)*(float *)&prop2->start, prop->end, prop->speed, 0.2f);
      mesh_get_bone_matrix(a->skeleton, 0, &m2);
      vec3_sub(&diff, &m2.pos, &m1.pos);
      vec3_rotate(&diff, p->mtx);
      vec3_sub_in_place(&p->pos, &diff);
      node_set_matrix(a->node, p->mtx, 1);
      node_commit_matrix(a->node);
      func_00030B20(a, p);
      p->state = 5;
      p->phase = 2;
      p->unk354 = -1;
      p->vel.y = 0.0f;
      p->prop = object_get_property(a, D_001D3EE0, 0);
      p->offset.z = 0.0f;
      p->unk344 = 0;
      p->unk345 = 0;
      p->unk347 = 0;
    }
    return;
  }
  case 5: {
    LadderVec vel;
    vec3_scale(&vel, &p->dir, frame_time * -25.0f);
    vec3_add_to(&p->pos, &vel);
    if (anim_is_playing(obj) == 0) {
      LadderVec size;
      LadderVec pos;
      LadderBox *box = (LadderBox *)((int)func_0009CC90(a, D_001D2B50) + (int)D_001D2B50 - (int)D_001D2B50);
      size.x = 0.1f;
      size.y = box->size.y;
      size.z = 0.1f;
      pos = box->size;
      func_0002E000(p, &size, &pos, 2.0f, 0);
      p->state = 2;
      AnimProp *prop = object_get_property(a, D_001D2C4C, 0);
      anim_play(obj, 2, prop->start, prop->end, prop->speed, 0);
    }
    return;
  }
  }
}

/* An earlier attempt at func_0003AEB0, unused. */
static void ladder_update_old(int a, char *p)
{
  void node_copy_front_matrix(int, float *);
  float func_000A2310(int);
  int anim_is_playing(int);
  void anim_play(int, int, unsigned int, unsigned int, float, float);
  float *object_get_property(int, void *, int);
  float *func_0009CC90(int, void *);
  void func_0003AC60(int);
  void vec3_rotate(void *, void *);
  void vec3_add_to(void *, void *);
  void vec3_sub_in_place(void *, void *);
  void node_set_matrix(int, void *, int);
  void node_commit_matrix(int);
  void mesh_get_bone_matrix(int, int, float *);
  int func_00115100(int, void *);
  void vec3_sub(float *, float *, float *);
  void func_0012F7A0(float *, void *);
  void func_0012F5B0(float *, float *, void *);
  char func_00069E60(float *, float *, void *, void *, int);
  void MatrixStore(void *, void *);
  void func_000696A0(void *, float, void *, int);
  char func_0006B690(float *, float *, void *, void *, void *, void *, float *, float, int *, int *);
  void vec3_scale(float *, void *, float);
  void func_00030B20(int, char *);
  void func_0002E000(char *, float *, float *, float, int);
  extern int D_00313B60, D_00313A68, D_00313AD0, D_00313AE4, D_00307D0C, D_003080F8;
  extern char *D_00307D08;
  extern float D_001D2808, D_001D288C, frame_time, D_001D4594, D_001D4590, D_001D27F4;
  extern char D_001D45C8[], D_001D45B0[], D_001D3448[], D_001D31B8[], D_001D4598[], D_001D3F2C[], D_001D3F40[], D_001D3EE0[], D_001D2B50[], D_001D2C4C[];
  extern char D_002EDDE8[];

  __declspec(align(16)) float camMtx[16];
  float *anim;
  char flip;
  int obj;
  float frame;
  char dir;
  float speed;

  node_copy_front_matrix(D_00313B60, camMtx);
  anim = 0;
  obj = a + 0x64;
  flip = 0;
  frame = func_000A2310(obj);
  dir = 'n';
  switch (*(int *)(p + 0x310)) {
  case 0:
    if (anim_is_playing(obj) == 0)
      *(int *)(p + 0x310) = 1;
    return;
  case 1: {
    char *tbl;
    float m1[16], m2[16];
    float delta[3];
    if (*(short *)(*(char **)(D_00307D08 + 0x10) + D_00313A68 * 24 + 0x10) != 0) {
      func_0003AC60(a);
      *(int *)p = 2;
      *(int *)(p + 0x9c) = 0;
    }
    tbl = *(char **)(D_00307D08 + 0x10);
    speed = *(float *)(tbl + D_00313AD0 * 24);
    if (*(short *)(tbl + D_00313AE4 * 24 + 0x10) != 0) {
      vec3_rotate(p + 0x360, p + 0x10);
      vec3_add_to(p + 0x40, p + 0x360);
      node_set_matrix(*(int *)(a + 0x2c), p + 0x10, 1);
      node_commit_matrix(*(int *)(a + 0x2c));
      anim = object_get_property(a, D_001D45C8, 0);
      anim_play(obj, 1, *(unsigned int *)&anim[0], *(unsigned int *)&anim[1], anim[2] * D_001D2808, 0);
      *(int *)(p + 0x310) = 4;
      func_0003AC60(a);
      return;
    }
    if (speed > 0.5f) {
      anim = object_get_property(a, D_001D45B0, 0);
      anim_play(obj, 1, *(unsigned int *)&anim[0], *(unsigned int *)&anim[0], 0, 0);
      mesh_get_bone_matrix(*(int *)(a + 0x98), 0, m1);
      anim_play(obj, 1, *(unsigned int *)&anim[1], *(unsigned int *)&anim[1], 0, 0);
      mesh_get_bone_matrix(*(int *)(a + 0x98), 0, m2);
      vec3_sub(delta, &m2[12], &m1[12]);
      dir = 'u';
    }
    if (speed < D_001D288C) {
      anim = object_get_property(a, D_001D45B0, 0);
      anim_play(obj, 1, *(unsigned int *)&anim[0], *(unsigned int *)&anim[0], 0, 0);
      mesh_get_bone_matrix(*(int *)(a + 0x98), 0, m1);
      anim_play(obj, 1, *(unsigned int *)&anim[1], *(unsigned int *)&anim[1], 0, 0);
      mesh_get_bone_matrix(*(int *)(a + 0x98), 0, m2);
      vec3_sub(delta, &m1[12], &m2[12]);
      flip = 1;
      dir = 'd';
    }
    if (anim) {
      float pos[3], end[3], fwd[3], up[3];
      HitInfo hit;
      char *mtx;
      pos[0] = *(float *)(a + 0xe8);
      pos[1] = *(float *)(a + 0xec);
      pos[2] = *(float *)(a + 0xf0);
      func_0012F7A0(pos, p + 0x10);
      end[0] = pos[0];
      end[1] = pos[1];
      end[2] = pos[2];
      func_0012F5B0(fwd, delta, p + 0x10);
      vec3_add_to(end, fwd);
      up[0] = 0.0f;
      up[1] = 0.0f;
      up[2] = 50.0f;
      vec3_rotate(up, p + 0x10);
      vec3_add_to(up, end);
      delta[2] = 0.0f;
      if (!(func_00069E60(end, up, D_002EDDE8, &hit, 0) && hit.unk48 == 0x10)) {
        if (!((dir == 'u' && p[0x36c] == 'd') || (dir == 'd' && p[0x36c] == 'u')))
          goto fail;
      }
      p[0x36c] = dir;
      mtx = p + 0x10;
      vec3_rotate(p + 0x360, mtx);
      vec3_add_to(p + 0x40, p + 0x360);
      node_set_matrix(*(int *)(a + 0x2c), mtx, 1);
      node_commit_matrix(*(int *)(a + 0x2c));
      D_002EDDA8 = hit.mtx;
      ((float *)(p + 0x360))[0] = delta[0];
      ((float *)(p + 0x360))[1] = delta[1];
      ((float *)(p + 0x360))[2] = delta[2];
      if (!flip) {
        anim_play(obj, 1, *(unsigned int *)&anim[0], *(unsigned int *)&anim[1], anim[2], 0);
        *(int *)(p + 0x310) = 3;
        return;
      }
      vec3_rotate(p + 0x360, p + 0x10);
      vec3_add_to(p + 0x40, p + 0x360);
      node_set_matrix(*(int *)(a + 0x2c), p + 0x10, 1);
      node_commit_matrix(*(int *)(a + 0x2c));
      ((float *)(p + 0x360))[0] = 0;
      ((float *)(p + 0x360))[1] = 0;
      ((float *)(p + 0x360))[2] = 0;
      anim_play(obj, 4, *(unsigned int *)&anim[0], *(unsigned int *)&anim[1], anim[2], 0);
      *(int *)(p + 0x310) = 3;
      return;
    }
  fail:
    anim_play(obj, 1, (unsigned int)frame, (unsigned int)frame, 0, 0);
    return;
  }
  case 3:
    if (p[0x36c] == 'u') {
      float bone[16], src[16], dst[16], m1[16], m2[16];
      PathBuf buf;
      float out[16];
      int r0, r1;
      int h1, h2;
      float d;
      mesh_get_bone_matrix(*(int *)(a + 0x98), 0, bone);
      MatrixStore(src, p + 0x10);
      MatrixStore(dst, src);
      h1 = func_00115100(*(int *)(a + 0x98), D_001D3448);
      h2 = func_00115100(*(int *)(a + 0x98), D_001D31B8);
      mesh_get_bone_matrix(*(int *)(a + 0x98), h1, m1);
      mesh_get_bone_matrix(*(int *)(a + 0x98), h2, m2);
      d = ((m2[13] - *(float *)(p + 0xcc)) + (m1[13] - *(float *)(p + 0xc0))) * 0.5f;
      buf.count = 0;
      src[13] = src[13] - d;
      dst[13] = dst[13] - d;
      func_000696A0(p + 0x40, 500.0f, &buf, a);
      if (func_0006B690(src, dst, &buf, p + 0xbc, p + 0xc8, (void *)(a + 0xa0), out, 80.0f, &r0, &r1)) {
        func_0003AC60(a);
        *(int *)p = 0xe;
        *(int *)(p + 0x98) = 0;
        *(int *)(p + 0x9c) = 0;
        *(int *)(p + 0xa0) = 0;
        MatrixStore(p + 0x410, out);
        D_00307D0C = r0;
        D_003080F8 = r1;
        return;
      }
    }
    if (p[0x36c] == 'd') {
      float bone[16];
      float diff[3], pos[3], end[3];
      HitInfo hit;
      char *mtx;
      mesh_get_bone_matrix(*(int *)(a + 0x98), 0, bone);
      vec3_sub(diff, &bone[12], (float *)(p + 0x370));
      pos[0] = *(float *)(a + 0xe8);
      pos[1] = *(float *)(a + 0xec);
      pos[2] = *(float *)(a + 0xf0);
      vec3_add_to(pos, diff);
      mtx = p + 0x10;
      func_0012F7A0(pos, mtx);
      end[0] = pos[0];
      end[1] = pos[1] - *(float *)(a + 0xf8) * D_001D27F4;
      end[2] = pos[2];
      if (func_00069E60(pos, end, D_002EDDE8, &hit, 0)) {
        *(float *)(p + 0x44) = hit.unk4C;
        *(int *)(p + 0xa0) = 0;
        *(int *)(p + 0x9c) = 0;
        *(int *)(p + 0x98) = 0;
        *(int *)(p + 0x310) = 5;
        anim = object_get_property(a, D_001D4598, 0);
        anim_play(obj, 1, *(unsigned int *)&anim[0], *(unsigned int *)&anim[1], anim[2], 0);
        node_set_matrix(*(int *)(a + 0x2c), mtx, 1);
        node_commit_matrix(*(int *)(a + 0x2c));
        func_0003AC60(a);
        return;
      }
    }
    if (anim_is_playing(obj) == 0)
      *(int *)(p + 0x310) = 1;
    return;
  case 4: {
    float vel[3];
    float m1[16], m2[16];
    float diff[3];
    float *anim2;
    vec3_scale(vel, p + 0x30, frame_time * D_001D4594);
    *(float *)(p + 0x98) = vel[0];
    *(float *)(p + 0x9c) = vel[1];
    *(float *)(p + 0xa0) = vel[2];
    vec3_add_to(p + 0x40, vel);
    if (anim_is_playing(obj) != 0)
      return;
    mesh_get_bone_matrix(*(int *)(a + 0x98), 0, m1);
    anim = object_get_property(a, D_001D3F2C, 0);
    anim2 = object_get_property(a, D_001D3F40, 0);
    anim_play(obj, 1, (unsigned int)anim2[0], *(unsigned int *)&anim[1], anim[2], 0.2f);
    mesh_get_bone_matrix(*(int *)(a + 0x98), 0, m2);
    vec3_sub(diff, &m2[12], &m1[12]);
    vec3_rotate(diff, p + 0x10);
    vec3_sub_in_place(p + 0x40, diff);
    node_set_matrix(*(int *)(a + 0x2c), p + 0x10, 1);
    node_commit_matrix(*(int *)(a + 0x2c));
    func_00030B20(a, p);
    *(int *)p = 5;
    *(int *)(p + 0x310) = 2;
    *(int *)(p + 0x354) = -1;
    *(int *)(p + 0x9c) = 0;
    *(float **)(p + 0x324) = object_get_property(a, D_001D3EE0, 0);
    *(int *)(p + 0x368) = 0;
    p[0x344] = 0;
    p[0x345] = 0;
    p[0x347] = 0;
    return;
  }
  case 5: {
    float vel[3];
    float size[3], pos[3];
    float *r;
    vec3_scale(vel, p + 0x30, frame_time * D_001D4590);
    vec3_add_to(p + 0x40, vel);
    if (anim_is_playing(obj) != 0)
      return;
    r = func_0009CC90(a, D_001D2B50);
    pos[0] = r[0x15];
    pos[1] = r[0x16];
    pos[2] = r[0x17];
    size[0] = 0.1f;
    size[1] = r[0x16];
    size[2] = 0.1f;
    func_0002E000(p, size, pos, 2.0f, 0);
    *(int *)p = 2;
    anim = object_get_property(a, D_001D2C4C, 0);
    anim_play(obj, 2, *(unsigned int *)&anim[0], *(unsigned int *)&anim[1], anim[2], 0);
    return;
  }
  }
}

void _func_0003B8D0(int a, undefined4 *p) { int object_get_property(...); int anim_play(...); int MatrixStore(...); int _func_0007BAC0(...); int find_object_by_name(...); int object_deactivate(...); char _func_00104600(...); int _func_00101270(...); extern undefined D_001D45F0,D_001D45E0,D_001E3A60; int *q=(int*)object_get_property(a,&D_001D45F0,0); anim_play(a+100,2,q[0],q[1],q[2],0x3e4ccccd); p[0x36c/4]=0;p[0x310/4]=0;MatrixStore((char*)p+0x320,(char*)p+0x410);int x=p[0x450/4];p[0x360/4]=x;p[0x364/4]=p[0x454/4];p[0x368/4]=p[0x458/4];_func_0007BAC0(*(int*)(x+0x2c),x);object_deactivate(find_object_by_name(&D_001D45E0));if(!_func_00104600())_func_00101270(0,&D_001E3A60,0);}

/* One step of a game object's state machine. `object` is the actor, `state` its
   per-actor block: state->0x310 selects the phase. Phase 0 waits for the animation
   to reach its end (then starts the next animation), phase 1 hands the actor to the
   linked target and moves it there. */
void func_0003B990(int object, char *state)
{
  float func_000A2310(int);
  int func_000A2370(int);
  void func_000A22B0(int, int, int, int, int, float);
  void func_000A2350(int, float);
  int *func_0009C7A0(int, void *, int);
  int find_object_by_name(...);
  int func_00110300(int, void *, int);
  void node_set_enabled(int, int);
  void node_copy_front_matrix(int, float *);
  void node_set_matrix(int, void *, int);
  void func_00028AE0(int);
  void node_unlink(int, int);
  void node_link(int, int, int);
  void MatrixStore(void *, void *);
  void node_commit_matrix(int);
  void func_000F8FA0(int);
  void func_0005F310(int);
  void func_00100270(int, int, float *, float, int);
  void func_0007BB70(int, int);
  void object_activate(int);
  void func_0007B3E0(int);
  extern float frame_time;
  extern char D_001D45F0[], D_001D37C0[], D_001D460C[], D_001D45E0[];

  switch (*(int *)(state + 0x310)) {
  case 0:
    /* Count the animation down; past 3 seconds, start the next one. */
    *(float *)(state + 0x36c) += frame_time;
    if (*(float *)(state + 0x36c) > 3.0f) {
      float frame = func_000A2310(object + 0x64);
      int *anim = func_0009C7A0(object, D_001D45F0, 0);
      func_000A22B0(object + 0x64, 1, anim[0], anim[1], anim[2], 0);
      func_000A2350(object + 0x64, frame);
      *(int *)(state + 0x310) = 1;
    } else {
      float t = func_000A2310(object + 0x64);
      if (t > 1605.0f && t < 1610.0f)
        func_0007B3E0(object);
      return;
    }
  case 1:
    /* Wait for the animation to finish, then hand over. */
    if (!func_000A2370(object + 0x64)) {
      char *target = (char *)find_object_by_name(*func_0009C7A0(*(int *)(state + 0x360), D_001D37C0, 0));
      if (target[0x13] == 4) {
        /* Target is a physical object: move its matrix up by 50 and release it. */
        __declspec(align(16)) float matrix[16];
        node_set_enabled(func_00110300(*(int *)(*(int *)(state + 0x360) + 0x2c), D_001D460C, 0x18), 0);
        node_copy_front_matrix(*(int *)(target + 0x2c), matrix);
        matrix[13] = matrix[13] + 50.0f;
        node_set_matrix(*(int *)(target + 0x2c), matrix, 0);
        func_00028AE0((int)target);
        *(int *)state = 2;
        *(int *)(state + 0x9c) = 0;
      } else {
        /* Otherwise attach the actor to the target and pull it towards the origin. */
        node_unlink(*(int *)(object + 0x2c), **(int **)(*(int *)(object + 0x2c) + 0x2c));
        node_link(*(int *)(state + 0x368), *(int *)(object + 0x2c), 8);
        MatrixStore(state + 0x10, state + 0x320);
        node_set_matrix(*(int *)(object + 0x2c), state + 0x10, 1);
        node_commit_matrix(*(int *)(object + 0x2c));
        func_000F8FA0(object);
        func_0005F310(0);
        *(int *)state = 2;
        *(int *)(state + 0x9c) = 0;
        float origin[4];
        origin[0] = 0.0f;
        origin[1] = 0.0f;
        origin[2] = 0.0f;
        func_00100270(func_00110300(*(int *)(*(int *)(state + 0x360) + 0x2c), D_001D460C, 0x18), 0, origin, 1000.0f, 1);
      }
      {
        int obj = *(int *)(state + 0x360);
        func_0007BB70(*(int *)(obj + 0x2c), obj);
        object_activate(find_object_by_name(D_001D45E0));
      }
    }
    break;
  }
}

extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcpy, strcat)
void _func_0003BBE0(int a, undefined4 *p)
{
  int set_asset_path(...);
  int actor_build_anim_set(...);
  extern char D_001D461C[];
  extern char D_001D29C7[];
  int buf[0x20];
  strcpy((char *)buf, "models/");
  strcat((char *)buf, "wakko/");
  set_asset_path((char *)buf);
  p[0xa6] = actor_build_anim_set(a, D_001D461C);
  set_asset_path(D_001D29C7);
  *p = 0x35;
}
void _func_0003BC70(int a, undefined4 *p) { char _func_000A21A0(...); int object_get_property(...); int _func_000A1D10(...); int find_object_by_name(...); int object_deactivate(...); extern undefined D_001D462C,D_001D45E0; char c=_func_000A21A0(p[0xa6]); if(c) { int *q=(int*)object_get_property(a,&D_001D462C,0); _func_000A1D10(p[0xa6],1,q[0],q[1],0x41a00000,0); *p=0x36; object_deactivate(find_object_by_name(&D_001D45E0)); } }

void func_0003BCD0(undefined4 param_1, undefined4 *param_2)
{
  int func_000A1F50(...);
  int find_object_by_name(...);
  extern undefined D_001D45E0;
  int object_activate(...);
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_000A1F50(param_2[0xa6]);
  if (iVar1 == 0) {
    uVar2 = find_object_by_name(((undefined *)&D_001D45E0));
    object_activate(uVar2);
    *param_2 = 2;
  }
  return;
}
