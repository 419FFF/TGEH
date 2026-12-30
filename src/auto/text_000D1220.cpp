/* 4 functions from 0x000D1220 to 0x000D2034, found by Ghidra. */
#include "common.h"
#include "cube_trace.h"

struct Mtx_D13B0 { float m[16]; };
struct Ent_D13B0 { float f; int pad[3]; short s; short pad2; int pad3; };

// Track the cursor along the cube trace line and return it to the start on a miss.
void cube_update_trace_puzzle(void)
{
  int cube_update_trace_animation(...);
  extern char D_0031A954, g_cube_trace_complete, g_cube_trace_at_reset;
  extern CubePuzzleObject *g_cube_puzzle_object;
  extern int g_cube_sound_bank, g_cube_trace_state, D_0031A9D0, D_0031AA70, D_0031AA74, D_0031AA78;
  extern float g_cube_trace_progress;
  extern char s_cube_buzzer, g_cube_trace_goal;
  int node_copy_front_matrix(int, void *);
  int func_0012F7A0(void *, void *);
  int cube_project_cursor_position(void *);
  char cube_pick_trace_line(void *);
  int sound_find(int, void *);
  int sound_play(int, int);
  float cube_nearest_trace_progress(float, float, float);
  float vec3_point_distance(void *, void *);
  __declspec(align(16)) float cubeMatrix[16];
  float hitPoint[4];

  cube_update_trace_animation();
  D_0031A954 = 1;
  if (!g_cube_trace_complete) {
    node_copy_front_matrix(g_cube_puzzle_object->node, cubeMatrix);
    switch (g_cube_trace_state) {
    case CUBE_TRACE_TRACKING:
      if (cube_pick_trace_line(hitPoint)) {
        g_cube_trace_progress = cube_nearest_trace_progress(hitPoint[0], hitPoint[1], hitPoint[2]);
        g_cube_trace_at_reset = 0;
        if (vec3_point_distance(hitPoint, &g_cube_trace_goal) < CUBE_TRACE_GOAL_RADIUS) {
          g_cube_trace_progress = CUBE_TRACE_FINAL_PROGRESS;
          g_cube_trace_complete = 1;
        }
      } else {
        int startPoint[4];
        g_cube_trace_at_reset = 1;
        sound_play(sound_find(g_cube_sound_bank, &s_cube_buzzer), 0);
        g_cube_trace_progress = 0.0f;
        startPoint[0] = D_0031AA70;
        startPoint[1] = D_0031AA74;
        startPoint[2] = D_0031AA78;
        func_0012F7A0(startPoint, cubeMatrix);
        cube_project_cursor_position(startPoint);
      }
      break;
    case CUBE_TRACE_INIT: {
      int startPoint[4];
      g_cube_trace_state = CUBE_TRACE_TRACKING;
      startPoint[0] = D_0031AA70;
      startPoint[1] = D_0031AA74;
      startPoint[2] = D_0031AA78;
      func_0012F7A0(startPoint, cubeMatrix);
      cube_project_cursor_position(startPoint);
      g_cube_trace_at_reset = 1;
      D_0031A9D0 = 0;
      g_cube_trace_progress = 0.0f;
      break;
    }
    }
  }
}

// Per-frame update of the seven pieces: their transforms (D_0031AA80) and
// visibility flags (D_0031A9A4). A state machine on D_0031A9AC moves the pieces
// in and out, the player's inputs pick which piece moves, and each piece's
// matrix is then pushed to its object.
void _func_000D13B0(void)
{
  extern char D_0031A9B4, D_0031A954, D_0031A9F4, D_0031A9F5, D_0031AC49;
  extern char D_0031A9A4[];
  extern float D_0031A9B0, frame_time, float_3_0, D_001D99CC, D_001D28E4, D_0031A9FC, D_0031AA00;
  extern float D_0031AC70, D_0031AC74, float_half, D_001D288C;
  extern float D_001E4AC0[], D_001E4ADC[];
  extern int D_0031A9B8, D_0031A9AC, D_0031A9F8, D_0031AA04;
  static int D_0031A9BC;
  extern int D_00313A88, D_00313AF8, D_00313B34, D_00313AD0, D_00307D08, g_cube_sound_bank, g_cube_puzzle_object;
  extern float D_00317658, D_00317640, D_0031AC40;
  extern int D_001E4BE0[5][11];
  extern int D_001E4B30[], D_001E4B14[], D_001E4AF8[];
  extern int D_0031A96C[];
  extern Mtx_D13B0 D_0031AA80[];
  extern char D_001DAB34[], D_001DAB28[], D_001D9DAC[];
  bool func_000CAD00(int, int, int, int, int);
  void func_000CB1F0(int);
  void func_000CB080(int, int, int);
  bool func_000CB150(int, int);
  void func_000CAFA0(int, int, int);
  bool func_000CC4F0(int);
  int func_001031C0(int, char *);
  void func_00103990(int, int);
  void node_copy_front_matrix(int, void *);
  void matrix_multiply(void *, void *, void *);
  void node_set_matrix(int, void *, int);
  __declspec(align(16)) Mtx_D13B0 m;
  __declspec(align(16)) Mtx_D13B0 m2;
  __declspec(align(16)) Mtx_D13B0 view;
  __declspec(align(16)) Mtx_D13B0 out;
  int i, j;

  D_0031A954 = 1;
  if (D_0031A9B4)
    return;
  D_0031A9B0 += 0.0399999991f;
  D_0031A9B8++;
  if (D_0031A9AC == 2) {
    D_0031A954 = 0;
  } else {
    D_0031A954 = 1;
    D_0031A9B4 = 1;
    for (i = 0; i < 5; i++)
      for (j = 0; j < 5; j++)
        if (D_001E4BE0[i][j] == 0)
          D_0031A9B4 = 0;
    if (D_0031A9B4)
      return;
  }
  switch (D_0031A9AC) {
  case 2:
    m = D_0031AA80[0];
    D_00317658 = m.m[12];
    D_00317640 = m.m[12];
    D_0031AC40 = m.m[14];
    for (i = 0; i < 7; i++) {
      if (func_000CAD00(i, 0, 1, 0, 1)) {
        m = D_0031AA80[i];
        m.m[14] -= float_3_0;
        D_0031AA80[i] = m;
        func_000CAD00(i, 0, 1, 0, 0);
        D_0031A9AC = 1;
      }
      for (j = 0; j < D_001E4B30[i]; j++)
        func_000CB1F0(i);
      func_000CB080(i, D_001E4AF8[i], D_001E4B14[i]);
      if (func_000CAD00(i, 0, -1, 0, 1)) {
        m2 = D_0031AA80[i];
        m2.m[14] -= D_001D99CC;
        D_0031AA80[i] = m2;
        func_000CAD00(i, 0, -1, 0, 0);
        D_0031A9AC = 0;
      }
    }
    D_0031A9AC = 0;
    D_0031A9F8 = 0;
    D_0031AC49 = 1;
    break;
  case 1:
    D_0031A9F4 = 0;
    if (D_0031A9F8 != 0) {
      m = D_0031AA80[D_0031AA04];
      m.m[12] -= D_0031A9FC * 0.25f;
      m.m[13] -= D_0031AA00 * 0.25f;
      D_0031AA80[D_0031AA04] = m;
      D_0031A9F8--;
      D_0031AC70 += D_0031A9FC * 0.25f;
      D_0031AC74 += D_0031AA00 * 0.25f;
    }
    if ((float)(*(Ent_D13B0 **)(D_00307D08 + 0x10))[D_00313A88].s > float_half)
      func_000CB1F0(D_0031A9BC);
    if (D_0031A9F8 != 0)
      break;
    if ((*(Ent_D13B0 **)(D_00307D08 + 0x10))[D_00313AF8].s > 0) {
      if (func_000CB150(D_0031A9BC, -1)) {
        D_0031A9BC = -1;
        func_00103990(func_001031C0(g_cube_sound_bank, D_001DAB34), 0);
      } else {
        func_00103990(func_001031C0(g_cube_sound_bank, D_001DAB28), 0);
      }
    }
    if (D_0031A9F8 != 0)
      break;
    if ((*(Ent_D13B0 **)(D_00307D08 + 0x10))[D_00313B34].f > float_half)
      func_000CAFA0(D_0031A9BC, -1, 0);
    else if ((*(Ent_D13B0 **)(D_00307D08 + 0x10))[D_00313B34].f < D_001D288C)
      func_000CAFA0(D_0031A9BC, 1, 0);
    else if ((*(Ent_D13B0 **)(D_00307D08 + 0x10))[D_00313AD0].f > float_half)
      func_000CAFA0(D_0031A9BC, 0, -1);
    else if ((*(Ent_D13B0 **)(D_00307D08 + 0x10))[D_00313AD0].f < D_001D288C)
      func_000CAFA0(D_0031A9BC, 0, 1);
    break;
  case 0:
    if (D_0031A9BC != -1) {
      D_0031A9AC = 1;
      break;
    }
    D_0031A9F4 = 1;
    D_0031A9F5 = 0;
    for (i = 0; i < 7; i++)
      if (func_000CC4F0(D_0031A96C[i]))
        D_0031A9F5 = 1;
    if ((*(Ent_D13B0 **)(D_00307D08 + 0x10))[D_00313AF8].s > 0) {
      int which;
      for (i = 0; i < 7; i++) {
        if (func_000CC4F0(D_0031A96C[i]))
          D_0031A9BC = i;
      }
      which = D_0031A9BC;
      if (which != -1 && func_000CAD00(which, 0, 1, 0, 1)) {
        m2 = D_0031AA80[which];
        m2.m[14] -= float_3_0;
        D_0031AA80[which] = m2;
        func_000CAD00(which, 0, 1, 0, 0);
        D_0031A9AC = 1;
        func_00103990(func_001031C0(g_cube_sound_bank, D_001D9DAC), 0);
      }
    }
    break;
  }
  node_copy_front_matrix(*(int *)(g_cube_puzzle_object + 0x2c), &view);
  for (i = 0; i < 7; i++) {
    matrix_multiply(&out, &D_0031AA80[i], &view);
    node_set_matrix(D_0031A96C[i], &out, 1);
    if (D_001E4AC0[i] < D_001D99CC || D_001E4AC0[i] > float_3_0 ||
        D_001E4ADC[i] < D_001D99CC || D_001E4ADC[i] > float_3_0)
      D_0031A9A4[i] = 0;
    else
      D_0031A9A4[i] = 1;
  }
}

extern int D_003080AC;
extern float float_0_0;
extern float D_0031AC58;
extern int D_0031A950;
extern char D_001DAB60[], D_001DAB58[], D_001DAB50[], D_001DAB48[], D_001DAB40[], D_001D9B80[];
extern char D_0031A9F6;
void func_000CC830(void);
void func_000A2500(float);
void func_00120E50(float, float);
char* get_localized_string(char*);
void func_0013E469(char*, char*, char*);
void func_00121990(char*);
#pragma optimize("yp", on)
void func_000D19D0(void)
{
    char buf[64];
    if (D_003080AC == 2) return;
    func_000CC830();
    func_000A2500(1.7f);
    func_00120E50(320.0f, 430.0f);
    if (D_0031AC58 != 0.0f) {
        switch (D_0031A950) {
        case 1:
            func_0013E469(buf, D_001DAB58, get_localized_string(D_001DAB60));
            func_00121990(buf);
            break;
        case 2:
            func_0013E469(buf, D_001DAB50, get_localized_string(D_001DAB60));
            func_00121990(buf);
            break;
        case 3:
            func_0013E469(buf, D_001DAB48, get_localized_string(D_001DAB60));
            func_00121990(buf);
            break;
        case 4:
            func_0013E469(buf, D_001DAB40, get_localized_string(D_001DAB60));
            func_00121990(buf);
            break;
        }
    }
    if (D_0031A9F6) {
        func_00120E50(320.0f, 232.0f);
        func_00121990(get_localized_string(D_001D9B80));
    }
}
#pragma optimize("", on)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)
// Per-frame update of the linked-object pairs (the two-hand tether puzzle).
// While the puzzle is idle it checks which objects the player is touching;
// once active, each pair runs a small state machine (pull together, hold,
// lock or break apart, release) and both objects get their new matrices.
void func_000D1AF0(void)
{
  struct Pair {
    int obj; char flag; char pad0[3]; int type; int obj2; int pad1;
    unsigned vec[7]; unsigned m1[16]; unsigned m2[16];
    float f; int pad2; unsigned char state; char pad3[7];
  };
  extern char D_00318E30, D_0031AC48, D_0031A954, D_0031A9F5, D_00318E44;
  extern int D_00318E40, D_00318E4C, D_0031A940, D_0031A944[], D_0031A948, D_00313AF8, D_00307D08, g_cube_puzzle_object, g_cube_sound_bank;
  extern float D_0031A94C, D_001D4C68, D_001D3334, float_0_0, frame_time;
  extern char D_001DAA3C, D_001DAB78, D_001DAB68;
  void func_000CBAB0(void);
  char func_000CC4F0(int);
  void node_set_enabled(int, int);
  void func_000CBA10(int);
  int func_001031C0(int, void *);
  void func_00103990(int, int);
  int node_copy_front_matrix(int, void *);
  int func_0012F7A0(void *, void *);
  void func_0012F5B0(void *, void *, void *);
  void func_0012E5F0(void *, void *, void *);
  void vec3_scale_in_place(void *, float);
  void func_00068DA0(void *, void *, void *);
  void node_set_matrix(int, void *, int);
  __declspec(align(16)) unsigned tmp[16], axis[4], v1[4], v2[4], mid[4], mat[16];
  struct Pair *link, *end_a, *end_b;
  unsigned *src;
  int *cur;
  int i, k, idx;
  char done;
  char *flag_ptr;

  if (D_00318E30 == 0) {
    if (D_0031AC48 == 0) {
      func_000CBAB0();
      D_0031A954 = 0;
      return;
    }
    D_0031A954 = 1;
    D_0031A9F5 = 0;
    i = 0;
    cur = &D_00318E4C;
    do {
      if (func_000CC4F0(cur[-3]) && i != D_0031A944[0] && !*(char *)(cur - 2)) {
        D_0031A9F5 = 1;
        _ReadWriteBarrier();
        node_set_enabled(*cur, 0);
      } else
        node_set_enabled(*cur, 1);
      cur += 0x30;
      i++;
    } while (cur != (int *)&D_0031A94C);
    i = 0;
    cur = &D_00318E40;
    do {
      if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AF8 * 0x18 + 0x10) != 0 && func_000CC4F0(*cur)) {
        func_00103990(func_001031C0(g_cube_sound_bank, &D_001DAA3C), 0);
        if (i != -1) func_000CBA10(i);
        break;
      }
      cur += 0x30;
      i++;
    } while (cur != &D_0031A940);
    for (k = 0; k != 2; k++) {
      idx = D_0031A944[k];
      if (idx == -1) continue;
      link = (struct Pair *)&D_00318E40 + idx;
      switch (link->state) {
      case 0:
        link->f = link->f + 0.35f;
        if (link->f >= D_001D3334) {
          link->f = 3.14159298f;
          link->state = 1;
        }
        break;
      case 1:
        if (k == 1) {
          end_a = (struct Pair *)&D_00318E40 + D_0031A944[0];
          end_b = (struct Pair *)&D_00318E40 + D_0031A948;
          D_0031A94C = 0.25f;
          _ReadWriteBarrier();
          if (end_a->type == end_b->type) {
            func_00103990(func_001031C0(g_cube_sound_bank, &D_001DAB78), 0);
            end_a->flag = 1;
            end_b->flag = 1;
            done = 1;
            flag_ptr = &D_00318E44;
            do {
              if (*flag_ptr == 0) done = 0;
              flag_ptr += 0x180;
            } while (flag_ptr != (char *)D_0031A944);
            D_00318E30 = done;
            D_0031A944[0] = -1;
            D_0031A948 = -1;
            D_0031A94C = 0.0f;
          } else {
            func_00103990(func_001031C0(g_cube_sound_bank, &D_001DAB68), 0);
            *(volatile unsigned char *)&((struct Pair *)&D_00318E40)[D_0031A944[0]].state = 2;
            ((struct Pair *)&D_00318E40)[*(volatile int *)&D_0031A948].state = 2;
          }
        }
        break;
      case 2:
        if (k == 1) {
          D_0031A94C -= frame_time;
          if (D_0031A94C <= float_0_0) {
            ((struct Pair *)&D_00318E40)[D_0031A944[0]].state = 3;
            _ReadWriteBarrier();
            ((struct Pair *)&D_00318E40)[D_0031A948].state = 3;
          }
        }
        break;
      case 3:
        link->f = link->f - 0.35f;
        if (link->f <= float_0_0) {
          link->f = 0.0f;
          link->state = 4;
        }
        break;
      case 4:
        if (k == 1) {
          D_0031A944[0] = -1;
          D_0031A948 = -1;
        }
        break;
      }
      node_copy_front_matrix(*(int *)(g_cube_puzzle_object + 0x2c), mat);
      func_0012F5B0(axis, link->vec, mat);
      src = (unsigned *)link->obj; v1[0] = src[0]; v1[1] = src[1]; v1[2] = src[2];
      src = (unsigned *)link->obj2; v2[0] = src[0]; v2[1] = src[1]; v2[2] = src[2];
      func_0012F7A0(v1, link->m1);
      func_0012F7A0(v2, link->m2);
      func_0012E5F0(mid, v1, v2);
      vec3_scale_in_place(mid, 0.5f);
      src = link->m1;
      tmp[0] = src[0]; tmp[1] = src[1]; tmp[2] = src[2]; tmp[3] = src[3]; tmp[4] = src[4]; tmp[5] = src[5]; tmp[6] = src[6]; tmp[7] = src[7];
      tmp[8] = src[8]; tmp[9] = src[9]; tmp[10] = src[10]; tmp[11] = src[11]; tmp[12] = src[12]; tmp[13] = src[13]; tmp[14] = src[14]; tmp[15] = src[15];
      axis[3] = *(unsigned *)&link->f;
      func_00068DA0(tmp, axis, mid);
      node_set_matrix(link->obj, tmp, 0);
      src = link->m2;
      tmp[0] = src[0]; tmp[1] = src[1]; tmp[2] = src[2]; tmp[3] = src[3]; tmp[4] = src[4]; tmp[5] = src[5]; tmp[6] = src[6]; tmp[7] = src[7];
      tmp[8] = src[8]; tmp[9] = src[9]; tmp[10] = src[10]; tmp[11] = src[11]; tmp[12] = src[12]; tmp[13] = src[13]; tmp[14] = src[14]; tmp[15] = src[15];
      axis[3] = *(unsigned *)&link->f;
      func_00068DA0(tmp, axis, mid);
      node_set_matrix(link->obj2, tmp, 0);
    }
  }
  D_0031A954 = 1;
}

#pragma optimize("", on)
