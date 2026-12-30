/* 11 functions from 0x00061810 to 0x000621F0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

static int D_002EF474;

#pragma optimize("y", on)
// Moves the free camera from the pad each frame: one stick turns it, the other
// moves it forward and sideways across its matrix. A press of the last pad
// button also copies the camera's matrix onto the player's model.
void _func_00061810(void)
{
  struct Input { float value; char pad4[0xC]; short pressed; char pad12[6]; };
  struct Pads { char pad0[0x10]; Input *inputs; };
  struct Model { int unk0; char pad4[0x28]; Model *next; };
  struct Scene { char pad0[0x2C]; Model *model; };
  struct Vec3 { float x, y, z; };
  extern int D_00307D08, D_00313B60, D_00307DF8;
  extern int D_00313AC4, D_00313A90, D_00313B34, D_00313AD0, D_00313A6C;
  extern float D_002EF408, D_002EF40C, D_002EF410, D_002EF414, D_002EF418;
  void func_00060980(void), func_00060AA0(void);
  void node_copy_front_matrix(int, void *), func_0012F120(void *), matrix_set_euler_rotation(void *, float, float, float);
  void func_0012F610(Vec3 *, void *), vec3_rotate_axis(void *, void *, Vec3 *, float);
  void node_set_matrix(void *, void *, int), func_0012F0F0(void *);
  void node_unlink(void *, int), node_link(int, void *, int), node_commit_matrix(void *), func_000F8FA0(int);
  __declspec(align(16)) float camMatrix[4][4];
  Vec3 axis;

  func_00060980();
  func_00060AA0();
  float yawIn = -((Pads *)D_00307D08)->inputs[D_00313AC4].value;
  float pitchIn = ((Pads *)D_00307D08)->inputs[D_00313A90].value;
  if (yawIn > -0.15f && yawIn < 0.15f) yawIn = 0.0f;
  if (pitchIn > -0.15f && pitchIn < 0.15f) pitchIn = 0.0f;
  yawIn *= 0.05f;
  pitchIn *= 0.05f;
  float strafe = ((Pads *)D_00307D08)->inputs[D_00313B34].value;
  float walk = ((Pads *)D_00307D08)->inputs[D_00313AD0].value;
  if (strafe > -0.15f && strafe < 0.15f) strafe = 0.0f;
  if (walk > -0.15f && walk < 0.15f) walk = 0.0f;
  strafe *= 25.0f;
  walk *= 25.0f;
  node_copy_front_matrix(D_00313B60, camMatrix);
  D_002EF408 += yawIn;
  D_002EF40C += pitchIn;
  float px = camMatrix[0][0] * strafe + D_002EF410;
  D_002EF410 = px + camMatrix[2][0] * walk;
  float py = camMatrix[0][1] * strafe + D_002EF414;
  D_002EF414 = py + camMatrix[2][1] * walk;
  float pz = camMatrix[0][2] * strafe + D_002EF418;
  D_002EF418 = pz + camMatrix[2][2] * walk;
  func_0012F120(camMatrix);
  matrix_set_euler_rotation(camMatrix, 0.0f, D_002EF40C, 0.0f);
  axis.x = -1.0f;
  axis.y = 0.0f;
  axis.z = 0.0f;
  func_0012F610(&axis, camMatrix);
  vec3_rotate_axis(camMatrix[0], camMatrix[0], &axis, D_002EF408);
  vec3_rotate_axis(camMatrix[1], camMatrix[1], &axis, D_002EF408);
  vec3_rotate_axis(camMatrix[2], camMatrix[2], &axis, D_002EF408);
  camMatrix[3][0] = D_002EF410;
  camMatrix[3][1] = D_002EF414;
  camMatrix[3][2] = D_002EF418;
  node_set_matrix((void *)D_00313B60, camMatrix, 1);
  if (((Pads *)D_00307D08)->inputs[D_00313A6C].pressed != 0) {
    func_0012F0F0(camMatrix);
    if (((Scene *)D_00307DF8)->model->next)
      node_unlink(((Scene *)D_00307DF8)->model, ((Scene *)D_00307DF8)->model->next->unk0);
    node_link(((Scene *)D_00313B60)->model->unk0, ((Scene *)D_00307DF8)->model, 8);
    node_set_matrix(((Scene *)D_00307DF8)->model, camMatrix, 1);
    node_commit_matrix(((Scene *)D_00307DF8)->model);
    func_000F8FA0(D_00307DF8);
  }
}

#pragma optimize("a", on)
char _func_00061B20(void)
{
  extern float g_game_time, D_002EF4D8, float_1_0;
  extern float D_002EF484, D_002EF434, D_002EF488, D_002EF438, D_002EF48C, D_002EF43C;
  extern float D_002EF444, D_002EF424, D_002EF448, D_002EF428, D_002EF44C, D_002EF42C;
  extern int D_00313B60;
  extern char D_002EF454, D_002EF498;
  int _func_0012F120(...), _func_001308D0(...), matrix_multiply(...), node_set_matrix(...);
  int _func_001307B0(void *, void *, void *, float);
  float vec3_point_distance(...);
  float t, f;
  char r;
  float v[6];
  float q[4];
  __declspec(align(16)) float m0[16];
  float m1[16];
  f = (g_game_time - D_002EF4D8) * 2;
  t = f;
  r = 0;
  if (f > float_1_0) {
    t = 1.0f;
    r = 1;
  }
  v[0] = (D_002EF484 - D_002EF434) * t + D_002EF434;
  v[1] = (D_002EF488 - D_002EF438) * t + D_002EF438;
  v[2] = (D_002EF48C - D_002EF43C) * t + D_002EF43C;
  v[3] = (D_002EF444 - D_002EF424) * t + D_002EF424;
  v[4] = (D_002EF448 - D_002EF428) * t + D_002EF428;
  v[5] = (D_002EF44C - D_002EF42C) * t + D_002EF42C;
  _func_0012F120(m0);
  _func_001307B0(q, &D_002EF498, &D_002EF454, t);
  _func_001308D0(q, m0);
  _func_0012F120(m1);
  m1[14] = -vec3_point_distance(v, v + 3);
  matrix_multiply(m0, m1, m0);
  m0[12] = v[0]; m0[13] = v[1]; m0[14] = v[2];
  node_set_matrix(D_00313B60, m0, 1);
  return r;
}
#pragma optimize("a", off)
/* Resets the camera: its default rotation and pivot, the target point from the default position g_cameraTargetPosition, and the eye point, offset from the target along the matrix of the object at D_002EED64 (lifted by 60 units). Flips the previous rotation to the shorter way round when it is opposite to the new one, then stamps the game time. */
void func_00061CA0(float *rot, float *pivot, float *prev_rot, float *target, float *eye, float *new_rot)
{
  extern float D_002EEF08[4], D_002EEE70[4], g_cameraTargetPosition[4];
  extern int D_00313B60, D_002EED64;
  extern int g_game_time, D_002EF4D8;
  int node_copy_front_matrix(...);
  int func_00130F00(...);
  __declspec(align(16)) float m[16];
  rot[0] = D_002EEF08[0];
  rot[1] = D_002EEF08[1];
  rot[2] = D_002EEF08[2];
  rot[3] = D_002EEF08[3];
  pivot[0] = D_002EEE70[0];
  pivot[1] = D_002EEE70[1];
  pivot[2] = D_002EEE70[2];
  pivot[3] = D_002EEE70[3];
  if (prev_rot != 0 && new_rot != 0) {
    node_copy_front_matrix(D_00313B60, m);
    func_00130F00(prev_rot, m);
  }
  node_copy_front_matrix(*(int *)(D_002EED64 + 0x2c), m);
  target[0] = g_cameraTargetPosition[0];
  target[1] = g_cameraTargetPosition[1];
  target[2] = g_cameraTargetPosition[2];
  target[3] = g_cameraTargetPosition[3];
  eye[0] += m[8] * 5.0f;
  eye[1] = eye[1] + m[9] * 5.0f - 60.0f;
  eye[2] += m[10] * 5.0f;
  eye[0] = target[0];
  eye[1] = target[1];
  eye[2] = target[2];
  eye[3] = target[3];
  eye[0] += m[8];
  eye[1] += m[9];
  eye[2] += m[10];
  if (prev_rot != 0 && new_rot != 0) {
    func_00130F00(new_rot, m);
    if (prev_rot[0] * new_rot[0] + prev_rot[1] * new_rot[1] + prev_rot[2] * new_rot[2] + prev_rot[3] * new_rot[3] < 0.0f) {
      prev_rot[0] = -prev_rot[0];
      prev_rot[1] = -prev_rot[1];
      prev_rot[2] = -prev_rot[2];
      prev_rot[3] = -prev_rot[3];
    }
  }
  D_002EF4D8 = g_game_time;
}

#pragma optimize("", on)

void func_00061E60(void) {
    extern int D_002EF454;
    extern int D_002EF444;
    extern int D_002EF484;
    extern int D_002EF498;
    extern int D_002EF424;
    extern int D_002EF434;
    int func_00061CA0(...);
    func_00061CA0((int)&D_002EF434, (int)&D_002EF424, (int)&D_002EF498, (int)&D_002EF484, (int)&D_002EF444, (int)&D_002EF454);
}

void _func_00061E90(void){extern int g_player;unsigned char _func_00061B20(...);int _func_0005CCC0(...);switch(**(int**)(g_player+0x110)){case 2:case 3:case 16:case 17:case 18:case 19:if(_func_00061B20())_func_0005CCC0(4);return;default:_func_0005CCC0(4);return;}}

#pragma optimize("y", on)
void _func_00061EF0(void)
{
  extern int g_player, D_00313B60;
  extern char D_001D5450, D_001D5448;
  int node_copy_front_matrix(...), _func_00115100(...), mesh_get_bone_matrix(...), matrix_multiply(...), find_object_by_name(...);
  int matrix_build_look_at_axes(...), node_set_matrix(...), _func_0005CCC0(...);
  int uVar1, iVar2;
  int a[4], b[4];
  __declspec(align(16)) int m0[16];
  int m2[16];
  int m1[16];
  int m3[16];
  node_copy_front_matrix(*(int *)(g_player + 0x2c), m0);
  uVar1 = _func_00115100(*(int *)(g_player + 0x98), &D_001D5450);
  mesh_get_bone_matrix(*(int *)(g_player + 0x98), uVar1, m3);
  matrix_multiply(m1, m3, m0);
  iVar2 = find_object_by_name(&D_001D5448);
  node_copy_front_matrix(*(int *)(iVar2 + 0x2c), m2);
  a[0] = m1[12]; a[1] = m1[13]; a[2] = m1[14]; a[3] = 0x3f800000;
  b[0] = m2[12]; b[1] = m2[13]; b[2] = m2[14]; b[3] = 0x3f800000;
  matrix_build_look_at_axes(m0, a, b, 0);
  m0[12] = a[0]; m0[13] = a[1]; m0[14] = a[2];
  m0[3] = 0; m0[7] = 0; m0[11] = 0; m0[15] = 0x3f800000;
  node_set_matrix(D_00313B60, m0, 0);
  _func_0005CCC0(4);
}
#pragma optimize("y", on)
void _func_00062040(void)
{
  struct Rect { float x, y, w, h; };
  extern int D_002EF424, D_002EF434, D_002EF444, D_002EF484;
  extern float D_002EF454, D_002EF498;
  void _func_00061CA0(...);
  Rect *a = (Rect *)&D_002EF454;
  Rect *b = (Rect *)&D_002EF498;
  Rect t;
  _func_00061CA0(&D_002EF484, &D_002EF444, 0, &D_002EF434, &D_002EF424, 0);
  t.x = b->x;
  t.y = b->y;
  t.w = b->w;
  t.h = b->h;
  b->x = a->x;
  b->y = a->y;
  b->w = a->w;
  b->h = a->h;
  a->x = t.x;
  a->y = t.y;
  a->w = t.w;
  a->h = t.h;
}
#pragma optimize("y", off)
void _func_000620E0(void)
{
    char _func_00061B20(...);
    int _func_0005CCC0(...);
    if (_func_00061B20()) _func_0005CCC0(1);
}

void func_00062100(void) {
    int func_0005CCC0(...);
    func_0005CCC0(20);
}

#pragma optimize("y", on)
void _func_00062110(void)
{
  extern int D_002EED64, D_002EF494, D_00313B60, D_002EF478;
  extern float D_002EF4BC, g_game_time, float_8_0, D_002EF4C4, D_002EF4CC;
  extern unsigned char D_002EF4C0;
  int node_set_enabled(...), _func_0012F120(...), node_set_matrix(...), node_copy_front_matrix(...), node_commit_matrix(...);
  float atan2_lookup(float, float);
  char _func_000B5650(...);
  __declspec(align(16)) float m[16];
  node_set_enabled(*(int *)(D_002EED64 + 0x2c), 1);
  _func_0012F120(m);
  node_set_matrix(D_002EF494, m, 0);
  node_copy_front_matrix(D_00313B60, m);
  node_commit_matrix(D_00313B60);
  D_002EF4BC = atan2_lookup(m[8], m[10]);
  D_002EF474 = 0;
  node_set_enabled(*(int *)(D_002EED64 + 0x2c), 0);
  D_002EF478 = _func_000B5650(0) == 0;
  D_002EF4C0 = 0;
  D_002EF4C4 = float_8_0 + g_game_time;
  D_002EF4CC = -1.0f;
}
#pragma optimize("", on)
void func_000621D0(void)
{
  int node_set_enabled(...);
  extern undefined4 D_002EED64;
  int func_000F8FA0(...);
  node_set_enabled(*(undefined4 *)(D_002EED64 + 0x2c),1);
  func_000F8FA0(D_002EED64);
  return;
}

