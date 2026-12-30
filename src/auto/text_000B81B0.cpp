/* 12 functions from 0x000B75C0 to 0x000B8569, found by Ghidra. */
#include "common.h"
#include "xmmintrin.h"
#include "string.h"

extern float float_0_0, D_001D2868, D_001D286C, D_001D8F48;
#pragma optimize("", on)
#pragma optimize("y", on)

extern int g_totemState,D_003142E0;
extern float D_0031405C;
extern float D_001D29F4,g_totemFrameCounter,float_1_0,float_3_0;
extern int D_00314170;
static __inline void Tick_B81B0(float *p, float d)
{
  if ((*p = *p - d) < float_0_0)
    *p = 0.0f;
}
extern int find_object_by_name(char *);
extern void node_set_enabled(int, int);
extern void sound_play(int, int);
extern void func_000400C0(int);
extern void node_set_matrix(int, float *, int);
#pragma optimize("y", on)

#pragma optimize("y", on)
// Per-frame update of the totem's three laser steam emitters. While the totem's
// laser is on, each emitter that the beam sweeps over grows its steam, sprays
// the steam effect, and when it fills up, resets the emitter and plays the steam
// sound. Ends by setting the steam timer.
void totem_update_steam(void)
{
  extern float D_001D8FB4, float_0_1, D_001D2BB4, float_0_0, D_001D8FB0, D_001D4F8C;
  extern float D_001D8FAC, D_001D286C, frame_time, float_half;
  extern float D_001E4758[], D_001E4764[];
  extern char D_001D8F64, D_001D8FA4, D_001D8F58;
  extern int D_0031429C, D_00314174;
  void sound_stop(...);
  int floor_float_to_int(float);
  void vec3_sub(float *, char *, char *);
  void vec3_rotate(float *, char *);
  void vec3_add_to(float *, char *);
  float Sin(float);
  float Cos(float);
  void func_0012F120(float *);
  void func_0012FCF0(float *, float);
  void func_000F9C00(int, char *);
  void func_0001B520(int, int, int);
  void func_001031A0(int, float);
  float *p;
  int obj;
  char *ent;
  char *volatile saved;
  char *base;
  float t;
  int k;
  unsigned char reset;
  float vec[3];
  float pos[3];
  __declspec(align(16)) float mat[16];

  base = (char *)g_totemState;
  ent = base + *(int *)(base + 0x27b0) * 0x160 + 0x10;
  t = *(float *)(ent + 0x134) * 0.159154937f;
  saved = base;
  t = t + float_0_1;
  t = t - floor_float_to_int(t);
  reset = 1;
  if (*(int *)(base + 0x27b0) == 1) {
    p = (float *)(base + 0x157c);
    *p = *p - D_001D2BB4;
    if (*p < float_0_0) *p = 0.0f;
    p = (float *)(base + 0x15b8);
    *p = *p - D_001D2BB4;
    if (*p < float_0_0) *p = 0.0f;
    p = (float *)(base + 0x15f4);
    *p = *p - D_001D2BB4;
    if (*p < float_0_0) *p = 0.0f;
    if (*(char *)(base + 0x1a81)) {
      p = (float *)(base + 0x157c);
      for (k = 0; k < 3; k++, p += 15) {
        if (t > D_001E4758[k] && t < D_001E4764[k] && *(int *)(p - 1) != 1) {
          *p = (D_001D8FB0 - *p) * D_001D4F8C + *p;
          if (*p > float_1_0)
            *p = 1.0f;
          obj = find_object_by_name(&D_001D8F64);
          vec3_sub(vec, ent + 0xd0, ent + 0x80);
          vec3_rotate(vec, ent + 0x10);
          vec3_add_to(vec, ent + 0x40);
          pos[0] = vec[0];
          pos[1] = vec[1];
          pos[2] = vec[2];
          pos[0] += Sin(*(float *)(ent + 0x134)) * D_001D8FAC;
          pos[2] += Cos(*(float *)(ent + 0x134)) * D_001D8FAC;
          func_0012F120(mat);
          func_0012FCF0(mat, *(float *)(ent + 0x134) + 3.14159274f);
          mat[12] = pos[0];
          mat[13] = pos[1];
          mat[14] = pos[2];
          node_set_matrix(*(int *)(obj + 0x2c), mat, 0);
          if ((double)float_0_0 == (double)D_0031405C)
            func_000F9C00(obj, &D_001D8FA4);
          reset = 0;
          D_0031405C = frame_time + D_0031405C;
          if (D_0031405C > float_3_0) {
            *(int *)(p - 6) = 1;
            *(int *)(p - 1) = 1;
            *(int *)(p + 4) = 2;
            func_000400C0(1);
            func_0001B520(*(int *)(p - 2), 0xff, 1);
            g_totemFrameCounter = g_totemFrameCounter + float_1_0;
            if (g_totemFrameCounter < float_3_0)
              D_00314170 = 0x3f800000;
            sound_play(D_0031429C, 0);
            char *game = (char *)g_totemState;
            game[0x1a81] = 0;
            node_set_enabled(*(int *)(game + 0x19f4), 0);
            sound_stop(D_003142E0);
            D_0031405C = 0.0f;
            obj = find_object_by_name(&D_001D8F64);
            func_000F9C00(obj, &D_001D8F58);
            *(float *)(saved + 0x1a84) = 3.0f;
          }
        }
      }
    }
  }
  if (reset && (double)float_0_0 != (double)D_0031405C) {
    obj = find_object_by_name(&D_001D8F64);
    func_000F9C00(obj, &D_001D8F58);
    D_0031405C = 0.0f;
  }
  func_001031A0(D_00314174, 0.5f * D_0031405C);
}
#pragma optimize("", on)
