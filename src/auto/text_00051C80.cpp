/* 2 functions from 0x00051230 to 0x00051E41, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

int enemy_sense_player(...);
int node_get_front_matrix(...);
int func_0012F7A0(...);
extern int g_player;
int enemy_sense_player(int,int,int,int,int,int);
void node_get_front_matrix(int,void*);

#define I32(p, o) (*(int *)((char *)(p) + (o)))
#define F32(p, o) (*(float *)((char *)(p) + (o)))
#define U8(p, o) (*(unsigned char *)((char *)(p) + (o)))
struct Vec3 { float x, y, z; };
struct AxisAngle { float x, y, z, angle; };
/* The state block of a turret-like enemy. */
struct TurretState {
    int unk0;
    float *fireAnim;            /* 0x04 */
    char unk8[0xc];
    float *turnAnim;            /* 0x14 */
    float *hitAnim;             /* 0x18 */
    float *deathAnim;           /* 0x1c */
    char unk20[8];
    int *headBone;              /* 0x28 */
    int *aimBone;               /* 0x2c */
    char unk30[0x3c];
    char sense[8];              /* 0x6c */
    float range;                /* 0x74 */
    float delayScale;           /* 0x78 */
    float delayBase;            /* 0x7c */
    int unk80;
    int senseArgB;              /* 0x84 */
    char unk88[8];
    int senseArgA;              /* 0x90 */
    int unk94;
    int state;                  /* 0x98 */
    char unk9c[0xb4];
    float timer;                /* 0x150 */
    float delay;                /* 0x154 */
    char unk158[0x19];
    unsigned char headReset;    /* 0x171 */
    char unk172[2];
    unsigned char fired;        /* 0x174 */
    char unk175[3];
    float angle;                /* 0x178 */
    float minFacing;            /* 0x17c */
    float maxAngle;             /* 0x180 */
    float turnSpeed;            /* 0x184 */
};
struct CamEvent { int id; char *obj; float pos[3]; float zero[3]; };
extern float float_1_0, frame_time, D_001D286C, D_001D2868, D_001D2874, float_0_0;
extern float D_001D288C, float_epsilon_1e_6, D_001D314C;
extern int D_00307D04;
extern void (*g_objectEventCallback)(CamEvent *);
extern char str_CurrentHealth[];
void func_0012F7A0(Vec3 *, void *);
void vec3_sub(Vec3 *, Vec3 *, Vec3 *);
void func_0012F6D0(Vec3 *, void *);
float vec3_length(Vec3 *);
float func_0012EA60(Vec3 *);
void vec3_scale_in_place(Vec3 *, float);
void anim_play(char *, int, float, float, float, float);
int anim_is_playing(char *);
char func_0004F1D0(char *);
char func_0004F9B0(char *, char *, int);
void object_release_group_slot(char *);
void func_0004FE30(char *, char *);
void func_0004FEC0(char *, char *);
void func_0004FF10(char *, char *);
float func_00131760(void);
void node_copy_front_matrix(int, void *);
char func_00011D20(int);
float object_get_scaled_damage(char *);
float func_00012070(float, float);
float angle_from_xz(float, float);
int func_00115100(int, int);
void func_0012F120(void *);
void func_00068DA0(void *, AxisAngle *, Vec3 *);
void func_00116800(int);
void func_001155F0(int, int, void *);
void func_00116820(void);
void func_001156D0(int);
void func_000124E0(char *, void *, int, float);
float *object_get_property(char *, char *, int);
void object_try_spawn_drop(char *);
void object_start_reaction_timer(char *, float, int, int);
/* Turns the turret's head bone to its current angle. */
static inline int same_float(float x, float y) { return x == y; }
static inline void set_bone_matrix(int skeleton, int bone, void *matrix)
{
    func_00116800(D_00307D04);
    func_001155F0(skeleton, bone, matrix);
    func_00116820();
}

/* Sets up a shot fired by an object: places it at the object's firing point, aims it along
   the object's facing (flattened to the ground), gives it the object's speed or its minimum
   speed, whichever is larger, and records the object's index in the group that owns it. */
void _func_00051C80(int object, int shot)
{
  int node_copy_front_matrix(...);
  int func_0012F7A0(...);
  int func_00045CC0(...);
  int func_00045D00(...);
  int func_00045C20(...);
  float func_0012EA60(...);
  float sqrt_f(float);
  float angle_from_xz(float, float);
  struct Vec { float x, y, z; void set(const Vec &o) { x = o.x; y = o.y; z = o.z; } };
  __declspec(align(16)) struct Matrix { float m[4][4]; };
  struct Placement { Vec pos; Matrix matrix; };
  Placement place;
  Vec facing;
  Vec dir;
  float minimum;
  float speed;
  float z;
  float x;
  int i;

  *(int *)(shot + 0x98) = 0x11;
  node_copy_front_matrix(*(int *)(object + 0x2c), &place.matrix);
  place.pos.x = *(float *)(object + 0xe8);
  place.pos.z = *(float *)(object + 0xf0);
  place.pos.y = 0.0f;
  func_0012F7A0(&place.pos, &place.matrix);
  ((Vec *)(shot + 0x174))->set(place.pos);
  ((Vec *)(shot + 0x138))->set(place.pos);
  func_00045CC0(*(int *)(shot + 0x68), &place.pos);
  func_00045D00(*(int *)(shot + 0x68), &place.pos);
  func_00045C20(*(int *)(shot + 0x68), 1, 0);
  dir.x = place.matrix.m[2][0];
  dir.z = place.matrix.m[2][2];
  dir.y = 0.0f;
  func_0012EA60(&dir);
  *(float *)(shot + 0x180) = dir.x;
  *(float *)(shot + 0x184) = dir.z;
  z = *(float *)(object + 0xfc);
  x = *(float *)(object + 0xf4);
  speed = sqrt_f(x * x + z * z);
  minimum = *(float *)(shot + 0x74);
  if (speed > minimum)
    *(float *)(shot + 0x188) = speed;
  else
    *(float *)(shot + 0x188) = minimum;
  facing.x = place.matrix.m[2][0];
  facing.y = 0.0f;
  facing.z = place.matrix.m[2][2];
  func_0012EA60(&facing);
  *(float *)(shot + 0x158) = angle_from_xz(facing.x, facing.z);
  *(char *)(shot + 0x12c) = 0xff;
  for (i = 0; i != *(int *)(*(int *)(*(int *)(shot + 0x68) + 8) + 0xd4); i++) {
    if (object == *(int *)(*(int *)(*(int *)(*(int *)(shot + 0x68) + 8) + 0xd8) + i * 8)) {
      *(char *)(shot + 0x12c) = i;
      return;
    }
  }
}

