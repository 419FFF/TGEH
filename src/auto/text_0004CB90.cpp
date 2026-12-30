/* 12 functions from 0x0004CB90 to 0x0004DB80, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("y", on)
void func_0004CB90(int param_1)
{
  int func_000A1C00(...);
  int heap_free(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000A1C00(*(undefined4 *)(iVar1 + 0x30));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x38));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x34));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x3c));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x40));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x44));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x48));
  heap_free(iVar1);
  return;
}

void func_0004CBF0(int param_1)
{
  *(int *)(param_1 + 0x110) = 2;
}

/*
 * Bobs an object up and down on the spot around its home position (the spot it had when the bob was set
 * up). state 2 records the home position and starts a new bob; 0 sinks the offset until it bottoms out and
 * then starts rising; 1 raises the offset and moves the object's matrix by it, and when it peaks picks a
 * new height and sinks again.
 */
void func_0004CC00(int object)
{
    extern float _func_0009A8A0(void);
    extern void node_get_front_matrix(int, void *);
    extern void _func_0012F120(void *);
    extern void node_set_matrix(int, void *, int);
    struct Bob { int state; float offset; float home[3]; };
    float *world;
    __declspec(align(16)) float matrix[16];
    struct Bob *bob = (struct Bob *)(object + 0x110);

    if (bob->state == 2) {
        bob->state = 0;
        bob->offset = _func_0009A8A0() * 2.0f;
        node_get_front_matrix(*(int *)(object + 0x2c), &world);
        bob->home[0] = world[12];
        bob->home[1] = world[13];
        bob->home[2] = world[14];
        _func_0012F120(matrix);
        matrix[0] = 1.0f;
        matrix[5] = 0.0f;
        matrix[10] = 1.0f;
        matrix[12] = bob->home[0];
        matrix[13] = bob->home[1];
        matrix[14] = bob->home[2];
        node_set_matrix(*(int *)(object + 0x2c), matrix, 0);
    }
    switch (bob->state) {
    case 0:
        bob->offset -= 0.01f;
        if (bob->offset < 0.0f) {
            bob->state = 1;
            bob->offset = 0.0f;
        }
        break;
    case 1:
        bob->offset += 0.01f;
        _func_0012F120(matrix);
        matrix[0] = 1.0f;
        matrix[5] = bob->offset;
        matrix[10] = 1.0f;
        matrix[12] = bob->home[0];
        matrix[13] = bob->home[1];
        matrix[14] = bob->home[2];
        node_set_matrix(*(int *)(object + 0x2c), matrix, 0);
        if (bob->offset > 1.0f) {
            bob->state = 0;
            bob->offset = _func_0009A8A0() + 1.0f;
            _func_0012F120(matrix);
            matrix[0] = 1.0f;
            matrix[5] = 0.0f;
            matrix[10] = 1.0f;
            matrix[12] = bob->home[0];
            matrix[13] = bob->home[1];
            matrix[14] = bob->home[2];
            node_set_matrix(*(int *)(object + 0x2c), matrix, 0);
        }
        break;
    }
}

void func_0004CDF0(int p) { extern float func_00131760(void); float *f=(float*)(p+0x110); *f=func_00131760()*3.0f+2.0f; *(int*)(f+1)=2; }

void func_0004CE20(int p)
{
    extern float func_00131760(void);
    extern void node_copy_front_matrix(int, void *);
    extern void node_set_matrix(int, void *, int);
    extern void node_commit_matrix(int);
    __declspec(align(16)) float local[16];
    float *f = (float *)(p + 0x110);
    switch (*(int *)(p + 0x114)) {
    case 0:
        *(float *)(p + 0x110) += 0.04f;
        if (*(float *)(p + 0x110) > 1.0f) {
            *(int *)(p + 0x114) = 1;
            *f = func_00131760() * 0.9f + 0.1f;
            node_copy_front_matrix(*(int *)(p + 0x2c), local);
            local[13] = *(float *)(p + 0x118);
            node_set_matrix(*(int *)(p + 0x2c), local, 0);
            node_commit_matrix(*(int *)(p + 0x2c));
        }
        break;
    case 1:
        *(float *)(p + 0x110) += 0.005f;
        if (*(float *)(p + 0x110) > 1.0f) {
            *(int *)(p + 0x114) = 0;
            *(float *)(p + 0x110) = 0.0f;
        }
        break;
    case 2:
        node_copy_front_matrix(*(int *)(p + 0x2c), local);
        *(float *)(p + 0x118) = local[13];
        *(int *)(p + 0x114) = 1;
        break;
    }
    node_copy_front_matrix(*(int *)(p + 0x2c), local);
    local[13] = *(float *)(p + 0x118);
    if (*(int *)(p + 0x114) == 0)
        local[13] -= *(float *)(p + 0x110) * 1000.0f;
    node_set_matrix(*(int *)(p + 0x2c), local, 0);
}

void _func_0004CF70(int p) { extern float _func_00131760(void); float v=_func_00131760(); *(float*)(p+0x110)=v; int q=*(int*)(p+0x2c); *(unsigned char*)(q+0x20)&=0xfb; }

void _func_0004CF90(int p) { extern void node_get_front_matrix(int,void*); extern void _func_0012F120(void*); extern float Sin(float); extern void node_set_matrix(int,void*,int); int *obj; __declspec(align(16)) float m[16]; float x=*(float*)(p+0x110)+0.001f; *(float*)(p+0x110)=x; if(x>1.0f) *(float*)(p+0x110)=x-1.0f; node_get_front_matrix(*(int*)(p+0x2c),&obj); _func_0012F120(m); m[0]=1.0f; m[5]=Sin(*(float*)(p+0x110)*6.28318024f)*0.5f+1.0f; m[10]=1.0f; m[12]=*(float*)((char*)obj+0x30); m[13]=*(float*)((char*)obj+0x34); m[14]=*(float*)((char*)obj+0x38); node_set_matrix(*(int*)(p+0x2c),m,0); }

// Allocates the 0x5c-byte state block for an object (stored at object+0x110) and fills it from
// the object's properties, its world placement (position and facing angle) and its anchor offset.
void func_0004D050(int obj)
{
  int func_00116A90(...);
  int func_00048720(...);
  extern int D_00307D10;
  int object_get_property(...);
  extern char D_001D4FFC, D_001D2ACC, D_001D2AC0, D_001D4FF0, D_001D4FD8, D_001D4FC0, D_001D4FA8, D_001D4F90, str_seen_heard_attack, str_attack_item;
  int func_0009CC90(...);
  int node_copy_front_matrix(...);
  int func_0012F7A0(...);
  float func_0012EA60(...);
  float angle_from_xz(float, float);
  struct Vec { float x, y, z; };
  __declspec(align(16)) struct Matrix { float m[4][4]; };
  struct Placement { Vec pos; Matrix matrix; };
  Placement place;
  Vec facing;
  int *props = (int *)(obj + 0x130);
  Vec *pos = (Vec *)(obj + 0xe8);
  int *state;
  float *anchor;

  state = (int *)func_00116A90(0x5c, 1, 1);
  *(int **)(obj + 0x110) = state;
  state[0xf] = func_00048720(D_00307D10, 0x1f, props[1], obj);
  state[2] = object_get_property(obj, &D_001D4FFC, 0);
  state[1] = object_get_property(obj, &D_001D2ACC, 0);
  state[3] = object_get_property(obj, &D_001D2AC0, 0);
  state[4] = object_get_property(obj, &D_001D4FF0, 0);
  state[6] = object_get_property(obj, &D_001D4FD8, 0);
  state[7] = object_get_property(obj, &D_001D4FC0, 0);
  state[5] = object_get_property(obj, &D_001D4FA8, 0);
  state[8] = object_get_property(obj, &D_001D4F90, 0);
  anchor = (float *)(func_0009CC90(obj, &str_seen_heard_attack) + 0x54);
  ((float *)state)[0xc] = anchor[0];
  ((float *)state)[0xd] = anchor[1];
  ((float *)state)[0xe] = anchor[2];
  anchor = (float *)object_get_property(obj, &str_seen_heard_attack, 0);
  if (anchor != 0) {
    ((float *)state)[0xc] = anchor[0];
    ((float *)state)[0xd] = anchor[1];
    ((float *)state)[0xe] = anchor[2];
  }
  state[9] = object_get_property(obj, &str_attack_item, 0);
  node_copy_front_matrix(*(int *)(obj + 0x2c), &place.matrix);
  place.pos.x = pos->x;
  place.pos.z = pos->z;
  place.pos.y = 0.0f;
  func_0012F7A0(&place.pos, &place.matrix);
  ((float *)state)[0x10] = place.pos.x;
  ((float *)state)[0x11] = place.pos.y;
  ((float *)state)[0x12] = place.pos.z;
  facing.x = place.matrix.m[2][0];
  facing.z = place.matrix.m[2][2];
  facing.y = 0.0f;
  func_0012EA60(&facing);
  ((float *)state)[0x13] = angle_from_xz(facing.x, facing.z);
  ((float *)state)[0x14] = 0.0f;
  ((float *)state)[0x15] = 1.0f;
  ((float *)state)[0x16] = 0.0f;
}

extern int _func_00045CC0(int, int);
extern int _func_00045D00(int, int);
extern int _func_00045C20(int, int, int);
extern int g_player;
extern void node_get_front_matrix(int, void *);
extern void _func_0012F7A0(void *, int);
extern int _func_00046900(int, int, void *, int);
extern int _func_00045F80(int, void *);
unsigned char chase_enemy_can_reach_player(int unused, int obj) {
    int *at40 = (int *)(obj + 0x40);
    _func_00045CC0(*(int *)(obj + 0x3c), (int)at40);
    _func_00045D00(*(int *)(obj + 0x3c), (int)at40);
    _func_00045C20(*(int *)(obj + 0x3c), 1, 0);
    int matrix;
    node_get_front_matrix(*(int *)(g_player + 0x2c), &matrix);
    int vec1[4];
    vec1[0] = *(int *)(g_player + 0xe8);
    vec1[1] = *(int *)(g_player + 0xec);
    vec1[2] = *(int *)(g_player + 0xf0);
    _func_0012F7A0(vec1, matrix);
    if (_func_00046900(*(int *)(obj + 0x3c), (int)at40, vec1, 0x43fa0000) == 0) {
        int matrix2;
        node_get_front_matrix(*(int *)(g_player + 0x2c), &matrix2);
        int vec2[4];
        vec2[0] = *(int *)(g_player + 0xe8);
        vec2[1] = *(int *)(g_player + 0xec);
        vec2[2] = *(int *)(g_player + 0xf0);
        _func_0012F7A0(vec2, matrix2);
        if (*(int *)(*(int *)(obj + 0x3c) + 0x5c8) <= 2) {
            *(int *)obj = 5;
            return 1;
        }
    }
    unsigned char r = _func_00045F80(*(int *)(obj + 0x3c), vec1) == 0;
    return r;
}

/* chase_enemy_update's state, the first word of the block at object+0x110 */
enum ChaseEnemyState {
  CHASE_STAND_START = 0,
  CHASE_STANDING = 1,
  CHASE_FIDGET = 2,
  CHASE_START_RUN = 3,
  CHASE_RUNNING = 4,
  CHASE_START_WAIT = 5,
  CHASE_WAITING = 6,
  CHASE_HURT = 8,
  CHASE_DYING = 10,
  CHASE_VANISHING = 11,
  CHASE_START_ATTACK = 12,
  CHASE_ATTACKING = 13
};

/* word indices into that block */
enum ChaseEnemyField {
  CHASE_STATE = 0,
  CHASE_RUN_FRAMES = 1,
  CHASE_RUN_SPEED = 3,
  CHASE_IDLE_FRAMES = 5,
  CHASE_WARNING_FRAMES = 6,
  CHASE_ATTACK_FRAMES = 7,
  CHASE_STAND_FRAMES = 8,
  CHASE_ATTACK_ITEM = 9,
  CHASE_TIMER = 10,
  CHASE_IDLE_DELAY = 11,
  CHASE_SENSE_RANGES = 12,
  CHASE_MOVER = 15,
  CHASE_POSITION = 16,
  CHASE_HEADING = 19,
  CHASE_VELOCITY = 20
};

// Per-frame AI of an enemy that stands, chases the player when it senses them, attacks, and can be hurt and killed.
void chase_enemy_update(int object)
{
  int enemy_sense_player(...);
  float func_00131760(...);
  int anim_play(...);
  char chase_enemy_can_reach_player(...);
  int func_00046F90(...);
  int anim_is_playing(...);
  char func_000471B0(...);
  int func_000492F0(...);
  float func_000A2310(...);
  int func_00099EB0(...);
  int func_0007A4D0(...);
  int node_set_enabled(...);
  int func_0007A5C0(...);
  int object_activate(...);
  float angle_to_player(...);
  float func_00012070(...);
  int node_get_front_matrix(...);
  int func_000124E0(...);
  int func_000475E0(...);
  int object_snap_to_ground(...);
  int node_set_matrix(...);
  float *object_get_property(...);
  int object_start_reaction_timer(...);
  extern undefined4 frame_time;
  extern float float_1_0, D_001D4270, float_0_0, float_0_1, D_001D29DC;
  extern void (*g_objectEventCallback)(int *);
  extern int prop_current_health, D_001D5010, prop_animation_frames_death;
  int *enemy;
  uint senses;
  uint *frames;
  uint frame;
  int *hitbox;
  undefined4 vec[4];
  __declspec(align(16)) undefined1 matrix [64];

  enemy = *(int **)(object + 0x110);
  senses = enemy_sense_player(object, (int)enemy + CHASE_SENSE_RANGES * 4, 0, 0, 0, 0);
  switch (*enemy) {
  case CHASE_STAND_START:
    frames = (uint *)enemy[CHASE_STAND_FRAMES];
    anim_play(object + 100, 2, frames[0], frames[1], frames[2], 0x3e4ccccd);
    *(float *)&enemy[CHASE_TIMER] = 0.0f;
    *(float *)&enemy[CHASE_IDLE_DELAY] = (func_00131760() + float_1_0) * 20.0f;
    *enemy = CHASE_STANDING;
  case CHASE_STANDING:
    if ((senses & 3) != 0 && chase_enemy_can_reach_player(object, enemy) != 0) {
      *(undefined4 *)(enemy[CHASE_MOVER] + 0x600) = 0;
      frames = (uint *)enemy[CHASE_WARNING_FRAMES];
      anim_play(object + 100, 1, frames[0], frames[1], frames[2], 0x3e4ccccd);
      *enemy = CHASE_START_RUN;
    }
    if ((*(float *)&enemy[CHASE_TIMER] = *(float *)&frame_time + *(float *)&enemy[CHASE_TIMER]) >= *(float *)&enemy[CHASE_IDLE_DELAY]) {
      frames = (uint *)enemy[CHASE_IDLE_FRAMES];
      anim_play(object + 100, 1, frames[0], frames[1], frames[2], 0x3e4ccccd);
      *enemy = CHASE_FIDGET;
    }
    break;
  case CHASE_FIDGET:
    if (anim_is_playing(object + 100) == 0) {
      *enemy = CHASE_STAND_START;
    }
    break;
  case CHASE_START_RUN:
    frames = (uint *)enemy[CHASE_RUN_FRAMES];
    anim_play(object + 100, 2, frames[0], frames[1], frames[2], 0x3e4ccccd);
    func_00046F90(enemy[CHASE_MOVER], *(int *)enemy[CHASE_RUN_SPEED], frame_time, 0x44480000, 0x7f7fffff, 0);
    *enemy = CHASE_RUNNING;
    break;
  case CHASE_RUNNING:
    if ((enemy_sense_player(object, (int)enemy + CHASE_SENSE_RANGES * 4, 0, 0, 1, 0) & 4) != 0 &&
        func_000471B0(enemy[CHASE_MOVER], enemy + CHASE_POSITION, 1) != 0) {
      *enemy = CHASE_START_ATTACK;
    }
    if (func_000492F0(enemy[CHASE_MOVER], enemy + CHASE_POSITION, enemy + CHASE_HEADING) == 0) break;
    if (chase_enemy_can_reach_player(object, enemy) != 0) {
      func_00046F90(enemy[CHASE_MOVER], *(int *)enemy[CHASE_RUN_SPEED], frame_time, 0x44480000, 0x3f000000, 0);
      frame = (uint)func_000A2310(object + 100);
      frames = (uint *)enemy[CHASE_RUN_FRAMES];
      if (frame < frames[0] || frame > frames[1]) {
        anim_play(object + 100, 2, frames[0], frames[1], frames[2], 0x3e4ccccd);
      }
    } else {
      frame = (uint)func_000A2310(object + 100);
      frames = (uint *)enemy[CHASE_STAND_FRAMES];
      if (frame < frames[0] || frame > frames[1]) {
        anim_play(object + 100, 2, frames[0], frames[1], frames[2], 0x3e4ccccd);
      }
    }
    break;
  case CHASE_START_WAIT:
    func_00046F90(enemy[CHASE_MOVER], *(int *)enemy[CHASE_RUN_SPEED], frame_time, 0x44480000, 0x7f7fffff, 0);
    frame = (uint)func_000A2310(object + 100);
    frames = (uint *)enemy[CHASE_RUN_FRAMES];
    if (frame < frames[0] || frame > frames[1]) {
      anim_play(object + 100, 2, frames[0], frames[1], frames[2], 0x3e4ccccd);
    }
    *enemy = CHASE_WAITING;
  case CHASE_WAITING:
    if ((senses & 4) != 0 && func_000471B0(enemy[CHASE_MOVER], enemy + CHASE_POSITION, 1) != 0) {
      *enemy = CHASE_START_ATTACK;
    }
    if (func_000492F0(enemy[CHASE_MOVER], enemy + CHASE_POSITION, enemy + CHASE_HEADING) != 0) {
      *enemy = CHASE_RUNNING;
    }
    break;
  case CHASE_HURT:
    if (anim_is_playing(object + 100) == 0) {
      *(undefined4 *)(enemy[CHASE_MOVER] + 0x604) = 2;
      *enemy = CHASE_RUNNING;
      func_00099EB0(object + 0x170);
      *(char *)(object + 0x175) = 0;
    }
    break;
  case CHASE_DYING:
    if (*(char *)(object + 0x175) == 0) {
      *enemy = CHASE_VANISHING;
      func_0007A4D0(object, object);
      node_set_enabled(*(int *)(object + 0x2c), 0);
      *(float *)&enemy[CHASE_TIMER] = 2.0f;
    }
    break;
  case CHASE_VANISHING:
    if (*(float *)&enemy[CHASE_TIMER] > float_0_0) {
      if ((*(float *)&enemy[CHASE_TIMER] = *(float *)&enemy[CHASE_TIMER] - *(float *)&frame_time) <= float_0_0) {
        func_0007A5C0(*(int *)(object + 0x2c), object);
        *(float *)&enemy[CHASE_TIMER] = -1.0f;
        object_activate(object);
      }
    }
    break;
  case CHASE_START_ATTACK:
    frames = (uint *)enemy[CHASE_ATTACK_FRAMES];
    *enemy = CHASE_ATTACKING;
    anim_play(object + 100, 1, frames[0], frames[1], frames[2], 0x3e4ccccd);
  case CHASE_ATTACKING:
    {
      float target;
      float turn;
      target = angle_to_player(object);
      turn = func_00012070(enemy[CHASE_HEADING], *(undefined4 *)&target);
      if (turn > float_0_1) {
        *(float *)&enemy[CHASE_HEADING] = *(float *)&enemy[CHASE_HEADING] + 0.1f;
      } else if (turn < D_001D29DC) {
        *(float *)&enemy[CHASE_HEADING] = *(float *)&enemy[CHASE_HEADING] - 0.1f;
      } else {
        *(float *)&enemy[CHASE_HEADING] = target;
      }
    }
    {
      node_get_front_matrix(*(int *)(object + 0x2c), vec);
      func_000124E0(object, vec[0], *(int *)enemy[CHASE_ATTACK_ITEM], 0x41700000);
    }
    if (anim_is_playing(object + 100) == 0) {
      *enemy = CHASE_RUNNING;
      *(undefined4 *)(enemy[CHASE_MOVER] + 0x604) = 2;
    }
    break;
  }
  vec[1] = *(undefined4 *)(object + 0xe8);
  vec[3] = *(undefined4 *)(object + 0xf0);
  vec[2] = 0;
  func_000475E0(matrix, &vec[1], enemy + CHASE_POSITION, enemy[CHASE_HEADING], 0);
  object_snap_to_ground(object, matrix, enemy + CHASE_POSITION, 0, enemy + CHASE_VELOCITY, 0, 0x3ba3d70a);
  node_set_matrix(*(int *)(object + 0x2c), matrix, 1);
  hitbox = (int *)(object + 0x150);
  if (*(char *)(hitbox + 9) != 0) {
    if (func_000471B0(enemy[CHASE_MOVER], enemy + CHASE_POSITION, 1) != 0) {
      float *health;
      if (g_objectEventCallback != 0) {
        int event[8];
        event[2] = hitbox[0];
        event[3] = hitbox[1];
        event[4] = hitbox[2];
        *(float *)&event[7] = 0.0f;
        *(float *)&event[6] = 0.0f;
        *(float *)&event[5] = 0.0f;
        event[0] = *(int *)(object + 0x160);
        event[1] = object;
        g_objectEventCallback(event);
      }
      health = object_get_property(object, &prop_current_health, 2);
      if ((int)(*health -= float_1_0) != 0) {
        *enemy = CHASE_HURT;
        frames = (uint *)object_get_property(object, &D_001D5010, 0);
        anim_play(object + 100, 1, frames[0], frames[1], frames[2], 0x3e4ccccd);
        object_start_reaction_timer(hitbox, 0xbf800000, 1, 1);
      } else {
        frames = (uint *)object_get_property(object, &prop_animation_frames_death, 0);
        anim_play(object + 100, 1, frames[0], frames[1], frames[2], 0x3e4ccccd);
        *enemy = CHASE_DYING;
        object_start_reaction_timer(hitbox, 0xbf800000, 0, 0);
      }
    }
    *(char *)(hitbox + 9) = 0;
  }
}

void func_0004D960(int arg) { extern int D_00307D10; extern void func_000487A0(int, int); extern void heap_free(int); func_000487A0(D_00307D10, *(int*)(*(int*)(arg + 0x110) + 0x3c)); heap_free(*(int*)(arg + 0x110)); }

// Sets up a new animated object: allocates its 0x330-byte state, loads its
// asset list and frame data, registers it in the active-object table, and
// initialises its transform and default properties.
void func_0004D990(int obj)
{
  int func_00116A90(...);
  int asset_list_load(...);
  int func_00048720(...);
  extern int D_00307D10;
  extern int D_002EEB88, g_animated_object_capacity;
  extern int *g_animated_objects;
  int heap_realloc(...);
  int func_0013E469(...);
  extern char D_001D503C, D_001D5030, str_CurrentHealth, D_001D2C10, D_001D5024, D_001D29C7;
  int sound_find_by_path(...);
  int object_get_property(...);
  int node_copy_front_matrix(...);
  float angle_from_xz(float, float);
  int set_actor_model_path(...);
  int actor_build_anim_set(...);
  int set_asset_path(...);
  __declspec(align(16)) struct Matrix { float m[4][4]; };
  struct Params { float *kind; float duration; };
  Matrix matrix;
  char name[256];
  Params *params = (Params *)(obj + 0x130);
  int *t = (int *)(obj + 0x17c);
  int *p;
  int i;
  float frames;

  p = (int *)func_00116A90(0x330, 1, 1);
  *(int **)(obj + 0x110) = p;
  p[0x96] = (int)params->kind;
  asset_list_load(obj, p + 1);
  frames = params->duration / params->kind[0x1d];
  p[0x1b] = func_00048720(D_00307D10, (unsigned int)frames * 2, p[0x96], obj);
  p[0] = 0;
  if (D_002EEB88 == g_animated_object_capacity) {
    g_animated_objects = (int *)heap_realloc(g_animated_objects, g_animated_object_capacity * 4 + 4, 1, 1);
    g_animated_objects[g_animated_object_capacity] = obj;
    g_animated_object_capacity++;
    D_002EEB88++;
  } else {
    for (i = 0; i < g_animated_object_capacity; i++) {
      if (g_animated_objects[i] == 0) {
        g_animated_objects[i] = obj;
        D_002EEB88++;
        break;
      }
    }
  }
  func_0013E469(name, &D_001D503C, *(int *)(obj + 0xc));
  p[0xc8] = sound_find_by_path(name);
  func_0013E469(name, &D_001D5030, *(int *)(obj + 0xc));
  p[0xc9] = sound_find_by_path(name);
  *(char *)(p + 0xca) = 0;
  *(unsigned short *)(obj + 0x10) |= 0x80;
  t[0] = 0;
  t[1] = 0x3f800000;
  t[2] = 0x3f800000;
  t[3] = 0;
  t[4] = 0;
  t[5] = 0;
  t[6] = 0x3f800000;
  t[7] = 0x3f800000;
  t[8] = 0x3f800000;
  t[9] = 0x3f800000;
  p[0x97] = object_get_property(obj, &str_CurrentHealth, 2);
  node_copy_front_matrix(*(int *)(obj + 0x2c), &matrix);
  ((float *)p)[0xc6] = ((float *)p)[0xc5] = angle_from_xz(matrix.m[2][0], matrix.m[2][2]);
  set_actor_model_path(obj);
  p[0x98] = actor_build_anim_set(obj, &D_001D2C10);
  p[0x99] = actor_build_anim_set(obj, &D_001D5024);
  set_asset_path(&D_001D29C7);
  p[0x9a] = -1;
}

