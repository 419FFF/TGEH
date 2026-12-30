/* 13 functions from 0x000A81E0 to 0x000A90E1, found by Ghidra. */
#include "common.h"
struct A8AC0Vector { float x, y, z; };
union A8AC0Work {
 struct { float time; float up[3]; float cross[3]; float tangent[4]; float position[4]; } basis;
 int pointer;
};
#include "ghidra.h"
#include "ceiling_fans.h"

// Drives a moving platform along its rail path (D_00313048). State 1 waits for the
// trigger timer, then starts the ride: it builds the frame at the start of the path
// and attaches both objects to it. State 2 moves along the path until the end; state 3
// winds down, stopping the platform and enabling the switch once the timer passes.
// Afterwards, while the ride is active, both objects follow the platform's frame.
void func_000A8AC0()
{
  extern int D_003080AC, D_00312E18, D_00312DE4, D_00312DE0, D_00308158, D_00313B60;
  extern unsigned char D_00313040;
  extern float D_00313044, frame_time, D_001D27F4, float_0_0, float_1_0, D_001D4508;
  extern unsigned int *D_00313048;
  extern char D_001D7B64;
  int node_set_enabled(...), sound_play(...), func_00048430(...), func_0012F120(...), vec3_scale_in_place(...), vec3_cross(...), node_commit_matrix(...), node_copy_front_matrix(...), node_set_matrix(...), sound_stop(...), func_0009CB40(...), node_get_front_matrix(...);
  float func_0012EA60(...);
  int func_001031A0(int, float);
  A8AC0Work work;
  __declspec(align(16)) float frame[16];

  if (D_003080AC == 2) return;
  switch (D_00313040) {
  case 0:
    return;
  case 1:
    D_00313044 = frame_time + D_00313044;
    if (D_00313044 > D_001D27F4) {
      D_00313044 = 0;
      D_00313040 = 2;
      node_set_enabled(*(int *)(D_00312E18 + 0x2c), 1);
      sound_play(D_00312DE4, 0);
      work.basis.time = 0;
      func_00048430(D_00313048, &work.basis.time, work.basis.position, work.basis.tangent, 0, 1);
      func_0012F120(frame);
      *(int *)&frame[8] = *(int *)&work.basis.tangent[0];
      *(int *)&frame[9] = *(int *)&work.basis.tangent[1];
      *(int *)&frame[10] = *(int *)&work.basis.tangent[2];
      vec3_scale_in_place(&frame[8], 0xbf800000);
      *(int *)&work.basis.up[0] = 0;
      *(int *)&work.basis.up[1] = 0x3f800000;
      *(int *)&work.basis.up[2] = 0;
      vec3_cross(work.basis.cross, work.basis.up, &frame[8]);
      func_0012EA60(work.basis.cross);
      vec3_cross(&frame[4], &frame[8], work.basis.cross);
      func_0012EA60(&frame[4]);
      vec3_cross(frame, &frame[4], &frame[8]);
      func_0012EA60(frame);
      *(int *)&frame[12] = *(int *)&work.basis.position[0];
      *(int *)&frame[13] = *(int *)&work.basis.position[1];
      *(int *)&frame[14] = *(int *)&work.basis.position[2];
      node_set_matrix(*(int *)(D_00312E18 + 0x2c), frame, 0);
      node_commit_matrix(*(int *)(D_00312E18 + 0x2c));
      func_001031A0(D_00312DE0, 1.0f);
      goto moving;
    }
    func_001031A0(D_00312DE0, float_1_0 - (D_001D27F4 - D_00313044) * D_001D4508);
    break;
  case 2:
  moving:
    if ((float)*D_00313048 < D_00313044) {
      node_set_enabled(*(int *)(D_00312E18 + 0x2c), 0);
      D_00313040 = 3;
      D_00313044 = float_0_0;
      goto ending;
    }
    node_copy_front_matrix(*(int *)(D_00312E18 + 0x2c), frame);
    func_00048430(D_00313048, &D_00313044, &frame[12], 0, 0x44960000, 1);
    node_set_matrix(*(int *)(D_00312E18 + 0x2c), frame, 0);
    break;
  case 3:
  ending:
    D_00313044 += frame_time;
    if (D_00313044 > D_001D27F4) {
      sound_stop(D_00312DE0);
      *(short *)func_0009CB40(D_00308158, &D_001D7B64) = 1;
    } else {
      func_001031A0(D_00312DE0, (D_001D27F4 - D_00313044) * D_001D4508);
    }
  }
  if (D_00313040 > 0) {
    node_get_front_matrix(D_00313B60, &work.pointer);
    node_set_matrix(*(int *)(D_00312DE0 + 0x2c), work.pointer, 0);
    node_set_matrix(*(int *)(D_00312DE4 + 0x2c), work.pointer, 0);
  }
}

void __cdecl _func_000A8E00(void)
{
    extern int g_counterDigitWheels;
    extern int _D_00312E10;
    extern int _D_00312E14;
    extern int _D_00312E08;
    extern int __cdecl _func_001160B0(int);
    extern int __cdecl _func_00100730(int);
    _func_001160B0(g_counterDigitWheels);
    _func_001160B0(_D_00312E10);
    _func_001160B0(_D_00312E14);
    _func_00100730(_D_00312E08);
}

// Spin each fan about its pivot using the original transform to avoid accumulating drift.
void update_ceiling_fans(void)
{
  extern int g_fanTransformsCached;
  extern int g_fanBaseMatrices[CEILING_FAN_COUNT][4][4];
  extern int g_fanNodes[CEILING_FAN_COUNT];
  extern float g_fanAngles[CEILING_FAN_COUNT], g_fanSpeeds[CEILING_FAN_COUNT];
  int node_copy_front_matrix(...);
  int func_0012F120(...);
  int matrix_set_euler_rotation(...);
  int vec3_sub_in_place(...);
  int MatrixMultiplyInPlace(...);
  int func_0012E590(...);
  int node_set_matrix(...);
  unsigned int fan;
  int *base;
  volatile float angleBeforeWrap;
  float nextAngle;
  __declspec(align(16)) int transform[4][4];
  char rotation[64];

  if (g_fanTransformsCached == 0) {
    for (fan = 0; fan < CEILING_FAN_COUNT; fan++) {
      g_fanAngles[fan] = 0.0f;
      node_copy_front_matrix(g_fanNodes[fan], g_fanBaseMatrices[fan]);
    }
    g_fanTransformsCached = 1;
  }
  for (fan = 0; fan < CEILING_FAN_COUNT; fan++) {
    nextAngle = g_fanSpeeds[fan] * 0.08f + g_fanAngles[fan];
    angleBeforeWrap = nextAngle;
    g_fanAngles[fan] = nextAngle;
    if (angleBeforeWrap > 6.28318548f) {
      g_fanAngles[fan] = angleBeforeWrap - 6.28318548f;
    }
    func_0012F120(rotation);
    matrix_set_euler_rotation(rotation, 0, *(int *)&g_fanAngles[fan], 0);
    base = g_fanBaseMatrices[fan][0];
    transform[0][0] = base[0];
    transform[0][1] = base[1];
    transform[0][2] = base[2];
    transform[0][3] = base[3];
    transform[1][0] = base[4];
    transform[1][1] = base[5];
    transform[1][2] = base[6];
    transform[1][3] = base[7];
    transform[2][0] = base[8];
    transform[2][1] = base[9];
    transform[2][2] = base[10];
    transform[2][3] = base[11];
    transform[3][0] = base[12];
    transform[3][1] = base[13];
    transform[3][2] = base[14];
    transform[3][3] = base[15];
    vec3_sub_in_place(transform[3], g_fanNodes[fan]);
    MatrixMultiplyInPlace(transform, rotation);
    func_0012E590(transform[3], g_fanNodes[fan]);
    node_set_matrix(g_fanNodes[fan], transform, 0);
  }
}

void __cdecl _func_000A8FD0(unsigned int v)
{
    extern unsigned int g_digitCounterValue;
    extern float float_0_1, _D_001D28C0;
    extern int g_counterDigitWheels, _D_00312E10, _D_00312E14;
    extern int __cdecl object_pause_animation(int);
    extern int __cdecl object_set_anim_frame(int, float);
    float f[3];
    g_digitCounterValue = v;
    f[0] = (float)((v / 100) % 10) * float_0_1 - _D_001D28C0;
    f[1] = (float)((v / 10) % 10) * float_0_1;
    f[2] = (float)(v % 10) * float_0_1;
    object_pause_animation(g_counterDigitWheels);
    object_pause_animation(_D_00312E10);
    object_pause_animation(_D_00312E14);
    object_set_anim_frame(g_counterDigitWheels, f[0] * 100.0f);
    object_set_anim_frame(_D_00312E10, f[1] * 100.0f);
    object_set_anim_frame(_D_00312E14, f[2] * 100.0f);
}

