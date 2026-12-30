/* 14 functions from 0x0002CF30 to 0x0002DF20, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "tri_normal.h"

struct S_0002D170_hit { int d[16]; };
struct ObjectHandle { int object; };

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct WalkVec2 { float x, y; };
struct WalkVec3 { float x, y, z; };
struct WalkVec4 : WalkVec3 { float w; };
struct WalkPath { unsigned int count; WalkVec4 *nodes; char closed; };
struct WalkAnim { float start, end, rate; };
struct CurveEnds { WalkVec2 from, to, fromDir, toDir; float radius; };
struct CurvePoint { WalkVec3 side, dir; WalkVec2 pos; };
static __forceinline void evalWalkPath(WalkPath *path, float node, WalkVec3 *pos, WalkVec3 *dir)
{
  void func_00048430(WalkPath *, float *, WalkVec3 *, WalkVec3 *, float, int);
  func_00048430(path, &node, pos, dir, 0, 3);
}
struct WalkFrame {
  WalkVec3 drift;
  union { CurveEnds ends; CurvePoint point; };
};
struct PathWalker {
  char pad0[0x10];
  char matrix[0x20];
  WalkVec4 forward;
  WalkVec3 position;
  char pad4C[0x318 - 0x4C];
  int state;
  WalkPath *path;
  WalkAnim *anim;
  float node;
  float radius;
  float heading;
  float blend;
  float speed;
  WalkVec3 target;
  char curve[0x40];
  float curveLength;
};
static __forceinline WalkPath *startWalkPath(PathWalker *s, float *node, int nearest)
{
  s->node = *node = (float)nearest;
  return s->path;
}
static __forceinline float *setWalkNode(PathWalker *s, float *node, int nearest)
{
  s->node = *node = (float)nearest;
  return node;
}
static __forceinline float findWalkNode(PathWalker *s)
{
  float vec3_point_distance(WalkVec4 *, WalkVec3 *);
  int nearest = -1;
  if (!s->path->closed) {
    nearest = 0;
  } else {
    float best = 3.4028235e+38f;
    float scale = 2.0f;
    for (;;) {
      for (int i = 0; i != s->path->count; i++) {
        float dist = vec3_point_distance(&s->path->nodes[i], &s->position);
        if (dist < best && dist > scale * s->radius) {
          best = dist;
          nearest = i;
        }
      }
      if (nearest != -1)
        break;
      scale = scale * 0.5f;
    }
  }
  return (float)nearest;
}

void func_0002CF30(undefined4 param_1)
{
  int object_find_descendant(...);
  int object_activate(...);
  extern undefined D_001D3B8C;
  extern undefined D_001D2B20;
  extern undefined D_001D3B84;
  extern undefined D_001D3B74;
  extern undefined D_001D3B64;
  extern undefined D_001D3B54;
  extern undefined D_001D3B44;
  extern undefined D_001D3B3C;
  extern undefined D_001D3B34;
  int func_000B5860(...);
  int iVar1;
  
  iVar1 = object_find_descendant(param_1,((undefined *)&D_001D3B8C));
  if (iVar1 != 0) {
    object_activate(iVar1);
  }
  iVar1 = object_find_descendant(param_1,((undefined *)&D_001D2B20));
  if (iVar1 != 0) {
    object_activate(iVar1);
  }
  iVar1 = object_find_descendant(param_1,((undefined *)&D_001D3B84));
  if (iVar1 != 0) {
    object_activate(iVar1);
  }
  iVar1 = object_find_descendant(param_1,((undefined *)&D_001D3B74));
  if (iVar1 != 0) {
    object_activate(iVar1);
  }
  iVar1 = object_find_descendant(param_1,((undefined *)&D_001D3B64));
  if (iVar1 != 0) {
    object_activate(iVar1);
  }
  iVar1 = object_find_descendant(param_1,((undefined *)&D_001D3B54));
  if (iVar1 != 0) {
    object_activate(iVar1);
  }
  iVar1 = object_find_descendant(param_1,((undefined *)&D_001D3B44));
  if (iVar1 != 0) {
    object_activate(iVar1);
  }
  iVar1 = object_find_descendant(param_1,((undefined *)&D_001D3B3C));
  if (iVar1 != 0) {
    object_activate(iVar1);
  }
  iVar1 = object_find_descendant(param_1,((undefined *)&D_001D3B34));
  if (iVar1 != 0) {
    object_activate(iVar1);
  }
  func_000B5860();
  return;
}

void func_0002D030(int *param_1) { int func_00110300(...); int node_set_enabled(...); extern char D_001D3BC4,D_001D3BBC,D_001D3BB0,D_001D3BA4,D_001D3B94; int r; r=func_00110300(param_1[11],&D_001D3BC4,0); if(r)node_set_enabled(r,0); r=func_00110300(param_1[11],&D_001D3BBC,0); if(r)node_set_enabled(r,0); r=func_00110300(param_1[11],&D_001D3BB0,0); if(r)node_set_enabled(r,0); r=func_00110300(param_1[11],&D_001D3BA4,0); if(r)node_set_enabled(r,0); r=func_00110300(param_1[11],&D_001D3B94,0); if(r)node_set_enabled(r,0); }

unsigned char func_0002D0F0(int a, int b, int c, float radius)
{
  float func_0012E870(...);
  float d[3];
  d[0] = func_0012E870(a, b);
  d[1] = func_0012E870(b, c);
  d[2] = func_0012E870(c, a);
  float best = d[0];
  int i = 1;
next:
  if (best > d[i])
    best = d[i];
  i++;
  if (i != 3)
    goto next;
  return best < radius * radius;
}

/* Casts a ray from the entity's position along its heading against the level. If it hits a
   floor-type surface, aligns the rig's basis to that surface and places the rig on it. */
char func_0002D170(int ent, int rig)
{
  struct Vec { float x, y, z; };
  struct Vec4 { float x, y, z, w; };
  struct Hit { float pad[2]; float tri[4][4]; Vec point; };
  void func_0012F7A0(void *, void *);
  void func_0012F610(void *, void *);
  void func_0012E590(void *, void *);
  char func_00069E60(void *, void *, void *, void *, int);
  void node_copy_front_matrix(int, void *);
  void func_0012F6D0(void *, void *);
  float func_0012EA60(float *);
  unsigned func_0009F820(void);
  void func_0012F120(void *);
  void func_0012ED20(void *, void *, float);
  void vec3_cross(float *, const float *, const float *);
  void func_0012F5B0(void *, void *, void *);
  extern char D_002EDDE8;
  extern int D_00307D08, D_00313B34, D_00313AD0, D_00313B60;
  extern S_0002D170_hit D_002EDDA8;
  Vec dir, normal, offset;
  Vec4 ray_start, ray_end;
  Hit hit;
  __declspec(align(16)) float mat[16];

  *(int *)&ray_start.x = *(int *)(ent + 0xe8);
  *(int *)&ray_start.y = *(int *)(ent + 0xec);
  *(int *)&ray_start.z = *(int *)(ent + 0xf0);
  func_0012F7A0(&ray_start, (void *)(rig + 0x10));
  ray_end.z = *(float *)(ent + 0xfc) * 2.0f;
  ray_end.x = 0.0f;
  ray_end.y = 0.0f;
  func_0012F610(&ray_end, (void *)(rig + 0x10));
  func_0012E590(&ray_end, &ray_start);
  if (func_00069E60(&ray_start, &ray_end, &D_002EDDE8, &hit, 0)) {
    dir.x = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313B34 * 0x18);
    dir.z = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AD0 * 0x18);
    dir.y = 0.0f;
    if (dir.x != 0.0f || dir.z != 0.0f) {
      node_copy_front_matrix(D_00313B60, mat);
      func_0012F610(&dir, mat);
      func_0012F6D0(&dir, (void *)(rig + 0x10));
      dir.y = 0.0f;
      func_0012EA60(&dir.x);
      if (dir.z > 0.0f) {
        D_002EDDA8 = *(S_0002D170_hit *)hit.tri;
        if (*(int *)&hit.tri[3][3] == 0x10 && (func_0009F820() & 0x100)) {
          float *mtx = (float *)(rig + 0x410);
          func_0012F120(mtx);
          *(float *)(rig + 0x420) = 0.0f;
          *(float *)(rig + 0x424) = 1.0f;
          *(float *)(rig + 0x428) = 0.0f;
          func_000459C0(hit.tri, &normal.x);
          normal.y = 0.0f;
          func_0012EA60(&normal.x);
          func_0012ED20((void *)(rig + 0x430), &normal, -1.0f);
          vec3_cross(mtx, (float *)(rig + 0x420), (float *)(rig + 0x430));
          func_0012EA60(mtx);
          float *pos = (float *)(rig + 0x440);
          pos[0] = hit.point.x;
          *(volatile float *)&pos[1] = hit.point.y;
          *(int *)&pos[2] = *(int *)&hit.point.z;
          pos[1] = *(float *)(rig + 0x44);
          func_0012F5B0(&offset, (void *)(rig + 0xd4), mtx);
          pos[0] -= offset.x;
          pos[2] -= offset.z;
          return 1;
        }
      }
    }
  }
  return 0;
}

void func_0002D3E0(int param_1) { extern int g_player; int sound_find(...); int sound_play(...); int r=sound_find(g_player,param_1); if(r) sound_play(r); }

void func_0002D410(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int sound_find_by_path(...);
  int func_001031A0(...);
  int func_00103960(...);
  int iVar1;
  
  iVar1 = sound_find_by_path(param_1);
  if (iVar1 != 0) {
    func_001031A0(iVar1,param_4);
    func_00103960(iVar1,param_2,param_3);
  }
  return;
}

void func_0002D450(int param_1) { extern int g_player; extern char D_001D3BCC; int func_0013E469(...); int sound_find_by_path(...); int sound_stop(...); char buf[256]; func_0013E469(buf,&D_001D3BCC,*(int *)((char *)g_player+0xc),param_1); int r=sound_find_by_path(buf); if(r)sound_stop(r); }

void func_0002D4A0(void)
{
  extern undefined4 D_002EEAA8;
  int func_0009A8D0(...);
  int func_0013E469(...);
  extern undefined D_001D3BD4;
  int sound_find(...);
  extern undefined4 g_player;
  int sound_play(...);
  undefined4 uVar1;
  undefined1 local_100 [256];
  
  D_002EEAA8 = func_0009A8D0(6,D_002EEAA8);
  func_0013E469(local_100,((undefined *)&D_001D3BD4),D_002EEAA8 + 1);
  uVar1 = sound_find(g_player,local_100);
  sound_play(uVar1,0);
  return;
}

struct MoveInput { float value; int unk04[3]; short pressed; char pad12[6]; };
#define MOVE_INPUT(key) (((MoveInput *)*(int *)(D_00307D08 + 0x10))[key])

/* The character's state block. */
struct MoveState {
  int state;
  int unk04[0x6a];
  char carrying;                  /* 0x1ac */
  int unk1B0[0x18];
  int shadow;                     /* 0x210 */
  int unk214[0x41];
  int next;                       /* 0x318 */
};

static __declspec(noinline) bool func_0002D4F0(MoveState *self)
{
  extern int D_00307D08, D_00313B20, D_00313AEC, D_00313B5C, D_003080FC, D_00307DF8;
  extern char D_001D3BE4;
  bool func_000B5850(void);
  unsigned int func_0009F820(void);
  bool func_00089430(void);
  void func_00089320(int, int);
  void node_set_enabled(int, int);

  if (MOVE_INPUT(D_00313B20).pressed && func_000B5850() && (func_0009F820() & 0x200)) {
    if (func_00089430()) {
      self->state = 0x50;
      self->next = 2;
    } else if (self->carrying) {
      self->state = 0x54;
      self->next = 0x4e;
    } else {
      self->state = 0x4e;
    }
    return true;
  }
  if (MOVE_INPUT(D_00313AEC).pressed && func_000B5850() && (func_0009F820() & 8)) {
    if (self->carrying) {
      self->state = 0x54;
      self->next = 2;
    } else if (func_00089430()) {
      self->state = 0x50;
      self->next = 0x52;
    } else {
      self->state = 0x52;
    }
    return true;
  }
  if (MOVE_INPUT(D_00313B5C).pressed && func_000B5850() && (func_0009F820() & 0x40)) {
    char *hit = (char *)D_003080FC;
    if (!hit || hit[0x13] == 0x30 || hit[0x13] == 0x35 || (hit[0x13] == 5 && hit[0x15] == 3)) {
      self = *(MoveState **)(D_00307DF8 + 0x110);
      func_00089320(0, 1);
      func_0002D450((int)&D_001D3BE4);
      node_set_enabled(self->shadow, 0);
      self->carrying = 0;
      self->state = 0x57;
      return true;
    }
  }
  return false;
}

/* STAND-IN, not in the game: the static above is only emitted, with the original's argument in eax, when a caller is
   in the same file. Its real callers (_func_00040990, slide_state_update) are in text_0003F990.cpp and text_00042150.cpp.
   Remove this function when those files are joined with this one. */
bool func_0002D4F0_caller_stand_in(MoveState *self)
{
  return func_0002D4F0(self);
}

void func_0002D670(int param_1)
{
  extern int D_00313AA8;
  extern int D_00307D08;
  extern unsigned int D_00325160;
  extern int **D_00325218;
  extern int D_003251A0;
  int node_get_front_matrix(int, int *);
  float vec3_point_distance(int, int);
  void func_00107BF0(int, int);
  int a;
  int b;
  int *pp = &param_1; int p = *(volatile int *)pp;
  if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AA8 * 0x18 + 0x10) == 0)
    return;
  for (unsigned u = 0; u < D_00325160; ++u)
  {
    if (*(unsigned short *)((char *)D_00325218[u] + 2) == D_003251A0)
    {
      node_get_front_matrix(*(int *)(*(int *)((int)((int *volatile *)D_00325218)[u] + 4) + 0x2c), &a);
      node_get_front_matrix(*(int *)(p + 0x2c), &b);
      int *x = D_00325218[u];
      if (vec3_point_distance(a + 0x30, b + 0x30) < ((float *)x)[8])
        func_00107BF0((int)x, 0);
    }
  }
}

void func_0002D720(int param_1)
{
    extern char D_002EDCD0;
    extern void (*D_002EEAB4)(void);
    extern unsigned int D_00325160;
    extern int D_00325218;
    extern int D_00325188;
    void func_000A2990(int);
    char func_001074C0(int, int);
    void func_00107BF0(int, int);
    **(int **)(param_1 + 0x110) = 2;
    func_000A2990(0);
    D_002EDCD0 = 0;
    if (D_002EEAB4)
        D_002EEAB4();
    for (unsigned u = 0; u < D_00325160; ++u) {
        int x = *(int *)(D_00325218 + u * 4);
        if (*(unsigned short *)(x + 2) == D_00325188) {
            if (*(int *)(x + 0x14)) {
                if (func_001074C0(param_1, x))
                    func_00107BF0(*(int *)(D_00325218 + u * 4), 0);
            } else
                func_00107BF0(x, 0);
        }
    }
}

#pragma optimize("", on)
#pragma optimize("ty", on)
// Enters the stage state for actor: resets its state block, loads its sound bank
// from the stage's bank name and starts the optional fade-in. Does nothing unless
// the actor is in state 0x15 and its state block isn't already in state 0x43.
void func_0002D7B0(int actor, char with_fade)
{
  extern int func_0002D720(...);
  extern int func_0006F7F0(...);
  extern int mesh_set_subtree_field_124(...);
  extern int func_00089430(...);
  extern int func_00089320(...);
  extern int sound_find_by_path(...);
  extern int sound_stop(...);
  extern int func_00099EB0(...);
  extern int node_set_opacity(...);
  extern int object_start_reaction_timer(...);
  extern int node_set_enabled(...);
  extern int func_0013E469(...);
  extern float func_000A2310(...);
  extern unsigned char D_002ED780;
  extern unsigned char D_002EDBF4;
  extern unsigned char D_002EDBF5;
  extern unsigned char D_00307D6C;
  extern unsigned D_002EDBE0;
  extern unsigned D_002EDBE4;
  extern unsigned D_002EDBE8;
  extern unsigned g_meshNodeType;
  extern float D_002EDBF0;
  extern int D_00307DF8;
  extern int D_001D3BE4;
  extern int D_001D3BCC;
  struct State { int words[0x118]; };
  char name[256];
  int *state = *(int **)(actor + 0x110);
  int node;
  int sound;
  if (*(char *)(actor + 0x15) == 0x15 && *state != 0x43) {
    if (*state == 0x3f)
      func_0002D720(actor);
    *(char *)(state + 0x6b) = 0;
    node_set_enabled(state[0x84], 0);
    func_0006F7F0(2, 0x3e19999a);
    *(State *)&D_002ED780 = *(State *)state;
    D_002EDBF0 = func_000A2310(actor + 0x64);
    D_002EDBE0 = *(unsigned short *)(**(int **)(*(int *)(actor + 0x84) + 0x10) + 0x18);
    D_002EDBE4 = *(unsigned short *)(**(int **)(*(int *)(actor + 0x84) + 0x10) + 0x1a);
    D_002EDBE8 = *(int *)(**(int **)(*(int *)(actor + 0x84) + 0x10) + 0x1c);
    D_002EDBF4 = *(int *)(**(int **)(*(int *)(actor + 0x84) + 0x10) + 0x10) == 2;
    node = *(int *)(actor + 0x2c);
    if (*(unsigned char *)(node + 0x22) == g_meshNodeType) {
      state[0xc5] = *(int *)(node + 0x124);
    } else {
      int *p;
      for (p = *(int **)(node + 0x28); p; p = (int *)p[3]) {
        if (!(*((unsigned char *)p + 6) & 8) && *(unsigned char *)(*p + 0x22) == g_meshNodeType) {
          state[0xc5] = *(int *)(*p + 0x124);
          break;
        }
      }
    }
    mesh_set_subtree_field_124(*(int *)(actor + 0x2c), 0);
    D_002EDBF5 = func_00089430();
    func_00089320(0, 1);
    func_0013E469(name, &D_001D3BCC, *(int *)(D_00307DF8 + 0xc), &D_001D3BE4);
    sound = sound_find_by_path(name);
    if (sound)
      sound_stop(sound);
    func_00099EB0(actor + 0x170);
    node_set_opacity(*(int *)(actor + 0x2c), 0x3f800000, 1);
    state[0xc4] = *state;
    *state = 0x43;
    if (with_fade) {
      object_start_reaction_timer(actor + 0x150, 0xbf800000, 0, 1);
      node_set_enabled(*(int *)(actor + 0x2c), 0);
    }
    *(char *)(actor + 0x14) = 0;
    D_00307D6C = 1;
    state[0xc6] = 0;
  }
}

void func_0002D9B0(int param_1, int param_2)
{
  int object_get_property(...);
  extern undefined D_001D2A60;
  extern undefined D_001D2A30;
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0x110);
  if (*piVar1 == 0x43) {
    piVar1[0xc6] = 1;
    piVar1[199] = param_2;
    iVar2 = object_get_property(param_1,((undefined *)&D_001D2A60),1);
    piVar1[200] = iVar2;
    piVar3 = (int *)object_get_property(param_1,((undefined *)&D_001D2A30),1);
    piVar1[0xcd] = *piVar3;
  }
  return;
}

// Walks an object along its path (a closed or open loop of nodes) with a state machine:
// 1 picks the nearest path node and starts a turn, 2 blends along the turn's curve, 3 moves
// straight to the next path node. Then it places the object's matrix at the walker's target.
void func_0002DA10(int obj, PathWalker *walker)
{
  extern float frame_time;
  float func_0012E910(WalkVec2 *);
  void func_00048430(WalkPath *, float *, WalkVec3 *, WalkVec3 *, float, int);
  float func_0012EA60(WalkVec3 *);
  float angle_from_xz(float, float);
  float vec3_point_distance(WalkVec4 *, WalkVec3 *);
  float func_0012E840(WalkVec2 *, WalkVec2 *);
  void func_000A22B0(int, int, float, float, float, float);
  void func_00059610(char *, CurveEnds *);
  void func_00059630(char *, float, CurvePoint *);
  void spline_eval(WalkPath *, float, WalkVec3 *, WalkVec3 *);
  float func_0011F5B0(WalkPath *, int, int, int);
  void func_0012E750(WalkVec3 *);
  void func_000475E0(char *, WalkVec3 *, WalkVec3 *, float, int);
  void object_snap_to_ground(int, char *, WalkVec3 *, int, int, int, int);
  WalkFrame frame;

  if (walker->state == 0)
    return;
  switch (walker->state) {
  case 3: {
    WalkVec4 pos, dir;
    func_00048430(walker->path, &walker->node, &pos, &dir, walker->speed, 3);
    dir.y = 0;
    func_0012EA60(&dir);
    walker->heading = angle_from_xz(dir.x, dir.z);
    walker->target.x = pos.x;
    walker->target.y = pos.y;
    walker->target.z = pos.z;
    if ((float)walker->path->count < walker->node)
      walker->state = 0;
    break;
  }
  case 1: {
    WalkVec4 dir, pos;
    WalkVec2 facing;
    float node;
    int nearest;
    facing.x = *(float *)(obj + 0xf4);
    facing.y = *(float *)(obj + 0xfc);
    float radius = func_0012E910(&facing);
    walker->radius = radius * 2.0f;
    // Pick the path node nearest the walker, ignoring ones closer than twice its radius.
    if (nearest = -1, !walker->path->closed) {
      nearest = 0;
    } else {
      float best = 3.4028235e+38f;
      float scale = 2.0f;
      for (;;) {
        for (int i = 0; i != walker->path->count; i++) {
          float dist = vec3_point_distance(&walker->path->nodes[i], &walker->position);
          if (dist < best && dist > scale * walker->radius) {
            best = dist;
            nearest = i;
          }
        }
        if (nearest != -1)
          break;
        scale = scale * 0.5f;
      }
    }
    double start = nearest;
    walker->node = node = (float)start;
    func_00048430(walker->path, &node, &pos, &dir, 0, 3);
    dir.y = 0;
    func_0012EA60(&dir);
    frame.ends.toDir.x = dir.x;
    frame.ends.toDir.y = dir.z;
    frame.ends.to.x = pos.x;
    frame.ends.to.y = pos.z;
    frame.ends.from.x = walker->position.x;
    frame.ends.from.y = walker->position.z;
    // Already at the node: walk straight.
    if (func_0012E840(&frame.ends.from, &frame.ends.to) <= 25.0f) {
      walker->state = 3;
      walker->heading = angle_from_xz(dir.x, dir.z);
      walker->target.x = pos.x;
      walker->target.y = pos.y;
      walker->target.z = pos.z;
      if (obj + 100)
        func_000A22B0(obj + 100, 2, walker->anim->start, walker->anim->end, walker->anim->rate, 0.1f);
      break;
    }
    // Otherwise turn onto the path with a curve from the walker to the node.
    dir.x = walker->forward.x;
    dir.z = walker->forward.z;
    dir.y = 0;
    func_0012EA60(&dir);
    frame.ends.fromDir.x = dir.x;
    frame.ends.fromDir.y = dir.z;
    frame.ends.radius = walker->radius;
    walker->heading = angle_from_xz(dir.x, dir.z);
    func_00059610(walker->curve, &frame.ends);
    walker->blend = 0;
    walker->state = 2;
    if (obj + 100)
      func_000A22B0(obj + 100, 2, walker->anim->start, walker->anim->end, walker->anim->rate, 0.1f);
  }
  case 2: {
    float rest;
    float done = 0;
    float t = frame_time * walker->speed;
    t /= walker->curveLength;
    t += walker->blend += t;
    if (t >= 1.0f) {
      done = 1.0f;
      walker->blend = 1.0f;
      rest = (t - 1.0f) * walker->curveLength;
    }
    func_00059630(walker->curve, walker->blend, &frame.point);
    walker->heading = angle_from_xz(frame.point.dir.x, frame.point.dir.y);
    walker->target.x = frame.point.pos.x;
    walker->target.y = walker->position.y;
    walker->target.z = frame.point.pos.y;
    // The curve is done: carry the overshoot onto the next path node.
    if (done != 0.0f) {
      WalkVec4 pos, dir;
      walker->state = 3;
      spline_eval(walker->path, walker->node, &pos, &dir);
      int i = (int)walker->node;
      walker->node += rest / func_0011F5B0(walker->path, 5, i, i + 1);
      func_00048430(walker->path, &walker->node, &pos, &dir, 0, 3);
      dir.y = 0;
      func_0012EA60(&dir);
      walker->heading = angle_from_xz(dir.x, dir.z);
      walker->target.x = pos.x;
      walker->target.y = pos.y;
      walker->target.z = pos.z;
    }
    break;
  }
  }
  func_0012E750(&frame.drift);
  func_000475E0(walker->matrix, &frame.drift, &walker->target, walker->heading, 0);
  object_snap_to_ground(obj, walker->matrix, &walker->target, 0, 0, 0, 0);
}

