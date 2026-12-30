/* 12 functions from 0x000B75C0 to 0x000B8569, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("y", on)

#pragma optimize("y", on)

void func_000B7680(void)
{
  extern int D_003142F8;
  int func_0009CC90(...);
  extern int D_00308158;
  extern char D_001D8F34;
  void node_copy_front_matrix(...);
  extern int g_player;
  extern float D_001D27FC;
  int vec3_sub_out(...);
  int vec3_world_to_local(...);
  float fabs_f(...);
  void func_000400C0(...);
  extern unsigned char D_0031151C;
  int find_object_by_name(...);
  extern char D_001D8F20;
  int func_00044C90(...);
  int func_000A4010(...);
  extern int D_003142E4;
  int func_0005CCC0(...);
  int update_totem_camera(...);
  extern int D_002EEE40;
  int obj;
  unsigned int n;
  int r;
  __declspec(align(16)) float v[3];
  float a[4];
  float m[16];

  if (D_003142F8 == 0) {
    obj = func_0009CC90(D_00308158, &D_001D8F34);
    node_copy_front_matrix(*(int *)(g_player + 0x2c), m);
    m[13] = m[13] - D_001D27FC;
    vec3_sub_out(a, &m[12], obj + 0x48);
    vec3_world_to_local(v, a, obj);
    if (v[0] * v[0] + v[2] * v[2] < *(float *)(obj + 0x54) * *(float *)(obj + 0x54)) {
      if (fabs_f(*(int *)&v[1]) < *(float *)(obj + 0x58)) {
        D_003142F8++;
        return;
      }
    }
  }
  else {
    D_003142F8++;
    func_000400C0(1);
    if (D_003142F8 == 0x19) {
      func_000400C0(0);
      n = D_0031151C;
      D_003142F8 = 0;
      v[0] = 0.0f;
      v[1] = 0.0f;
      v[2] = 0.0f;
      r = find_object_by_name(&D_001D8F20);
      func_00044C90(r, v);
      func_000A4010(n - 1);
      if (D_003142E4 == 1 || D_003142E4 == 4 || D_003142E4 == 7) {
        func_0005CCC0(0xf);
        update_totem_camera();
        D_002EEE40 = 0x42700000;
      }
      if (D_0031151C <= 0) {
        *(char *)(*(int *)(g_player + 0x110) + 0x1a0) = 1;
      }
    }
  }
}
#pragma optimize("", on)
void func_000B7810(void)
{
  int sound_play(...);
  extern undefined4 D_0031429C;
  extern undefined4 g_totemState;
  sound_play(D_0031429C,0);
  *(undefined4 *)(g_totemState + 0x19e4) = 0x40a00000;
  return;
}

extern float float_0_0, D_001D2868, D_001D286C, D_001D8F48;
#pragma optimize("", on)
#pragma optimize("y", on)
