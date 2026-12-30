#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

/* 11 functions from 0x000498E0 to 0x0004A574, found by Ghidra. */

#pragma optimize("y", on)
/* One step of the object's state machine (state 0: turn toward the player and wait until within range; 1: pick the approach point and start the animation; 2: move along the approach until it's done; 3: mark the nearby cell and show the prompt). The state is kept in the first word of the state block at self->0x110. */
void _func_000498E0(int self)
{
  int node_copy_front_matrix(...);
  int func_0012F7A0(...);
  int func_0012F120(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  extern int g_player;
  float vec3_point_distance(...);
  extern float D_001D3418;
  int func_00049660(...);
  int node_get_front_matrix(...);
  int vec3_sub(...);
  float func_0012EA60(...);
  float angle_from_xz(int, int);
  int func_000475E0(int, int *, int *, float, int);
  int *object_get_property(...);
  extern char D_001D2DB4[], D_001D4C84[], D_001D4EB4[];
  int anim_play(int, int, int, int, int, int);
  extern float frame_time, D_001D4EC0;
  int vec3_scale(int *, int *, float);
  int vec3_add_to(...);
  int func_000480E0(...);
  int func_00106410(...);
  int func_0013F2E9(...);
  int func_00012D60(...);
  int m3[16];
  int m2[16];
  int m1[16];
  int local_e0[4];
  int local_f0[4];
  int local_f4;
  int work[6];
  int *local_10c = &work[0];
  int *local_104 = &work[2];
  int local_11c[4];
  int local_12c[4];
  int *state;
  int *puVar4;
  int ebx, iVar5;
  float ft;
  __m128 dummy = _mm_setzero_ps();

  state = *(int **)(self + 0x110);
  switch (*state) {
  case 0:
    node_copy_front_matrix(*(int *)state[0x96], m1);
    {
      int **src = (int **)state[0x96];
      puVar4 = *src;
      local_12c[0] = puVar4[0];
      local_12c[1] = puVar4[1];
      local_12c[2] = puVar4[2];
      *(float *)&local_12c[1] = *(float *)&local_12c[1] - *(float *)((char *)*src + 0x14);
    }
    func_0012F7A0(local_12c, m1);
    func_0012F120(m1);
    m1[12] = local_12c[0];
    m1[13] = local_12c[1];
    m1[14] = local_12c[2];
    node_set_matrix(*(int *)(self + 0x2c), m1, 0);
    node_commit_matrix(*(int *)(self + 0x2c));
    *(char *)((char *)state + 0x264) = 0;
    node_copy_front_matrix(*(int *)(self + 0x2c), m3);
    node_copy_front_matrix(*(int *)(g_player + 0x2c), m2);
    local_104[0] = *(int *)(self + 0xe8);
    local_104[1] = *(int *)(self + 0xec);
    local_104[2] = *(int *)(self + 0xf0);
    local_11c[0] = *(int *)(g_player + 0xe8);
    local_11c[1] = *(int *)(g_player + 0xec);
    local_11c[2] = *(int *)(g_player + 0xf0);
    func_0012F7A0(local_104, m3);
    func_0012F7A0(local_11c, m2);
    if (vec3_point_distance(local_104, local_11c) < D_001D3418) {
      *state = 1;
      return;
    }
    break;
  case 1:
    node_copy_front_matrix(*(int *)(self + 0x2c), m1);
    node_copy_front_matrix(*(int *)(g_player + 0x2c), m2);
    local_11c[0] = *(int *)(self + 0xe8);
    local_11c[2] = *(int *)(self + 0xf0);
    *(float *)&local_11c[1] = 0.0f;
    local_e0[0] = *(int *)(g_player + 0xe8);
    local_e0[1] = *(int *)(g_player + 0xec);
    local_e0[2] = *(int *)(g_player + 0xf0);
    func_0012F7A0(local_11c, m1);
    func_0012F7A0(local_e0, m2);
    *state = 2;
    func_00049660(self, state[0x96]);
    {
      int obj = state[0x96];
      puVar4 = *(int **)(obj + 4);
      local_f0[0] = puVar4[0];
      local_f0[1] = puVar4[1];
      local_f0[2] = puVar4[2];
      node_get_front_matrix(*(int *)(obj + 4), &local_f4);
    }
    func_0012F7A0(local_f0, local_f4);
    vec3_sub(local_104, local_f0, local_11c);
    *(float *)&local_104[1] = 0.0f;
    func_0012EA60(local_104);
    *(float *)&local_10c[0] = angle_from_xz(local_104[0], local_104[2]);
    local_12c[0] = *(int *)(self + 0xe8);
    local_12c[2] = *(int *)(self + 0xf0);
    *(float *)&local_12c[1] = 0.0f;
    func_000475E0((int)m1, local_12c, local_11c, *(float *)&local_10c[0], 0);
    node_set_matrix(*(int *)(self + 0x2c), m1, 0);
    *(float *)&state[0x97] = 0.0f;
    puVar4 = object_get_property(self, D_001D2DB4, 0);
    state[0x98] = *puVar4;
    puVar4 = object_get_property(self, D_001D4C84, 0);
    anim_play(self + 100, 2, puVar4[0], puVar4[1], puVar4[2], 0x3e4ccccd);
  case 2:
    ft = frame_time * *(float *)&state[0x98] + *(float *)&state[0x97];
    *(float *)&state[0x97] = ft;
    if (ft > D_001D4EC0) {
      *state = 3;
    }
    node_copy_front_matrix(*(int *)(self + 0x2c), m1);
    vec3_scale(local_12c, m1 + 8, frame_time * *(float *)&state[0x98]);
    vec3_add_to(m1 + 12, local_12c);
    node_set_matrix(*(int *)(self + 0x2c), m1, 0);
    func_000480E0(self, 0);
    return;
  case 3:
    state[1] = 10;
    *state = 4;
    ebx = *(int *)(state[0x1b] + 8);
    func_00106410(ebx, state + 0x4f, local_10c);
    iVar5 = *(int *)(ebx + 0x68) * local_10c[1] + local_10c[0];
    if ((*(unsigned char *)(iVar5 + *(int *)(ebx + 0xc4)) & 7) != 3) {
      *(char *)(iVar5 + *(int *)(ebx + 0xc4)) = 7;
    }
    iVar5 = func_0013F2E9(**(int **)(self + 0x1c), D_001D4EB4);
    *(int *)(self + 0x134) = 0x44bb8000;
    *(int *)(self + 0x130) = ebx;
    if (iVar5 == 0) {
      func_00012D60(self, 0x3d);
      return;
    }
    func_00012D60(self, 0x3e);
  }
}
#pragma optimize("", on)

void func_00049D60(int param_1)
{
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int heap_free(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0x6c));
  heap_free(iVar1);
  return;
}

void func_00049D90(void){extern int D_002EEB7C;extern int D_002EEB78;int func_000497B0(...);int i=0,j=0;if(D_002EEB7C>0){i=0;do{int p=D_002EEB78+i;if(*(int*)(p+8)==1)func_000497B0(p);++j;i+=44;}while(j<D_002EEB7C);}}

void func_00049DD0(undefined4*a,undefined4*b,undefined4 c){void vec3_sub(float*,undefined4,undefined4*);float vec3_length(float*);void vec3_scale_in_place(float*,float);float func_0012EA00(float*);extern float float_1_0;float*p=(float*)(a+3);a[0]=b[0];a[1]=b[1];a[2]=b[2];vec3_sub(p,c,b);float l=vec3_length(p);*(float*)(a+8)=l;vec3_scale_in_place(p,float_1_0/l);float x=*p;float*q=(float*)(a+6);q[0]=-*(float*)(a+5);q[1]=x;func_0012EA00(q);}

longdouble func_00049E40(int a,undefined4 b){int vec3_sub(...);float fabs_f(float);extern float float_0_0,float_1_0;float q[3];vec3_sub(q,b,a);float r;if(fabs_f(*(float*)(a+12))>fabs_f(*(float*)(a+20)))r=q[0]/(*(float*)(a+32)* *(float*)(a+12));else r=q[2]/(*(float*)(a+32)* *(float*)(a+20));if(r<float_0_0)return float_0_0;if(r>float_1_0)return float_1_0;return r;}

void func_00049ED0(int a,float *b,int c,float d)
{
  int vec3_scale(int,int,float); int vec3_add_to(int,int);
  extern float frame_time; extern float float_1_0;
  vec3_scale(c,a+0xc,*b**(float *)(a+0x20));
  vec3_add_to(c,a);
  *b=(frame_time/ *(float *)(a+0x20))*d+*b;
  if(*b>float_1_0) *b=1.0f;
}

void func_00049F30(int a,float *b,int c,float d)
{
  int vec3_scale(int,int,float); int vec3_add_to(int,int);
  extern float frame_time; extern float float_0_0;
  vec3_scale(c,a+0xc,*b**(float *)(a+0x20));
  vec3_add_to(c,a);
  *b=*b-(frame_time/ *(float *)(a+0x20))*d;
  if(*b<float_0_0) *b=0.0f;
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
// Builds the 0xac-byte state block for the object at p and stores it at p+0x110: the
// sprite and animation lookups, the default position and scale, and the per-channel
// lookup values read from the object's tables.
void func_00049F90(int *p)
{
  extern char str_animation_frames_hit[], str_attack_item[], D_001D2950[], D_001D2A30[], str_seen_heard_attack[], str_CurrentHealth[];
  extern float D_001D342C;
  extern char D_001D4F14[], D_001D4F0C[], D_001D4F00[], D_001D4EF0[], D_001D4EE4[], D_001D4ED4[], D_001D4EC4[], D_001D4904[], D_001D29C7[];
  int *func_00116A90(int, int, int);
  int *func_0009C7A0(int *, char *, int);
  int *object_find_named_target(int *, char *);
  void func_00049DD0(int *, int, int);
  void func_0012ED20(int *, int *, float);
  void func_0012E590(int *, int *);
  float angle_from_xz(int, int);
  void func_000473B0(float *);
  void func_0012F120(float *);
  void func_000475E0(float *, int *, int *, float, int);
  void node_set_matrix(int, float *, int);
  void node_commit_matrix(int);
  void set_actor_model_path(int *);
  int actor_build_anim_set(int *, char *);
  void set_asset_path(char *);
  __declspec(align(16)) float m[16];
  int v[3];
  int *cfg = p + 0x17c / 4;
  int *state = func_00116A90(0xac, 1, 1);
  int *link;
  int *other;
  int *base;
  float *fp;
  p[0x110 / 4] = (int)state;
  memset(state, 0, 0xac);
  state[10] = (int)func_0009C7A0(p, str_animation_frames_hit, 0);
  state[11] = (int)func_0009C7A0(p, str_attack_item, 1);
  state[12] = (int)func_0009C7A0(p, D_001D2950, 1);
  state[13] = (int)func_0009C7A0(p, D_001D2A30, 1);
  link = object_find_named_target(p, str_seen_heard_attack);
  if (link) {
    state[0x17] = link[0x54 / 4];
    state[0x18] = link[0x58 / 4];
    state[0x19] = link[0x5c / 4];
  } else {
    state[0x17] = 0x44480000;
    state[0x18] = 0x44160000;
    state[0x19] = 0x43480000;
  }
  other = func_0009C7A0(p, str_seen_heard_attack, 0);
  if (other) {
    state[0x17] = other[0];
    state[0x18] = other[1];
    state[0x19] = other[2];
  }
  state[14] = (int)func_0009C7A0(p, str_CurrentHealth, 3);
  link = *(int **)(p[0x130 / 4] + 4);
  base = state + 1;
  func_00049DD0(base, (int)link, (int)link + 0x10);
  state[0x21] = 0x3f000000;
  func_0012ED20(state + 0x1a, base + 3, *(float *)&base[8] * 0.5f);
  func_0012E590(state + 0x1a, base);
  fp = (float *)(state + 0x25);
  *fp = angle_from_xz(state[4], state[6]) - D_001D342C;
  func_000473B0(fp);
  state[0x26] = *(int *)fp;
  func_0012F120(m);
  v[0] = p[0xe8 / 4];
  v[2] = p[0xf0 / 4];
  v[1] = 0;
  func_000475E0(m, v, state + 0x1a, *fp, 0);
  node_set_matrix(p[0x2c / 4], m, 1);
  node_commit_matrix(p[0x2c / 4]);
  cfg[0] = 0;
  cfg[1] = 0x3f800000;
  cfg[2] = 0x3f800000;
  cfg[3] = 0x3f800000;
  cfg[4] = 0;
  cfg[5] = 0x3f800000;
  cfg[6] = 0x3f800000;
  cfg[7] = 0x3f800000;
  cfg[8] = 0x3f800000;
  cfg[9] = 0x3f000000;
  state[0] = 0;
  set_actor_model_path(p);
  state[0xf] = actor_build_anim_set(p, D_001D4F14);
  state[0x10] = actor_build_anim_set(p, D_001D4F0C);
  state[0x11] = actor_build_anim_set(p, D_001D4F00);
  state[0x12] = actor_build_anim_set(p, D_001D4EF0);
  state[0x13] = actor_build_anim_set(p, D_001D4EE4);
  state[0x14] = actor_build_anim_set(p, D_001D4ED4);
  state[0x15] = actor_build_anim_set(p, D_001D4EC4);
  state[0x16] = actor_build_anim_set(p, D_001D4904);
  set_asset_path(D_001D29C7);
}
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void func_0004A460(int param_1, int param_2, char param_3)
{
  struct Point { int x, y, z, w; };
  struct Hit { char unused[0x4c]; float y; int pad; };
  struct List { char data[0x96c]; int count; };
  extern float frame_time;
  int node_get_scene(...);
  int func_00069540(...);
  char func_00069E60(...);
  int func_000A1F80(...);
  Point start, end;
  Hit hit;
  List list;
  if (param_3 && *(float *)(param_2 + 0x90) < 0.0f)
    *(float *)(param_2 + 0x90) -= frame_time * frame_time * 4000.0f;
  else
    *(float *)(param_2 + 0x90) -= frame_time * 4000.0f;
  *(float *)(param_2 + 0x6c) += frame_time * *(float *)(param_2 + 0x90);
  _ReadWriteBarrier();
  *(float *)&start.x = *(float *)(param_2 + 0x68);
  *(float *)&start.z = *(float *)(param_2 + 0x70);
  *(volatile float *)&end.x = *(float *)(param_2 + 0x68);
  *(volatile float *)&start.y = *(float *)(param_2 + 0x6c) + 100.0f;
  *(float *)&end.y = *(float *)(param_2 + 0x6c);
  *(float *)&end.z = *(float *)(param_2 + 0x70);
  list.count = func_00069540(&start, 0x43480000, &list, node_get_scene(**(int **)(*(int *)(param_1 + 0x2c) + 0x2c)));
  if (list.count && func_00069E60(&start, &end, &list, &hit, 0)) {
    *(float *)(param_2 + 0x6c) = hit.y;
    *(char *)(param_2 + 0xa8) = 1;
    func_000A1F80(*(int *)(param_2 + 0x58), 0x41c00000);
  }
}

/* 1 function from 0x0004A580 to 0x0004B5D8, found by Ghidra. */

#define FL(p, o) (*(float *)((char *)(p) + (o)))
#define IN(p, o) (*(int *)((char *)(p) + (o)))
#define CH(p, o) (*(char *)((char *)(p) + (o)))

#pragma optimize("gty", on)

extern int g_player;
extern float float_0_0, D_001D4788, D_001D4F2C, frame_time, float_half, D_001D2F24, D_001D2C00, D_001D29D8, D_001D39B4, D_001D290C, float_10_0, D_001D27F4, D_001D313C, D_001D2CE0, D_001D3F8C, float_5_0, float_0_1, D_001D37AC, D_001D4F28, D_001D4F24, D_001D4F20, D_001D29DC, D_001D288C, float_epsilon_1e_6, D_001D314C;
extern unsigned int frame_rate;
extern char D_00307D6C;
extern void (*g_objectEventCallback)(void *);
void node_get_front_matrix(int, void *);
void node_copy_front_matrix(int, void *);
void vec3_sub(float *, void *, void *);
float func_0012E8C0(float *, void *);
float vec3_length_sq(float *);
float func_000A1EE0(int);
void func_000A1F10(int, float);
void func_000A1F80(int, float);
int func_000A1F50(int);
char func_000A21A0(int);
void func_000A1D10(int, int, int, int, float, float);
int enemy_sense_player(int, void *, int, int, int, int);
char func_0004A2A0(int);
void func_00049ED0(void *, void *, void *, int);
void func_00049F30(void *, void *, void *, float);
float func_00049E40(void *, void *);
float func_0004A210(void *, void *);
void func_0004A460(int, int *, char);
float func_00047C90(int, int, int);
float angle_to_player(int);
float func_00012070(float, float);
char func_0004F1D0(int);
void object_release_group_slot(int);
void anim_play(int, int, int, int, int, float);
float func_000A2310(int);
int anim_is_playing(int);
void func_000124E0(int, void *, int, float);
float object_get_scaled_damage(int);
void object_try_spawn_drop(int);
void object_start_reaction_timer(void *, float, int, int);
void func_000A22D0(int);
void func_00099EB0(void *);
void func_0007A4D0(int, int);
void node_set_enabled(int, int);
void func_0007A5C0(int, int);
int find_area_by_name(int);
void node_unlink(int, int);
void node_link(int, int, int);
void object_activate(int);
void func_0012F120(void *);
void func_000475E0(void *, void *, void *, float, int);
void object_snap_to_ground(int, void *, void *, int, int, int, int);
void node_set_matrix(int, void *, int);
extern char D_0000FFFF;

/* A patrolling enemy's state (the actor's +0x110). */
struct Patrol {
    int state;
    float start[3];
    float dir[3];
    float unk1C[2];
    float length;
    float *unk28[3];
    float *speed;
    float *health;
    int animDie;
    int animIdle;
    int animHit;
    int animAttack;
    int animBlock;
    int animForward;
    int animBack;
    int animJump;
    float sense[3];
    float pos[3];
    float timer;
    float duration;
    int unk7C;
    float lastHealth;
    float t;
    float forwardRate;
    float backRate;
    float fallSpeed;
    float angle;
    float homeAngle;
    float unk9C;
    float curSpeed;
    int jumps;
    bool landed;
};

/* The point of the patrol's line nearest to the player; returns its distance from the patrol's position. */
struct PatrolVec { float x, y, z; };
#define OUT_POINT(p) (*(PatrolVec *)(p))
static float func_0004A210(Patrol *s, PatrolVec &nearest)
{
    float *const out = &nearest.x;
    int obj = (int)s;
    struct V { float x, y, z, w; };
    struct V2 { float x, z; };
    void func_0004FDE0(V *);
    float func_0012E8A0(void *, V2 *);
    void func_0012ED00(V2 *, void *, float);
    float vec3_point_distance(float *, void *);
    V c;
    V2 a;
    func_0004FDE0(&c);
    a.x = *(float *)(obj + 4) - c.x;
    a.z = *(float *)(obj + 0xc) - c.z;
    float d = func_0012E8A0((void *)(obj + 0x1c), &a);
    func_0012ED00(&a, (void *)(obj + 0x1c), d);
    out[0] = a.x + c.x;
    out[1] = c.y;
    out[2] = c.z;
    out[1] = *(float *)(obj + 0x6c);
    out[2] = a.z + c.z;
    return vec3_point_distance(out, (void *)(obj + 0x68));
}

/* Starts a jump or a walk towards the player; false when the player is in reach already. */
extern float float_1_0;
/* Starts a jump or a walk towards the player; false when the player is in reach already. */
static __declspec(noinline) bool func_0004A2A0(int actor, Patrol *s)
{
    bool func_00011D20(int);
    float func_00049E40(float *, float *);
    int *player = *(int **)(g_player + 0x110);
    if (func_00011D20(g_player))
        return false;
    if (*player == 5 && player[0xc4] <= 2) {
        func_000A1D10(s->animJump, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
        s->landed = false;
        s->jumps = 0;
        s->state = 4;
        s->fallSpeed = 1000.0f;
        s->unk9C = 40.0f;
        return true;
    }
    PatrolVec nearest;
    float *where = &nearest.x;
    func_0004A210(s, nearest);
    float dist = ((float (*)(float *, float *))func_00049E40)(s->start, where);
    if (dist < s->t) {
        dist = s->t - dist;
        if (dist >= *(float *)(actor + 0x30) / s->length) {
            s->curSpeed = s->length * (dist / s->backRate) * 1.5f;
            if (s->curSpeed > float_1_0)
                s->curSpeed = 1.0f;
            s->curSpeed = *s->speed * s->curSpeed;
            func_000A1D10(s->animBack, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
            s->state = 3;
            return true;
        }
    } else {
        dist = dist - s->t;
        if (dist >= *(float *)(actor + 0x30) / s->length) {
            s->curSpeed = s->length * (dist / s->forwardRate) * 1.5f;
            if (s->curSpeed > float_1_0)
                s->curSpeed = 1.0f;
            s->curSpeed = *s->speed * s->curSpeed;
            func_000A1D10(s->animForward, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
            s->state = 2;
            return true;
        }
    }
    return false;
}

static __forceinline float length_sq_xz(float *v)
{
    float z = v[2], x = v[0];
    return x * x + z * z;
}

static __forceinline int same_float(float x, float y) { return x == y; }
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

void _func_0004A580(int a)
{
    void func_00049ED0(void *, void *, void *, float);
    void func_0004A460(int, Patrol *, bool);
    extern float float_0_0;
    float f;
    float v[3];
    char *q = (char *)(a + 0x150);
    Patrol *s = *(Patrol **)(a + 0x110);

    if (q[0x24]) {
        if (IN(q, 0x28) == 4) {
            q[0x24] = 0;
            s->state = 7;
        } else {
            char *m1;
            char *m2;
            float v[3];
            node_get_front_matrix(IN(a, 0x2c), &m1);
            node_get_front_matrix(IN(g_player, 0x2c), &m2);
            vec3_sub(v, m2 + 0x30, m1 + 0x30);
            v[1] = 0.0f;
            if (func_0012E8C0(v, m1 + 0x20) > 0.0f) {
                int next;
                q[0x24] = 0;
                next = 5;
                if (IN(q, 0x28) == 7)
                    next = IN(q, 0x28);
                if (s->state != next + 1) {
                    if (next == 7 || (s->state != 10 && s->state != 11 && s->state != 12))
                        s->state = next;
                } else if (IN(q, 0x28) == 9) {
                    float g = func_000A1EE0(s->animAttack);
                    if (g > 7.5f && g < 8.5f)
                        func_000A1F10(s->animAttack, 6.0f);
                }
            }
        }
    }
    if (!q[0x24]) {
        if (*s->health > 0.0f && *s->health < s->lastHealth) {
            *s->health += frame_time * s->lastHealth * 0.5f;
            if (*s->health > s->lastHealth)
                *s->health = s->lastHealth;
        }
    }
    switch (s->state) {
    case 0:
        if (((double)float_0_0 == (double)s->backRate) && func_000A21A0(s->animBack)) {
            int n;
            func_000A1D10(s->animBack, 1, 0, (int)0xFFFF, 24.0f, 0.1f);
            n = *(unsigned short *)(**(int **)(s->animBack + 0x10) + 0x1a);
            s->backRate = *s->speed * (n * 0.041666668f);
        }
        if (((double)float_0_0 == (double)s->forwardRate) && func_000A21A0(s->animForward)) {
            int n;
            func_000A1D10(s->animForward, 1, 0, (int)0xFFFF, 24.0f, 0.1f);
            n = *(unsigned short *)(**(int **)(s->animForward + 0x10) + 0x1a);
            s->forwardRate = *s->speed * (n * 0.041666668f);
        }
        if (s->t < 0.2f) {
            s->curSpeed = *s->speed;
            func_000A1D10(s->animForward, 1, 0, (int)0xFFFF, 24.0f, 0.1f);
            s->state = 2;
        } else if (s->t > 0.8f) {
            s->curSpeed = *s->speed;
            func_000A1D10(s->animBack, 1, 0, (int)0xFFFF, 24.0f, 0.1f);
            s->state = 3;
        } else {
            func_000A1D10(s->animIdle, 2, 0, (int)0xFFFF, 24.0f, 0.2f);
            s->state = 1;
        }
        break;
    case 1:
        if ((enemy_sense_player(a, s->sense, 0, 0, 8, 0) & 1) && !func_0004A2A0(a, s)) {
            func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
            s->state = 10;
        }
        break;
    case 2:
        if (func_000A1F50(s->animForward) == 0) {
            if (!(enemy_sense_player(a, s->sense, 0, 0, 9, 0) & 1)) {
                s->state = 0;
                _ReadWriteBarrier();
                break;
            }
            if (!func_0004A2A0(a, s)) {
                func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
                s->state = 10;
            }
            if (s->state != 2)
                break;
        }
        func_00049ED0(s->start, &s->t, s->pos, s->curSpeed);
        break;
    case 3:
        if (func_000A1F50(s->animBack) == 0) {
            if (!(enemy_sense_player(a, s->sense, 0, 0, 9, 0) & 1)) {
                s->state = 0;
                _ReadWriteBarrier();
                break;
            }
            if (!func_0004A2A0(a, s)) {
                func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
                s->state = 10;
            }
            if (s->state != 3)
                break;
        }
        func_00049F30(s->start, &s->t, s->pos, s->curSpeed);
        break;
    case 4:
        if (func_000A1F50(s->animJump) == 0) {
            if (!func_0004A2A0(a, s)) {
                func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
                s->state = 10;
            }
        } else if (!s->landed) {
            float target[3];
            int *player = *(int **)(g_player + 0x110);
            if (*player == 5 && player[0xc4] < 5 && player[0xc4] - 2 > s->jumps) {
                s->jumps++;
                s->fallSpeed = FL(player, 0x9c) + frame_time * 4000.0f;
                func_000A1F10(s->animJump, 6.0f);
                func_000A1F80(s->animJump, 12.0f);
            }
            f = frame_rate * func_0004A210(s, OUT_POINT(target));
            if (f > s->unk9C)
                f = s->unk9C;
            if (f > 10.0f) {
                if (func_00049E40(s->start, target) < s->t)
                    func_00049F30(s->start, &s->t, target, f);
                else
                    func_00049ED0(s->start, &s->t, target, f);
                s->pos[0] = target[0];
                s->pos[2] = target[2];
                s->unk9C *= 2.0f;
                float limit = *s->speed * 1.5f;
                if (s->unk9C > limit)
                    s->unk9C = limit;
            } else {
                s->unk9C *= 0.5f;
                if (s->unk9C < 40.0f)
                    s->unk9C = 40.0f;
            }
            f = func_000A1EE0(s->animJump);
            if (f >= 14.0f)
                func_000A1F10(s->animJump, 12.0f);
            func_0004A460(a, s, s->jumps && f < 12.0f);
        }
        break;
    case 7:
        func_000A1D10(s->animBlock, 1, 0, (int)0xFFFF, 24.0f, 0.1f);
        s->state = 8;
        break;
    case 8:
        if (!s->landed)
            func_0004A460(a, s, false);
        if (func_000A1F50(s->animBlock) == 0) {
            s->state = 0;
        }
        break;
    case 5:
        func_000A1D10(s->animAttack, 1, 0, (int)0xFFFF, 24.0f, 0.1f);
        s->state = 6;
        break;
    case 6:
        if (!s->landed)
            func_0004A460(a, s, false);
        if (func_000A1F50(s->animAttack) != 0)
            goto done;
        s->state = 0;
        goto done;
    case 10:
        if (!func_0004A2A0(a, s)) {
            float frame = func_000A1EE0(s->animAttack);
            if (frame >= 5.0f) {
                func_000A1D10(s->animAttack, 2, 5, 10, 6.0f, 0.0f);
                func_000A1F10(s->animAttack, frame);
                s->state = 11;
            }
        }
        break;
    case 11: {
        struct H { static __forceinline float mul(float x, float y) { return x * y; } };
        float range = (float)((float)((float)(func_00047C90(a, 0, 0) / 1.0f) / 1.0f) / 1.0f);
        float reach = H::mul(func_00047C90(a, 0, 0), range);
        float own = length_sq_xz((float *)(a + 0x30));
        if (reach <= length_sq_xz((float *)(g_player + 0x30)) + own) {
            if (reach < own) {
                if (s->t < 0.1f) {
                    s->curSpeed = *s->speed;
                    func_000A1D10(s->animForward, 1, 0, (int)0xFFFF, 24.0f, 0.1f);
                    s->state = 2;
                    return;
                }
                if (s->t > 0.9f) {
                    s->curSpeed = *s->speed;
                    func_000A1D10(s->animBack, 1, 0, (int)0xFFFF, 24.0f, 0.1f);
                    s->state = 3;
                    return;
                }
            } else {
                float toward = angle_to_player(a);
                float turn = func_00012070(s->angle, toward);
                if (turn > 0.78539816f) {
                    if (s->t > 0.9f) {
                        func_000A1D10(s->animBack, 1, 0, (int)0xFFFF, 24.0f, 0.1f);
                        s->state = 3;
                        return;
                    }
                } else if (turn < -0.78539816f && s->t < 0.1f) {
                    func_000A1D10(s->animForward, 1, 0, (int)0xFFFF, 24.0f, 0.1f);
                    s->state = 2;
                    return;
                }
            }
        }
        if (!func_0004A2A0(a, s)) {
            int sensed = enemy_sense_player(a, s->sense, 0, 0, 9, 0);
            float frame = func_000A1EE0(s->animAttack);
            if (frame > 9.5f && !(sensed & 1)) {
                func_000A1D10(s->animAttack, 1, 9, (int)0xFFFF, 24.0f, 0.0f);
                func_000A1F10(s->animAttack, frame);
                s->state = 12;
            }
            if ((sensed & 4) && func_0004F1D0(a))
                s->state = 13;
        }
        break;
    }
    case 12:
        if (func_000A1F50(s->animAttack) != 0)
            goto done;
        s->state = 0;
        goto done;
    case 13:
        if (D_00307D6C) {
            object_release_group_slot(a);
            s->state = 11;
        } else {
            int *v = (int *)s->unk28[2];
            anim_play(a + 0x64, 1, v[0], v[1], v[2], 0.2f);
            s->state = 14;
        }
        break;
    case 14:
        if (D_00307D6C) {
            object_release_group_slot(a);
            s->angle = s->homeAngle;
            func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
            s->state = 10;
        } else {
            float frame = func_000A2310(a + 0x64);
            unsigned int *v = (unsigned int *)s->unk28[2];
            float turn;
            if (frame <= ((v[1] - v[0]) >> 1) + v[0])
                f = angle_to_player(a);
            else
                f = s->homeAngle;
            turn = func_00012070(s->angle, f);
            if (turn > 0.1f)
                s->angle += 0.1f;
            else if (turn < -0.1f)
                s->angle -= 0.1f;
            else
                s->angle = f;
            if (anim_is_playing(a + 0x64) == 0) {
                if (enemy_sense_player(a, s->sense, s->unk7C, 0, 1, 0) & 4) {
                    s->state = 13;
                } else {
                    object_release_group_slot(a);
                    func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
                    s->state = 10;
                    s->angle = s->homeAngle;
                }
            } else {
                __declspec(align(16)) float m[16];
                node_copy_front_matrix(IN(a, 0x2c), m);
                func_000124E0(a, m, *(int *)s->unk28[1], 15.0f);
            }
        }
        break;
    case 9:
        if (q[0x24]) {
            q[0x24] = 0;
            if (IN(q, 0x28) == 9) {
                f = object_get_scaled_damage(a);
                FL(q, 0x10) = 0.0f;
                if (*s->health > -0.5f && f > 1e-6f) {
                    *s->health -= f;
                    if (*s->health < 0.01f) {
                        object_try_spawn_drop(a);
                        s->state = 16;
                        object_start_reaction_timer(q, -1.0f, 0, 0);
                        *s->health = 0.0f;
                    }
                }
                s->timer = 0.4f;
                break;
            }
        }
        s->timer -= frame_time;
        if (s->timer <= 0.0f) {
            s->state = 5;
            func_000A22D0(a + 0x64);
        }
        break;
    case 15:
        if (anim_is_playing(a + 0x64) == 0) {
            q[0x25] = 0;
            func_00099EB0(q + 0x20);
            s->state = 5;
            func_000A22D0(a + 0x64);
        }
        break;
    case 16: {
        int n;
        func_000A1D10(s->animDie, 1, 0, (int)0xFFFF, 24.0f, 0.1f);
        n = *(unsigned short *)(**(int **)(s->animDie + 0x10) + 0x1a);
        object_start_reaction_timer(q, n * 0.041666668f, 0, 0);
        *(unsigned short *)(a + 0x10) |= 0x80;
        s->state = 17;
        break;
    }
    case 17:
        if (!CH(a, 0x175)) {
            func_0007A4D0(a, a);
            node_set_enabled(IN(a, 0x2c), 0);
            s->timer = 0.0f;
            s->duration = 2.0f;
            s->state = 18;
        }
        break;
    case 18:
        if (IN(s, 0x78) != 0xbf800000) {
            s->timer = frame_time + s->timer;
            if (s->timer > s->duration) {
                int r;
                func_0007A5C0(IN(a, 0x2c), a);
                s->duration = -1.0f;
                r = find_area_by_name(IN(IN(a, 0x20), 8));
                node_unlink(IN(a, 0x2c), *(int *)IN(IN(a, 0x2c), 0x2c));
                node_link(IN(r, 0xe0), IN(a, 0x2c), 8);
                object_activate(a);
                *(unsigned short *)(a + 0x10) = (*(unsigned short *)(a + 0x10) & 0xff7f) | 0x100;
            }
        }
        break;
    }
done:
    {
        float d[3];
        __declspec(align(16)) float mm[2][16];
        float (&m2)[16] = mm[0];
        float (&m)[16] = mm[1];
        func_0012F120(m);
        IN(v, 0) = IN(a, 0xe8);
        IN(v, 8) = IN(a, 0xf0);
        _ReadWriteBarrier();
        v[1] = 0.0f;
        func_000475E0(m, v, s->pos, s->angle, 0);
        if (s->state != 4) {
            node_copy_front_matrix(IN(a, 0x2c), m2);
            vec3_sub(d, m + 12, m2 + 12);
            if (vec3_length_sq(d) > 1e-6f && !(CH(a, 0x10) & 0x20))
                object_snap_to_ground(a, m, s->pos, 0, 0, 0, 0);
        }
        node_set_matrix(IN(a, 0x2c), m, 1);
    }
    q = (char *)(a + 0x150);
    if (q[0x24]) {
        q[0x24] = 0;
        if (g_objectEventCallback) {
            struct { int damage; int actor; int pos[3]; float push[3]; } ev;
            ev.pos[0] = IN(q, 0);
            ev.pos[1] = IN(q, 4);
            ev.pos[2] = IN(q, 8);
            ev.push[0] = ev.push[1] = ev.push[2] = 0.0f;
            ev.damage = IN(q, 0x10);
            ev.actor = a;
            g_objectEventCallback(&ev);
        }
        object_release_group_slot(a);
        f = object_get_scaled_damage(a);
        FL(q, 0x10) = 0.0f;
        if (*s->health > -0.5f && f > 1e-6f) {
            s->lastHealth = *s->health;
            *s->health -= f;
            if (*s->health < 0.01f) {
                object_try_spawn_drop(a);
                s->state = 16;
                object_start_reaction_timer(q, -1.0f, 0, 0);
                *s->health = 0.0f;
            }
        }
        if (s->state != 16) {
            if (IN(q, 0x28) == 9) {
                s->state = 9;
                q[0x25] = 0;
                s->timer = 0.4f;
                func_000A1D10(s->animHit, 2, 0, (int)0xFFFF, 24.0f, 0.2f);
            } else {
                int *v = (int *)s->unk28[0];
                anim_play(a + 0x64, 1, v[0], v[1], v[2], 0.2f);
                s->state = 15;
                object_start_reaction_timer(q, -1.0f, 1, 1);
                s->lastHealth = *s->health;
            }
        }
    }
}
#pragma optimize("", on)
