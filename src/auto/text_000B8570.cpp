/* 10 functions from 0x000B8570 to 0x000B9388, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "xmmintrin.h"

#pragma optimize("y", on)

static __forceinline void PlaceAtEntity_B8570(int obj, char *ent)
{
  extern float D_001D8FAC;
  void vec3_sub(float *, char *, char *);
  void vec3_rotate(float *, char *);
  void vec3_add_to(float *, char *);
  float Sin(float);
  float Cos(float);
  void func_0012F120(float *);
  void func_0012FCF0(float *, float);
  void node_set_matrix(int, float *, int);
  float vec[3];
  float pos[3];
  __m128 aligned = _mm_setzero_ps();
  float mat[16];
  float ang;
  vec3_sub(vec, ent + 0xd0, ent + 0x80);
  vec3_rotate(vec, ent + 0x10);
  vec3_add_to(vec, ent + 0x40);
  *(int *)&pos[0] = *(int *)&vec[0];
  *(int *)&pos[1] = *(int *)&vec[1];
  *(int *)&pos[2] = *(int *)&vec[2];
  pos[0] += Sin(*(float *)(ent + 0x134)) * D_001D8FAC;
  pos[2] += Cos(*(float *)(ent + 0x134)) * D_001D8FAC;
  func_0012F120(mat);
  ang = *(float *)(ent + 0x134);
  ang = (float)(ang + 3.14159274f);
  func_0012FCF0(mat, ang);
  *(int *)&mat[12] = *(int *)&pos[0];
  *(int *)&mat[13] = *(int *)&pos[1];
  *(int *)&mat[14] = *(int *)&pos[2];
  node_set_matrix(*(int *)(obj + 0x2c), mat, 0);
}

static __forceinline void ResetFlags_B8570(char *base)
{
  base[0x1b22] = 0;
  base[0x1b21] = 0;
  *(float *)(base + 0x1b24) = 0.0f;
}

static __forceinline void LockSlot_B8570(int *slot)
{
  slot[-10] = 1;
  slot[-5] = 1;
  slot[0] = 1;
}

static __forceinline char *CurEnt_B8570(char *base)
{
  return base + *(int *)(base + 0x27b0) * 0x160 + 0x10;
}

#pragma optimize("y", on)
// Per-frame check of the timed gates on the track: while the cycle phase is inside
// a gate's window, charges the gate's counter; once it passes the threshold it
// fires the gate's marker and sound and resets the gate. Outside every window the
// counter and marker are reset.
void func_000B8570(void)
{
  extern float frame_time;
  extern float float_half;
  extern float D_001D8FAC;
  extern float D_001D4C98;
  extern float D_001E4758[];
  extern float D_001E4764[];
  extern float D_003142EC;
  extern char D_003142E8;
  extern char D_001D8FD4;
  extern char D_001D8FA4;
  extern char D_001D8FB8;
  extern char D_001D8F58;
  extern int D_0031429C;
  extern char *g_totemState;
  int floor_float_to_int(float);
  int find_object_by_name(char *);
  void vec3_sub(float *, char *, char *);
  void vec3_rotate(float *, char *);
  void vec3_add_to(float *, char *);
  float Sin(float);
  float Cos(float);
  void func_0012F120(float *);
  void func_0012FCF0(float *, float);
  void node_set_matrix(int, float *, int);
  void func_000F9C00(int, char *);
  void func_0001B520(int, int, int);
  void func_000B7160(void);
  void sound_play(int, int);
  char *ent;
  int *gate;
  int marker;
  char *base;
  float t;
  int i;
  unsigned char no_hit;
  float vec[3];
  float pos[3];
  __declspec(align(16)) float mat[16];
  float ang;
  base = g_totemState;
  ent = base + *(int *)(base + 0x27b0) * 0x160 + 0x10;
  t = (*(float *)(ent + 0x134)) * 0.159154937f;
  t = (float) (t + 0.1f);
  t = (float) (t - floor_float_to_int(t));
  no_hit = 1;
  if (*(int *)(base + 0x27b0) == 2 && base[0x1b22])
  {
    gate = (int *) (base + 0x158c);
    for (i = 0; i < 3; i++, gate += 15)
    {
      if (t > D_001E4758[i] && t < D_001E4764[i] && *gate != 1)
      {
        D_003142EC = (float) (frame_time + D_003142EC);
        no_hit = 0;
        if (!D_003142E8 && D_003142EC > float_half)
        {
          D_003142E8 = 1;
          marker = find_object_by_name(&D_001D8FD4);
          vec3_sub(vec, ent + 0xd0, ent + 0x80);
          vec3_rotate(vec, ent + 0x10);
          vec3_add_to(vec, ent + 0x40);
          pos[0] = vec[0];
          pos[1] = vec[1];
          pos[2] = vec[2];
          pos[0] += Sin(*(float *)(ent + 0x134)) * D_001D8FAC;
          pos[2] += Cos(*(float *)(ent + 0x134)) * D_001D8FAC;
          func_0012F120(mat);
          ang = *(float *)(ent + 0x134);
          ang = (float) (ang + 3.14159274f);
          func_0012FCF0(mat, ang);
          mat[12] = pos[0];
          mat[13] = pos[1];
          mat[14] = pos[2];
          node_set_matrix(*(int *)(marker + 0x2c), mat, 0);
          func_000F9C00(marker, &D_001D8FA4);
        }
        if (D_003142EC > D_001D4C98)
        {
          gate[-10] = 1;
          gate[-5] = 1;
          gate[0] = 1;
          marker = find_object_by_name(&D_001D8FB8);
          func_000F9C00(marker, &D_001D8F58);
          marker = find_object_by_name(&D_001D8FD4);
          func_000F9C00(marker, &D_001D8F58);
          D_003142E8 = 0;
          func_0001B520(gate[-1], 0xff, 1);
          func_000B7160();
          sound_play(D_0031429C, 0);
          base[0x1b22] = 0;
          base[0x1b21] = 0;
          *(int *)(base + 0x1b24) = 0;
          D_003142EC = 0.0f;
        }
      }
    }
  }
  if (no_hit)
  {
    D_003142EC = 0.0f;
    marker = find_object_by_name(&D_001D8FD4);
    func_000F9C00(marker, &D_001D8F58);
    D_003142E8 = 0;
  }
}
#pragma optimize("", on)
