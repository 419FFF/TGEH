/* 2 functions from 0x00050860 to 0x00051225, found by Ghidra. */
#include "common.h"

struct Vec2_50860 { float x, z; };
struct Vec3_50860 { float x, y, z; };
struct Vec4_50860 { float x, y, z, w; };
struct Matrix_50860 { __declspec(align(16)) float m[16]; };

struct Path_50860 {
  unsigned int count;
  Vec4_50860 *points;
  char closed;
};

/* the curve an actor takes from where it stands onto its path */
struct Curve_50860 {
  Vec2_50860 from;
  Vec2_50860 to;
  Vec2_50860 fromDir;
  Vec2_50860 toDir;
  float speed;
};
struct CurvePoint_50860 {
  Vec3_50860 unk_0x00;
  Vec2_50860 dir;
  float unk_0x14;
  Vec2_50860 pos;
};

struct PathAnim_50860 { int start, end; float rate; };

struct Actor_50860 {
  char unk_0x00[0x2C];
  int node;
  float unk_0x30, unk_0x34, unk_0x38;
  char unk_0x3C[0x28];
  int anim;
  char unk_0x68[0x8C];
  float unk_0xF4, unk_0xF8, unk_0xFC;
  char unk_0x100[0x74];
  char hit;
};

struct PathWalker_50860 {
  char unk_0x00[0x48];
  PathAnim_50860 *walkAnim;
  char unk_0x4C[0x14];
  Path_50860 *path;
  char unk_0x64[0x14];
  float waitRange, waitMin;
  char unk_0x80[8];
  float turnSize;
  char unk_0x8C[8];
  char tilted;
  char unk_0x95[3];
  int state;
  char unk_0x9C[0x9C];
  Vec3_50860 pos;
  Vec3_50860 tilt;
  float timer, wait, heading;
  char unk_0x15C[0x18];
  char curve[0x24];
  float curveLength;
  char unk_0x19C[0x18];
  float curveTime;
  char unk_0x1B8[0x34];
  float curvePos, curveRate, pathPos, pathRate;
};

void func_00050860(Actor_50860 *actor, PathWalker_50860 *walker)
{
  extern float frame_time;
  extern int D_001D2B50, g_player;
  extern Actor_50860 *D_003080FC;
  void func_0009D9E0(Actor_50860 *);
  void func_0006B5A0(Actor_50860 *, void *);
  float func_0012E910(void *);
  void node_get_front_matrix(int, float **);
  float vec3_point_distance(void *, void *);
  void func_00048430(Path_50860 *, float *, void *, void *, float, int);
  float func_0012EA60(void *);
  float func_0012E840(void *, void *);
  float angle_from_xz(float, float);
  float func_00131760(void);
  void func_000A22B0(int *, int, int, int, float, float);
  void func_00059610(void *, void *);
  void func_00059630(void *, float, void *);
  void spline_eval(Path_50860 *, float, void *, void *);
  float func_0011F5B0(Path_50860 *, int, int, int);
  char func_0004F9B0(Actor_50860 *, PathWalker_50860 *, int);
  int func_000A2370(int *);
  void func_0004FE30(Actor_50860 *, PathWalker_50860 *);
  void func_0004FEC0(Actor_50860 *, PathWalker_50860 *);
  void func_0004FF10(Actor_50860 *, PathWalker_50860 *);
  void node_copy_front_matrix(int, void *);
  void func_0012F4C0(void *, void *, void *);
  void func_0012E750(void *);
  void func_000475E0(void *, void *, void *, float, void *);
  void func_0004F0F0(Actor_50860 *, void *, PathWalker_50860 *);
  void node_set_matrix(int, void *, int);
  void func_0004F310(Actor_50860 *, PathWalker_50860 *);
  int object_get_property(Actor_50860 *, const char *, int);
  void matrix_multiply(void *, void *, void *);
  void vec3_cross(void *, void *, void *);

  Matrix_50860 playerMatrix, actorMatrix, playerLocal, matrix;
  Vec3_50860 scale;

  switch (walker->state) {
  case 0xb: {
    Vec2_50860 size;
    float *model;
    int nearest;
    float t;
    Vec4_50860 pos;
    Vec4_50860 dir;
    Curve_50860 curve;

    func_0009D9E0(actor);
    func_0006B5A0(actor, &D_001D2B50);
    size.x = actor->unk_0xF4;
    size.z = actor->unk_0xFC;
    walker->turnSize = 2.0f * func_0012E910(&size);
    if (walker->turnSize == 0.0f) {
      size.x = actor->unk_0x30;
      size.z = actor->unk_0x38;
      walker->turnSize = 2.0f * func_0012E910(&size);
    }
    node_get_front_matrix(actor->node, &model);
    nearest = -1;
    if (!walker->path->closed) {
      nearest = 0;
    } else {
      float best = 3.4028235e+38f;
      float scaleMin = 2.0f;
      while (1) {
        for (unsigned int i = 0; i != walker->path->count; i++) {
          float distance = vec3_point_distance(&walker->path->points[i], model + 12);
          if (distance < best && distance > scaleMin * walker->turnSize) {
            best = distance;
            nearest = i;
          }
        }
        if (nearest != -1)
          break;
        scaleMin *= 0.5f;
      }
    }
    double start = nearest;
    walker->pathPos = t = (float)start;
    func_00048430(walker->path, &t, &pos, &dir, 0.0f, 3);
    dir.y = 0.0f;
    func_0012EA60(&dir);
    curve.toDir.x = dir.x;
    curve.toDir.z = dir.z;
    curve.to.x = pos.x;
    curve.to.z = pos.z;
    walker->pos.x = model[12];
    walker->pos.y = model[13];
    walker->pos.z = model[14];
    curve.from.x = model[12];
    curve.from.z = model[14];
    if (func_0012E840(&curve.from, &curve.to) <= 25.0f) {
      walker->state = 0xd;
      walker->heading = angle_from_xz(dir.x, dir.z);
      walker->pos.x = pos.x;
      walker->pos.y = pos.y;
      walker->pos.z = pos.z;
      walker->timer = 0.0f;
      walker->wait = func_00131760() * walker->waitRange + walker->waitMin;
      int *anim = &actor->anim;
      if (anim)
        func_000A22B0(anim, 2, walker->walkAnim->start, walker->walkAnim->end, walker->walkAnim->rate, 0.1f);
      break;
    }
    dir.x = model[8];
    dir.z = model[10];
    dir.y = 0.0f;
    func_0012EA60(&dir);
    curve.fromDir.x = dir.x;
    curve.fromDir.z = dir.z;
    curve.speed = walker->turnSize;
    walker->heading = angle_from_xz(dir.x, dir.z);
    walker->pos.x = model[12];
    walker->pos.y = model[13];
    walker->pos.z = model[14];
    func_00059610(walker->curve, &curve);
    walker->curvePos = 0.0f;
    walker->state = 0xc;
    walker->timer = 0.0f;
    walker->wait = func_00131760() * walker->waitRange + walker->waitMin;
    walker->curveRate = walker->curveLength / walker->turnSize;
    float rate = walker->curveRate;
    if (rate < 0.75f)
      rate = 0.75f;
    int *anim = &actor->anim;
    if (anim)
      func_000A22B0(anim, 2, walker->walkAnim->start, walker->walkAnim->end, rate * walker->walkAnim->rate, 0.1f);
  }
  case 0xc: {
    CurvePoint_50860 point;
    float done = 0.0f;
    float excess;
    float step = walker->pathRate * walker->curveRate * frame_time;
    step /= walker->curveTime;
    walker->curvePos += step;
    step = walker->curvePos + step;
    if (step >= 1.0f) {
      step -= 1.0f;
      done = 1.0f;
      walker->curvePos = 1.0f;
      excess = step * walker->curveTime;
    }
    func_00059630(walker->curve, walker->curvePos, &point);
    walker->heading = angle_from_xz(point.dir.x, point.dir.z);
    walker->pos.x = point.pos.x;
    walker->pos.z = point.pos.z;
    if (done != 0.0f) {
      Vec4_50860 pos;
      Vec4_50860 dir;
      walker->state = 0xd;
      spline_eval(walker->path, walker->pathPos, &pos, &dir);
      int index = (int)walker->pathPos;
      walker->pathPos += excess / func_0011F5B0(walker->path, 5, index, index + 1);
      func_00048430(walker->path, &walker->pathPos, &pos, &dir, 0.0f, 3);
      dir.y = 0.0f;
      func_0012EA60(&dir);
      walker->heading = angle_from_xz(dir.x, dir.z);
      walker->pos.x = pos.x;
      walker->pos.y = pos.y;
      walker->pos.z = pos.z;
      walker->timer = 0.0f;
      walker->wait = func_00131760() * walker->waitRange + walker->waitMin;
    }
    break;
  }
  case 0xd: {
    Vec4_50860 pos;
    Vec4_50860 dir;
    walker->timer += frame_time;
    if (walker->timer > walker->wait) {
      if (func_0004F9B0(actor, walker, 0)) {
        walker->state = 0xe;
        break;
      }
      walker->timer = 0.0f;
    }
    func_00048430(walker->path, &walker->pathPos, &pos, &dir, walker->pathRate, 3);
    dir.y = 0.0f;
    func_0012EA60(&dir);
    walker->heading = angle_from_xz(dir.x, dir.z);
    walker->pos.x = pos.x;
    walker->pos.y = pos.y;
    walker->pos.z = pos.z;
    if ((float)walker->path->count < walker->pathPos)
      walker->state = 0x10;
    break;
  }
  case 0xe:
    if (!func_000A2370(&actor->anim)) {
      func_000A22B0(&actor->anim, 2, walker->walkAnim->start, walker->walkAnim->end, walker->walkAnim->rate, 0.1f);
      walker->state = 0xd;
      walker->timer = 0.0f;
      walker->wait = func_00131760() * walker->waitRange + walker->waitMin;
    }
    break;
  case 0xf:
    if (!func_000A2370(&actor->anim)) {
      walker->state = 0xd;
      func_000A22B0(&actor->anim, 2, walker->walkAnim->start, walker->walkAnim->end, walker->walkAnim->rate, 0.1f);
      walker->timer = 0.0f;
    }
    break;
  case 0x81:
    func_0004FE30(actor, walker);
    break;
  case 0x82:
    func_0004FEC0(actor, walker);
    break;
  case 0x83:
    func_0004FF10(actor, walker);
    break;
  }

  node_copy_front_matrix(*(int *)(g_player + 0x2c), &playerMatrix);
  node_copy_front_matrix(actor->node, &actorMatrix);
  func_0012F4C0(&playerLocal, &playerMatrix, &actorMatrix);
  func_0012E750(&scale);
  if (walker->tilted)
    func_000475E0(&matrix, &scale, &walker->pos, walker->heading, &walker->tilt);
  else
    func_000475E0(&matrix, &scale, &walker->pos, walker->heading, 0);
  func_0004F0F0(actor, &matrix, walker);
  node_set_matrix(actor->node, &matrix, 1);
  if (actor->hit)
    func_0004F310(actor, walker);
  if (D_003080FC == actor && object_get_property(actor, "playerstandon", 0)) {
    Matrix_50860 stand;
    matrix_multiply(&stand, &playerLocal, &matrix);
    stand.m[4] = 0.0f;
    stand.m[5] = 1.0f;
    stand.m[6] = 0.0f;
    stand.m[9] = 0.0f;
    func_0012EA60(&stand.m[8]);
    vec3_cross(&stand.m[0], &stand.m[4], &stand.m[8]);
    func_0012EA60(&stand.m[0]);
    node_set_matrix(*(int *)(g_player + 0x2c), &stand, 1);
  }
}

void _func_00051170(int arg0, int *s)
{
  extern int D_001D514C;
  extern volatile float frame_time;
  extern int _func_0009C7A0(...);
  extern float Cos(float);
  float angle;
  unsigned int *p;
  float f;
  s[0x26] = 3;
  *((char *) (((char *) s) + 0x174)) = 0;
  *((int *) (((char *) s) + 0x178)) = 0;
  float *v = (float *) _func_0009C7A0(arg0, &D_001D514C, 0);
  if (v)
    angle = (*v) * 0.0174532942f;
  else
    angle = 1.0471977f;
  *((float *) (((char *) s) + 0x17c)) = Cos(angle);
  *((float *) (((char *) s) + 0x180)) = angle;
  p = (unsigned int *) s[6];
  f = ((float) (p[1] - p[0])) / ((float *) p)[2];
  *((char *) (((char *) s) + 0x171)) = 1;
  *((volatile float *) (((char *) s) + 0x184)) = angle / (f * 0.5f);
  *((volatile float *) (((char *) s) + 0x184)) = frame_time * *((volatile float *) (((char *) s) + 0x184));
}
