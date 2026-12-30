/* 15 functions from 0x000B6640 to 0x000B75B8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct CameraPoint { float x, y, z, w; };
struct __declspec(align(16)) CameraMatrix { float m[16]; };

void func_000B7160(void)
{
    extern float g_totemFrameCounter, D_00314170;
    extern float float_1_0, float_3_0;
    if ((g_totemFrameCounter = 1.0f + g_totemFrameCounter) < float_3_0)
        D_00314170 = 1.0f;
}

void update_totem_camera(void)
{
  extern int g_player;
  extern char sBaseOfTotemPole;
  extern float g_totemCameraHeight;
  extern float g_totemCameraDistance;
  extern float g_totemCameraYaw;
  extern CameraMatrix g_totemCameraMatrix;
  int node_copy_front_matrix(...);
  int find_object_by_name(...);
  float func_00131610(float, float);
  float Sin(float);
  float Cos(float);
  int matrix_build_look_at_axes(...);
  CameraMatrix player;
  CameraMatrix target;
  CameraMatrix view;
  CameraPoint eye;
  CameraPoint at;
  float dx, dz, c, s;
  int object;

  node_copy_front_matrix(*(int *)(g_player + 0x2c), &player);
  object = find_object_by_name(&sBaseOfTotemPole);
  node_copy_front_matrix(*(int *)(object + 0x2c), &target);
  eye.x = target.m[12];
  eye.y = g_totemCameraHeight + target.m[13];
  eye.z = target.m[14];
  eye.w = 1.0f;
  at.x = player.m[12];
  at.y = player.m[13];
  at.z = player.m[14];
  at.w = 1.0f;
  dx = target.m[12] - player.m[12];
  dz = target.m[14] - player.m[14];
  g_totemCameraYaw = func_00131610(dx, dz);
  c = Sin(g_totemCameraYaw);
  s = Cos(g_totemCameraYaw);
  eye.x += g_totemCameraDistance * c;
  eye.z += g_totemCameraDistance * s;
  matrix_build_look_at_axes(&view, &eye, &at, 0);
  view.m[12] = eye.x;
  view.m[13] = eye.y;
  view.m[14] = eye.z;
  view.m[3] = 0.0f;
  view.m[7] = 0.0f;
  view.m[11] = 0.0f;
  view.m[15] = 1.0f;
  g_totemCameraMatrix = view;
}

void func_000B7320(void)
{
  int func_0005CCC0(...);
  int update_totem_camera(...);
  extern undefined4 D_002EEE40;
  func_0005CCC0(0xf);
  update_totem_camera();
  D_002EEE40 = 0x42700000;
  return;
}

void func_000B7340(void)
{
  extern int g_totemState;
  extern char sBaseOfTotemPole, D_001D8EC8;
  extern float D_001D27FC, D_001D3418, D_001D2868, D_001D42A0, D_001D27F8;
  int func_0012F120(...);
  int find_object_by_name(...);
  int node_copy_front_matrix(...);
  int func_0013E469(...);
  int func_0009CBE0(...);
  float func_00131760(void);
  float Sin(float);
  float Cos(float);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int func_00012D60(...);
  __declspec(align(16)) float m1[16];
  __declspec(align(16)) float m2[16];
  char buf[128];
  int i, iVar4;
  int *puVar5;
  float fVar1, ang, h;
  iVar4 = g_totemState;
  func_0012F120(m1);
  node_copy_front_matrix(*(int *)(find_object_by_name(&sBaseOfTotemPole) + 0x2c), m2);
  i = 0;
  puVar5 = (int *)(iVar4 + 0x1b34);
  do {
    func_0013E469(buf, &D_001D8EC8, i + 1);
    iVar4 = func_0009CBE0(buf);
    puVar5[-1] = iVar4;
    *puVar5 = *(int *)(iVar4 + 0x2c);
    fVar1 = func_00131760() * D_001D27FC + D_001D3418;
    ang = func_00131760() * D_001D2868;
    h = func_00131760() * D_001D42A0 + D_001D27F8;
    m1[12] = Sin(ang) * fVar1 + m2[12];
    m1[14] = Cos(ang) * fVar1 + m2[14];
    m1[13] = m2[13] + h;
    node_set_matrix(*puVar5, m1, 0);
    node_commit_matrix(*puVar5);
    func_00012D60(puVar5[-1], 0x30);
    *(char *)(puVar5 + 0x23) = 1;
    puVar5 = puVar5 + 0x28;
    i++;
  } while (i < 0x14);
}

void func_000B7480(void)
{
    extern float frame_time, D_00314054, D_00314170, float_0_0;
    extern int D_003142E4, g_totemState;
    void func_000B54A0(int);
    void func_000B54B0(int);
    void func_000B7340(void);
    char *p;

    p = (char *)g_totemState;
    if ((D_00314054 += frame_time) > 0.0f) {
        switch (D_003142E4) {
        case 0:
            func_000B54A0(0);
            func_000B54B0(0);
            D_003142E4 = 1;
            break;
        case 3:
            func_000B54A0(0);
            func_000B54B0(0);
            D_003142E4 = 4;
            break;
        case 6:
            func_000B54A0(0);
            func_000B54B0(0);
            D_003142E4 = 7;
            break;
        case 2:
            D_003142E4 = 3;
            D_00314054 = -0.5f;
            break;
        case 5:
            D_003142E4 = 6;
            D_00314054 = -0.5f;
            break;
        case 8:
            func_000B54A0(0);
            func_000B54B0(0);
            *p = 1;
            break;
        }
    }
    if ((double)float_0_0 != (double)D_00314170) {
        if ((D_00314170 -= frame_time) < 0.0f) {
            D_00314170 = 0.0f;
            func_000B7340();
        }
    }
}
