/* 7 functions from 0x0002BFE0 to 0x0002CF24, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>

#pragma optimize("y", on)
int __cdecl func_0002BFE0(int param_1)
{
  extern int __cdecl func_0009CDE0(int);
  extern int __cdecl func_0002A0C0(int);
  extern int __cdecl heap_free(int);
  int p = *((int *) (param_1 + 0x110));
  int q = *((int *) (p + 0x9c));
  if (*((int *) (p + 0x9c)))
  {
    func_0009CDE0(q);
  }
  func_0002A0C0(param_1);
  return heap_free(*((int *) (param_1 + 0x110)));
}

void func_0002C020(int *param)
{
    extern int func_00116A90(int, int, int);
    extern int *object_get_property(int *, void *, int);
    extern int find_object_by_name(int);
    extern int func_00110300(int, int, int);
    extern int heap_free(int);
    extern void node_copy_front_matrix(int, int);
    extern void node_get_front_matrix(int, int **);
    extern int D_00308158;
    extern char D_001D3A84, D_001D3A78, D_001D3A70, D_001D3A68, D_001D3A60, D_001D3A58, D_001D3A4C, D_001D3A40;
    int *obj = param;
    int *v;
    char flag;
    int *s = (int *)func_00116A90(0x80, 1, 1);
    obj[0x44] = (int)s;
    int *name = object_get_property(obj, &D_001D3A84, 0);
    if (find_object_by_name(*name))
        s[1] = obj[0xb];
    else
        s[1] = func_00110300(*(int *)(D_00308158 + 0x2c), *name, 0);
    if (s[1] == 0) {
        heap_free(obj[0x44]);
        return;
    }
    s[0x1b] = *object_get_property(obj, &D_001D3A78, 0);
    s[0x17] = *object_get_property(obj, &D_001D3A70, 0);
    s[0x19] = *object_get_property(obj, &D_001D3A68, 0);
    s[0x18] = *object_get_property(obj, &D_001D3A60, 0);
    s[0x1a] = *object_get_property(obj, &D_001D3A58, 0);
    v = object_get_property(obj, &D_001D3A4C, 0);
    if (v != 0 && *v == 0x3f800000)
        flag = 1;
    else
        flag = 0;
    *(char *)(s + 0x1e) = flag;
    v = object_get_property(obj, &D_001D3A40, 0);
    if (v)
        s[0x1d] = *v;
    else
        s[0x1d] = 0;
    node_copy_front_matrix(s[1], (int)(s + 4));
    node_get_front_matrix(obj[0xb], &param);
    int *m = param;
    s[0x14] = m[0];
    s[0x15] = m[1];
    s[0x16] = m[2];
}

/* Timed state machine for a moving object: state 0 waits, state 1 moves out
   and carries the player while standing on it, state 2 waits, state 3 moves
   back to the start. Sounds play on each change. */
void func_0002C170(int object)
{
  extern float float_0_0;
  extern float frame_time;
  extern float float_1_0;
  extern char D_001D3AA8;
  extern char D_001D3A9C;
  extern char D_001D3A90;
  extern unsigned char D_0031151C;
  extern int g_player;
  extern int D_00307DB8;
  int sound_find(int, char *);
  void sound_play(int, int);
  void node_get_front_matrix(int, int **);
  void func_00102E80(int);
  void vec3_scale(int *, int *, float);
  void MatrixStore(int *, const int *);
  void vec3_add_to(int *, const int *);
  void node_set_matrix(int, const int *, int);
  void vec3_sub(int *, const int *, const int *);
  void func_0012F7A0(int *, const int *);
  void node_copy_front_matrix(int, int *);
  void func_0012F420(int *);
  void matrix_multiply(int *, const int *, const int *);
  char obb_overlap_test(int, const int *, int);
  char func_00011D20(int);
  float fraction;
  __declspec(align(16)) int pose[16];
  int *state = *((int **) (object + 0x110));
  float *timers = (float *) state;
  if (timers[0x1d] > float_0_0)
  {
    timers[0x1d] = timers[0x1d] - frame_time;
    return;
  }
  int item = state[1];
  if (!item)
  {
    return;
  }
  float elapsed = (timers[0x1c] = frame_time + timers[0x1c]);
  switch (state[0])
  {
    case 0:
      if (elapsed > timers[0x17])
    {
      state[0] = 1;
      sound_play(sound_find(object, &D_001D3AA8), 1);
      state[0x1c] = 0;
    }
      return;

    case 1:
    {
      int *model;
      int oldPosition[3];
      int movement[3];
      int newPosition[3];
      int offset[3];
      int modelPoint[4];
      int playerPoint[4];
      int inverse[16];
      int playerPose[16];
      int combined[16];
      node_get_front_matrix(item, &model);
      oldPosition[0] = model[12];
      oldPosition[1] = model[13];
      oldPosition[2] = model[14];
      fraction = float_1_0 - (timers[0x18] - timers[0x1c]) / timers[0x18];
      if (fraction > float_1_0)
      {
        fraction = 1.0f;
        state[0] = 2;
        sound_play(sound_find(object, &D_001D3A9C), 0);
        func_00102E80(sound_find(object, &D_001D3AA8));
        state[0x1c] = 0;
      }
      vec3_scale(offset, state + 0x14, fraction * timers[0x1b]);
      MatrixStore(pose, state + 4);
      vec3_add_to(pose + 12, offset);
      node_set_matrix(state[1], pose, 0);
      newPosition[0] = pose[12];
      newPosition[1] = pose[13];
      newPosition[2] = pose[14];
      vec3_sub(movement, newPosition, oldPosition);
      const int *point = (const int *) state[1];
      modelPoint[0] = point[0];
      modelPoint[1] = point[1];
      modelPoint[2] = point[2];
      func_0012F7A0(modelPoint, pose);
      pose[12] = modelPoint[0];
      pose[13] = modelPoint[1];
      pose[14] = modelPoint[2];
      playerPoint[0] = *((int *) (g_player + 0xe8));
      playerPoint[1] = *((int *) (g_player + 0xec));
      playerPoint[2] = *((int *) (g_player + 0xf0));
      node_copy_front_matrix(*((int *) (g_player + 0x2c)), inverse);
      func_0012F7A0(playerPoint, inverse);
      inverse[12] = playerPoint[0];
      inverse[13] = playerPoint[1];
      inverse[14] = playerPoint[2];
      func_0012F420(inverse);
      matrix_multiply(combined, pose, inverse);
      if (!obb_overlap_test(g_player + 0xf4, combined, state[1] + 0x10))
      {
        return;
      }
      node_copy_front_matrix(*((int *) (g_player + 0x2c)), playerPose);
      vec3_add_to(playerPose + 12, movement);
      node_set_matrix(*((int *) (g_player + 0x2c)), playerPose, 0);
      if ((*((char *) (state + 0x1e))) || (D_0031151C <= 0))
      {
        return;
      }
      if (D_00307DB8)
      {
        int *contact = (int *) (g_player + 0x150);
        memset(contact, 0, 0x2c);
        contact[6] = 0x437f0000;
        contact[4] = object;
        *((char *) (contact + 9)) = 1;
        contact[10] = 1;
        contact[0] = playerPoint[0];
        contact[1] = playerPoint[1];
        contact[2] = playerPoint[2];
        D_00307DB8 = 0;
        return;
      }
      D_00307DB8 = object;
      if (!func_00011D20(g_player))
      {
        int *contact = (int *) (g_player + 0x150);
        memset(contact, 0, 0x2c);
        contact[6] = 0x3f800000;
        contact[4] = object;
        *((char *) (contact + 9)) = 1;
        contact[10] = 1;
        contact[0] = playerPoint[0];
        contact[1] = playerPoint[1];
        contact[2] = playerPoint[2];
      }
      return;
    }

    case 2:
      if (elapsed > timers[0x19])
    {
      state[0x1c] = 0;
      state[0] = 3;
      sound_play(sound_find(object, &D_001D3AA8), 1);
    }
      return;

    case 3:
    {
      int returnMovement[3];
      int returnPose[16];
      fraction = (timers[0x1a] - elapsed) / timers[0x1a];
      if (fraction < float_0_0)
    {
      fraction = 0.0f;
      state[0x1c] = 0;
      state[0] = 0;
      sound_play(sound_find(object, &D_001D3A90), 0);
      func_00102E80(sound_find(object, &D_001D3AA8));
    }
      vec3_scale(returnMovement, state + 0x14, fraction * timers[0x1b]);
      MatrixStore(returnPose, state + 4);
      vec3_add_to(returnPose + 12, returnMovement);
      node_set_matrix(state[1], returnPose, 0);
      return;
    }

  }

}
#pragma optimize("y", off)

#pragma optimize("y", on)
void func_0002C640(int param_1)
{
  int func_00116A90(int, int, int);
  int *object_get_property(int, void *, int);
  void node_copy_front_matrix(int, int);
  extern char D_001D3AD4, D_001D3ACC, D_001D3A70, D_001D3A68, D_001D3AC4, D_001D3A60, D_001D3A58, D_001D3ABC, D_001D3AB4, D_001D3A40;
  extern float float_0_0;
  int *slot = (int *)param_1 + 0x44;
  int state = *slot = func_00116A90(0x80, 1, 1);
  *(int *)(state + 0x68) = *object_get_property(param_1, &D_001D3AD4, 1);
  *(int *)(state + 0x6c) = *object_get_property(param_1, &D_001D3ACC, 1);
  *(int *)(state + 0x50) = *object_get_property(param_1, &D_001D3A70, 1);
  *(int *)(state + 0x58) = *object_get_property(param_1, &D_001D3A68, 1);
  *(int *)(state + 0x60) = *object_get_property(param_1, &D_001D3AC4, 1);
  *(int *)(state + 0x54) = *object_get_property(param_1, &D_001D3A60, 1);
  *(int *)(state + 0x5c) = *object_get_property(param_1, &D_001D3A58, 1);
  *(int *)(state + 0x64) = *object_get_property(param_1, &D_001D3ABC, 1);
  float *flip = (float *)object_get_property(param_1, &D_001D3AB4, 0);
  *(char *)(state + 0x78) = (flip != 0 && *flip != float_0_0) ? 1 : 0;
  int *delay = object_get_property(param_1, &D_001D3A40, 0);
  if (delay != 0) {
    *(int *)(state + 0x74) = *delay;
  } else {
    *(int *)(state + 0x74) = 0;
  }
  node_copy_front_matrix(*(int *)(param_1 + 0x2c), state + 0x10);
}
#pragma optimize("", on)
void func_0002C770(int object)
{
  extern float D_00307DB4;
  extern float float_0_0;
  extern float frame_time;
  extern float float_1_0;
  extern float D_001D27F8;
  extern float D_001D3AE4;
  extern float D_001D3AE0;
  extern float D_001D3ADC;
  extern float D_001D314C;
  extern float float_half;
  extern float D_001D28C0;
  extern float door_settle_time;
  extern float g_game_time;
  extern float D_00307DF4;
  extern int D_003128A4;
  extern char D_001D3AE8;
  extern char D_001D3AA8;
  extern char D_001D3A9C;
  extern char D_001D3A90;
  extern unsigned char D_0031151C;
  extern int g_player;
  extern int D_00307DB8;
  int func_0013F2E9(int, char *);
  int sound_find(int, char *);
  void sound_play(int, int);
  void node_get_front_matrix(int, int **);
  void func_00102E80(int);
  float func_00047C90(int, int, int);
  void vec3_scale(int *, int *, float);
  void MatrixStore(int *, const int *);
  void vec3_add_to(int *, const int *);
  void node_set_matrix(int, const int *, int);
  void vec3_sub(int *, const int *, const int *);
  void func_0012F7A0(int *, const int *);
  void node_copy_front_matrix(int, int *);
  void func_0012F420(int *);
  void matrix_multiply(int *, const int *, const int *);
  char obb_overlap_test(int, const int *, int);
  char func_00011D20(int);
  float fraction;
  __declspec(align(16)) int pose[16];
  int *state = *((int **) (object + 0x110));
  float *time = (float *) state;
  if (time[0x1d] > float_0_0)
  {
    time[0x1d] = time[0x1d] - frame_time;
    return;
  }
  time[0x1c] = frame_time + time[0x1c];
  if (!func_0013F2E9(*(int *) (object + 0xc), &D_001D3AE8))
  {
    D_003128A4 = state[0];
  }
  switch (state[0])
  {
    case 0:
      if (time[0x1c] > time[0x14])
      {
        state[0] = 1;
        sound_play(sound_find(object, &D_001D3AA8), 1);
        state[0x1c] = 0;
      }
      return;

    case 2:
      if (time[0x1c] > time[0x16])
      {
        state[0] = 3;
        state[0x1c] = 0;
      }
      return;

    case 1:
    case 3:
    {
      int *model;
      int oldPosition[3];
      int movement[3];
      int newPosition[3];
      int offset[3];
      int modelPoint[4];
      int playerPoint[4];
      int inverse[16];
      int playerPose[16];
      int combined[16];
      node_get_front_matrix(*(int *) (object + 0x2c), &model);
      oldPosition[0] = model[12];
      oldPosition[1] = model[13];
      oldPosition[2] = model[14];
      if (state[0] == 1)
      {
        fraction = float_1_0 - (time[0x15] - time[0x1c]) / time[0x15];
        if (fraction > float_1_0)
        {
          fraction = 1.0f;
          if (time[0x16] != float_0_0)
            state[0] = 2;
          else
            state[0] = 3;
          state[0x1c] = 0;
          door_settle_time = 0.0f;
          D_00307DF4 = 0.0f;
        }
        else
        {
          float distance = func_00047C90(object, 0, 0);
          if (distance <= D_001D27F8)
          {
            D_00307DF4 = 0.005f;
            door_settle_time = float_half + g_game_time;
          }
          else if (distance < D_001D3AE4)
          {
            door_settle_time = float_half + g_game_time;
            D_00307DF4 = (float_1_0 - (distance - D_001D27F8) * D_001D3AE0) * D_001D3ADC;
          }
        }
        if (*((char *) (state + 0x1e)))
          vec3_scale(movement, state + 0xc, fraction * time[0x1a]);
        else
          vec3_scale(movement, state + 4, fraction * time[0x1a]);
      }
      else
      {
        fraction = float_1_0 - (time[0x17] - time[0x1c]) / time[0x17];
        if (fraction > float_1_0)
        {
          fraction = 1.0f;
          if (time[0x18] != float_0_0)
          {
            state[0] = 4;
            sound_play(sound_find(object, &D_001D3A9C), 0);
            func_00102E80(sound_find(object, &D_001D3AA8));
          }
          else
          {
            state[0] = 5;
            sound_play(sound_find(object, &D_001D3AA8), 1);
          }
          state[0x1c] = 0;
          float distance = func_00047C90(object, 0, 0);
          if (distance <= D_001D27F8)
          {
            D_00307DF4 = 0.01f;
            door_settle_time = 0.300000012f + g_game_time;
          }
          else if (distance < D_001D3AE4)
          {
            door_settle_time = g_game_time + 0.300000012f;
            D_00307DF4 = (float_1_0 - (distance - D_001D27F8) * D_001D3AE0) * D_001D314C;
          }
        }
        if (*((char *) (state + 0x1e)))
          vec3_scale(movement, state + 0xc, fraction * time[0x1b] + time[0x1a]);
        else
          vec3_scale(movement, state + 4, fraction * time[0x1b] + time[0x1a]);
      }
      MatrixStore(pose, state + 4);
      vec3_add_to(pose + 12, movement);
      node_set_matrix(*(int *) (object + 0x2c), pose, 0);
      newPosition[0] = pose[12];
      newPosition[1] = pose[13];
      newPosition[2] = pose[14];
      vec3_sub(offset, newPosition, oldPosition);
      const int *point = *(const int **) (object + 0x2c);
      modelPoint[0] = point[0];
      modelPoint[1] = point[1];
      modelPoint[2] = point[2];
      func_0012F7A0(modelPoint, pose);
      pose[12] = modelPoint[0];
      pose[13] = modelPoint[1];
      pose[14] = modelPoint[2];
      playerPoint[0] = *((int *) (g_player + 0xe8));
      playerPoint[1] = *((int *) (g_player + 0xec));
      playerPoint[2] = *((int *) (g_player + 0xf0));
      node_copy_front_matrix(*((int *) (g_player + 0x2c)), inverse);
      func_0012F7A0(playerPoint, inverse);
      inverse[12] = playerPoint[0];
      inverse[13] = playerPoint[1];
      inverse[14] = playerPoint[2];
      func_0012F420(inverse);
      matrix_multiply(combined, pose, inverse);
      if (!obb_overlap_test(g_player + 0xf4, combined, *(int *) (object + 0x2c) + 0x10))
      {
        return;
      }
      node_copy_front_matrix(*((int *) (g_player + 0x2c)), playerPose);
      vec3_add_to(playerPose + 12, offset);
      node_set_matrix(*((int *) (g_player + 0x2c)), playerPose, 0);
      if (D_0031151C <= 0)
      {
        return;
      }
      if (D_00307DB8)
      {
        int *contact = (int *) (g_player + 0x150);
        memset(contact, 0, 0x2c);
        contact[6] = 0x437f0000;
        contact[4] = object;
        *((char *) (contact + 9)) = 1;
        contact[10] = 1;
        contact[0] = playerPoint[0];
        contact[1] = playerPoint[1];
        contact[2] = playerPoint[2];
        D_00307DB8 = 0;
        return;
      }
      D_00307DB8 = object;
      if (!func_00011D20(g_player))
      {
        int *contact = (int *) (g_player + 0x150);
        memset(contact, 0, 0x2c);
        contact[6] = 0x3f800000;
        contact[4] = object;
        *((char *) (contact + 9)) = 1;
        contact[10] = 1;
        contact[0] = playerPoint[0];
        contact[1] = playerPoint[1];
        contact[2] = playerPoint[2];
      }
      return;
    }

    case 4:
      if (time[0x1c] > time[0x18])
      {
        state[0x1c] = 0;
        state[0] = 5;
        sound_play(sound_find(object, &D_001D3AA8), 1);
      }
      return;

    case 5:
    {
      int returnMovement[3];
      int playerPose[16];
      fraction = (time[0x19] - time[0x1c]) / time[0x19];
      if (fraction < float_0_0)
      {
        fraction = 0.0f;
        if (time[0x14] != float_0_0)
        {
          state[0x1c] = 0;
          state[0] = 0;
          sound_play(sound_find(object, &D_001D3A90), 0);
          func_00102E80(sound_find(object, &D_001D3AA8));
        }
        else
        {
          state[0x1c] = 0;
          state[0] = 1;
          sound_play(sound_find(object, &D_001D3AA8), 1);
        }
      }
      if (*((char *) (state + 0x1e)))
        vec3_scale(returnMovement, state + 0xc, (time[0x1b] + time[0x1a]) * fraction);
      else
        vec3_scale(returnMovement, state + 4, (time[0x1b] + time[0x1a]) * fraction);
      MatrixStore(playerPose, state + 4);
      vec3_add_to(playerPose + 12, returnMovement);
      node_set_matrix(*(int *) (object + 0x2c), playerPose, 0);
      return;
    }
  }
}
#pragma optimize("", on)
void func_0002CEB0(undefined4 *param_1, undefined4 *param_2)
{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  return;
}

void __cdecl _func_0002CEF0(int arg1, int arg2)
{
  extern unsigned char _D_002EDC00;
  extern unsigned int __cdecl _func_00131310(void);
  extern void __cdecl _func_0008F380(int);
  int new_var;
  if (_D_002EDC00 == 0)
  {
    _D_002EDC00 = (unsigned char) (((_func_00131310() % 5) ^ 0) + (new_var = 10));
    _func_0008F380(arg2);
  }
  --_D_002EDC00;
}
static unsigned char _D_002EDC00;
