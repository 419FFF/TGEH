/* 12 functions from 0x0004CB90 to 0x0004DB80, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("y", on)
void func_0004CB90(int param_1)
{
  int func_000A1C00(...);
  int func_00116FB0(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000A1C00(*(undefined4 *)(iVar1 + 0x30));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x38));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x34));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x3c));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x40));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x44));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x48));
  func_00116FB0(iVar1);
  return;
}

void func_0004CBF0(int param_1)
{
  *(int *)(param_1 + 0x110) = 2;
}

void func_0004CC00(int p){int func_0009A8A0(...);int func_001100A0(...);int func_0012F120(...);int func_001105E0(...);extern float D_001D314C,D_001D27B8,D_001D27B0;float a[19];int*q=(int*)a;longdouble r;if(*(int*)(p+0x110)==2){*(int*)(p+0x110)=0;r=func_0009A8A0();a[0]=(float)(r+r);func_001100A0(*(int*)(p+0x2c),q);*(int*)(p+0x118)=*(int*)(q[0]+0x30);*(int*)(p+0x11c)=*(int*)(q[0]+0x34);*(int*)(p+0x120)=*(int*)(q[0]+0x38);func_0012F120(q+1);q[5]=*(int*)(p+0x118);q[6]=*(int*)(p+0x11c);q[7]=*(int*)(p+0x120);q[1]=0x3f800000;q[10]=0;q[13]=0x3f800000;func_001105E0(*(int*)(p+0x2c),q+1,0);}switch(*(int*)(p+0x110)){case 0:r=*(float*)(p+0x114)-D_001D314C;*(float*)(p+0x114)=(float)r;if(r<D_001D27B8){*(int*)(p+0x110)=1;*(float*)(p+0x114)=0;}break;case 1:r=*(float*)(p+0x114)+D_001D314C;*(float*)(p+0x114)=(float)r;func_0012F120(q+1);q[5]=*(int*)(p+0x118);q[6]=*(int*)(p+0x11c);q[12]=*(int*)(p+0x114);q[7]=*(int*)(p+0x120);q[1]=0x3f800000;q[13]=0x3f800000;func_001105E0(*(int*)(p+0x2c),q+1,0);if(D_001D27B0<*(float*)(p+0x114)){*(int*)(p+0x110)=0;r=func_0009A8A0();*(float*)(p+0x114)=(float)(r+D_001D27B0);func_0012F120(q+1);q[5]=*(int*)(p+0x118);q[6]=*(int*)(p+0x11c);q[7]=*(int*)(p+0x120);q[1]=0x3f800000;q[10]=0;q[13]=0x3f800000;func_001105E0(*(int*)(p+0x2c),q+1,0);}}}

void func_0004CDF0(int p) { extern float func_00131760(void); float *f=(float*)(p+0x110); *f=func_00131760()*3.0f+2.0f; *(int*)(f+1)=2; }

void func_0004CE20(int p)
{
    extern float func_00131760(void);
    extern void func_00110060(int, void *);
    extern void func_001105E0(int, void *, int);
    extern void func_00110000(int);
    __declspec(align(16)) float local[16];
    float *f = (float *)(p + 0x110);
    switch (*(int *)(p + 0x114)) {
    case 0:
        *(float *)(p + 0x110) += 0.04f;
        if (*(float *)(p + 0x110) > 1.0f) {
            *(int *)(p + 0x114) = 1;
            *f = func_00131760() * 0.9f + 0.1f;
            func_00110060(*(int *)(p + 0x2c), local);
            local[13] = *(float *)(p + 0x118);
            func_001105E0(*(int *)(p + 0x2c), local, 0);
            func_00110000(*(int *)(p + 0x2c));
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
        func_00110060(*(int *)(p + 0x2c), local);
        *(float *)(p + 0x118) = local[13];
        *(int *)(p + 0x114) = 1;
        break;
    }
    func_00110060(*(int *)(p + 0x2c), local);
    local[13] = *(float *)(p + 0x118);
    if (*(int *)(p + 0x114) == 0)
        local[13] -= *(float *)(p + 0x110) * 1000.0f;
    func_001105E0(*(int *)(p + 0x2c), local, 0);
}

void _func_0004CF70(int p) { extern float _func_00131760(void); float v=_func_00131760(); *(float*)(p+0x110)=v; int q=*(int*)(p+0x2c); *(unsigned char*)(q+0x20)&=0xfb; }

void _func_0004CF90(int p) { extern void _func_001100A0(int,void*); extern void _func_0012F120(void*); extern float _func_00131230(float); extern void _func_001105E0(int,void*,int); int *obj; __declspec(align(16)) float m[16]; float x=*(float*)(p+0x110)+0.001f; *(float*)(p+0x110)=x; if(x>1.0f) *(float*)(p+0x110)=x-1.0f; _func_001100A0(*(int*)(p+0x2c),&obj); _func_0012F120(m); m[0]=1.0f; m[5]=_func_00131230(*(float*)(p+0x110)*6.28318024f)*0.5f+1.0f; m[10]=1.0f; m[12]=*(float*)((char*)obj+0x30); m[13]=*(float*)((char*)obj+0x34); m[14]=*(float*)((char*)obj+0x38); _func_001105E0(*(int*)(p+0x2c),m,0); }

void func_0004D050(int param_1)
{
  int func_00116A90(...);
  int func_00048720(...);
  extern int D_00307D10;
  int object_get_property(...);
  extern char D_001D4FFC, D_001D2ACC, D_001D2AC0, D_001D4FF0, D_001D4FD8, D_001D4FC0, D_001D4FA8, D_001D4F90, D_001D2940, D_001D3830;
  int func_0009CC90(...);
  int func_00110060(...);
  int func_0012F7A0(...);
  float func_0012EA60(...);
  float func_00047510(float, float);
  struct Vec { float x, y, z; };
  __declspec(align(16)) struct Matrix { float m[4][4]; };
  struct Placement { Vec pos; Matrix matrix; };
  Placement place;
  Vec facing;
  int *params = (int *)(param_1 + 0x130);
  Vec *pos = (Vec *)(param_1 + 0xe8);
  int *p;
  float *q;

  p = (int *)func_00116A90(0x5c, 1, 1);
  *(int **)(param_1 + 0x110) = p;
  p[0xf] = func_00048720(D_00307D10, 0x1f, params[1], param_1);
  p[2] = object_get_property(param_1, &D_001D4FFC, 0);
  p[1] = object_get_property(param_1, &D_001D2ACC, 0);
  p[3] = object_get_property(param_1, &D_001D2AC0, 0);
  p[4] = object_get_property(param_1, &D_001D4FF0, 0);
  p[6] = object_get_property(param_1, &D_001D4FD8, 0);
  p[7] = object_get_property(param_1, &D_001D4FC0, 0);
  p[5] = object_get_property(param_1, &D_001D4FA8, 0);
  p[8] = object_get_property(param_1, &D_001D4F90, 0);
  q = (float *)(func_0009CC90(param_1, &D_001D2940) + 0x54);
  ((float *)p)[0xc] = q[0];
  ((float *)p)[0xd] = q[1];
  ((float *)p)[0xe] = q[2];
  q = (float *)object_get_property(param_1, &D_001D2940, 0);
  if (q != 0) {
    ((float *)p)[0xc] = q[0];
    ((float *)p)[0xd] = q[1];
    ((float *)p)[0xe] = q[2];
  }
  p[9] = object_get_property(param_1, &D_001D3830, 0);
  func_00110060(*(int *)(param_1 + 0x2c), &place.matrix);
  place.pos.x = pos->x;
  place.pos.z = pos->z;
  place.pos.y = 0.0f;
  func_0012F7A0(&place.pos, &place.matrix);
  ((float *)p)[0x10] = place.pos.x;
  ((float *)p)[0x11] = place.pos.y;
  ((float *)p)[0x12] = place.pos.z;
  facing.x = place.matrix.m[2][0];
  facing.z = place.matrix.m[2][2];
  facing.y = 0.0f;
  func_0012EA60(&facing);
  ((float *)p)[0x13] = func_00047510(facing.x, facing.z);
  ((float *)p)[0x14] = 0.0f;
  ((float *)p)[0x15] = 1.0f;
  ((float *)p)[0x16] = 0.0f;
}

extern int _func_00045CC0(int, int);
extern int _func_00045D00(int, int);
extern int _func_00045C20(int, int, int);
extern int g_player;
extern void _func_001100A0(int, void *);
extern void _func_0012F7A0(void *, int);
extern int _func_00046900(int, int, void *, int);
extern int _func_00045F80(int, void *);
unsigned char chase_enemy_can_reach_player(int unused, int obj) {
    int *at40 = (int *)(obj + 0x40);
    _func_00045CC0(*(int *)(obj + 0x3c), (int)at40);
    _func_00045D00(*(int *)(obj + 0x3c), (int)at40);
    _func_00045C20(*(int *)(obj + 0x3c), 1, 0);
    int matrix;
    _func_001100A0(*(int *)(g_player + 0x2c), &matrix);
    int vec1[4];
    vec1[0] = *(int *)(g_player + 0xe8);
    vec1[1] = *(int *)(g_player + 0xec);
    vec1[2] = *(int *)(g_player + 0xf0);
    _func_0012F7A0(vec1, matrix);
    if (_func_00046900(*(int *)(obj + 0x3c), (int)at40, vec1, 0x43fa0000) == 0) {
        int matrix2;
        _func_001100A0(*(int *)(g_player + 0x2c), &matrix2);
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
  int func_00110330(...);
  int func_0007A5C0(...);
  int func_0009D3E0(...);
  float angle_to_player(...);
  float func_00012070(...);
  int func_001100A0(...);
  int func_000124E0(...);
  int func_000475E0(...);
  int func_00047F00(...);
  int func_001105E0(...);
  float *object_get_property(...);
  int func_000120B0(...);
  extern undefined4 D_001E461C;
  extern float D_001D27B0, D_001D4270, D_001D27B8, D_001D29E0, D_001D29DC;
  extern void (*D_002EAF80)(int *);
  extern int D_001D2AF8, D_001D5010, D_001D2910;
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
    *(float *)&enemy[CHASE_IDLE_DELAY] = (func_00131760() + D_001D27B0) * 20.0f;
    *enemy = CHASE_STANDING;
  case CHASE_STANDING:
    if ((senses & 3) != 0 && chase_enemy_can_reach_player(object, enemy) != 0) {
      *(undefined4 *)(enemy[CHASE_MOVER] + 0x600) = 0;
      frames = (uint *)enemy[CHASE_WARNING_FRAMES];
      anim_play(object + 100, 1, frames[0], frames[1], frames[2], 0x3e4ccccd);
      *enemy = CHASE_START_RUN;
    }
    if ((*(float *)&enemy[CHASE_TIMER] = *(float *)&D_001E461C + *(float *)&enemy[CHASE_TIMER]) >= *(float *)&enemy[CHASE_IDLE_DELAY]) {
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
    func_00046F90(enemy[CHASE_MOVER], *(int *)enemy[CHASE_RUN_SPEED], D_001E461C, 0x44480000, 0x7f7fffff, 0);
    *enemy = CHASE_RUNNING;
    break;
  case CHASE_RUNNING:
    if ((enemy_sense_player(object, (int)enemy + CHASE_SENSE_RANGES * 4, 0, 0, 1, 0) & 4) != 0 &&
        func_000471B0(enemy[CHASE_MOVER], enemy + CHASE_POSITION, 1) != 0) {
      *enemy = CHASE_START_ATTACK;
    }
    if (func_000492F0(enemy[CHASE_MOVER], enemy + CHASE_POSITION, enemy + CHASE_HEADING) == 0) break;
    if (chase_enemy_can_reach_player(object, enemy) != 0) {
      func_00046F90(enemy[CHASE_MOVER], *(int *)enemy[CHASE_RUN_SPEED], D_001E461C, 0x44480000, 0x3f000000, 0);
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
    func_00046F90(enemy[CHASE_MOVER], *(int *)enemy[CHASE_RUN_SPEED], D_001E461C, 0x44480000, 0x7f7fffff, 0);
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
      func_00110330(*(int *)(object + 0x2c), 0);
      *(float *)&enemy[CHASE_TIMER] = 2.0f;
    }
    break;
  case CHASE_VANISHING:
    if (*(float *)&enemy[CHASE_TIMER] > D_001D27B8) {
      if ((*(float *)&enemy[CHASE_TIMER] = *(float *)&enemy[CHASE_TIMER] - *(float *)&D_001E461C) <= D_001D27B8) {
        func_0007A5C0(*(int *)(object + 0x2c), object);
        *(float *)&enemy[CHASE_TIMER] = -1.0f;
        func_0009D3E0(object);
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
      if (turn > D_001D29E0) {
        *(float *)&enemy[CHASE_HEADING] = *(float *)&enemy[CHASE_HEADING] + 0.1f;
      } else if (turn < D_001D29DC) {
        *(float *)&enemy[CHASE_HEADING] = *(float *)&enemy[CHASE_HEADING] - 0.1f;
      } else {
        *(float *)&enemy[CHASE_HEADING] = target;
      }
    }
    {
      func_001100A0(*(int *)(object + 0x2c), vec);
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
  func_00047F00(object, matrix, enemy + CHASE_POSITION, 0, enemy + CHASE_VELOCITY, 0, 0x3ba3d70a);
  func_001105E0(*(int *)(object + 0x2c), matrix, 1);
  hitbox = (int *)(object + 0x150);
  if (*(char *)(hitbox + 9) != 0) {
    if (func_000471B0(enemy[CHASE_MOVER], enemy + CHASE_POSITION, 1) != 0) {
      float *health;
      if (D_002EAF80 != 0) {
        int event[8];
        event[2] = hitbox[0];
        event[3] = hitbox[1];
        event[4] = hitbox[2];
        *(float *)&event[7] = 0.0f;
        *(float *)&event[6] = 0.0f;
        *(float *)&event[5] = 0.0f;
        event[0] = *(int *)(object + 0x160);
        event[1] = object;
        D_002EAF80(event);
      }
      health = object_get_property(object, &D_001D2AF8, 2);
      if ((int)(*health -= D_001D27B0) != 0) {
        *enemy = CHASE_HURT;
        frames = (uint *)object_get_property(object, &D_001D5010, 0);
        anim_play(object + 100, 1, frames[0], frames[1], frames[2], 0x3e4ccccd);
        func_000120B0(hitbox, 0xbf800000, 1, 1);
      } else {
        frames = (uint *)object_get_property(object, &D_001D2910, 0);
        anim_play(object + 100, 1, frames[0], frames[1], frames[2], 0x3e4ccccd);
        *enemy = CHASE_DYING;
        func_000120B0(hitbox, 0xbf800000, 0, 0);
      }
    }
    *(char *)(hitbox + 9) = 0;
  }
}

void func_0004D960(int arg) { extern int D_00307D10; extern void func_000487A0(int, int); extern void func_00116FB0(int); func_000487A0(D_00307D10, *(int*)(*(int*)(arg + 0x110) + 0x3c)); func_00116FB0(*(int*)(arg + 0x110)); }

void func_0004D990(int param_1)
{
  int func_00116A90(...);
  int func_0004FA80(...);
  int __ftol2(...);
  int func_00048720(...);
  extern undefined4 D_00307D10;
  extern undefined4 D_002EEB88;
  extern undefined4 D_002EEB80;
  extern undefined4 D_002EEB84;
  int func_00116E50(...);
  int func_0013E469(...);
  extern undefined D_001D503C;
  int func_00103210(...);
  extern undefined D_001D5030;
  int object_get_property(...);
  extern undefined D_001D28FC;
  int func_00110060(...);
  int func_00047510(...);
  int func_00045A60(...);
  int func_000A1BB0(...);
  extern undefined D_001D2C10;
  extern undefined D_001D5024;
  int func_00131990(...);
  extern undefined D_001D29C7;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  longdouble lVar4;
  undefined1 local_150 [32];
  undefined4 local_130;
  undefined4 local_128;
  undefined1 local_110 [268];
  
  puVar1 = (undefined4 *)func_00116A90(0x330,1,1);
  *(undefined4 **)(param_1 + 0x110) = puVar1;
  puVar1[0x96] = *(undefined4 *)(param_1 + 0x130);
  func_0004FA80(param_1,puVar1 + 1);
  iVar2 = __ftol2(puVar1[0x96],param_1);
  uVar3 = func_00048720(D_00307D10,iVar2 << 1);
  puVar1[0x1b] = uVar3;
  *puVar1 = 0;
  if (D_002EEB88 == D_002EEB80) {
    D_002EEB84 = func_00116E50(D_002EEB84,D_002EEB80 * 4 + 4,1,1);
    *(int *)(D_002EEB84 + D_002EEB80 * 4) = param_1;
    D_002EEB80 = D_002EEB80 + 1;
LAB_00002e9d:
    D_002EEB88 = D_002EEB88 + 1;
  }
  else {
    iVar2 = 0;
    if (0 < D_002EEB80) {
      do {
        if (*(int *)(D_002EEB84 + iVar2 * 4) == 0) {
          *(int *)(D_002EEB84 + iVar2 * 4) = param_1;
          goto LAB_00002e9d;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < D_002EEB80);
    }
  }
  func_0013E469(local_110,((undefined *)&D_001D503C),*(undefined4 *)(param_1 + 0xc));
  uVar3 = func_00103210(local_110);
  puVar1[200] = uVar3;
  func_0013E469(local_110,((undefined *)&D_001D5030),*(undefined4 *)(param_1 + 0xc));
  uVar3 = func_00103210(local_110);
  puVar1[0xc9] = uVar3;
  *(undefined1 *)(puVar1 + 0xca) = 0;
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 0x80;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x184) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x198) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x19c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1a0) = 0x3f800000;
  uVar3 = object_get_property(param_1,((undefined *)&D_001D28FC),2);
  puVar1[0x97] = uVar3;
  func_00110060(*(undefined4 *)(param_1 + 0x2c),local_150);
  lVar4 = (longdouble)func_00047510(local_130,local_128);
  puVar1[0xc5] = (float)lVar4;
  puVar1[0xc6] = (float)lVar4;
  func_00045A60(param_1);
  uVar3 = func_000A1BB0(param_1,((undefined *)&D_001D2C10));
  puVar1[0x98] = uVar3;
  uVar3 = func_000A1BB0(param_1,((undefined *)&D_001D5024));
  puVar1[0x99] = uVar3;
  func_00131990(((undefined *)&D_001D29C7));
  puVar1[0x9a] = 0xffffffff;
  return;
}

