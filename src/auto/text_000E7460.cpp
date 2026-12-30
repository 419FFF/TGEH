/* 6 functions from 0x000E7120 to 0x000E7E3D, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
struct Slot { int a; int state; int obj; float t; int u; float f; };
extern "C" double fabs(double);
#pragma intrinsic(fabs)
/* A thing in flight (24 bytes at D_00323B64) and the targets it can hit (0x60 bytes each at D_00323500). */
struct HitTarget { int obj; int state; float t; int rest[21]; };
struct __declspec(align(16)) Vec16 {
    float x, y, z, w;
    void Set(float x_, float y_, float z_, float w_) { x = x_; y = y_; z = z_; w = w_; }
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Mat16 { Vec16 row[4]; };
struct PlayerThrow { float x, y, z, w; int actor; int unk_0x14; int property; int unk_0x1C[2]; char active; int unk_0x28; };

struct JointTrackingFrame {
    int reserved;
    float direction[3];
    float axis[4];
    int playerPos[4];
    int jointPos[4];
    float rotation[16];
    float jointMatrix[16];
    float actorMatrix[16];
    float playerMatrix[16];
};

void *memcpy(void *, const void *, unsigned int);
struct S7300 { int h; int one; int z; float m[16]; int pad0; int z2; int z3; float r; int pad; };
#pragma optimize("y", on)

#pragma optimize("y", on)

extern "C" float frame_time, D_001D27EC;
static __forceinline void approachAngle(float& angle, float desired, char& done)
{
    if (angle < desired) {
        angle += frame_time * D_001D27EC;
        if (angle > desired) angle = desired;
    }
    if (angle > desired) {
        angle -= frame_time * D_001D27EC;
        if (angle < desired) angle = desired;
    }
    if (desired != angle) done = 0;
}

// Turns an actor's head joint toward the player: works out the yaw and pitch from the joint
// to the player, eases the two angles toward them (clamped to +-70 degrees) and rotates the
// joint with them. Clears the done flag while still moving; when not tracking, it eases
// back to straight ahead and sets the joint back.
void func_000E7460(char* actor, char track)
{
    extern char D_00323E40, D_001DC4A8;
    extern int D_00307D04;
    extern char* g_player;
    extern float D_00323E38, D_00323E3C, float_0_0, frame_time, D_001D27EC, D_001DC4A4, D_001DC4A0;
    void node_copy_front_matrix(int, void*);
    void func_0012F120(void*);
    int func_00115100(int, const char*);
    void func_00116800(int);
    void func_001155F0(int, int, void*);
    void func_00116820();
    void mesh_get_bone_matrix(int, int, void*);
    void func_0012F7A0(void*, void*);
    void vec3_sub(void*, void*, void*);
    float func_0012EA60(void*);
    void func_0012F6D0(void*, void*);
    float func_00131550(float);
    void func_00068DA0(void*, void*, int);
    void vec3_rotate(void*, void*);
    void func_001156D0(int);
    __m128 alignment = _mm_setzero_ps();
    JointTrackingFrame frame;

    D_00323E40 = 1;
    node_copy_front_matrix(*(int*)(actor + 0x2c), frame.actorMatrix);
    func_0012F120(frame.rotation);
    int joint = func_00115100(*(int*)(actor + 0x98), &D_001DC4A8);
    func_00116800(D_00307D04);
    func_001155F0(*(int*)(actor + 0x98), joint, frame.rotation);
    func_00116820();
    mesh_get_bone_matrix(*(int*)(actor + 0x98), joint, frame.jointMatrix);
    node_copy_front_matrix(*(int*)(g_player + 0x2c), frame.playerMatrix);
    char* player = g_player;
    frame.playerPos[0] = *(int*)(player + 0xe8);
    frame.playerPos[1] = *(int*)(player + 0xec);
    frame.playerPos[2] = *(int*)(player + 0xf0);
    func_0012F7A0(frame.playerPos, frame.playerMatrix);
    frame.jointPos[0] = ((int*)frame.jointMatrix)[12];
    frame.jointPos[1] = ((int*)frame.jointMatrix)[13];
    frame.jointPos[2] = ((int*)frame.jointMatrix)[14];
    func_0012F7A0(frame.jointPos, frame.actorMatrix);
    vec3_sub(frame.direction, frame.playerPos, frame.jointPos);
    func_0012EA60(frame.direction);
    func_0012F6D0(frame.direction, frame.actorMatrix);
    frame.direction[1] = 0.0f;
    func_0012EA60(frame.direction);
    {
    float desired = func_00131550(-(frame.direction[0] / frame.direction[2]));
    if (!track) desired = float_0_0;
    if (D_00323E38 < desired) {
        D_00323E38 += D_001D27EC * frame_time;
        if (D_00323E38 > desired) D_00323E38 = desired;
    }
    if (D_00323E38 > desired) {
        D_00323E38 -= D_001D27EC * frame_time;
        if (D_00323E38 < desired) D_00323E38 = desired;
    }
    if (D_00323E38 != desired) D_00323E40 = 0;
    if (D_00323E38 > D_001DC4A4) D_00323E38 = 1.22173059f;
    else if (D_00323E38 < D_001DC4A0) D_00323E38 = -1.22173059f;
    }
    frame.axis[0] = 0.0f;
    frame.axis[1] = 1.0f;
    frame.axis[2] = 0.0f;
    frame.axis[3] = D_00323E38;
    func_00068DA0(frame.rotation, frame.axis, 0);
    func_00116800(D_00307D04);
    func_001155F0(*(int*)(actor + 0x98), joint, frame.rotation);
    func_00116820();
    vec3_sub(frame.direction, frame.playerPos, frame.jointPos);
    func_0012EA60(frame.direction);
    func_0012F6D0(frame.direction, frame.actorMatrix);
    frame.direction[0] = 0.0f;
    func_0012EA60(frame.direction);
    {
    float desired = func_00131550(frame.direction[1] / frame.direction[2]);
    if (!track) desired = float_0_0;
    if (D_00323E3C < desired) {
        D_00323E3C += D_001D27EC * frame_time;
        if (D_00323E3C > desired) D_00323E3C = desired;
    }
    if (D_00323E3C > desired) {
        D_00323E3C -= D_001D27EC * frame_time;
        if (D_00323E3C < desired) D_00323E3C = desired;
    }
    if (D_00323E3C != desired) D_00323E40 = 0;
    if (D_00323E3C > D_001DC4A4) D_00323E3C = 1.22173059f;
    else if (D_00323E3C < D_001DC4A0) D_00323E3C = -1.22173059f;
    }
    frame.axis[0] = 1.0f;
    frame.axis[1] = 0.0f;
    frame.axis[2] = 0.0f;
    frame.axis[3] = D_00323E3C;
    vec3_rotate(frame.axis, frame.rotation);
    func_00068DA0(frame.rotation, frame.axis, 0);
    func_00116800(D_00307D04);
    func_001155F0(*(int*)(actor + 0x98), joint, frame.rotation);
    func_00116820();
    if (!track && D_00323E40) func_001156D0(*(int*)(actor + 0x98));
}

// Runs one frame of a Slot (an object that moves between set positions) state machine, indexed by
// slot_index in D_00323B64. State 1 picks a random aim and rotation and starts the move, 2 moves the
// slot's object toward its target and checks the nearby hit targets, 3 hands the object to the
// player, and 4 ends the move.
void slot_update_state(int actor, int param_2, int slot_index)
{
  extern Slot D_00323B64[];
  extern HitTarget D_00323500[], D_00323AA0[];
  extern int g_player, D_003234E0;
  extern Vec16 D_00323E4C;
  extern float frame_time;
  extern char D_001D29E4[], D_001DC4C8[], D_001DC4BC[], D_001DC4B0[];
  int func_00115100(...);
  float func_00131760(...);
  int mesh_get_bone_matrix(...);
  int MatrixMultiplyInPlace(...);
  int vec3_rotate(...);
  int func_00068DA0(...);
  int find_object_by_name(...);
  int node_copy_front_matrix(...);
  int func_0012F120(...);
  int vec3_sub(...);
  float func_0012EA60(...);
  int vec3_cross(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int node_set_enabled(...);
  void vec3_scale(Vec16 *, Vec16 *, float);
  int vec3_add_to(...);
  int func_0012F420(...);
  int matrix_multiply(...);
  char obb_overlap_test(...);
  char func_00011D20(...);
  int *object_get_property(...);
  int func_0001B520(...);
  Slot *s = &D_00323B64[slot_index];
  Vec16 a, v0;
  Mat16 rot, m, m2, m3;

  switch (s->state) {
  case 1: {
    Vec16 v1, up;
    int h = func_00115100(*(int *)(actor + 0x98), D_001D29E4);
    float r = func_00131760();
    r = r - 0.5f;
    a.x = 1.0f;
    a.w = r * 0.3490659f;
    a.y = 0.0f;
    a.z = 0.0f;
    mesh_get_bone_matrix(*(int *)(actor + 0x98), h, &m);
    MatrixMultiplyInPlace(&m, param_2);
    vec3_rotate(&a, &m);
    func_00068DA0(&m, &a, 0);
    a.x = 0.0f;
    a.y = 1.0f;
    a.z = 0.0f;
    vec3_rotate(&a, &m);
    a.w = (func_00131760() - 0.5f) * 0.3490659f;
    func_00068DA0(&m, &a, 0);
    v1 = m.row[3];
    if (D_003234E0 == 6) {
      v0 = D_00323E4C;
    } else {
      node_copy_front_matrix(*(int *)(find_object_by_name(D_001DC4C8) + 0x2c), &m2);
      node_copy_front_matrix(*(int *)(find_object_by_name(D_001DC4BC) + 0x2c), &m3);
      v0.x = (m3.row[3].x - m2.row[3].x) * s->f + m2.row[3].x;
      v0.y = (m3.row[3].y - m2.row[3].y) * s->f + m2.row[3].y;
      v0.z = (m3.row[3].z - m2.row[3].z) * s->f + m2.row[3].z;
    }
    up.x = 0.0f;
    up.y = 1.0f;
    up.z = 0.0f;
    up.w = 0.0f;
    func_0012F120(&rot);
    vec3_sub(&rot.row[2], &v0, &v1);
    func_0012EA60(&rot.row[2]);
    vec3_cross(&rot.row[0], &up, &rot.row[2]);
    func_0012EA60(&rot.row[0]);
    vec3_cross(&rot.row[1], &rot.row[2], &rot.row[0]);
    func_0012EA60(&rot.row[1]);
    rot.row[3].x = v1.x;
    rot.row[3].y = v1.y;
    rot.row[3].z = v1.z;
    m = rot;
    node_set_matrix(*(int *)(s->obj + 0x2c), &m, 0);
    node_commit_matrix(*(int *)(s->obj + 0x2c));
    node_set_enabled(*(int *)(s->obj + 0x2c), 1);
    s->t = 0.0f;
    s->state = 2;
  }
  case 2:
    s->t = frame_time + s->t;
    node_copy_front_matrix(*(int *)(s->obj + 0x2c), &m2);
    vec3_scale(&a, &m2.row[2], frame_time * 600.0f);
    vec3_add_to(&m2.row[3], &a);
    node_set_matrix(*(int *)(s->obj + 0x2c), &m2, 0);
    if (s->a == 0) {
      v0.x = 15.0f;
      v0.y = 15.0f;
      v0.z = 15.0f;
      node_copy_front_matrix(*(int *)(g_player + 0x2c), &m3);
      func_0012F420(&m3);
      matrix_multiply(&rot, &m2, &m3);
      if (obb_overlap_test(&v0, &rot, g_player + 0xf4)) s->state = 3;
      HitTarget *r = D_00323500;
      do {
        node_copy_front_matrix(*(int *)(r->obj + 0x2c), &m);
        if ((float)fabs(m2.row[3].x - m.row[3].x) < 100.0f && (float)fabs(m2.row[3].z - m.row[3].z) < 100.0f && r->state == 3) {
          r->state = 8;
          func_0001B520(r->obj, 0xff, 1);
          r->t = 0.0f;
        }
        r++;
      } while ((int)r < (int)D_00323AA0);
    }
    if (s->t > 5.0f) s->state = 4;
    break;
  case 3: {
    node_copy_front_matrix(*(int *)(s->obj + 0x2c), &m3);
    PlayerThrow *p = (PlayerThrow *)(g_player + 0x150);
    if (!func_00011D20(g_player)) {
      p->active = 1;
      p->actor = actor;
      p->property = *object_get_property(actor, D_001DC4B0, 0);
      p->unk_0x28 = 1;
      p->x = m3.row[3].x;
      p->y = m3.row[3].y;
      p->z = m3.row[3].z;
    }
  }
  case 4:
    node_set_enabled(*(int *)(s->obj + 0x2c), 0);
    s->state = 0;
    break;
  }
}

#pragma optimize("", on)

#pragma optimize("y", on)
void func_000E7E00(int a,int b,int c)
{
 extern u32 D_00323B68,D_00323E38,D_00323B64,D_00323B78;
 int i=0; u32 *p=&D_00323B68;
 do {
  if(*p==0) {
   *(u32 *)((char *)&D_00323B68+i*24)=1;
   *(u32 *)((char *)&D_00323B64+i*24)=b;
   *(u32 *)((char *)&D_00323B78+i*24)=c;
   return;
  }
  p=(u32 *)((char *)p+24); ++i;
 } while(p!=&D_00323E38);
}
#pragma optimize("", on)
