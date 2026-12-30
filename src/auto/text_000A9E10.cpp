/* 7 functions from 0x000A9E10 to 0x000AA9C4, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("y", on)
// Per-frame update of the level's moving-platform sequence. A state machine:
// 0 waits for the player to stand on one of the two platforms, 1-5 play the
// sequence (move the platforms, then carry the player along), and at the end
// the camera matrix is rebuilt and drawn.
void func_000A9E10(void)
{
  static int state;
  extern int g_player, D_003130D4, D_003130D0, D_00313090, D_0031308C, D_0031342C;
  extern int D_003130A8, D_00313094, D_003130A0, D_00313124, D_003130F4, D_00325194, D_0032518C;
  extern int D_00313428, D_003130C8;
  extern char D_00313160, D_001D7F8C, D_001D7F7C, D_003130D8, D_00313430;
  static float next_time;
  extern float g_game_time, D_001D27F4, D_001D29F4, float_half, float_1_0, D_003130AC, D_001D7F9C;
  int node_get_front_matrix(...); int func_00107C40(...); int object_activate(...); int func_0005CCC0(...);
  int node_unlink(...); int vec3_add(...); int vec3_sub(...); int vec3_add_to(...);
  int node_link(...); int func_0005F7D0(...); int func_000F8FA0(...); int func_0002D7B0(...);
  int sound_find_by_path(...); int sound_play(...); int object_deactivate(...); int func_0002DF20(...);
  int func_0012F120(...); int func_0012FD80(void *, float); int vec3_sub_in_place(...); int MatrixMultiplyInPlace(...);
  int node_set_matrix(...);
  float speed;
  float *bounds;
  __declspec(align(16)) char cam_mtx[64];
  __declspec(align(16)) char rot_mtx[64];

  switch (state) {
  case 0:
    node_get_front_matrix(*(int *)(g_player + 0x2c), &bounds);
    {
      float *a = (float *)D_003130D4;
      float *b;
      if (a[0x12] - a[0x15] < bounds[0xc] && a[0x15] + a[0x12] > bounds[0xc] &&
          a[0x13] - a[0x16] < bounds[0xd] && a[0x16] + a[0x13] > bounds[0xd] &&
          a[0x14] - a[0x17] < bounds[0xe] && (float)(1.0 * a[0x14]) + a[0x17] > bounds[0xe]) {
        if (D_00313160 == 0) break;
        D_00313090 = D_003130A8;
        D_0031342C = D_0031308C;
        D_00313094 = D_003130F4;
        D_00313124 = D_003130A0;
      } else if (b = (float *)D_003130D0,
                 b[0x12] - b[0x15] < bounds[0xc] && (float)(1.0 * b[0x15]) + b[0x12] > bounds[0xc] &&
                 b[0x13] - b[0x16] < bounds[0xd] && b[0x16] + b[0x13] > bounds[0xd] &&
                 b[0x14] - b[0x17] < bounds[0xe] && (float)(1.0 * b[0x17]) + b[0x14] > bounds[0xe]) {
        if (D_00313160 == 0) break;
        D_00313090 = D_0031308C;
        D_0031342C = D_003130A8;
        D_00313094 = D_003130A0;
        D_00313124 = D_003130F4;
      } else {
        D_00313160 = 1;
        break;
      }
    }
    D_00313160 = 0;
    state = 1;
    break;
  case 1:
    func_00107C40(D_00325194, D_003130F4, D_003130F4);
    func_00107C40(D_00325194, D_003130A0, D_003130A0);
    object_activate(D_003130F4);
    object_activate(D_003130A0);
    next_time = g_game_time + 1.5f;
    state = 2;
    func_0005CCC0(0xd);
    break;
  case 2:
    if (g_game_time > next_time) {
      int p = *(int *)(g_player + 0x2c);
      __declspec(align(16)) float pos_a[4], pos_b[4], offset[4];
      next_time = g_game_time + 2.0f;
      state = 3;
      node_unlink(p, **(int **)(p + 0x2c));
      node_get_front_matrix(*(int *)(D_0031342C + 0xe0), &bounds);
      vec3_add(pos_a, *(int *)(D_0031342C + 0xe0), (int)bounds + 0x30);
      node_get_front_matrix(*(int *)(D_00313090 + 0xe0), &bounds);
      vec3_add(pos_b, *(int *)(D_00313090 + 0xe0), (int)bounds + 0x30);
      vec3_sub(offset, pos_a, pos_b);
      vec3_add_to(*(int *)(g_player + 0x2c) + 0x70, offset);
      vec3_add_to(*(int *)(g_player + 0x2c) + 0xb0, offset);
      node_link(*(int *)(D_0031342C + 0xe0), *(int *)(g_player + 0x2c), 8);
      func_0005F7D0(*(int *)(D_0031342C + 0xe0));
      func_000F8FA0(g_player);
      func_0002D7B0(g_player, 0);
    }
    break;
  case 3:
    speed = (next_time - g_game_time) * float_half;
    if (speed > float_1_0) speed = float_1_0;
    if (D_00313094 == D_003130F4) speed = float_1_0 - speed;
    D_003130AC = (speed - float_half) * D_001D7F9C;
    if (g_game_time > next_time) {
      sound_play(sound_find_by_path(&D_001D7F8C), 0);
      sound_play(sound_find_by_path(&D_001D7F7C), 0);
      state = 4;
    }
    break;
  case 4:
    object_deactivate(D_003130F4);
    object_deactivate(D_003130A0);
    func_00107C40(D_0032518C, D_00313124, D_00313124);
    next_time = g_game_time + 1.5f;
    state = 5;
    func_0002DF20(g_player);
    break;
  case 5:
    if (g_game_time > next_time) {
      func_0005CCC0(1);
      state = 0;
    }
  }
  func_0012F120(rot_mtx);
  func_0012FD80(rot_mtx, D_003130AC);
  func_0012F120(cam_mtx);
  vec3_sub_in_place(cam_mtx + 48, D_00313428 + 0xc0);
  MatrixMultiplyInPlace(cam_mtx, rot_mtx);
  vec3_add_to(cam_mtx + 48, D_00313428 + 0xc0);
  vec3_add_to(cam_mtx + 48, &D_003130D8);
  node_set_matrix(D_00313428, cam_mtx, 0);
  vec3_add_to(cam_mtx + 48, &D_00313430);
  vec3_sub_in_place(cam_mtx + 48, &D_003130D8);
  node_set_matrix(D_003130C8, cam_mtx, 0);
}

void func_000AA380(void)
{
  int func_0002D7B0(...);
  extern int g_player;
  int *object_get_property(...);
  extern char sAnimationFramesStand;
  int anim_play(...);
  int node_copy_front_matrix(...);
  extern int D_00313094;
  int matrix_build_look_at_axes(...);
  int node_set_matrix(...);
  extern int D_00313B60;
  int node_commit_matrix(...);
  int *p;
  float v[4];
  __declspec(align(16)) float m[16];

  func_0002D7B0(g_player,0);
  p = object_get_property(g_player,&sAnimationFramesStand,0);
  anim_play(g_player + 100,2,p[0],p[1],p[2],0x3e4ccccd);
  node_copy_front_matrix(*(int *)(D_00313094 + 0x2c),m);
  v[0] = m[12];
  v[1] = m[13] + 200.0f;
  v[2] = m[14];
  v[3] = m[15];
  m[13] = m[13] + 400.0f;
  m[14] = m[14] + 800.0f;
  matrix_build_look_at_axes(m,&m[12],v,0);
  node_set_matrix(D_00313B60,m,0);
  node_commit_matrix(D_00313B60);
}

/* Animates the clock's two hands while the clock is running (D_003130F8 set and
   the game in state 1): advances the clock time by its speed, works out the
   minute and hour angles from it, and places each hand's model along its angle. */
void func_000AA470(void)
{
  extern char D_003130F8;
  extern int D_003080AC;
  extern float D_00313088, D_0031309C;
  extern int D_003130A4, D_00313164;
  extern char D_00313168, D_003130B8;
  int floor_float_to_int(float);
  int func_0012F120(...);
  int func_0012FD80(void *, float);
  int vec3_sub_in_place(...);
  int MatrixMultiplyInPlace(...);
  int vec3_add_to(...);
  int node_set_matrix(...);
  __declspec(align(16)) float hand[16];
  __declspec(align(16)) float rot[16];

  if (D_003130F8 != 0 && D_003080AC == 1) {
    D_00313088 = D_0031309C * 0.04f + D_00313088;
    float turns = (float)floor_float_to_int(D_00313088 * (1.0f / 60.0f));
    float minutes = D_00313088 - turns * 60.0f;
    turns = (float)floor_float_to_int(D_00313088 * (1.0f / 720.0f));
    float hours = D_00313088 * (1.0f / 60.0f) - turns * 12.0f;
    func_0012F120(rot);
    func_0012FD80(rot, (minutes + 30.0f) * 0.104719755f);
    func_0012F120(hand);
    vec3_sub_in_place(&hand[12], D_003130A4 + 0xc0);
    MatrixMultiplyInPlace(hand, rot);
    vec3_add_to(&hand[12], D_003130A4 + 0xc0);
    vec3_add_to(&hand[12], &D_00313168);
    node_set_matrix(D_003130A4, hand, 0);
    func_0012F120(rot);
    func_0012FD80(rot, (hours + 6.0f) * 0.5235988f);
    func_0012F120(hand);
    vec3_sub_in_place(&hand[12], D_00313164 + 0xc0);
    MatrixMultiplyInPlace(hand, rot);
    vec3_add_to(&hand[12], D_00313164 + 0xc0);
    vec3_add_to(&hand[12], &D_003130B8);
    node_set_matrix(D_00313164, hand, 0);
  }
}

void _func_000AA640(unsigned int *out1,unsigned int *out2){
 int floor_float_to_int(float); int func_00131460(float);
 extern float D_00313088; extern unsigned char D_003130F8;
 float r=D_00313088-(float)floor_float_to_int(D_00313088*0.016666668f)*60.0f;
 float n=(float)floor_float_to_int(D_00313088*0.0013888889f);
 float c=D_00313088*0.016666668f-n*12.0f;
 *out1=func_00131460(r);
 *out2=floor_float_to_int(c);
 D_003130F8=0;
}
void _func_000AA6E0(int value)
{
    extern char _D_003130F8;
    extern int _D_0031309C;
    _D_003130F8 = 1;
    _D_0031309C = value;
}

void _func_000AA700(void)
{
    extern float D_00313060[10];
    extern float D_003130FC[10];
    extern float D_00313400[10];
    extern int D_00313130[10];
    extern int D_00313180[10][4][4];
    int func_0012F120(...);
    int matrix_set_euler_rotation(void *, float, float, float);
    int vec3_sub_in_place(...);
    int MatrixMultiplyInPlace(...);
    int func_0012E590(...);
    int node_set_matrix(...);
    unsigned int i;
    int object;
    int *base;
    __declspec(align(16)) int mtx[4][4];
    char rot[64];

    extern float D_00313404, D_00313068, D_0031306C, D_0031310C, D_00313110;
    extern float D_00313078, D_0031307C, D_0031311C, D_00313084;

    /* Advances the ten spinning props one frame: steps their angle values,
       wraps each angle into [-pi, pi], and rebuilds each prop's transform
       from its base matrix and angles. */
    D_00313060[0] += 0.04f;
    D_00313404 += 0.04f;
    D_00313068 += 0.04f;
    D_0031306C += 0.04f;
    D_0031310C += 0.04f;
    D_00313110 += 0.04f;
    D_00313078 += 0.04f;
    D_0031307C += 0.04f;
    D_0031311C -= 0.08f;
    D_00313084 += 0.04f;
    for (i = 0; i < 10; i++) {
        object = D_00313130[i];
        if (D_003130FC[i] > 3.14159274f) D_003130FC[i] -= 6.28318548f;
        if (D_003130FC[i] < -3.14159274f) D_003130FC[i] += 6.28318548f;
        if (D_00313400[i] > 3.14159274f) D_00313400[i] -= 6.28318548f;
        if (D_00313400[i] < -3.14159274f) D_00313400[i] += 6.28318548f;
        if (D_00313060[i] > 3.14159274f) D_00313060[i] -= 6.28318548f;
        if (D_00313060[i] < -3.14159274f) D_00313060[i] += 6.28318548f;
        func_0012F120(rot);
        matrix_set_euler_rotation(rot, D_003130FC[i], D_00313400[i], D_00313060[i]);
        base = D_00313180[i][0];
        mtx[0][0] = base[0];
        mtx[0][1] = base[1];
        mtx[0][2] = base[2];
        mtx[0][3] = base[3];
        mtx[1][0] = base[4];
        mtx[1][1] = base[5];
        mtx[1][2] = base[6];
        mtx[1][3] = base[7];
        mtx[2][0] = base[8];
        mtx[2][1] = base[9];
        mtx[2][2] = base[10];
        mtx[2][3] = base[11];
        mtx[3][0] = base[12];
        mtx[3][1] = base[13];
        mtx[3][2] = base[14];
        mtx[3][3] = base[15];
        vec3_sub_in_place(mtx[3], object + 0xc0);
        MatrixMultiplyInPlace(mtx, rot);
        func_0012E590(mtx[3], object + 0xc0);
        node_set_matrix(object, mtx, 0);
    }
}

#pragma optimize("", on)
void func_000AA9B0(void)
{
  int func_000A9D90(...);
  int func_000AA470(...);
  int func_000A9E10(...);
  int func_000AA700(...);
  func_000A9D90();
  func_000AA470();
  func_000A9E10();
  func_000AA700();
  return;
}
