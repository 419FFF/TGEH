/* 6 functions from 0x000BF200 to 0x000BFCCA, found by Ghidra. */
#include "common.h"
struct Mtx { __declspec(align(16)) float f[12]; };

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
/* Emits nothing: slides the scheduler's windows. */
#define BARRIER1 _ReadWriteBarrier();
#define BARRIER2 BARRIER1 BARRIER1
#define BARRIER4 BARRIER2 BARRIER2
#define BARRIER8 BARRIER4 BARRIER4
#define BARRIER16 BARRIER8 BARRIER8
#define BARRIER32 BARRIER16 BARRIER16
#define BARRIER64 BARRIER32 BARRIER32
#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)
extern "C" double fabs(double);
#pragma optimize("y", on)


/* Per-frame update for the Edgar hunt minigame: a timer (D_00314E68) runs while the
 * game is in mode 0xc, the hunt starts and cues its sounds at fixed times, and once
 * the cue is playing the camera and the target are placed and the object is drawn. */
void _func_000BF860(int *mode)
{
  extern float frame_time;
  int node_copy_front_matrix(...);
  float func_0012EA60(...);
  float func_00131760(void);
  int sound_find_by_path(char *);
  void func_00103990(int, int);
  void func_000BE0C0(void);
  int find_object_by_name(...);
  void matrix_set_euler_rotation(void *, int, float, int);
  void func_0012F910(void *, float);
  void func_000BDF50(void *, void *);
  extern float D_00314E68, D_00314D30, D_00314D80, D_00314D38, D_00314D88;
  extern float D_00314E30, D_00314E38;
  extern float D_00314D34;
  extern char D_00314E64, D_00314E65, D_00314E6C;
  extern char D_00314E00, D_001D98E4, D_001D98C8, s_scratchbrideName, D_00314D00, D_00314D50;
  extern char *D_00307DF8;
  extern int g_scratchbride;
  struct Vec3 { float x, y, z; };
  struct Vec4 { float x, y, z, w; };
  struct { Mtx m; Vec4 b; __declspec(align(16)) float mtx[16]; } cam;

  if (*mode != 0xc) {
    D_00314E68 = 0.0f;
    D_00314E64 = 0;
    D_00314E65 = 0;
  } else {
    D_00314E68 = D_00314E68 + frame_time;
    if (D_00314E64 == 0 && D_00314E68 > 0.5f) {
      float dir[4];
      node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), &D_00314E00);
      dir[0] = D_00314D30 - D_00314D80;
      dir[1] = 0.0f;
      dir[3] = 0.0f;
      dir[2] = D_00314D38 - D_00314D88;
      func_0012EA60(dir);
      D_00314E30 = func_00131760() * 200.0f - 100.0f + dir[0] * 200.0f + D_00314E30;
      D_00314E38 = func_00131760() * 200.0f - 100.0f + dir[2] * 200.0f + D_00314E38;
      D_00314E64 = 1;
    }
    if (D_00314E68 > 0.6f && D_00314E65 == 0) {
      func_00103990(sound_find_by_path(&D_001D98E4), 0);
      D_00314E65 = 1;
      D_00314E6C = 1;
    }
    if (D_00314E68 > 1.2f) {
      if (D_00314E65 != 0) {
        func_00103990(sound_find_by_path(&D_001D98C8), 0);
        node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), cam.mtx);
        if ((float)fabs(cam.mtx[12] - D_00314E30) < 50.0f && (float)fabs(cam.mtx[14] - D_00314E38) < 50.0f) {
          char *p = D_00307DF8 + 0x150;
          if (p[0x25] == 0) {
            *(int *)(p + 0x10) = g_scratchbride;
            p[0x24] = 1;
            *(int *)(p + 0x28) = 0;
            *(float *)(p + 0x1c) = 1.0f;
          }
        }
      }
      D_00314E68 = 0.5f;
      D_00314E64 = 0;
      D_00314E65 = 0;
    }
  }
  func_000BE0C0();
  if (D_00314E65 != 0) {
    Vec3 a;
    float f;
    int obj = find_object_by_name(&s_scratchbrideName);
    node_copy_front_matrix(*(int *)(obj + 0x2c), &D_00314D00);
    node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), &D_00314D50);
    f = func_00131760() * 6.2831855f;
    matrix_set_euler_rotation(&cam.m, 0, f, 0);
    BARRIER32 BARRIER16 BARRIER8 BARRIER1
    func_0012F910(&cam.m, 0.6f);
    cam.b.x = D_00314E30;
    cam.b.y = D_00314D34 + 972.0f;
    cam.b.z = D_00314E38;
    cam.b.w = 1.0f;
    a.x = D_00314E30;
    a.y = D_00314D34;
    a.z = D_00314E38;
    func_000BDF50(&cam.b, &a);
  }
}
