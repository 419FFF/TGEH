/* 12 functions from 0x000B75C0 to 0x000B8569, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("y", on)

#pragma optimize("", on)

extern float float_0_0, D_001D2868, D_001D286C, D_001D8F48;
#pragma optimize("", on)
#pragma optimize("y", on)

float func_000B7840(float a, float b)
{
  float fabs_f(float);
  float d;
  while (a < float_0_0) a += D_001D2868;
  while (a > D_001D2868) a -= D_001D2868;
  while (b < float_0_0) b += D_001D2868;
  while (b > D_001D2868) b -= D_001D2868;
  if (b > a) {
    if (b - a < D_001D286C) d = b - a;
    else d = b - a - D_001D2868;
  } else {
    if (a - b < D_001D286C) d = b - a;
    else d = b - a + D_001D2868;
  }
  if (fabs_f(d) < D_001D8F48) return float_0_0;
  return d;
}

unsigned char func_000B7950(char *param)
{
  extern char *D_00307DF8;
  extern char *g_totemState;
  int node_copy_front_matrix(...);
  int func_0012E6D0(...);
  float atan2_lookup(float, float);
  float fabs_f(float);
  float func_000B7840(float, float);
  float t;
  float step;
  float diff[3];
  __declspec(align(16)) float mat1[16];
  __declspec(align(16)) float mat2[16];
  unsigned char result = 0;

  step = *(float *)(param + 0x120) * 0.0625f;
  node_copy_front_matrix(*(int *)(param + 4), mat1);
  node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), mat2);
  func_0012E6D0(diff, &mat2[12], &mat1[12]);
  t = func_000B7840(*(float *)(param + 0x134), atan2_lookup(diff[0], diff[2]));
  if (t > 0.0f) {
    if (t < step) *(float *)(param + 0x134) = t + *(float *)(param + 0x134);
    else *(float *)(param + 0x134) += step;
  } else if (t < 0.0f) {
    *(float *)(param + 0x134) = fabs_f(t) < step ? *(float *)(param + 0x134) + t : *(float *)(param + 0x134) - step;
  } else {
    result = 1;
  }
  if (param == g_totemState + 0x10) {
    *(int *)(g_totemState + 0x2a4) = *(int *)(g_totemState + 0x144);
    *(int *)(g_totemState + 0x404) = *(int *)(g_totemState + 0x144);
  }
  if (param == g_totemState + 0x170) {
    *(int *)(g_totemState + 0x404) = *(int *)(g_totemState + 0x2a4);
  }
  return result;
}

extern int g_totemState,D_003142E0; extern void node_set_enabled(...); extern void sound_stop(...); void func_000B7AB0(void){ int p=g_totemState; *(char*)(p+0x1a81)=0; node_set_enabled(*(int*)(p+0x19f4),0); sound_stop(D_003142E0); }

void func_000B7AE0(char *param)
{
  extern int g_totemState;
  extern char D_001D8F4C;
  void func_0012E6D0(void *, void *, void *);
  void func_0012F610(void *, void *);
  void func_0012E590(void *, void *);
  void func_000D5170(void *, int);
  int find_object_by_name(char *);
  void node_copy_front_matrix(int, void *);
  void node_set_matrix(int, void *, int);
  void node_commit_matrix(int);
  void func_00012D60(int *, int);
  struct Vec { float x, y, z; };
  struct Mat { Vec right; float w0; Vec up; float w1; Vec at; float w2; Vec pos; float w3; };
  struct Game { char pad0[0x1950]; int *unk1950; int unk1954; char pad1958[8]; Mat mat; char pad19a0[0x40]; char unk19e0; };
  Game *g = (Game *)g_totemState;
  Vec vec;
  __declspec(align(16)) Mat mat;
  Mat *src;
  Mat *dst;
  Vec *pos;

  func_0012E6D0(&vec, param + 0xd0, param + 0x80);
  src = (Mat *)(param + 0x10);
  func_0012F610(&vec, src);
  func_0012E590(&vec, param + 0x40);
  dst = &g->mat;
  dst->right.x = src->right.x;
  dst->right.y = src->right.y;
  dst->right.z = src->right.z;
  dst->up.x = src->up.x;
  dst->up.y = src->up.y;
  dst->up.z = src->up.z;
  dst->at.x = src->at.x;
  dst->at.y = src->at.y;
  dst->at.z = src->at.z;
  pos = &g->mat.pos;
  pos->x = vec.x;
  pos->y = vec.y;
  pos->z = vec.z;
  func_000D5170(&g->mat, g->unk1950[0xb]);
  node_copy_front_matrix(*(int *)(find_object_by_name(&D_001D8F4C) + 0x2c), &mat);
  mat.pos.x += mat.at.x * 200.0f;
  mat.pos.y += 150.0f;
  mat.pos.z += mat.at.z * 200.0f;
  g->mat = mat;
  func_000D5170(&g->mat, g->unk1950[0xb]);
  node_set_matrix(g->unk1954, &mat, 0);
  node_commit_matrix(g->unk1954);
  func_00012D60(g->unk1950, 0x2f);
  g->unk19e0 = 1;
}

// Per-frame update of the launched object: moves its position from the input
// vector, aims its matrix, counts the frames it stays in the air low and in range,
// and fires the hit event after a few of them.
void func_000B7C50(int arg)
{
  extern int D_00307DF8;
  extern int D_003142F0;
  extern int g_totemState;
  extern int D_003142E0;
  extern float D_0031405C;
  extern float frame_time;
  extern char D_001D8F64;
  extern char D_001D8F58;
  void func_0012E6D0(float *, char *, char *);
  void func_0012F610(float *, char *);
  void func_0012E590(float *, void *);
  void func_000D5170(float *, int);
  void matrix_set_euler_rotation(void *, float, float, float);
  void func_0012F160(void *, void *, void *);
  float vec3_point_distance(void *, void *);
  void func_0012F120(void *);
  void func_0012FCF0(void *, float);
  void vec3_scale_in_place(float *, float);
  char func_000400F0(void);
  void func_000F9C00(int, char *);
  int find_object_by_name(...);
  void node_set_enabled(...);
  void func_00103990(...);
  void node_copy_front_matrix(...);
  void node_set_matrix(...);
  void node_commit_matrix(int);
  void func_000B7AB0(void);
  char *param = (char *) arg;
  int state;
  char *src;
  float *mtx;
  float prev_y;
  float dist;
  float dist_to_target;
  float vec[3];
  float v2[3];
  __declspec(align(16)) float mat1[16];
  __declspec(align(16)) float rot[16];
  __declspec(align(16)) float mb[16];
  __declspec(align(16)) float ma[16];
  state = g_totemState;
  func_0012E6D0(vec, param + 0xd0, param + 0x80);
  src = param + 0x10;
  func_0012F610(vec, src);
  func_0012E590(vec, param + 0x40);
  vec[1] += 40.0f;
  {
    int *pos = (int *) (state + 0x1a30);
    pos[0] = *((int *) (&vec[0]));
    pos[1] = *((int *) (&vec[1]));
    pos[2] = *((int *) (&vec[2]));
  }
  mtx = (float *) (state + 0x1a00);
  func_000D5170(mtx, *((int *) ((*((int *) (state + 0x19f0))) + 0x2c)));
  ((int *) mtx)[0] = *((int *) src);
  ((int *) mtx)[1] = *((int *) (src + 4));
  ((int *) mtx)[2] = *((int *) (src + 8));
  ((int *) mtx)[4] = *((int *) (src + 0x10));
  ((int *) mtx)[5] = *((int *) (src + 0x14));
  ((int *) mtx)[6] = *((int *) (src + 0x18));
  ((int *) mtx)[8] = *((int *) (src + 0x20));
  ((int *) mtx)[9] = *((int *) (src + 0x24));
  ((int *) mtx)[10] = *((int *) (src + 0x28));
  matrix_set_euler_rotation(mtx, 0.0f, *((float *) (param + 0x134)) - 1.5707964f, 0.0f);
  matrix_set_euler_rotation(ma, 1.5707964f, 0.0f, 0.0f);
  matrix_set_euler_rotation(mb, 0.0f, *((float *) (param + 0x134)) - 1.5707964f, 0.0f);
  func_0012F160(mtx, ma, mb);
  if ((*((char *) (state + 0x1a81))) == 0)
  {
    *((float *) (state + 0x1a84)) -= frame_time;
    if (*((float *) (state + 0x1a84)) < 0.0f)
    {
      int p = g_totemState;
      *((char *) (p + 0x1a81)) = 1;
      node_set_enabled(*((int *) (p + 0x19f4)), 1);
      func_00103990(D_003142E0, 1);
      D_0031405C = 0.0f;
    }
  }
  node_copy_front_matrix(*((int *) (D_00307DF8 + 0x2c)), mat1);
  prev_y = mat1[13];
  mat1[13] = vec[1];
  dist = vec3_point_distance(&mat1[12], vec);
  func_0012F120(rot);
  func_0012FCF0(rot, *((float *) (param + 0x134)));
  v2[0] = rot[8];
  v2[1] = rot[9];
  v2[2] = rot[10];
  vec3_scale_in_place(v2, dist);
  func_0012E590(v2, vec);
  dist_to_target = vec3_point_distance(v2, &mat1[12]);
  if (func_000400F0() == 0 && prev_y < vec[1] && dist_to_target < 50.0f && *((char *) (state + 0x1a81)) != 0)
  {
    D_003142F0 = D_003142F0 + 1;
    if (D_003142F0 > 5)
    {
      int *e = (int *) (D_00307DF8 + 0x150);
      *((char *) (e + 9)) = 1;
      e[6] = 0x3f800000;
      e[4] = *((int *) (state + 0x170));
      e[10] = 0;
      e[0] = *((int *) (&mat1[12]));
      e[1] = *((int *) (&mat1[13]));
      e[2] = *((int *) (&mat1[14]));
      func_000B7AB0();
      if (D_0031405C != 0.0f)
      {
        int r = find_object_by_name(&D_001D8F64);
        func_000F9C00(r, &D_001D8F58);
        D_0031405C = 0.0f;
      }
      *((float *) (state + 0x1a84)) = 2.5f;
    }
  }
  else
  {
    D_003142F0 = 0;
  }
  {
    float sx = *((float *) (state + 0x1a00)) *= 2.5f;
    float sy = *((float *) (state + 0x1a04)) *= 2.5f;
    float sz = *((float *) (state + 0x1a08)) *= 2.5f;
    *((float *) (state + 0x1a30)) += sx * 200.0f;
    *((float *) (state + 0x1a34)) += sy * 200.0f;
    *((float *) (state + 0x1a38)) += sz * 200.0f;
  }
  node_set_matrix(*((int *) ((*((int *) (state + 0x19f0))) + 0x2c)), mtx, 0);
  node_commit_matrix(*((int *) (state + 0x19f4)));
}

extern int g_totemState,D_003142E0,D_0031405C;
extern float D_001D29F4,g_totemFrameCounter,float_1_0,float_3_0;
extern int D_00314170;
extern int find_object_by_name(...);
extern void func_0011F8D0(...);
extern void object_deactivate(...);
extern void func_000B7C50(int);
extern void node_set_enabled(...);
extern void sound_play(...);
extern void node_copy_front_matrix(...);
extern void func_000400C0(...);
extern void node_set_matrix(...);
extern int g_totemState;
extern int D_003142E0;
extern int D_0031405C;
#pragma optimize("y", on)
void func_000B8010(int a){ int p=g_totemState; *(char*)(p+0x1a80)=1; *(char*)(p+0x1a81)=1; object_deactivate(*(int*)(p+0x19f0)); func_000B7C50(a); int q=*(int*)(p+0x19f4); *(unsigned char*)(q+0x20)=*(unsigned char*)(q+0x20)&0xfb; p=g_totemState; *(char*)(p+0x1a81)=1; node_set_enabled(*(int*)(p+0x19f4),1); sound_play(D_003142E0,1); D_0031405C=0; }
#pragma optimize("", on)
#pragma optimize("y", on)
void func_000B8080(void)
{
  struct Dropper {
    int object;
    int state;
    int pad8;
    float floor;
    float speed;
  };
  struct Room {
    char pad0[0x1560];
    Dropper droppers[3][3];
  };
  Room *room = (Room *)g_totemState;
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
      Dropper *d = &room->droppers[i][j];
      switch (d->state) {
      case 2: {
        __declspec(align(16)) float m[16];
        d->speed += 2.0f;
        node_copy_front_matrix(*(int *)(d->object + 0x2c), m);
        m[13] -= d->speed;
        if (m[13] <= d->floor) {
          *(volatile float *)&m[13] = d->floor;
          *(volatile int *)&d->state = 0;
          func_000400C0(0);
        }
        node_set_matrix(*(int *)(d->object + 0x2c), m, 0);
        break;
      }
      }
    }
  }
}
void func_000B8120(int a)
{
  int base = g_totemState;
  for (int r = 0; r < 3; r++)
  {
    for (int s = 0; s < 3; s++)
    {
      if (((int (*)[3][5])(base + 0x1560))[r][s][0] == a && s == 0)
      {
        ((int (*)[3][5])(base + 0x1560))[r][0][1] = 1;
        ((int (*)[3][5])(base + 0x1560))[r][1][1] = 2;
        ((int (*)[3][5])(base + 0x1560))[r][2][1] = 2;
        func_000400C0(1);
        g_totemFrameCounter += 1.0f;
        if (g_totemFrameCounter < float_3_0)
        {
          D_00314170 = 0x3f800000;
        }
      }
    }
  }
}

#pragma optimize("", on)
