/* 5 functions from 0x00033EB0 to 0x00034E4C, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

struct Ctl34360 { int s0; char p0[0x2dc]; int h2e0; char p1[0x2c]; int c310; int p314; int c318; float f31c; int p320; int c324; char p2[0x0c]; float f334; };
struct Obj34360 { char p[0x2c]; int h2c; char q[4]; float f34; char r[0x2c]; char sub[1]; };
struct Vec34730 {
  float x, y, z;
  Vec34730() {}
  Vec34730(float px, float py, float pz) { x = px; y = py; z = pz; }
  void set(const Vec34730 &o) { x = o.x; y = o.y; z = o.z; }
};
struct Timer34730 {
  float time, length;
  void set(const float &t, const float &l) { time = t; length = l; }
};
struct Entity34730 { char p0[0x2c]; int h2c; char p30[0xc4]; Vec34730 posF4; };
struct State34730 {
  char p0[0xa8]; float fA8; char pAC[0x88]; Vec34730 v134; Vec34730 v140; char p14c[0x62]; char c1ae; char p1af[0x31];
  float f1e0; float f1e4; char p1e8[0x38]; Entity34730 *parts[5]; char p234[0xdc]; int i310; int i314; int i318; float f31c;
  int i320; int i324; int i328; float f32c; char p330[0x10]; char c340; char p341[3]; float f344; float f348; float f34c; float f350;
  char p354[0xc]; float m360[16]; float f3a0; float f3a4; char p3a8[8]; int i3b0;
};
static inline float remap34730(float value, float inLow, float inHigh, float outLow, float outHigh)
{
  if (value < inLow) return outLow;
  if (value > inHigh) return outHigh;
  return (value - inLow) * ((outHigh - outLow) / (inHigh - inLow)) + outLow;
}
struct Axis34360 { float value; char pad[0x14]; };
struct Input34360 { int s0; int type; int s8; unsigned count; Axis34360 *axes; };
#pragma optimize("y", on)
// Moves a player-controlled entity from the pad's stick: picks the stick angle (in the
// camera's frame when the camera is in follow mode), chooses the move mode and speed from
// the entity's animation state, and turns the entity to face its movement direction.
int func_00033EB0(char *entity, char *state)
{
    extern char *D_00307D08;
    extern int D_00313AD0, D_00313B34, D_00313B60;
    extern char D_001D3CD4, D_001D4150, D_001D4144, D_001D4138;
    extern unsigned char D_00307CF8;
    float fabs_f(float);
    float func_00131610(float, float);
    float func_0012E910(const float *);
    signed char func_0009F820(void);
    int func_0002F380(char *, char *, int, float);
    float *object_get_property(char *, const char *, int);
    void node_copy_front_matrix(int, float *);
    void vec3_rotate(float *, const float *);
    void func_0012F670(float *, const float *, const float *);
    float func_0012EA60(float *);
    void func_0012F120(float *);
    void matrix_set_euler_rotation(float *, float, float, float);
    void node_set_matrix(int, const float *, int);
    void MatrixStore(char *, const float *);
    void func_0012FCF0(float *, float);
    float vec3_length(const float *);
    void vec3_scale(float *, const float *, float);

    float stickMagnitude;
    float stickAngle;
    float moveDir[3];
    float stick[2];
    float sign;
    float velocity[4];
    float projected[3];
    __declspec(align(16)) float objMatrix[16];
    __declspec(align(16)) float newMatrix[16];
    __declspec(align(16)) float cameraMatrix[16];
    float &speed = *(float *)(state + 0x314);
    if (*(int *)(D_00307D08 + 4) == 3) {
        stickAngle = fabs_f((*(float **)(D_00307D08 + 0x10))[D_00313AD0 * 6]);
    } else {
        stick[0] = (*(float **)(D_00307D08 + 0x10))[D_00313B34 * 6];
        stick[1] = (*(float **)(D_00307D08 + 0x10))[D_00313AD0 * 6];
        func_00131610(stick[0], stick[1]);
        stickAngle = func_0012E910(stick);
    }
    if (*(int *)(state + 0x324) == 0 && !(func_0009F820() & 0x80))
        stickAngle = 0.0f;
    int moveMode = func_0002F380(entity, state, *(int *)(state + 0x310), stickAngle);
    switch (moveMode) {
    case 0:
        object_get_property(entity, &D_001D3CD4, 0);
        speed = 0.0f;
        break;
    case 1:
        speed = *object_get_property(entity, &D_001D4150, 0);
        break;
    case 2:
        speed = *object_get_property(entity, &D_001D4144, 0);
        D_00307CF8 = 1;
        break;
    case 3:
        speed = *object_get_property(entity, &D_001D4138, 0);
        D_00307CF8 = 1;
        break;
    }

    velocity[0] = 0.0f;
    velocity[1] = 0.0f;
    velocity[2] = speed;
    if (*(int *)(D_00307D08 + 4) == 3) {
        if ((*(float **)(D_00307D08 + 0x10))[D_00313AD0 * 6] < 0.0f)
            velocity[2] = -velocity[2];
        node_copy_front_matrix(*(int *)(entity + 0x2c), objMatrix);
        func_0012FCF0(objMatrix, (*(float **)(D_00307D08 + 0x10))[D_00313B34 * 6] * 0.1f);
        node_set_matrix(*(int *)(entity + 0x2c), objMatrix, 0);
        MatrixStore(state + 0x10, objMatrix);
        vec3_rotate(velocity, objMatrix);
        *(float *)(state + 0xb0) = velocity[0];
        *(float *)(state + 0xb8) = velocity[2];
        moveDir[0] = objMatrix[8];
        moveDir[1] = 0.0f;
        moveDir[2] = objMatrix[10];
        func_0012EA60(moveDir);
        vec3_scale((float *)(state + 0xb0), moveDir, vec3_length(velocity));
        return moveMode;
    }

    node_copy_front_matrix(*(int *)(entity + 0x2c), objMatrix);
    node_copy_front_matrix(D_00313B60, cameraMatrix);
    moveDir[0] = stick[0];
    moveDir[1] = 0.0f;
    moveDir[2] = stick[1];
    vec3_rotate(moveDir, cameraMatrix);
    func_0012F670(projected, moveDir, objMatrix);
    moveDir[1] = 0.0f;
    projected[1] = 0.0f;
    func_0012EA60(moveDir);
    func_0012EA60(projected);
    stickMagnitude = func_00131610(projected[0], projected[2]);
    sign = stickMagnitude < 0.0f ? -1.0f : 1.0f;
    stickMagnitude = fabs_f(stickMagnitude);
    switch (moveMode) {
    case 0:
        if (stickMagnitude > 0.1f) {
            speed = 0.0f;
            stickMagnitude = 0.1f;
        }
        break;
    case 1:
        if (stickMagnitude > 0.2f) {
            speed = 0.0f;
            stickMagnitude = 0.2f;
        }
        break;
    case 2:
        if (stickMagnitude > 0.3f) {
            stickMagnitude = 0.3f;
            speed = 0.0f;
        }
        break;
    case 3:
        if (stickMagnitude > 0.3f) {
            stickMagnitude = 0.3f;
            speed *= 0.5f;
        }
        break;
    }

    func_0012F120(newMatrix);
    matrix_set_euler_rotation(newMatrix, 0.0f, func_00131610(objMatrix[8], objMatrix[10]) + sign * stickMagnitude * 0.75f, 0.0f);
    *(float *)(state + 0xb0) = moveDir[0] * speed;
    *(float *)(state + 0xb8) = moveDir[2] * speed;
    newMatrix[12] = objMatrix[12];
    newMatrix[13] = objMatrix[13];
    newMatrix[14] = objMatrix[14];
    if (stickAngle != 0.0f) {
        node_set_matrix(*(int *)(entity + 0x2c), newMatrix, 0);
        MatrixStore(state + 0x10, newMatrix);
    }
    return moveMode;
}

// Per-frame animation update for an actor: when its wanted state changes, plays the
// matching clip (blending in the new one), then handles the look-at timer and, while
// the actor is in state 1, the head/position update with a periodic sound effect.
void Actor_UpdateAnim(Obj34360 *actor, Ctl34360 *ctl)
{
  extern int D_002EEC00, D_00307D00, D_002EEA94;
  extern Input34360 *D_00307D08;
  extern char D_001D3CD4, D_001D4188, D_001D4174, D_001D415C, D_0000FFFF;
  extern unsigned char D_00307CF8, D_002EDC00;
  extern float g_game_time;
  int _func_00033EB0(...);
  unsigned *object_get_property(...);
  void _func_000A1D10(int, int, int, char *, float, int);
  float _func_000A2310(char *);
  void anim_play(char *, int, unsigned, unsigned, unsigned, float);
  void _func_000A2350(char *, float);
  void node_copy_front_matrix(...);
  unsigned _func_00131310();
  void _func_0008F380(...);
  float pos[4];
  __declspec(align(16)) float tmp[16];
  int new_state, next_anim;
  unsigned *anim_props;
  float blend_t;
  unsigned i;
  if (D_002EEC00 == 4) return;
  new_state = _func_00033EB0(actor, ctl);
  if (ctl->c310 != new_state || ctl->c318 != 0) {
    switch (ctl->c310) {
    case 1: anim_props = object_get_property(actor, &D_001D415C, 0); break;
    case 2: anim_props = object_get_property(actor, &D_001D4174, 0); break;
    case 3: anim_props = object_get_property(actor, &D_001D4188, 0); break;
    default: anim_props = object_get_property(actor, &D_001D3CD4, 0); break;
    }
    if ((int)actor == D_00307D00 && ctl->c318 == 0) {
      if (ctl->c310 == 0) _func_000A1D10(ctl->h2e0, 1, 0, &D_0000FFFF, 25.0f, 0);
      else if (new_state == 0) _func_000A1D10(ctl->h2e0, 4, 0, &D_0000FFFF, 25.0f, 0);
    }
    if (anim_props[0] == anim_props[1]) blend_t = 0.0f;
    else {
      float frame = _func_000A2310(actor->sub);
      blend_t = (frame - anim_props[0]) / (anim_props[1] - anim_props[0]);
      if (blend_t < 0.0f) blend_t = 0.0f;
      else if (blend_t > 1.0f) blend_t = 1.0f;
    }
    switch (new_state) {
    case 0: anim_props = object_get_property(actor, &D_001D3CD4, 0); next_anim = 4; D_00307CF8 = 0; break;
    case 1: anim_props = object_get_property(actor, &D_001D415C, 0); next_anim = 5; D_00307CF8 = 1; break;
    case 2: anim_props = object_get_property(actor, &D_001D4174, 0); next_anim = 6; D_00307CF8 = 1; break;
    case 3: anim_props = object_get_property(actor, &D_001D4188, 0); next_anim = 7; D_00307CF8 = 0; break;
    }
    if ((unsigned)ctl->c318 > 1) {
      blend_t = (anim_props[1] - anim_props[0]) * blend_t + anim_props[0];
      if ((int)actor == D_00307D00) {
        if (ctl->c310 != 0) {
          if (new_state != 0) goto blend;
          anim_play(actor->sub, 2, anim_props[0], anim_props[1], anim_props[2], 0.1f);
        } else {
          anim_play(actor->sub, 2, anim_props[0], anim_props[1], anim_props[2], 0.0f);
        }
      } else {
      blend:
        anim_play(actor->sub, 2, anim_props[0], anim_props[1], anim_props[2], 0.2f);
        _func_000A2350(actor->sub, blend_t);
      }
      ctl->c310 = new_state;
      ctl->c318 = 0;
      D_002EEA94 = next_anim;
    } else {
      ctl->c318++;
    }
  }
  for (i = 0; i < D_00307D08->count; i++) {
    if (D_00307D08->axes[i].value != 0.0f)
      ctl->f31c = g_game_time;
  }
  if (ctl->f31c + 5.0f < g_game_time) {
    if (ctl->c324 != 1) return;
    ctl->s0 = 0x16;
  }
  if (ctl->c324 == 1) {
    node_copy_front_matrix(actor->h2c, tmp);
    pos[0] = tmp[12];
    pos[1] = tmp[13];
    pos[2] = tmp[14];
    pos[1] = ctl->f334 + (actor->f34 + actor->f34);
    if (D_002EDC00 == 0) {
      D_002EDC00 = _func_00131310() % 5 + 10;
      _func_0008F380(pos);
    }
    D_002EDC00--;
  }
}

// Resets a character's state when it enters its move mode: clears the state
// fields, starts the sound for its current distance, and turns on the models
// of its five body parts.
void func_00034730(Entity34730 *entity, State34730 *state)
{
  extern int D_00307D60, g_player;
  extern float g_game_time;
  extern Vec34730 D_002EEA88;
  extern char D_001D41EC, D_001D41D8, D_001D3BBC, D_001D3BE4, D_001D3BCC, D_001D41B8, D_001D41A0;
  int func_0013F2E9(...), node_copy_front_matrix(...), func_00110300(...), func_00089320(...), func_0013E469(...), sound_find_by_path(...), sound_stop(...), func_00103960(...), node_set_enabled(...);
  Entity34730 *func_0009CBE0(const char *);
  int func_001031A0(int, float);
  signed char func_0009F820();
  char soundName[256];
  int marker, sound, owner;
  if (func_0013F2E9(**(int **)(D_00307D60 + 0x1c), &D_001D41EC) == 0) {
    state->c340 = 1;
    ((Vec34730 *)&state->f344)->set(Vec34730(0.0f, 0.0f, 1.0f));
    state->f350 = 0.0f;
    node_copy_front_matrix(func_0009CBE0(&D_001D41D8)->h2c, state->m360);
    state->f3a0 = 0.0f;
    state->f3a4 = 3.0f;
  } else
    state->c340 = 0;
  marker = func_00110300(entity->h2c, &D_001D3BBC, 0x18);
  if (marker) *(unsigned char *)(marker + 0x20) |= 1;
  func_00089320(0, 1);
  func_0013E469(soundName, &D_001D3BCC, *(int *)(g_player + 12), &D_001D3BE4);
  sound = sound_find_by_path(soundName);
  if (sound) sound_stop(sound);
  state->i324 = 0;
  state->i3b0 = 0;
  state->i310 = -1;
  state->f31c = g_game_time;
  ((Timer34730 *)&state->i328)->set(0.0f, 0.5f);
  if (func_0009F820() & 0x80) {
    Vec34730 pos(entity->posF4.x, entity->posF4.y, entity->posF4.z);
    Vec34730 rot;
    rot = D_002EEA88;
    state->f1e0 = 0.0f;
    state->f1e4 = 0.5f;
    state->v134.set(pos);
    state->v140.set(rot);
    state->c1ae = 0;
  }
  if (-state->fA8 < 1200.0f) {
    float volume = remap34730(-state->fA8, 500.0f, 1200.0f, 0.2f, 0.8f);
    owner = g_player;
    sound = sound_find_by_path(&D_001D41B8);
    if (sound) {
      func_001031A0(sound, volume);
      func_00103960(sound, owner, 0);
    }
  } else {
    float volume = remap34730(-state->fA8, 1200.0f, 1500.0f, 0.5f, 1.0f);
    owner = g_player;
    sound = sound_find_by_path(&D_001D41A0);
    if (sound) {
      func_001031A0(sound, volume);
      func_00103960(sound, owner, 0);
    }
  }
  if (state->parts[0]) node_set_enabled(state->parts[0]->h2c, 1);
  if (state->parts[1]) node_set_enabled(state->parts[1]->h2c, 1);
  if (state->parts[2]) node_set_enabled(state->parts[2]->h2c, 1);
  if (state->parts[3]) node_set_enabled(state->parts[3]->h2c, 1);
  if (state->parts[4]) node_set_enabled(state->parts[4]->h2c, 1);
}
#pragma optimize("y", on)
#pragma optimize("p", off)
static __declspec(noinline) void func_00034A60(Entity34730 *entity, char *query, char *state)
{
  void node_copy_front_matrix(int, float *);
  void vec3_rotate(float *, const float *);
  float func_0012EA60(float *);
  float func_00131240(float);
  void func_0012FCF0(float *, float);
  void node_set_matrix(int, const float *, int);
  void MatrixStore(char *, const float *);
  float forward[4];
  float normal[4];
  __declspec(align(16)) float matrix[16];
  node_copy_front_matrix(entity->h2c, matrix);
  forward[0] = 0.0f;
  forward[1] = 0.0f;
  forward[2] = 1.0f;
  forward[3] = 1.0f;
  vec3_rotate(forward, matrix);
  normal[0] = *(float *)(query + 0x9c);
  normal[1] = *(float *)(query + 0xa0);
  normal[2] = *(float *)(query + 0xa4);
  normal[3] = *(float *)(query + 0xa8);
  func_0012EA60(forward);
  func_0012EA60(normal);
  double turn = normal[2];
  turn *= forward[0];
  double back = forward[2];
  back *= normal[0];
  float side = func_00131240(turn - back);
  if (side != 0.0f) {
    if (side > 0.0f)
      func_0012FCF0(matrix, -0.05f);
    else
      func_0012FCF0(matrix, 0.05f);
  }
  node_set_matrix(entity->h2c, matrix, 0);
  MatrixStore(state + 0x10, matrix);
}

/* Not a function of the game: the call func_00034E50 (text_00034E50.cpp) makes. Both were in one original
   file, where func_00034A60 is static and so takes its arguments in registers. Remove this when the two
   files are joined. */
void func_00034E50_turn(Entity34730 *entity, char *query, char *state)
{
  if (query[0x40] & 0x40) func_00034A60(entity, query, state);
}
#pragma optimize("y", on)
