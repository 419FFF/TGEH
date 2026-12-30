/* 10 functions from 0x000E5460 to 0x000E6192, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

// Per-frame update of a looping ambient sound object: counts down its next-cue timer and
// re-arms it with a new random cue count, sets the channel volume from the object's intensity
// (+0xb80), and fades in the bed sound only in state 3.
void func_000E5460(int param_1)
{
  extern int D_00313B60;
  extern float frame_time;
  extern char D_001DC130[];
  char func_00103130(int);
  int node_get_front_matrix(int, void *);
  int sound_play(int, int);
  float func_00131760(void);
  unsigned int func_00131310(void);
  void func_00103160(int, float);
  void func_001031A0(int, float);
  int sound_find_by_path(char *);
  struct Slot { int kind; char pad4[0x70]; };
  int i;

  if (*(int *)(param_1 + 0xe28) != 0 && func_00103130(*(int *)(param_1 + 0xe20))) {
    void *matrix;
    node_get_front_matrix(D_00313B60, &matrix);
    sound_play(*(int *)(param_1 + 0xe20), 0);
    *(int *)(param_1 + 0xe28) = *(int *)(param_1 + 0xe28) - 1;
  }
  *(float *)(param_1 + 0xe24) -= frame_time;
  if (*(float *)(param_1 + 0xe24) < 0.0f) {
    *(float *)(param_1 + 0xe24) = (func_00131760() + 1.0f) * 10.0f;
    *(int *)(param_1 + 0xe28) = func_00131310() % 3 + 1;
  }
  for (i = 0; i != 0x13; i++) {
    Slot *slot = &((Slot *)(param_1 + 0x2ec))[i];
    if (slot->kind == 1 || slot->kind == 2 || slot->kind == 3) break;
  }
  float volume = *(float *)(param_1 + 0xb80) * 0.00125f;
  if (volume > 1.0f)
    volume = 1.0f;
  else if (volume < 0.1f)
    volume = 0.1f;
  func_00103160(*(int *)(param_1 + 0xe1c), volume);
  func_001031A0(*(int *)(param_1 + 0xe1c), volume * 0.4f);
  volume = 0.0f;
  if (*(int *)(param_1 + 0x40) == 3) {
    float fade = 1.0f - *(float *)(param_1 + 0xb80) * 0.0025f;
    if (fade < 0.0f) fade = 0.0f;
    float rise = *(float *)(param_1 + 0xb80) * 0.04f;
    if (rise > 1.0f) rise = 1.0f;
    volume = rise * fade;
  }
  func_001031A0(sound_find_by_path(D_001DC130), volume);
}

// Moves the swinging rig: advances its swing angle by its speed, then places its two hanging
// links and the lower end from the parent's matrix, rotating each one by the swing angle, and
// positions the actor on the rig's last link.
void func_000E5610(int rig)
{
  void node_copy_front_matrix(int, float *);
  void func_0012F120(float *);
  void matrix_set_euler_rotation(float *, float, int, int);
  void vec4_zero(float *);
  void func_0012E680(float *, int);
  void func_0012F7A0(float *, float *);
  void vec3_add_to(float *, int);
  void MatrixMultiplyInPlace(float *, float *);
  void node_set_matrix(int, float *, int);
  void vec3_rotate(float *, float *);
  float func_00131610(float, float);
  struct Vec3 { float x, y, z; };
  struct __declspec(align(16)) Vec4 { float x, y, z, w; };
  struct __declspec(align(16)) Matrix { float m[4][4]; };
  Vec4 q;
  Vec4 offset;
  Matrix matrix;
  Matrix parent;

  *(float *)(rig + 0xbbc) += *(float *)(rig + 0xb80) * 0.0003f;
  node_copy_front_matrix(*(int *)(*(int *)(rig + 0xba4) + 0x2c), &parent.m[0][0]);
  func_0012F120(&matrix.m[0][0]);
  matrix_set_euler_rotation(&matrix.m[0][0], -*(float *)(rig + 0xbbc), 0, 0);
  vec4_zero(&q.x);
  func_0012E680(&q.x, *(int *)(rig + 0xbac) + 0xc0);
  func_0012F7A0(&q.x, &matrix.m[0][0]);
  *(Vec3 *)matrix.m[3] = *(Vec3 *)&q;
  vec3_add_to(matrix.m[3], *(int *)(rig + 0xbac) + 0xc0);
  MatrixMultiplyInPlace(&matrix.m[0][0], &parent.m[0][0]);
  node_set_matrix(*(int *)(rig + 0xbac), &matrix.m[0][0], 0);
  func_0012F120(&matrix.m[0][0]);
  matrix_set_euler_rotation(&matrix.m[0][0], -*(float *)(rig + 0xbbc), 0, 0);
  vec4_zero(&q.x);
  func_0012E680(&q.x, *(int *)(rig + 0xbb0) + 0xc0);
  func_0012F7A0(&q.x, &matrix.m[0][0]);
  *(Vec3 *)matrix.m[3] = *(Vec3 *)&q;
  vec3_add_to(matrix.m[3], *(int *)(rig + 0xbb0) + 0xc0);
  MatrixMultiplyInPlace(&matrix.m[0][0], &parent.m[0][0]);
  node_set_matrix(*(int *)(rig + 0xbb0), &matrix.m[0][0], 0);
  offset.x = 0.0f;
  offset.y = 14.06f;
  offset.z = 0.0f;
  func_0012F120(&matrix.m[0][0]);
  matrix_set_euler_rotation(&matrix.m[0][0], -*(float *)(rig + 0xbbc), 0, 0);
  vec3_rotate(&offset.x, &matrix.m[0][0]);
  offset.y += 14.06f;
  vec3_rotate(&offset.x, &parent.m[0][0]);
  node_copy_front_matrix(*(int *)(*(int *)(rig + 0xba4) + 0x2c), &matrix.m[0][0]);
  vec3_add_to(matrix.m[3], (int)&offset);
  node_set_matrix(*(int *)(rig + 0xbb4), &matrix.m[0][0], 0);
  func_0012F120(&matrix.m[0][0]);
  float angle = func_00131610(-offset.y, 80.0f);
  matrix_set_euler_rotation(&matrix.m[0][0], angle, 0, 0);
  vec4_zero(&q.x);
  func_0012E680(&q.x, *(int *)(rig + 0xbb8) + 0xc0);
  func_0012F7A0(&q.x, &matrix.m[0][0]);
  *(Vec3 *)matrix.m[3] = *(Vec3 *)&q;
  vec3_add_to(matrix.m[3], *(int *)(rig + 0xbb8) + 0xc0);
  MatrixMultiplyInPlace(&matrix.m[0][0], &parent.m[0][0]);
  vec3_add_to(matrix.m[3], (int)&offset);
  node_set_matrix(*(int *)(rig + 0xbb8), &matrix.m[0][0], 0);
}

void func_000E5960(undefined4 param_1, undefined4 param_2)
{
  extern undefined4 D_003234CC;
  extern undefined4 D_003234D0;
  extern undefined4 D_003234C8;
  int func_0013E469(...);
  extern undefined D_001DC158;
  int func_0009CBE0(...);
  int node_set_enabled(...);
  extern undefined D_003234D4;
  int iVar1;
  undefined1 local_40 [64];
  
  D_003234CC = param_2;
  D_003234D0 = param_1;
  D_003234C8 = 0x44160000;
  func_0013E469(local_40,((undefined *)&D_001DC158),param_1);
  iVar1 = func_0009CBE0(local_40);
  node_set_enabled(*(undefined4 *)(iVar1 + 0x2c),1);
  D_003234D4 = 1;
  return;
}

void func_000E59B0(void)
{
    extern char D_003234D4;
    extern float frame_time, D_001D65B0, D_003234C4, D_003234C8, float_0_0, D_001D5CFC;
    extern int D_003234D0, D_003234CC;
    extern char D_001D7BE0[], D_001DC158[];
    char* func_0009CBE0(char*);
    void func_0013E469(char*, char*, int);
    void node_copy_front_matrix(int, float*);
    void node_set_matrix(int, float*, int);
    __declspec(align(16)) float m[16];
    char buf[64];
    if (D_003234D4) {
        char** pp = (char**)(func_0009CBE0(D_001D7BE0) + 0x110);
        char* p = *pp;
        char* q;
        D_003234C4 = D_003234C4 - D_001D65B0 * frame_time;
        D_003234C8 = frame_time * D_003234C4 + D_003234C8;
        if (D_003234C8 < float_0_0) {
            D_003234C8 = 0.0f;
            D_003234C4 = -0.300000012f * D_003234C4;
        }
        func_0013E469(buf, D_001DC158, D_003234D0);
        q = func_0009CBE0(buf);
        node_copy_front_matrix(*(int*)(*(int*)(p + D_003234CC * 0x74 + 0x2f0) + 0x2c), m);
        m[13] = D_003234C8 + m[13] + 325.0f;
        m[14] = m[14] + 450.0f;
        node_set_matrix(*(int*)(q + 0x2c), m, 0);
    }
}
