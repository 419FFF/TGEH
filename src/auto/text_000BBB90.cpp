/* 10 functions from 0x000BBB90 to 0x000BCAA4, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

struct Plr { int d[0x7c]; };
struct BC360Params { int kind; float color[3]; int flags0; float flags1; float scale; float tail[2]; };
extern int* D_00314414;
extern int D_001D9210;
extern int D_003251A8;
extern int D_00314BD4;
extern int D_001D918C;
extern int D_001D8484;
extern int D_001D84D4;
extern int D_00313B60;
extern int D_00314300;
extern int D_00324AFC;
extern int D_0033116C;
extern int D_00314B38;
extern int g_player;
extern int D_00314B28;
extern int D_00314B24;
extern int D_00308158;
extern int D_003251A8;

#define SLOT(sym, i) (*(int *)((char *)&(sym) + (i) * 0x1f0))

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

static __inline void vec4_copy(float *dst, const float *src)
{
  dst[0] = src[0];
  dst[1] = src[1];
  dst[2] = src[2];
  dst[3] = src[3];
}
static __inline void vec4_set(float *dst, float x, float y, float z, float w)
{
  dst[0] = x;
  dst[1] = y;
  dst[2] = z;
  dst[3] = w;
}
static __inline float vec_length_xz(const float *v) { float func_00131220(float); return func_00131220(v[0] * v[0] + v[2] * v[2]); }

/* one of the four racers func_000BBB90 sets up */
struct RacerObject { char pad00[0x14]; char unk14; char pad15[0x17]; int node; };
struct Racer {
  float speed;
  int pad04[3];
  float matrix[16];
  RacerObject *root, *unk54, *unk58, *unk5C, *unk60, *unk64;
  float unk68[4];
  float unk78[4];
  int unk88, unk8C;
  int pad90[4];
  int unkA0, unkA4;
  int padA8[39];
  float unk144, unk148, unk14C;
  int unk150, unk154, unk158;
  int pad15C[37];
};

#pragma optimize("y", on)
void func_000BBB90(void)
{
  extern int D_00307D04, D_00314410, D_00314600, D_003147F0, D_003149E0, D_0031441C, D_00314418, D_00314420, D_00314424;
  extern int D_00314428, D_0031442C, D_00314430, D_00314434, D_00314438, D_0031443C, D_00314440, D_00314444;
  extern int D_00314448, D_00314460, D_0031444C, D_00314464, D_00314504, D_00314508, D_00314510, D_00314514, D_00314518;
  extern float D_0031450C;
  extern int D_0031460C, D_003147FC, D_00314B20, D_00314B30, D_00314B2C;
  extern float D_003143C0, D_003145B0, D_003147A0, D_00314990;
  extern int D_00314B3C[3], D_00314B48[3], D_00314310[10];
  extern char D_003143D0;
  extern char D_001D93B0, D_001D9398, D_001D9380, D_001D9368, D_001D9360, D_001D9358, D_001D9350, D_001D9348;
  extern char D_001D9338, D_001D9328, D_001D9318, D_001D9304, D_001D92F0, D_001D92DC, D_001D92C8, D_001D92B4;
  extern char D_001D92A4, D_001D9294, D_001D9284, D_001D29C7, D_001D3BB0, D_001D3BC4, D_001D3BBC, D_001D3BA4, D_001D3B94;
  extern char D_001D3B84, D_001D2B20, D_001D3B8C, D_001D3B74, D_001D3B64, D_001D3B54, D_001D3B44, D_001D3B3C;
  extern char D_001D9278, D_001D926C, D_001D9264, D_001D925C, D_001D9254, D_001D9240, D_001D922C, D_001D9220;
  int func_00116800(int);
  int func_0009C590(void *);
  int func_0009C6A0(int, void *);
  int func_00110060(int, void *);
  int func_001100D0(int, void *);
  int func_00110300(...);
  int func_00110330(int, int);
  int vec3_sub(void *, void *, void *);
  float func_00131220(float);
  int func_00131990(...);
  int func_000A1BB0(int, void *);
  int func_0009D3E0(int);
  int func_0009CBF0(int, void *);
  int func_0013E469(...);
  int func_0009CBE0(void *);
  int func_0009CC90(int, void *);
  int func_00116820(void);
  int root;
  int n;
  int i;
  int *p;
  __declspec(align(16)) float v[4];
  float m1[16];
  float m2[16];
  float m3[16];
  char buf[256];

  func_00116800(D_00307D04);
  root = func_0009C590(&D_001D918C);
  D_00314B2C = root;
  D_00314410 = func_0009C590(&D_001D93B0);
  D_00314600 = func_0009C590(&D_001D9398);
  D_003147F0 = func_0009C590(&D_001D9380);
  D_003149E0 = func_0009C590(&D_001D9368);
  for (i = 0; i < 4; i++) {
    SLOT(D_0031441C, i) = func_0009C6A0(SLOT(D_00314410, i), &D_001D9360);
    SLOT(D_00314414, i) = func_0009C6A0(SLOT(D_00314410, i), &D_001D9358);
    SLOT(D_00314418, i) = func_0009C6A0(SLOT(D_00314410, i), &D_001D9350);
    SLOT(D_00314420, i) = func_0009C6A0(SLOT(D_00314414, i), &D_001D9348);
    SLOT(D_00314424, i) = func_0009C6A0(SLOT(D_00314418, i), &D_001D9348);
    func_00110060(*(int *)(SLOT(D_00314414, i) + 0x2c), &D_003143D0 + i * 0x1f0);
    *(char *)(SLOT(D_0031441C, i) + 0x14) = 0;
    func_001100D0(*(int *)(SLOT(D_00314420, i) + 0x2c), m1);
    SLOT(D_00314428, i) = *(int *)&m1[12];
    SLOT(D_0031442C, i) = *(int *)&m1[13];
    SLOT(D_00314430, i) = *(int *)&m1[14];
    SLOT(D_00314434, i) = *(int *)&m1[15];
    _ReadWriteBarrier();
    func_001100D0(*(int *)(SLOT(D_00314424, i) + 0x2c), m1);
    SLOT(D_00314438, i) = *(int *)&m1[12];
    SLOT(D_0031443C, i) = *(int *)&m1[13];
    SLOT(D_00314440, i) = *(int *)&m1[14];
    SLOT(D_00314444, i) = *(int *)&m1[15];
    _ReadWriteBarrier();
    SLOT(D_00314448, i) = func_00110300(*(int *)(SLOT(D_00314418, i) + 0x2c), &D_001D9338, 0x18);
    SLOT(D_00314460, i) = func_00110300(*(int *)(SLOT(D_00314418, i) + 0x2c), &D_001D9328, 0x18);
    SLOT(D_0031444C, i) = func_0009C6A0(SLOT(D_00314418, i), &D_001D9318);
    SLOT(D_00314464, i) = func_0009C6A0(SLOT(D_00314418, i), &D_001D9304);
    func_00110060(*(int *)(SLOT(D_00314424, i) + 0x2c), m2);
    func_00110060(*(int *)(SLOT(D_0031441C, i) + 0x2c), m3);
    vec3_sub(v, &m3[12], &m2[12]);
    *(float *)((char *)&D_00314504 + i * 0x1f0) = 0.0f;
    SLOT(D_00314508, i) = *(int *)&v[1];
    *(float *)((char *)&D_0031450C + i * 0x1f0) = -func_00131220(v[0] * v[0] + v[2] * v[2]);
    if (i == 0)
      func_00131990(&D_001D92F0);
    else if (i == 1)
      func_00131990(&D_001D92DC);
    else if (i == 2)
      func_00131990(&D_001D92C8);
    else if (i == 3)
      func_00131990(&D_001D92B4);
    SLOT(D_00314510, i) = func_000A1BB0(SLOT(D_0031441C, i), &D_001D92A4);
    SLOT(D_00314514, i) = func_000A1BB0(SLOT(D_0031441C, i), &D_001D9294);
    SLOT(D_00314518, i) = func_000A1BB0(SLOT(D_0031441C, i), &D_001D9284);
    func_00131990(&D_001D29C7);
  }
  func_00110330(func_00110300(*(int *)(D_0031441C + 0x2c), &D_001D3BB0, 0), 0);
  func_00110330(func_00110300(*(int *)(D_0031441C + 0x2c), &D_001D3BC4, 0), 0);
  func_00110330(func_00110300(*(int *)(D_0031441C + 0x2c), &D_001D3BBC, 0), 0);
  func_00110330(func_00110300(*(int *)(D_0031441C + 0x2c), &D_001D3BA4, 0), 0);
  func_00110330(func_00110300(*(int *)(D_0031441C + 0x2c), &D_001D3B94, 0), 0);
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B84));
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D2B20));
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B8C));
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B74));
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B64));
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B54));
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B44));
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B3C));
  func_00110330(func_00110300(*(int *)(D_0031460C + 0x2c), &D_001D9278, 0), 0);
  func_00110330(func_00110300(*(int *)(D_0031460C + 0x2c), &D_001D926C, 0), 0);
  func_00110330(func_00110300(*(int *)(D_003147FC + 0x2c), &D_001D9264, 0), 0);
  D_00314B20 = func_0009CBF0(root, &D_001D925C) + 4;
  D_003143C0 = 1500.0f;
  D_003145B0 = 1400.0f;
  D_003147A0 = 1300.0f;
  D_00314990 = 1200.0f;
  D_00314B30 = func_00110300(*(int *)(D_00314B2C + 0x2c), &D_001D9254, 0x18);
  i = 1;
  p = D_00314B48;
  for (n = 3; n != 0; n--) {
    func_0013E469(buf, &D_001D9240, i);
    p[-3] = func_0009CBE0(buf);
    func_0013E469(buf, &D_001D922C, i);
    *p = func_0009CBE0(buf);
    i++;
    p++;
  }
  for (i = 0; i < 10; i++) {
    func_0013E469(buf, &D_001D9220, i + 1);
    D_00314310[i] = func_0009CC90(root, buf);
  }
  func_00116820();
  *(float *)&D_00314B28 = 0.0f;
}

void func_000BC190(void)
{
  extern int D_00314B2C, D_00313B54, D_003080AC, D_00314B34, D_00314348, D_0031434C, D_00314350, D_00314354;
  extern float D_00314338, D_001D29E0;
  extern char D_001D93F4, D_001D93E8, D_001D93E0, D_001D93D8, D_001D93D4, D_001D93D0, D_001D93CC, D_001D93C8;
  int func_000A2560(...), func_0013E469(...);
  int func_001313C0(float);
  int get_localized_string(...);
  int func_00120E50(...), func_00120EA0(...), func_00121990(...), func_000A2E40(...);
  int level;
  char buf[256];
  if (D_00314B2C != 0 && D_00313B54 == 8 && D_003080AC != 2) {
    func_000A2560(0x3f99999a);
    level = func_001313C0((float)((double)D_001D29E0 * D_00314338)) + 1;
    if (level > 7)
      level = 7;
    func_0013E469(buf, &D_001D93E8, get_localized_string(&D_001D93F4), level, 7);
    func_00120E50(0x41c00000, 0x42700000);
    func_00120EA0(0, 1, 0, 0);
    func_00121990(buf);
    func_0013E469(buf, &D_001D93D8, get_localized_string(&D_001D93E0), D_00314B34);
    func_00120E50(0x441a0000, 0x42700000);
    func_00120EA0(2, 1, 0, 0);
    func_00121990(buf);
    func_00120EA0(1, 1, 0, 0);
    func_00120E50(0x44020000, 0x43660000);
    func_00121990(&D_001D93D4, D_00314348);
    func_00120E50(0x44020000, 0x43910000);
    func_00121990(&D_001D93D0, D_0031434C);
    func_00120E50(0x44020000, 0x43af0000);
    func_00121990(&D_001D93CC, D_00314350);
    func_00120E50(0x44020000, 0x43cd0000);
    func_00121990(&D_001D93C8, D_00314354);
    func_000A2E40(D_00314348, D_0031434C, D_00314350, D_00314354);
  }
}

int sound_find(int a, int b);
int func_00102E80(int);
int func_0009C590(int);
void func_000687F0();
void func_00068800(int);
void func_00136450();
int func_000F91D0(int);
int func_000F86E0(int);
void func_00110420(int, int*);
void func_00110480(int*, int, int);
void func_00124AD0();
void func_00110760(int);
int func_0008F610(int);
int func_0008F740(int);
int func_0005CCC0(int);
void func_0002DF20(int);
int func_0009D3E0(int);
int func_0009D640(int);
void func_0010F8A0();
void func_0011BE30();
int func_000F8B60(int, int);
void func_000F9700();
void func_000F9610(int*);
void func_00107C40(int, int, int);

int _func_000BC340(int a, int b, int c, int *p) { extern int D_00314B30; *p = D_00314B30; return 1; }
