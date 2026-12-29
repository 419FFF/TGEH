/* 10 functions from 0x000DBE00 to 0x000DCD80, found by Ghidra. */
#include "common.h"

struct __declspec(align(16)) Buf28 { float a[28]; };
struct __declspec(align(16)) V4a { float x, y, z, w; };
extern "C" double fabs(double);
#pragma intrinsic(fabs)

// Runs one frame of the squisher grinder: the squisher's drop-and-rise cycle
// (state machine on squisher+0x49c) and the grinder arm's extend/retract
// cycle (state machine on arm+0x134), then updates both transforms.
void squisher_grinder_update(void)
{
  extern char *D_0031E514;
  extern char *D_00307D08;
  extern int D_00313A88, D_00313AF8;
  extern float D_001D31C8, D_001D28E0, D_001D2B64, D_001D4270, D_001D2BC0;
  extern char D_001DB5D0, D_001DB5C4;
  int vec3_rotate(...);
  int vec3_add(...);
  int vec3_sub(...);
  int vec3_scale(...);
  float vec3_length(...);
  int vec3_add_to(...);
  int sound_find(...);
  int sound_play(...);
  int part_update_transform(...);
  float func_0009A8A0(...);
  char func_000DA2A0(...);
  char *squisher;
  char *arm;
  float offset[3];
  float delta[3];

  squisher = D_0031E514;
  arm = squisher + 0x4b0;
  switch (*(int *)(squisher + 0x49c)) {
  case 0:
    offset[0] = 0.0f;
    offset[1] = 400.0f;
    offset[2] = 0.0f;
    vec3_rotate(offset, squisher + 0x410);
    vec3_add(squisher + 0x490, squisher + 0x440, offset);
    *(int *)(squisher + 0x49c) = 1;
    break;
  case 1:
    vec3_sub(delta, squisher + 0x490, squisher + 0x440);
    vec3_scale(offset, delta, 0x3f000000);
    if (vec3_length(offset) > D_001D31C8) {
      vec3_add_to(squisher + 0x440, offset);
    } else {
      *(int *)(squisher + 0x49c) = 2;
    }
    break;
  case 2:
    if (*(int *)(squisher + 0x5e4) == 1 && *(short *)(*(int *)(D_00307D08 + 0x10) + D_00313A88 * 0x18 + 0x10) != 0) {
      *(int *)(squisher + 0x49c) = 3;
    }
    break;
  case 3:
    offset[0] = 0.0f;
    offset[1] = -400.0f;
    offset[2] = 0.0f;
    vec3_rotate(offset, squisher + 0x410);
    vec3_add(squisher + 0x490, squisher + 0x440, offset);
    *(int *)(squisher + 0x49c) = 4;
    break;
  case 4:
    vec3_sub(delta, squisher + 0x490, squisher + 0x440);
    vec3_scale(offset, delta, 0x3f000000);
    if (vec3_length(offset) > D_001D31C8) {
      vec3_add_to(squisher + 0x440, offset);
    } else {
      sound_play(sound_find(*(int *)(D_0031E514 + 0x10), &D_001DB5D0), 0);
      *(int *)(squisher + 0x49c) = 5;
    }
    break;
  case 5:
    if (*(int *)(squisher + 0x770) == 7) {
      if (*(int *)(squisher + 0x778) >= 2) {
        *(int *)(squisher + 0x770) = 9;
      } else {
        *(int *)(squisher + 0x778) = *(int *)(squisher + 0x778) + 1;
        *(float *)(squisher + 0x6d4) = *(float *)(squisher + 0x6d4) * 0.75f;
        *(float *)(squisher + 0x6e4) = *(float *)(squisher + 0x6e4) * 0.75f;
        *(float *)(squisher + 0x6f4) = *(float *)(squisher + 0x6f4) * 0.75f;
      }
    }
    if (*(int *)(squisher + 0x6a0) == 7) {
      *(int *)(squisher + 0x6a0) = 10;
      *(float *)(squisher + 0x68c) = -30.0f;
      *(float *)(squisher + 0x690) = 50.0f;
      *(int *)(squisher + 0x694) = 0;
    }
    *(int *)(squisher + 0x49c) = 0;
    break;
  }
  part_update_transform(squisher + 0x410, *(int *)(squisher + 0x404));
  switch (*(int *)(arm + 0x134)) {
  case 1:
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AF8 * 0x18 + 0x10) != 0) {
      sound_play(sound_find(*(int *)(D_0031E514 + 0x10), &D_001DB5C4), 0);
      if (*(int *)(squisher + 0x49c) == 2) {
        offset[0] = 0.0f;
        offset[1] = 100.0f;
        offset[2] = 0.0f;
        vec3_rotate(offset, arm + 0x10);
        vec3_add(arm + 0x120, arm + 0x40, offset);
        *(int *)(arm + 0x134) = 2;
        if (*(int *)(squisher + 0x770) == 7) {
          *(int *)(squisher + 0x770) = 8;
          *(float *)(squisher + 0x75c) = -30.0f;
          *(float *)(squisher + 0x760) = 50.0f;
          *(int *)(squisher + 0x764) = 0;
        }
        if (*(int *)(squisher + 0x6a0) == 7) {
          *(int *)(squisher + 0x6a0) = 8;
          *(float *)(squisher + 0x68c) = -15.0f;
          *(float *)(squisher + 0x690) = 50.0f;
          *(int *)(squisher + 0x694) = 0;
        }
      }
    }
    break;
  case 2:
    vec3_sub(delta, arm + 0x120, arm + 0x40);
    vec3_scale(offset, delta, 0x3f000000);
    if (vec3_length(offset) > D_001D2B64) {
      vec3_add_to(arm + 0x40, offset);
      vec3_add_to(arm + 0xd0, offset);
      *(float *)(squisher + 0x820) = offset[0];
      *(float *)(squisher + 0x824) = offset[1];
      *(float *)(squisher + 0x828) = offset[2];
      break;
    }
    if (*(int *)(squisher + 0x830) == 1) {
      *(int *)(squisher + 0x830) = 2;
    }
    *(int *)(arm + 0x134) = 3;
    break;
  case 3:
    *(int *)(arm + 0x12c) = 0;
    *(int *)(arm + 0x130) = 0x3f060a92;
    *(int *)(arm + 0x134) = 4;
    if (*(int *)(squisher + 0x830) == 2) {
      *(int *)(squisher + 0x830) = 3;
      *(float *)(squisher + 0x82c) = (-(func_0009A8A0() * 20.0f + D_001D31C8)) * D_001D2BC0;
      {
        float *v = (float *)(squisher + 0x820);
        v[0] = -15.0f;
        v[1] = 40.0f;
        *(int *)&v[2] = 0;
      }
    }
    break;
  case 4:
    if (func_000DA2A0(arm) != 0) {
      *(int *)(arm + 0x134) = 5;
    }
    break;
  case 5:
    *(int *)(arm + 0x130) = 0;
    *(int *)(arm + 0x134) = 6;
    break;
  case 6:
    if (func_000DA2A0(arm) != 0) {
      offset[0] = 0.0f;
      offset[1] = -100.0f;
      offset[2] = 0.0f;
      vec3_rotate(offset, arm + 0x10);
      vec3_add(arm + 0x120, arm + 0x40, offset);
      *(int *)(arm + 0x134) = 7;
    }
    break;
  case 7:
    vec3_sub(delta, arm + 0x120, arm + 0x40);
    vec3_scale(offset, delta, 0x3f000000);
    if (vec3_length(offset) > D_001D2B64) {
      vec3_add_to(arm + 0x40, offset);
      vec3_add_to(arm + 0xd0, offset);
    } else {
      *(int *)(arm + 0x134) = 1;
    }
    break;
  }
  part_update_transform(arm + 0x10, *(int *)(arm + 4));
  part_update_transform(arm + 0xa0, *(int *)(arm + 0x94));
}

void func_000DC430(void) { extern int D_0031E514,g_player,D_002EECA0,D_00308158,D_003251D8; extern char D_001D8018; int func_000687F0(...); int func_00136450(...); int func_000A29C0(...); int func_000A2840(...); int func_000A2780(...); int func_000A3070(...); int func_000DAE60(...); int func_0002DF20(...); int find_object_by_name(...); int object_activate(...); int func_0009D640(...); int func_00107C40(...); int heap_free(...); int func_000A2E30(...); char *p=(char*)D_0031E514,*q; func_000687F0();func_00136450();func_000A29C0(0);func_000A2840();q=(char*)D_0031E514;func_000A2780(0x3a,0,0);func_000A3070(q+0x9ec);func_000DAE60();func_0002DF20(g_player);D_002EECA0=1;object_activate(find_object_by_name(&D_001D8018));func_0009D640(find_object_by_name(&D_001D8018));if(*p)func_00107C40(D_003251D8,D_00308158,D_00308158);heap_free(p);func_000A2E30(0); }

#pragma optimize("p", off)
void _func_000DC4E0(void)
{
  extern char D_0031E6B2;
  extern int D_00313EF4, g_game_time;
  extern char *D_0031E514;
  extern float frame_time, float_0_0, D_0031E510, D_001D28E0;
  extern char D_001DB5E0;
  int func_000DA370(...); int func_000DA480(...); int squisher_grinder_update(...); int func_000DB0D0(...);
  int func_000DBCB0(...); int func_000DA100(...); int func_000DA6A0(...); int func_000D9FB0(...);
  int func_000DAFF0(...); int sound_find(...); int sound_play(...);
  char func_000D5120(...); int func_000B6BE0(...); int func_000B6C80(...);
  char *s = D_0031E514;
  if (D_0031E6B2 == 0 && D_00313EF4 == 4) {
    *(int *)(D_0031E514 + 0xbf8) = g_game_time;
    D_0031E6B2 = 1;
  }
  if (s[3] != 0) {
    func_000D9FB0();
  } else {
    func_000DA370();
    func_000DA480();
    squisher_grinder_update();
    func_000DB0D0(s + 0x6c0);
    func_000DB0D0(s + 0x5f0);
    *(float *)(s + 0x69c) = frame_time + *(float *)(s + 0x69c);
    func_000DBCB0();
    func_000DA100();
    func_000DA6A0();
  }
  func_000DAFF0();
  if (*(float *)(s + 0xbf4) >= *(float *)(s + 8)) {
    if ((long double)float_0_0 == (long double)D_0031E510) {
      sound_play(sound_find(*(int *)(D_0031E514 + 0x10), &D_001DB5E0), 0);
    }
    D_0031E510 = D_0031E510 + frame_time;
    if (D_0031E510 > D_001D28E0) *s = 1;
  }
  if (func_000D5120() != 0) {
    *s = 1;
  } else if (*s == 0 && s[1] == 0 && s[2] == 0) {
    return;
  }
  if (*D_0031E514 != 0) {
    func_000B6BE0();
  } else {
    func_000B6C80();
  }
}
#pragma optimize("", on)
extern float D_0031FC70, D_0031FC74, D_0031FC90, D_0031FC94;
static unsigned char D_0031FCA8;
extern void __cdecl _func_0012F7A0(void *, void *);
bool __cdecl _func_000DC610(int *param_1, float *param_2)
{
  float v[4];
  float ox, oy;
  float xMin, xMax, yMin, yMax;
  bool r;
  bool ch;
  const int *src = (int *)(*param_1 + 0xe8);
  ((int *)v)[0] = src[0];
  ((int *)v)[1] = src[1];
  ((int *)v)[2] = src[2];
  _func_0012F7A0(v, param_2);
  xMax = D_0031FC74;
  xMin = D_0031FC70;
  yMin = D_0031FC90;
  yMax = D_0031FC94;
  ox = v[0];
  oy = v[1];
  D_0031FCA8 = 0;
  r = false;
  ch = false;
  if (v[0] < xMin + *(float *)(*param_1 + 0xf4)) {
    v[0] = xMin + *(float *)(*param_1 + 0xf4);
    ch = true;
  }
  if (v[0] > xMax - *(float *)(*param_1 + 0xf4)) {
    v[0] = xMax - *(float *)(*param_1 + 0xf4);
    ch = true;
  }
  if (v[1] > yMax - *(float *)(*param_1 + 0xf8)) {
    v[1] = yMax - *(float *)(*param_1 + 0xf8);
    ch = true;
    r = true;
  }
  if (v[1] < yMin + *(float *)(*param_1 + 0xf8)) {
    v[1] = yMin + *(float *)(*param_1 + 0xf8);
    D_0031FCA8 = 1;
    ch = true;
  }
  if (ch) {
    param_2[12] = v[0] - ox + param_2[12];
    param_2[13] = v[1] - oy + param_2[13];
  }
  return r;
}

/* Tests the object self against the other live objects in the table at
   D_0031EC00 (skipping self and ignore_obj) with axis-aligned boxes. On a hit
   it sets out_push to the push direction and returns 1; out_pos is set to
   self's position moved back out of the other object. */
char func_000DC740(int self, int self_matrix, float *out_push, int ignore_obj, float *out_pos)
{
    struct Vec3 { float x, y, z; };
    struct Half { float y0, y1; };
    extern char D_0031EC00[];
    static int D_0031FCAC;
    int node_get_front_matrix(...), vec3_sub(...);
    char hit;
    float sumY, sumX, absY, absX;
    Vec3 delta;
    int i;
    float hy0, hy1, hx0, hx1;
    float *other_mtx;
    V4a pt_self, pt_other;
    Buf28 box;
    int other;

    box = *(Buf28 *)(self + 0xa0);
    hit = 0;
    for (i = 0; i != 5; i++) {
        other = *(int *)(D_0031EC00 + i * 0x310);
        if (other != self && other != ignore_obj) {
            pt_self.x = box.a[18];
            pt_self.y = box.a[19];
            pt_self.z = box.a[20];
            pt_other.x = *(float *)(other + 0xe8);
            pt_other.y = *(float *)(other + 0xec);
            pt_other.z = *(float *)(other + 0xf0);
            node_get_front_matrix(*(int *)(other + 0x2c), &other_mtx);
            pt_self.x += ((float *)self_matrix)[12];
            pt_self.y += ((float *)self_matrix)[13];
            pt_other.x += other_mtx[12];
            pt_other.y += other_mtx[13];
            *(volatile float *)&hy0 = box.a[22] * 0.95f;
            hy1 = *(float *)(other + 0xf8) * 0.95f;
            hx0 = box.a[21] * 0.95f;
            hx1 = *(float *)(other + 0xf4) * 0.95f;
            vec3_sub(&delta, &pt_self, &pt_other);
            sumY = hy0 + hy1;
            delta.z = 0.0f;
            absY = (float)fabs(delta.y);
            if (absY < sumY) {
                absX = (float)fabs(delta.x);
                sumX = hx1 + hx0;
                if (sumX > absX) {
                    if (i != 3 || !(sumY - hx1 < delta.y) || !(delta.y < sumY) || !(sumY - delta.y + hx0 < absX)) {
                        hit = 1;
                        D_0031FCAC = *(int *)(other + 0xc);
                        out_push[0] = delta.x;
                        out_push[1] = delta.y;
                        out_push[2] = 0.0f;
                        if (delta.x == 0.0f && delta.y == 0.0f)
                            out_push[1] = 1.0f;
                    }
                    out_pos[0] = ((float *)self_matrix)[12];
                    out_pos[1] = ((float *)self_matrix)[13];
                    out_pos[2] = ((float *)self_matrix)[14];
                    if (delta.x > 0.0f)
                        out_pos[0] -= box.a[21];
                    else
                        out_pos[0] += box.a[21];
                    if (delta.y > 0.0f)
                        out_pos[1] -= box.a[22];
                    else
                        out_pos[1] += box.a[22];
                }
            }
        }
    }
    return hit;
}

void func_000DC9E0(void) { extern float D_0031FC98,D_0031FC9C,D_0031FCA0,D_001D7FA0,D_001DB5F0; extern int D_0031E760; extern char D_001D70E8,D_001D70D4; int effect_set_x_rotation_minus_90(...); int effect_start(...); __declspec(align(16)) float m[16]; *(int*)(m+12)=*(int*)&D_0031FC98;*(int*)(m+13)=*(int*)&D_0031FC9C;*(int*)(m+14)=*(int*)&D_0031FCA0;effect_set_x_rotation_minus_90(m);if(D_0031FC98<D_001D7FA0||D_0031FC98>D_001DB5F0)effect_start(&D_001D70D4,D_0031E760,m,0,0);else effect_start(&D_001D70E8,D_0031E760,m,0,0); }
