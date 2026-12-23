/* 12 functions from 0x000B75C0 to 0x000B8569, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("y", on)

#pragma optimize("", on)

extern float D_001D27B8, D_001D2868, D_001D286C, D_001D8F48;
#pragma optimize("", on)
#pragma optimize("y", on)

float _func_000B7840(float a, float b)
{
  float func_00131210(...);
  float d;
  while (a < D_001D27B8) a = a + D_001D2868;
  while (D_001D2868 < a) a = a - D_001D2868;
  while (b < D_001D27B8) b = b + D_001D2868;
  while (D_001D2868 < b) b = b - D_001D2868;
  if (b <= a) {
    float t = a - b;
    d = b - a;
    if (D_001D286C <= t) d = d + D_001D2868;
  } else {
    d = b - a;
    if (D_001D286C <= d) d = d - D_001D2868;
  }
  if (func_00131210(d) < D_001D8F48) return D_001D27B8;
  return d;
}

unsigned char func_000B7950(char *param)
{
  extern char *D_00307DF8;
  extern char *D_00314240;
  int func_00110060(...);
  int func_0012E6D0(...);
  float func_00131610(float, float);
  float func_00131210(float);
  float func_000B7840(float, float);
  float t;
  float step;
  float diff[3];
  __declspec(align(16)) float mat1[16];
  __declspec(align(16)) float mat2[16];
  unsigned char result = 0;

  step = *(float *)(param + 0x120) * 0.0625f;
  func_00110060(*(int *)(param + 4), mat1);
  func_00110060(*(int *)(D_00307DF8 + 0x2c), mat2);
  func_0012E6D0(diff, &mat2[12], &mat1[12]);
  t = func_000B7840(*(float *)(param + 0x134), func_00131610(diff[0], diff[2]));
  if (t > 0.0f) {
    if (t < step) *(float *)(param + 0x134) = t + *(float *)(param + 0x134);
    else *(float *)(param + 0x134) += step;
  } else if (t < 0.0f) {
    *(float *)(param + 0x134) = func_00131210(t) < step ? *(float *)(param + 0x134) + t : *(float *)(param + 0x134) - step;
  } else {
    result = 1;
  }
  if (param == D_00314240 + 0x10) {
    *(int *)(D_00314240 + 0x2a4) = *(int *)(D_00314240 + 0x144);
    *(int *)(D_00314240 + 0x404) = *(int *)(D_00314240 + 0x144);
  }
  if (param == D_00314240 + 0x170) {
    *(int *)(D_00314240 + 0x404) = *(int *)(D_00314240 + 0x2a4);
  }
  return result;
}

extern int D_00314240,D_003142E0; extern void func_00110330(...); extern void func_00102E80(...); void func_000B7AB0(void){ int p=D_00314240; *(char*)(p+0x1a81)=0; func_00110330(*(int*)(p+0x19f4),0); func_00102E80(D_003142E0); }

void func_000B7AE0(char *param)
{
  extern int D_00314240;
  extern char D_001D8F4C;
  void func_0012E6D0(void *, void *, void *);
  void func_0012F610(void *, void *);
  void func_0012E590(void *, void *);
  void func_000D5170(void *, int);
  int func_0009C590(char *);
  void func_00110060(int, void *);
  void func_001105E0(int, void *, int);
  void func_00110000(int);
  void func_00012D60(int *, int);
  struct Vec { float x, y, z; };
  struct Mat { Vec right; float w0; Vec up; float w1; Vec at; float w2; Vec pos; float w3; };
  struct Game { char pad0[0x1950]; int *unk1950; int unk1954; char pad1958[8]; Mat mat; char pad19a0[0x40]; char unk19e0; };
  Game *g = (Game *)D_00314240;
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
  func_00110060(*(int *)(func_0009C590(&D_001D8F4C) + 0x2c), &mat);
  mat.pos.x += mat.at.x * 200.0f;
  mat.pos.y += 150.0f;
  mat.pos.z += mat.at.z * 200.0f;
  g->mat = mat;
  func_000D5170(&g->mat, g->unk1950[0xb]);
  func_001105E0(g->unk1954, &mat, 0);
  func_00110000(g->unk1954);
  func_00012D60(g->unk1950, 0x2f);
  g->unk19e0 = 1;
}

void func_000B7C50(int arg)
{
  extern int g_player, D_003142F0, D_00314240, D_003142E0, D_0031405C;
  extern float D_001D313C, D_001D342C, D_001E461C, D_001D35F8, D_001D2BF8, D_001D35FC, D_001D27B8;
  extern char D_001D8F64, D_001D8F58;
  void vec3_sub(float *, char *, char *);
  void vec3_rotate(float *, char *);
  void vec3_add_to(float *, void *);
  void part_update_transform(int, int);
  void func_0012FE20(void *, float, float, float);
  void func_0012F160(void *, void *, void *);
  float func_0012E7B0(void *, void *);
  void func_0012F120(void *);
  void func_0012FCF0(void *, float);
  void func_0012ECA0(float *, float);
  char func_000400F0(void);
  void func_000F9C00(int, char *);
  int func_0009C590(...);
  void func_00110330(...);
  void sound_play(...);
  void func_00110060(...);
  void func_001105E0(...);
  void func_00110000(int);
  void func_000B7AB0(void);
  char *param = (char *)arg;
  int g;
  char *src;
  float *m;
  int p;
  float oldy;
  float d;
  double t, a, b, c;
  float vec[3];
  float v2[3];
  __declspec(align(16)) float mat1[16];
  __declspec(align(16)) float rot[16];
  __declspec(align(16)) float mb[16];
  __declspec(align(16)) float ma[16];

  g = D_00314240;
  vec3_sub(vec, param + 0xd0, param + 0x80);
  src = param + 0x10;
  vec3_rotate(vec, src);
  vec3_add_to(vec, param + 0x40);
  t = vec[1];
  vec[1] = (float)(t + D_001D313C);
  m = (float *)(g + 0x1a00);
  *(int *)(g + 0x1a30) = *(int *)&vec[0];
  *(int *)(g + 0x1a34) = *(int *)&vec[1];
  *(int *)(g + 0x1a38) = *(int *)&vec[2];
  part_update_transform((int)m, *(int *)(*(int *)(g + 0x19f0) + 0x2c));
  ((int *)m)[0] = *(int *)src;
  ((int *)m)[1] = *(int *)(src + 4);
  ((int *)m)[2] = *(int *)(src + 8);
  ((int *)m)[4] = *(int *)(src + 0x10);
  ((int *)m)[5] = *(int *)(src + 0x14);
  ((int *)m)[6] = *(int *)(src + 0x18);
  ((int *)m)[8] = *(int *)(src + 0x20);
  ((int *)m)[9] = *(int *)(src + 0x24);
  ((int *)m)[10] = *(int *)(src + 0x28);
  func_0012FE20(m, 0.0f, (float)((double)*(float *)(param + 0x134) - D_001D342C), 0.0f);
  func_0012FE20(ma, 1.5707964f, 0.0f, 0.0f);
  func_0012FE20(mb, 0.0f, (float)((double)*(float *)(param + 0x134) - D_001D342C), 0.0f);
  func_0012F160(m, ma, mb);
  if (*(char *)(g + 0x1a81) == 0) {
    t = (double)*(float *)(g + 0x1a84) - D_001E461C;
    *(float *)(g + 0x1a84) = (float)t;
    if (t < D_001D27B8) {
      p = D_00314240;
      *(char *)(p + 0x1a81) = 1;
      func_00110330(*(int *)(p + 0x19f4), 1);
      sound_play(D_003142E0, 1);
      D_0031405C = 0;
    }
  }
  func_00110060(*(int *)(g_player + 0x2c), mat1);
  *(int *)&oldy = *(int *)&mat1[13];
  *(int *)&mat1[13] = *(int *)&vec[1];
  d = func_0012E7B0(&mat1[12], vec);
  func_0012F120(rot);
  func_0012FCF0(rot, *(float *)(param + 0x134));
  v2[0] = rot[8];
  v2[1] = rot[9];
  v2[2] = rot[10];
  func_0012ECA0(v2, d);
  vec3_add_to(v2, vec);
  d = func_0012E7B0(v2, &mat1[12]);
  if (func_000400F0() == 0 && (double)oldy < vec[1] && (double)d < D_001D35F8 && *(char *)(g + 0x1a81) != 0) {
    D_003142F0 = D_003142F0 + 1;
    if (D_003142F0 > 5) {
      int *e = (int *)(g_player + 0x150);
      *(char *)(e + 9) = 1;
      e[6] = 0x3f800000;
      e[4] = *(int *)(g + 0x170);
      e[10] = 0;
      e[0] = *(int *)&mat1[12];
      e[1] = *(int *)&mat1[13];
      e[2] = *(int *)&mat1[14];
      func_000B7AB0();
      if ((double)*(float *)&D_0031405C != D_001D27B8) {
        func_000F9C00(func_0009C590(&D_001D8F64), &D_001D8F58);
        D_0031405C = 0;
      }
      *(int *)(g + 0x1a84) = 0x40200000;
    }
  } else {
    D_003142F0 = 0;
  }
  a = (double)m[0] * D_001D2BF8;
  m[0] = (float)a;
  b = (double)*(float *)(g + 0x1a04) * D_001D2BF8;
  *(float *)(g + 0x1a04) = (float)b;
  c = (double)*(float *)(g + 0x1a08) * D_001D2BF8;
  *(float *)(g + 0x1a08) = (float)c;
  *(float *)(g + 0x1a30) = (float)(a * D_001D35FC + *(float *)(g + 0x1a30));
  *(float *)(g + 0x1a34) = (float)(b * D_001D35FC + *(float *)(g + 0x1a34));
  *(float *)(g + 0x1a38) = (float)(c * D_001D35FC + *(float *)(g + 0x1a38));
  func_001105E0(*(int *)(*(int *)(g + 0x19f0) + 0x2c), m, 0);
  func_00110000(*(int *)(g + 0x19f4));
}

extern int D_00314240,D_003142E0,D_0031405C;
extern float D_001D29F4,D_00314058,D_001D27B0,D_001D2808;
extern int D_00314170;
extern int func_0009C590(...);
extern void func_0011F8D0(...);
extern void func_0009D280(...);
extern void func_000B7C50(int);
extern void func_00110330(...);
extern void sound_play(...);
extern void func_00110060(...);
extern void func_000400C0(...);
extern void func_001105E0(...);
extern int D_00314240;
extern int D_003142E0;
extern int D_0031405C;
#pragma optimize("y", on)
void func_000B8010(int a){ int p=D_00314240; *(char*)(p+0x1a80)=1; *(char*)(p+0x1a81)=1; func_0009D280(*(int*)(p+0x19f0)); func_000B7C50(a); int q=*(int*)(p+0x19f4); *(unsigned char*)(q+0x20)=*(unsigned char*)(q+0x20)&0xfb; p=D_00314240; *(char*)(p+0x1a81)=1; func_00110330(*(int*)(p+0x19f4),1); sound_play(D_003142E0,1); D_0031405C=0; }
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
  Room *room = (Room *)D_00314240;
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
      Dropper *d = &room->droppers[i][j];
      switch (d->state) {
      case 2: {
        __declspec(align(16)) float m[16];
        d->speed += 2.0f;
        func_00110060(*(int *)(d->object + 0x2c), m);
        m[13] -= d->speed;
        if (m[13] <= d->floor) {
          *(volatile float *)&m[13] = d->floor;
          *(volatile int *)&d->state = 0;
          func_000400C0(0);
        }
        func_001105E0(*(int *)(d->object + 0x2c), m, 0);
        break;
      }
      }
    }
  }
}
void func_000B8120(int a)
{
  int base = D_00314240;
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
        D_00314058 += D_001D27B0;
        if (D_00314058 < D_001D2808)
        {
          D_00314170 = 0x3f800000;
        }
      }
    }
  }
}

#pragma optimize("", on)
