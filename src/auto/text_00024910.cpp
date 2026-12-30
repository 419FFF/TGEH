/* 1 function from 0x00024910 to 0x00025984, found by Ghidra. */
#include "common.h"

extern int D_001D35A8;
extern "C" int _func_00115100(int a, void *b);
extern "C" float _func_0012E910(float *v);
extern float float_0_0;
struct Vec2_24910 { float x, y; };
struct Vec3_24910 { float x, y, z; };
struct Point_24910 { float x, y, z, w; };
struct __declspec(align(16)) Matrix_24910 { float m[4][4]; };
struct Path_24910 { int count; Point_24910 *points; };
struct Clip_24910 { unsigned int start, end; float rate; };
struct Guard_24910 {
  int state; char patrol[0x1c]; Clip_24910 *fallClip; char pad24[0x28]; Clip_24910 *walkClip; int *speed;
  Clip_24910 *lookClip; int *runSpeed; char pad5c[8]; Path_24910 *path; char pad68[4]; int mover; char sense[0xc];
  float pauseRange; float pauseBase; char pad84[4]; int senseNear; float step; char pad90[4]; int senseFar;
  char pad98[2]; char fallBlend; char pad9b; int event; char chase[0x91]; char wallLeft; char pad132[2];
  float wallAngle; char pad138[4]; Vec3_24910 pos; char view[0xc]; float timer; float duration; float angle;
  char pad160[8]; float cooldown; char pad16c[4]; int shadow; char pad174[2]; char init; char pad177[5];
  Vec3_24910 target; float nodeFrom; float nodeTo; char pad190[0xc8]; Clip_24910 *hitClip; int turnAnim;
  char pad260[4]; float turnAngle; float turnStep; float lookTime; float lookDelay; int node; int nextState;
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#pragma optimize("y", on)
static __declspec(noinline) void func_00024580(char *object)
{
  int *q = (int *)(object + 0x17c);
  q[0] = 0; q[1] = 0x3f800000; q[2] = 0; q[3] = 0; q[4] = 0; q[5] = 0; q[6] = 0; q[7] = 0; q[8] = 0; q[9] = 0;
}
#pragma optimize("y", off)
static __declspec(noinline) void func_000245D0(char *object)
{
  int *q = (int *)(object + 0x17c);
  q[0] = 0; q[1] = 0x3f800000; q[2] = 0x3f800000; q[3] = 0x3f800000; q[4] = 0x3f800000; q[5] = 0;
  q[6] = 0x3f800000; q[7] = 0x3f800000; q[8] = 0; q[9] = 0;
}
#pragma optimize("", on)
#pragma optimize("y", on)
#pragma optimize("p", off)
void _func_00024910(char *o)
{
  int func_00115100(int, void *);
  float func_0012E910(Vec2_24910 *);
  void func_0007E470(char *);
  void node_get_front_matrix(int, Matrix_24910 **);
  void func_0012F7A0(Vec3_24910 *, Matrix_24910 *);
  int func_00047960(char *, void *, int, int, int, int);
  bool func_000471B0(int, Vec3_24910 *, int);
  void anim_play(int, int, unsigned int, unsigned int, float, float);
  float func_00131760();
  bool func_0004F9B0(char *, void *, int);
  void func_0004F6A0(char *, void *, float *);
  int anim_is_playing(int);
  void func_00045CC0(int, Vec3_24910 *);
  void func_00045D00(int, Vec3_24910 *);
  void func_00045C20(int, int, int);
  int func_00046300(int, void *);
  void func_00048430(Path_24910 *, float *, Vec3_24910 *, Vec3_24910 *, int, int);
  float func_0012EA60(Vec3_24910 *);
  void func_00046F90(int, int, float, float, float, Vec2_24910 *);
  bool func_00045E00(int, void *, Vec3_24910 *, float *, int, int, float, int);
  int *func_0009C7A0(char *, char *, int);
  float func_0012E870(Vec3_24910 *, Point_24910 *);
  int path_find_to_target(int, Vec3_24910 *);
  int func_0004F910(char *, void *, int);
  void func_0004ECC0(char *, void *);
  float func_000A2310(int);
  void func_000A2350(int, float);
  void func_00106210(void *, int *, Vec3_24910 *);
  float func_0004F060(char *, Vec3_24910 *);
  float func_00012070(float, float);
  float fabs_f(float);
  void func_000A1D10(int, int, int, char *, float, float);
  void func_000473B0(float *);
  int func_000A1F50(int);
  float func_000A1EE0(int);
  void node_copy_front_matrix(int, Matrix_24910 *);
  int func_00045F80(int, void *);
  void func_0012E6D0(Vec3_24910 *, Vec3_24910 *, Vec3_24910 *);
  void vec3_scale_in_place(Vec3_24910 *, float);
  void func_0012E5F0(Vec3_24910 *, Vec3_24910 *, Vec3_24910 *);
  void func_0004ECA0(char *, void *);
  float angle_from_xz(int, int);
  bool func_00048AE0(void *, Vec3_24910 *, float *);
  void func_0007C3F0(float, unsigned int, char *, int);
  void func_0004FE30(char *, void *);
  void func_0004FEC0(char *, void *);
  void func_0004FF10(char *, void *);
  void func_0012F120(Matrix_24910 *);
  void func_000475E0(Matrix_24910 *, Vec3_24910 *, Vec3_24910 *, float, void *);
  void func_0004F0F0(char *, Matrix_24910 *, void *);
  void node_set_matrix(int, Matrix_24910 *, int);
  void func_0004ED30(char *, void *, int);
  void func_00047040(int);
  void func_0007C4C0(char *);
  float object_get_scaled_damage(char *);
  void object_try_spawn_drop(char *);
  void object_start_reaction_timer(char *, float, int, int);
  extern char str_CurrentHealth[], D_0000FFFF;
  extern float frame_time;
  extern unsigned int frame_rate;
  extern char *D_00307DF8;
  extern void (*g_objectEventCallback)(void *);
  Guard_24910 *s = *(Guard_24910 **)(o + 0x110);
  Matrix_24910 world;
  Matrix_24910 *playerMat;
  struct __declspec(align(16)) { float x, y, z; } playerPos;
  Vec3_24910 v;
  extern float float_0_0;

  if (s->node == -1)
    s->node = func_00115100(*(int *)(o + 0x98), &D_001D35A8);
  if (s->init) {
    Vec2_24910 size;
    size.x = *(float *)(o + 0xf4);
    size.y = *(float *)(o + 0xfc);
    if ((s->step = func_0012E910(&size) * 2.0f) == 0.0f) {
      size.x = *(float *)(o + 0x30);
      size.y = *(float *)(o + 0x38);
      s->step = func_0012E910(&size) * 2.0f;
    }
    s->init = 0;
  }
  if (*(int *)(o + 0x60) == 0)
    func_0007E470(o);
  node_get_front_matrix(*(int *)(D_00307DF8 + 0x2c), &playerMat);
  playerPos.x = *(float *)(D_00307DF8 + 0xe8);
  playerPos.y = *(float *)(D_00307DF8 + 0xec);
  playerPos.z = *(float *)(D_00307DF8 + 0xf0);
  func_0012F7A0((Vec3_24910 *)&playerPos, playerMat);
  if (s->cooldown > 0.0f)
    s->cooldown -= frame_time;
  char *sense = s->sense;
  int flags = func_00047960(o, sense, s->senseFar, s->senseNear, 0x19, 0);
  volatile int seen;
  if ((seen = flags & 3) || s->state == 8) {
    if (s->state != 10 && s->state != 12 && s->state != 13 && s->state != 14 && s->state != 11) {
      s->lookTime += frame_time;
      if (s->lookTime >= s->lookDelay && func_000471B0(s->mover, &s->pos, 0))
        s->state = 9;
    }
  } else {
    s->lookTime = 0.0f;
  }

  switch (s->state) {
  case 0:
    anim_play((int)(o + 0x64), 2, s->walkClip->start, s->walkClip->end, s->walkClip->rate, 0.0f);
    s->state = 1;
    s->timer = 0.0f;
    s->duration = func_00131760() * s->pauseRange + s->pauseBase;
    if (sense) _ReadWriteBarrier(); else _ReadWriteBarrier();
  case 1: {
    if (seen) {
      s->state = 7;
      s->timer = 0.0f;
    }
    s->timer += frame_time;
    if (s->timer > s->duration && func_0004F9B0(o, s->patrol, flags))
      s->state = 2;
    s->nodeTo = s->nodeFrom;
    func_0004F6A0(o, s->patrol, &s->nodeFrom);
    float *from = &s->pos.x;
    s->target.x = from[0];
    s->target.y = from[1];
    s->target.z = from[2];
    break;
  }
  case 2:
    if (!anim_is_playing((int)(o + 0x64))) {
      s->timer = 0.0f;
      s->duration = func_00131760() * s->pauseRange + s->pauseBase;
      anim_play((int)(o + 0x64), 2, s->walkClip->start, s->walkClip->end, s->walkClip->rate, 0.1f);
      s->state = 1;
    }
    if (seen)
      s->state = 7;
    break;
  case 3: {
    func_00045CC0(s->mover, &s->pos);
    func_00045D00(s->mover, &s->pos);
    func_00045C20(s->mover, 0, 1);
    int r = func_00046300(s->mover, &s->target);
    if (r == 0) {
      Vec3_24910 point;
      Vec3_24910 dir;
      Vec2_24910 heading;
      func_00048430(s->path, &s->nodeTo, &point, &dir, 0, 3);
      dir.y = 0.0f;
      func_0012EA60(&dir);
      heading.x = dir.x;
      heading.y = dir.z;
      func_00046F90(s->mover, *s->speed, frame_time, s->step, 3.4028235e+38f, &heading);
      s->nextState = 4;
      s->state = 5;
    } else if (r == 3) {
      Matrix_24910 *mat;
      node_get_front_matrix(*(int *)(o + 0x2c), &mat);
      if (func_00045E00(s->mover, s->chase, &s->pos, mat->m[2], *s->speed, 0, s->step, 0)) {
        s->state = 16;
      } else {
        *func_0009C7A0(o, str_CurrentHealth, 0) = 0;
        s->state = 12;
      }
    } else {
      Matrix_24910 *mat;
      node_get_front_matrix(*(int *)(o + 0x2c), &mat);
      float best = 3.4028235e+38f;
      unsigned int bestIndex = -1;
      for (unsigned int i = 0; i != s->path->count; i++) {
        float d = func_0012E870(&s->pos, &s->path->points[i]);
        if (d < best) {
          best = d;
          bestIndex = i;
        }
      }
      if (!func_00046300(s->mover, &s->path->points[bestIndex])) {
        Vec3_24910 point;
        Vec3_24910 dir;
        Vec2_24910 heading;
        s->nodeTo = s->nodeFrom = (float)bestIndex;
        float *goal = &s->target.x;
        float *from = &s->path->points[bestIndex].x;
        goal[0] = from[0];
        goal[1] = from[1];
        goal[2] = from[2];
        func_00048430(s->path, &s->nodeTo, &point, &dir, 0, 3);
        dir.y = 0.0f;
        func_0012EA60(&dir);
        heading.x = dir.x;
        heading.y = dir.z;
        func_00046F90(s->mover, *s->speed, frame_time, s->step, 3.4028235e+38f, &heading);
        s->nextState = 15;
        s->state = 5;
      } else if (!path_find_to_target(s->mover, &s->pos)) {
        func_00046F90(s->mover, *s->speed, frame_time, s->step, 3.4028235e+38f, 0);
        s->nextState = 15;
        s->state = 5;
      } else {
        *func_0009C7A0(o, str_CurrentHealth, 0) = 0;
        s->state = 12;
      }
    }
    break;
  }
  case 4:
    s->timer += frame_time;
    if (s->timer >= s->duration && seen) {
      s->state = 7;
      break;
    }
    switch (func_0004F910(o, s->patrol, s->mover)) {
    case 2: {
      Vec3_24910 point;
      Vec3_24910 dir;
      func_00048430(s->path, &s->nodeTo, &dir, &point, 0, 3);
      s->nodeFrom = s->nodeTo;
      s->timer = 0.0f;
      s->state = 1;
      float frame = func_000A2310((int)(o + 0x64));
      anim_play((int)(o + 0x64), 2, s->walkClip->start, s->walkClip->end, s->walkClip->rate, 0.0f);
      func_000A2350((int)(o + 0x64), frame);
      break;
    }
    case 3:
      s->wallAngle = angle_from_xz(*(int *)(s->mover + 0x608), *(int *)(s->mover + 0x610));
      s->wallLeft = 0;
      s->state = 17;
      break;
    default:
      *(int *)(s->mover + 0x5fc) = 0;
      func_0004ECC0(o, s->patrol);
      break;
    }
    break;
  case 5: {
    int cell[2];
    Vec3_24910 where;
    cell[0] = *(int *)(s->mover + 0x11c) % *(int *)(s->mover + 0xc);
    char *grid = (char *)(s->mover + 4);
    cell[1] = *(int *)(grid + 0x118) / *(int *)(grid + 8);
    func_00106210(grid, cell, &where);
    where.z = where.y;
    where.y = 0.0f;
    float turn = func_00012070(s->angle, func_0004F060(o, &where));
    s->turnAngle = turn;
    if (fabs_f(turn) >= 1.0471976f) {
      func_000A1D10(s->turnAnim, 1, 0, &D_0000FFFF, (float)frame_rate, 0.0f);
      s->turnStep = s->turnAngle * 0.33333334f;
      s->turnAngle = s->angle + s->turnAngle;
      func_000473B0(&s->turnAngle);
      s->state = 6;
    } else {
      if (s->nextState == 8)
        anim_play((int)(o + 0x64), 2, s->lookClip->start, s->lookClip->end, s->lookClip->rate, 0.2f);
      else
        anim_play((int)(o + 0x64), 2, s->walkClip->start, s->walkClip->end, s->walkClip->rate, 0.2f);
      s->timer = 0.0f;
      s->state = s->nextState;
      *(int *)(s->mover + 0x5fc) = 0;
    }
    break;
  }
  case 6:
    if (!func_000A1F50(s->turnAnim)) {
      s->angle = s->turnAngle;
      if (s->nextState == 8)
        anim_play((int)(o + 0x64), 2, s->lookClip->start, s->lookClip->end, s->lookClip->rate, 0.2f);
      else
        anim_play((int)(o + 0x64), 2, s->walkClip->start, s->walkClip->end, s->walkClip->rate, 0.2f);
      s->timer = 0.0f;
      s->state = s->nextState;
      *(int *)(s->mover + 0x5fc) = 0;
    } else {
      float frame = func_000A1EE0(s->turnAnim);
      if (frame >= 3.0f && frame < 6.0f) {
        s->angle = s->turnStep + s->angle;
        func_000473B0(&s->angle);
      }
    }
    break;
  case 7: {
    Matrix_24910 m;
    Vec3_24910 p;
    Vec3_24910 d;
    *(int *)(s->mover + 0x600) = 0;
    func_00045CC0(s->mover, &s->pos);
    func_00045D00(s->mover, &s->pos);
    func_00045C20(s->mover, 1, 1);
    node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), &m);
    p = *(Vec3_24910 *)m.m[3];
    int r = func_00045F80(s->mover, &p);
    while (r == 1) {
      func_0012E6D0(&d, &p, &s->pos);
      vec3_scale_in_place(&d, 0.5f);
      func_0012E5F0(&p, &s->pos, &d);
      r = func_00045F80(s->mover, &p);
    }
    if (r == 0) {
      func_00046F90(s->mover, *s->runSpeed, frame_time, s->step, 0.5f, 0);
      s->nextState = 8;
      s->state = 5;
      s->duration = 1.0f;
    } else {
      s->duration = 0.5f;
      s->state = 3;
    }
    break;
  }
  case 8:
    s->timer += frame_time;
    if (s->timer > s->duration && !(func_00047960(o, sense, s->senseFar, s->senseNear, 0x19, 0) & 3)) {
      s->duration = 0.5f;
      func_0004ECA0(o, s->patrol);
      s->state = 3;
      break;
    }
    switch (func_0004F910(o, s->patrol, s->mover)) {
    case 1:
    case 2: {
      Matrix_24910 m;
      func_00045CC0(s->mover, &s->pos);
      func_00045D00(s->mover, &s->pos);
      func_00045C20(s->mover, 1, 1);
      node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), &m);
      if (!func_00045F80(s->mover, m.m[3])) {
        func_00046F90(s->mover, *s->runSpeed, frame_time, s->step, 0.5f, 0);
        s->nextState = 8;
        s->state = 5;
      } else {
        s->duration = 0.5f;
        func_0004ECA0(o, s->patrol);
        s->state = 3;
      }
      break;
    }
    case 3:
      s->state = 17;
      s->wallAngle = angle_from_xz(*(int *)(s->mover + 0x608), *(int *)(s->mover + 0x610));
      s->wallLeft = 1;
      break;
    }
    break;
  case 17: {
    float diff = func_00012070(s->angle, s->wallAngle);
    if (!s->wallLeft)
      diff *= 0.5f;
    if (diff > 0.16f) {
      s->angle += 0.16f;
    } else if (diff < -0.16f) {
      s->angle -= 0.16f;
    } else {
      *(int *)(s->mover + 0x600) = 0;
      s->angle = s->wallAngle;
      s->state = s->wallLeft ? 7 : 3;
    }
    break;
  }
  case 9:
    anim_play((int)(o + 0x64), 1, s->hitClip->start, s->hitClip->end, s->hitClip->rate, 0.0f);
    s->state = 10;
    func_000245D0(o);
    func_0007C3F0((float)(s->hitClip->end - s->hitClip->start) / s->hitClip->rate, 0xff00ff00, o, s->node);
    break;
  case 10:
    if (!anim_is_playing((int)(o + 0x64))) {
      func_00024580(o);
      s->state = 7;
      s->lookTime = 0.0f;
    }
    break;
  case 11:
    if (!anim_is_playing((int)(o + 0x64))) {
      *(char *)(o + 0x175) = 0;
      s->state = 7;
    }
    break;
  case 12:
    func_0004FE30(o, s->patrol);
    s->state = 13;
    break;
  case 13:
    func_0004FEC0(o, s->patrol);
    if (s->event == 0x83)
      s->state = 14;
    break;
  case 14:
    func_0004FF10(o, s->patrol);
    *(unsigned short *)(o + 0x10) &= ~0x100;
    break;
  case 15:
    s->timer += frame_time;
    if (s->timer >= s->duration && func_000471B0(s->mover, &s->pos, 0) && seen) {
      s->state = 7;
      break;
    }
    switch (func_0004F910(o, s->patrol, s->mover)) {
    case 2:
      s->duration = 0.0f;
      s->state = 3;
      break;
    case 3:
      s->wallAngle = angle_from_xz(*(int *)(s->mover + 0x608), *(int *)(s->mover + 0x610));
      s->wallLeft = 0;
      s->state = 17;
      break;
    default:
      *(int *)(s->mover + 0x5fc) = 0;
      func_0004ECC0(o, s->patrol);
      break;
    }
    break;
  case 16:
    if (func_00048AE0(s->chase, &s->pos, &s->angle))
      s->state = 3;
    break;
  }

  {
    func_0012F120(&world);
    v.x = *(float *)(o + 0xe8);
    v.y = *(float *)(o + 0xec);
    v.z = *(float *)(o + 0xf0);
    v.y = 0.0f;
    func_000475E0(&world, &v, &s->pos, s->angle, s->view);
    func_0004F0F0(o, &world, s->patrol);
    node_set_matrix(*(int *)(o + 0x2c), &world, 1);
  }
  if (s->shadow)
    func_0004ED30(o, s->patrol, 0);

  char *q = o + 0x150;
  if (*(char *)(o + 0x174)) {
    func_000471B0(s->mover, &s->pos, 1);
    func_00047040(s->mover);
    q[0x24] = 0;
    func_0007C4C0(o);
    float *health = (float *)func_0009C7A0(o, str_CurrentHealth, 2);
    if (health && g_objectEventCallback) {
      struct {
        int damage;
        char *actor;
        int pos[3];
        Vec3_24910 push;
      } ev;
      ev.pos[0] = *(int *)q;
      ev.pos[1] = *(int *)(q + 4);
      ev.pos[2] = *(int *)(q + 8);
      ev.push.x = ev.push.y = ev.push.z = 0.0f;
      ev.damage = *(int *)(q + 0x10);
      ev.actor = o;
      g_objectEventCallback(&ev);
    }
    float damage = object_get_scaled_damage(o);
    *(float *)(q + 0x10) = 0.0f;
    if (*health > -0.5f && damage > 1e-6f && (*health -= damage) < 0.01f) {
      object_try_spawn_drop(o);
      s->state = 12;
      object_start_reaction_timer(q, -1.0f, 0, 0);
      *health = 0.0f;
    } else {
      float blend = s->fallBlend ? 0.2f : 0.0f;
      anim_play((int)(o + 0x64), 1, s->fallClip->start, s->fallClip->end, s->fallClip->rate, blend);
      s->state = 11;
      object_start_reaction_timer(q, (float)(s->fallClip->end - s->fallClip->start) / s->fallClip->rate, 1, 1);
    }
  }
}
