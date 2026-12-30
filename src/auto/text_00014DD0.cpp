/* 7 functions from 0x00014A30 to 0x000156D0, found by Ghidra. */
#include "common.h"
#include "thrown.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

#pragma optimize("y", on)

void func_00014DD0(char *obj)
{
  extern char *D_00307DF8;
  extern int g_sceneRootNode;
  extern float frame_time;
  void node_copy_front_matrix(int, void *);
  void node_set_matrix(int, void *, int);
  void node_commit_matrix(int);
  void node_unlink(int, int);
  void node_link(int, int, int);
  void node_set_enabled(int, int);
  void func_000F8FA0(char *);
  void func_00078BC0(char *);
  void func_00103990(int, int);
  void func_00130590(void *);
  void func_0012E750(void *);
  float func_00131760(void);
  void func_0012ED20(void *, void *, float);
  void func_0012E590(void *, void *);
  void func_0012E6D0(void *, void *, void *);
  float func_0012E940(void *);
  float sqrt_f(float);
  int floor_float_to_int(float);
  void MatrixStore(void *, void *);
  void func_0012F120(void *);
  void matrix_set_euler_rotation(void *, float, float, float);
  void matrix_multiply(void *, void *, void *);
  void MatrixMultiplyInPlace(void *, void *);
  void func_0012F910(void *, float);
  void func_0012F610(void *, void *);
  float Vec3Normalize(void *, void *);
  float func_00014C40(int, int, bool);
  float func_00014A30(int, int, float *, int, float *, int);
  Thrown *s = (Thrown *)(*(int *)(obj + 0x110) + (int)&D_00307DF8 - (int)&D_00307DF8 + (int)&frame_time - (int)&frame_time);
  Mat44 m;
  Mat44 m2;
  Mat44 m4;
  Mat44 m3;
  Mat44 m5;
  Vec3f step;
  Vec3f dstep;
  switch (s->state) {
  case 2:
    node_copy_front_matrix(*(int *)(obj + 0x2c), &m);
    s->state = 3;
    node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), &m2);
    {
      m2.m[3][1] += 100.0f;
      char *player = *(char **)(D_00307DF8 + 0x110);
      float t = func_00014A30((int)m.m[3], (int)m2.m[3], (float *)(player + 0xa4), *(int *)&s->angle, (float *)&s->vel, *(int *)&s->gravity);
      s->timer = t * 0.33333334f;
      s->life = t * 2;
      s->scale = 1.0f;
    }
    s->scaleStep = (s->maxScale - 1.0f) * frame_time * 4.0f;
    func_00130590(&m);
    node_set_matrix(*(int *)(obj + 0x2c), &m, 0);
    node_commit_matrix(*(int *)(obj + 0x2c));
    {
      s->pos.Copy(*(Vec3f *)m.m[3]);
    }
    func_0012E750(&s->rot);
    s->spin.Set(func_00131760() - 0.5f, func_00131760() - 0.5f, func_00131760() - 0.5f);
  case 3:
    s->vel.y += frame_time * s->gravity;
    node_copy_front_matrix(*(int *)(obj + 0x2c), &m);
    func_0012ED20(&step, &s->vel, frame_time);
    s->life -= frame_time;
    if (s->life <= 0.0f) {
      node_unlink(*(int *)(obj + 0x2c), **(int **)(*(char **)(obj + 0x2c) + 0x2c));
      node_link(g_sceneRootNode, *(int *)(obj + 0x2c), 8);
      node_set_enabled(*(int *)(obj + 0x2c), 0);
      func_000F8FA0(obj);
      s->state = 0;
      return;
    }
    s->timer -= frame_time;
    if (s->timer <= 0.0f) {
      int n = floor_float_to_int(func_0012E940(&step) / *(float *)(obj + 0xf8) * 0.95f) + 1;
      MatrixStore(&m3, &m);
      func_0012ED20(&dstep, &step, 1.0f / (float)n);
      for (int i = 0; i < n; i++) {
        func_0012E590(m3.m[3], &dstep);
        if (func_00014C40((int)obj, (int)&m3, s->flag) != 0.0f) {
          func_00078BC0(obj);
          if (s->sound != 0) func_00103990(s->sound, 0);
          node_unlink(*(int *)(obj + 0x2c), **(int **)(*(char **)(obj + 0x2c) + 0x2c));
          node_link(g_sceneRootNode, *(int *)(obj + 0x2c), 8);
          node_set_enabled(*(int *)(obj + 0x2c), 0);
          func_000F8FA0(obj);
          s->state = 0;
          s->scale = 1.0f;
          s->scaleStep = 0;
          break;
        }
      }
    }
    func_0012E590(&s->pos, &step);
    func_0012F120(&m4);
    func_0012ED20(m4.m[3], *(void **)(obj + 0x2c), -1.0f);
    func_0012F120(&m5);
    func_0012E590(&s->rot, &s->spin);
    matrix_set_euler_rotation(&m5, s->rot.x, s->rot.y, s->rot.z);
    func_0012F120(&m2);
    ((Vec3f *)m2.m[3])->Copy(s->pos);
    matrix_multiply(&m, &m4, &m5);
    MatrixMultiplyInPlace(&m, &m2);
    func_00130590(&m);
    if (s->scale < s->maxScale) {
      s->scale += s->scaleStep;
      if (s->scale > s->maxScale) s->scale = s->maxScale;
    }
    func_0012F910(&m, s->scale);
    node_set_matrix(*(int *)(obj + 0x2c), &m, 1);
    return;
  case 4:
    node_copy_front_matrix(*(int *)(obj + 0x2c), &m);
    s->state = 5;
    if (s->type != 0) {
      Thrown *o = *(Thrown **)(s->other + 0x110);
      if (o->state != 5) {
        s->state = 4;
        return;
      }
      s->vel.Copy(o->vel);
      s->timer = o->timer;
      s->life = o->life;
    } else {
      node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), &m2);
      m2.m[3][1] += 140.0f;
      func_0012E6D0(&step, m2.m[3], m.m[3]);
      float d = sqrt_f(step.x * step.x + step.z * step.z) * -0.25f;
      if (step.y < d) step.y = d;
      float len = func_0012E940(&step);
      func_0012ED20(&s->vel, &step, 2000.0f / len);
      s->timer = 0.025f;
      len *= 0.0005f;
      s->life = len * 2;
    }
    s->scale = 1.0f;
    s->scaleStep = (s->maxScale - 1.0f) * frame_time * 8.0f;
    {
      float yaw = func_00131760() * 0.017453292f - 0.0087266462f;
      float pitch = func_00131760() * 0.017453292f - 0.0087266462f;
      switch (s->type) {
      case 1:
        yaw += 0.052359879f;
        break;
      case 2:
        yaw -= 0.052359879f;
        break;
      case 3:
        yaw += 0.026179939f;
        pitch += 0.0436332338f;
        break;
      case 4:
        yaw -= 0.026179939f;
        pitch += 0.0436332338f;
        break;
      }
      func_0012F120(&m4);
      matrix_set_euler_rotation(&m4, pitch, yaw, 0.0f);
    }
    func_0012F610(&s->vel, &m4);
    Vec3Normalize(m.m[2], &s->vel);
    ((Vec3f *)m.m[0])->Set(m.m[2][2], m.m[2][1], -m.m[2][0]);
    func_00130590(&m);
    node_set_matrix(*(int *)(obj + 0x2c), &m, 0);
    node_commit_matrix(*(int *)(obj + 0x2c));
  case 5:
    node_copy_front_matrix(*(int *)(obj + 0x2c), &m);
    func_0012ED20(&step, &s->vel, frame_time);
    s->life -= frame_time;
    if (s->life <= 0.0f) {
      node_unlink(*(int *)(obj + 0x2c), **(int **)(*(char **)(obj + 0x2c) + 0x2c));
      node_link(g_sceneRootNode, *(int *)(obj + 0x2c), 8);
      node_set_enabled(*(int *)(obj + 0x2c), 0);
      func_000F8FA0(obj);
      s->state = 0;
      return;
    }
    s->timer -= frame_time;
    if (s->timer <= 0.0f) {
      int n = floor_float_to_int(func_0012E940(&step) / *(float *)(obj + 0xfc) * 0.95f) + 1;
      MatrixStore(&m4, &m);
      func_0012ED20(&dstep, &step, 1.0f / (float)n);
      for (int i = 0; i < n; i++) {
        func_0012E590(m4.m[3], &dstep);
        if (func_00014C40((int)obj, (int)&m4, s->flag) != 0.0f) {
          func_00078BC0(obj);
          if (s->sound != 0) func_00103990(s->sound, 0);
          node_unlink(*(int *)(obj + 0x2c), **(int **)(*(char **)(obj + 0x2c) + 0x2c));
          node_link(g_sceneRootNode, *(int *)(obj + 0x2c), 8);
          node_set_enabled(*(int *)(obj + 0x2c), 0);
          func_000F8FA0(obj);
          s->state = 0;
          s->scale = 1.0f;
          s->scaleStep = 0;
          break;
        }
      }
    }
    func_0012E590(m.m[3], &step);
    if (s->scale < s->maxScale) {
      s->scale += s->scaleStep;
      if (s->scale > s->maxScale) s->scale = s->maxScale;
    }
    func_00130590(&m);
    func_0012F910(&m, s->scale);
    node_set_matrix(*(int *)(obj + 0x2c), &m, 1);
    break;
  }
}
