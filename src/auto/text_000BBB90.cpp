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
  int scene;
  int i;
  int *p;
  __declspec(align(16)) float v[4];
  float m1[16];
  float m2[16];
  float m3[16];
  char buf[256];

  func_00116800(D_00307D04);
  scene = func_0009C590(&D_001D918C);
  root = scene;
  D_00314B2C = scene;
  D_00314410 = func_0009C590(&D_001D93B0);
  D_00314600 = func_0009C590(&D_001D9398);
  D_003147F0 = func_0009C590(&D_001D9380);
  D_003149E0 = func_0009C590(&D_001D9368);
  for (i = 0; i < 4; i++) {
    int zero = 0;
    SLOT(D_0031441C, i) = func_0009C6A0(SLOT(D_00314410, i), &D_001D9360);
    SLOT(D_00314414, i) = func_0009C6A0(SLOT(D_00314410, i), &D_001D9358);
    SLOT(D_00314418, i) = func_0009C6A0(SLOT(D_00314410, i), &D_001D9350);
    SLOT(D_00314420, i) = func_0009C6A0(SLOT(D_00314414, i), &D_001D9348);
    SLOT(D_00314424, i) = func_0009C6A0(SLOT(D_00314418, i), &D_001D9348);
    func_00110060(*(int *)(SLOT(D_00314414, i) + 0x2c), &D_003143D0 + i * 0x1f0);
    *(char *)(SLOT(D_0031441C, i) + 0x14) = (char)zero;
    func_001100D0(*(int *)(SLOT(D_00314420, i) + 0x2c), m1);
    SLOT(D_00314428, i) = *(int *)&m1[12];
    SLOT(D_0031442C, i) = *(int *)&m1[13];
    SLOT(D_00314430, i) = *(int *)&m1[14];
    SLOT(D_00314434, i) = *(int *)&m1[15];
    func_001100D0(*(int *)(SLOT(D_00314424, i) + 0x2c), m1);
    SLOT(D_00314438, i) = *(int *)&m1[12];
    SLOT(D_0031443C, i) = *(int *)&m1[13];
    SLOT(D_00314440, i) = *(int *)&m1[14];
    SLOT(D_00314444, i) = *(int *)&m1[15];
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
  D_00314B20 = func_0009CBF0(scene, &D_001D925C) + 4;
  D_003143C0 = 1500.0f;
  D_003145B0 = 1400.0f;
  D_003147A0 = 1300.0f;
  D_00314990 = 1200.0f;
  D_00314B30 = func_00110300(*(int *)(D_00314B2C + 0x2c), &D_001D9254, 0x18);
  p = D_00314B48;
  for (i = 1; i < 4; i++) {
    func_0013E469(buf, &D_001D9240, i);
    p[-3] = func_0009CBE0(buf);
    func_0013E469(buf, &D_001D922C, i);
    *p = func_0009CBE0(buf);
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

void func_000BC360(void) {
    int func_0011F890(...); int func_0012F120(...); int func_0012FE20(...); int func_001105E0(...);
    int func_0009C1F0(...); extern char D_001D68E4; extern int D_00314B30; extern int D_0033116C;
    func_0008F610(0);
    func_0008F740(0);
    int d[10] = {0};
    __declspec(align(16)) char m[64];
    d[0] = 1; d[1] = 0x3f800000; d[2] = 0x3f800000; d[3] = 0x3f800000;
    d[6] = 0x3f800000;
    D_00314B38 = func_0011F890(&D_001D68E4, d);
    func_0012F120(m);
    func_0012FE20(m, 0x3fc90fd0, 0, 0);
    func_001105E0(D_00314B38, m, 0);
    func_00124AD0();
    D_00314300 = D_0033116C;
    D_0033116C = 0;
    func_0009C1F0(D_00314B30, -1);
}

void func_000BC450(void) {
    int func_000B6510(...);
    func_000B6510(16, 0);
}

unsigned char func_000BC460(int *out)
{
  extern int D_00314B28;
  extern int D_00314B24;
  if (D_00314B28 == 2)
  {
    D_00314B28 = 0;
    if (D_00314B24 == 0)
    {
      *out = 0x3f800000;
      return 1;
    }
    *out = 0;
    return 1;
  }
  return 0;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void func_000BC4A0(void)
{
  struct Vec4 { float x, y, z, w; };
  struct Player {
    int f0, f4, f8;
    float yaw;
    int f10;
    Vec4 pos;
    char pad24[0x10];
    int f34;
    float f38, f3c, f40;
    char pad44[8];
    float angle;
    int f50;
    char pad54[0x1c];
    float mtx[16];
    char padb0[4];
    int obj;
    char padb8[0xe8];
    int f1a0;
    char pad1a4[0xc];
    int f1b0;
    char pad1b4[8];
    float f1bc;
    char pad1c0[0x1c];
    char b1dc, b1dd, b1de, b1df, b1e0;
    char pad1e1[3];
    int f1e4;
    char pad1e8[8];
  };
  struct Set { static __forceinline void Vec(Vec4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; } };
  extern int D_00307DF8;
  extern unsigned short D_0031151F;
  int func_00136450(...);
  extern int D_00314B2C;
  int func_00110420(...);
  int func_00110480(...);
  int func_00012040(...);
  int func_000F8F40(...);
  int func_000F91D0(...);
  extern char D_001D93F8, D_001D2B50, D_0000FFFF;
  int func_000F86E0(...);
  int func_0010F8A0(...);
  int func_0011BE30(...);
  int func_000688D0(...);
  int func_000F8870(...);
  int func_0009C590(...);
  int func_0009D280(...);
  int func_0009D780(...);
  int func_0011BED0(...);
  int func_0009D9E0(...);
  extern int D_00314418, D_00314604, D_003147F4, D_003149E4;
  int func_001105E0(...);
  int func_00110000(...);
  int func_0006B5A0(...);
  int func_0005CCC0(...);
  int func_0002D7B0(...);
  int func_000BBAD0(...);
  int func_000BC360(...);
  extern int D_00314B5C, D_0031436C, D_00314360, D_00314B34, D_00314358;
  extern int D_00314338[];
  extern unsigned char D_00314B60;
  int func_001031C0(...);
  int func_00103990(...);
  int func_001031A0(...);
  int func_0012E750(...);
  int func_00110060(...);
  float func_00131610(float, float);
  int func_000BB8E0(...);
  int func_000A1D10(...);
  int func_000BA0F0(...);
  int func_000687C0(...);
  int func_000B5520(...);
  int uVar1;
  int i;
  __declspec(align(16)) float m[4][4];

  D_0031151F |= 2;
  func_00136450();
  uVar1 = **(int **)(*(int *)(D_00314B2C + 0x2c) + 0x2c);
  func_00110420(D_00313B60, **(int **)(D_00313B60 + 0x2c));
  func_00110480(uVar1, D_00313B60, 0);
  func_00012040(D_00307DF8, uVar1);
  D_00324AFC = func_000F8F40(*(int *)(D_00314B2C + 0x2c));
  uVar1 = func_000F91D0(&D_001D84D4);
  func_000F86E0(uVar1);
  func_0010F8A0();
  func_0010F8A0();
  func_0010F8A0();
  func_0011BE30();
  func_0011BE30();
  func_0011BE30();
  func_000688D0();
  uVar1 = func_000F91D0(&D_001D8484);
  func_000F8870(uVar1);
  uVar1 = func_0009C590(&D_001D918C);
  func_0009D280(uVar1);
  func_0009D780(uVar1);
  func_0011BED0();
  func_0009D9E0(uVar1);
  func_000688D0();
  for (i = 0; i < 4; i++) {
    func_001105E0(*(int *)(((Player *)&D_00314360)[i].obj + 0x2c), ((Player *)&D_00314360)[i].mtx, 0);
    func_00110000(*(int *)(((Player *)&D_00314360)[i].obj + 0x2c));
  }
  func_0006B5A0(D_00314414, &D_001D2B50);
  func_0006B5A0(D_00314418, &D_001D2B50);
  func_0006B5A0(D_00314604, &D_001D2B50);
  func_0006B5A0(D_003147F4, &D_001D2B50);
  func_0006B5A0(D_003149E4, &D_001D2B50);
  func_00110420(D_00313B60, **(int **)(D_00313B60 + 0x2c));
  func_00110480(*(int *)(func_0009C590(&D_001D918C) + 0x2c), D_00313B60, 8);
  func_0005CCC0(7);
  func_0002D7B0(D_00307DF8, 1);
  func_000BBAD0();
  func_00110000(D_00313B60);
  func_000BC360();
  for (i = 0; i < 4; i++) {
    func_00103990(func_001031C0(((Player *)&D_00314360)[i].obj, &D_001D9210), 1);
    func_001031A0(func_001031C0(((Player *)&D_00314360)[i].obj, &D_001D9210), 0);
    ((Player *)&D_00314360)[i].f10 = 0;
    *(int *)&((Player *)&D_00314360)[i].yaw = 0;
    func_0012E750(&((Player *)&D_00314360)[i].f50);
    func_00110060(*(int *)(((Player *)&D_00314360)[i].obj + 0x2c), m);
    Set::Vec(&((Player *)&D_00314360)[i].pos, m[3][0], m[3][1], m[3][2], m[3][3]);
    ((Player *)&D_00314360)[i].angle = ((Player *)&D_00314360)[i].yaw = func_00131610(m[2][0], m[2][2]);
    ((Player *)&D_00314360)[i].f38 = 0.0f;
    ((Player *)&D_00314360)[i].f3c = 1.0f;
    ((Player *)&D_00314360)[i].f40 = 0.0f;
    ((Player *)&D_00314360)[i].f1bc = 0.1f;
    ((Player *)&D_00314360)[i].f34 = 0;
    ((Player *)&D_00314360)[i].f1a0 = 0;
    ((Player *)&D_00314360)[i].b1dc = 0;
    ((Player *)&D_00314360)[i].b1dd = 0;
    ((Player *)&D_00314360)[i].b1de = 0;
    ((Player *)&D_00314360)[i].b1e0 = 0;
    ((Player *)&D_00314360)[i].b1df = 0;
    ((Player *)&D_00314360)[i].f1e4 = 0;
  }
  D_00314B5C = D_0031436C;
  D_00314B60 = 1;
  for (i = 0; i < 4; i++) {
    D_00314338[i] = 0;
    _ReadWriteBarrier();
    ((Player *)&D_00314360)[i].f4 = 0;
    ((Player *)&D_00314360)[i].f0 = 0;
    func_000BB8E0(i);
    func_000A1D10(((Player *)&D_00314360)[i].f1b0, 2, 0, &D_0000FFFF, 0x41c00000, 0);
  }
  func_000BA0F0();
  D_00314B60 = 0;
  func_000687C0(&D_001D93F8);
  D_00314B34 = 3;
  D_00314B24 = 0xffffffff;
  D_00314B28 = 1;
  *(float *)&D_00314358 = 0.0f;
  func_000B5520(1);
}
void func_000BC800(void)
{
  extern int D_00324884, D_0032485C, D_00324888;
  int sound_find(...);
  int func_00012040(...);
  int *p;
  int obj;
  int ent;

  p = (int *)&D_00314414;
  do {
    func_00102E80(sound_find(*p, &D_001D9210));
    p += 0x7c;
  } while ((int)p < (int)&D_00314BD4);
  obj = func_0009C590((int)&D_001D918C);
  func_000687F0();
  func_00068800(1);
  func_00136450();
  func_000F86E0(func_000F91D0((int)&D_001D8484));
  ent = func_000F91D0((int)&D_001D84D4);
  func_00110420(D_00313B60, **(int ***)(D_00313B60 + 0x2c));
  func_00110480(*(int **)(ent + 0xe0), D_00313B60, 0);
  D_00324AFC = ent;
  D_0033116C = D_00314300;
  func_00124AD0();
  func_00110760(D_00314B38);
  func_0008F610(1);
  func_0008F740(1);
  func_0005CCC0(1);
  func_0002DF20(g_player);
  func_00012040(g_player, *(int *)(ent + 0xe0));
  D_00314B28 = 2;
  func_0009D3E0(obj);
  func_0009D640(obj);
  func_0010F8A0();
  func_0010F8A0();
  func_0010F8A0();
  func_0011BE30();
  func_0011BE30();
  func_0011BE30();
  func_000F8B60(1, 0);
  func_000F9700();
  if (*(char *)(D_00324AFC + 0x308)) {
    func_000F9610(*(int **)(D_00324884 + 0x2c));
    func_000F9610(*(int **)(D_0032485C + 0x2c));
    func_000F9610(*(int **)(D_00324888 + 0x2c));
  }
  if (D_00314B24 == 0)
    func_00107C40(D_003251A8, D_00308158, D_00308158);
}

void func_000BC990(int a, int b) {
 int func_0009C590(int);
 void func_00110060(int, __m128 *);
 void func_001105E0(int, __m128 *, int);
 __m128 local[4];
 int q=*(int *)(func_0009C590(b)+0x2c);
 func_00110060(q, local);
 int r=*(int *)(a+0x2c);
 func_001105E0(r, local, 1);
}

void func_000BC9D0(float mode)
{
  extern float D_001D27B8, D_001D27B0, D_001D29F4;
  extern int D_00314CD4, D_00314CD8, D_00314CDC, D_00314CF0, D_00314CF4, D_00314CF8;
  extern int D_00314C74, D_00314CE0, D_00314CE4, D_00314CE8, D_00314CEC;
  extern int D_002EEC40, D_002EEC44, D_002EEC48, D_002EEC4C;
  if (mode == D_001D27B8) {
    D_00314CD4 = 0;
    D_00314CD8 = 0;
    D_00314CDC = 0;
    D_00314CF0 = 0;
    D_00314CF4 = 0;
  }
  if (mode == D_001D27B0) {
    D_00314CD4 = 0x3f800000;
    D_00314CD8 = 0;
    D_00314CDC = 0x3cf5c28f;
    D_00314CF0 = 0;
    D_00314CF4 = 1;
  }
  if (mode == D_001D29F4) {
    D_00314CF0 = D_00314C74;
    D_00314CE0 = D_002EEC40;
    D_00314CF4 = 2;
    D_00314CF8 = 0x3f800000;
    D_00314CE4 = D_002EEC44;
    D_00314CE8 = D_002EEC48;
    D_00314CEC = D_002EEC4C;
  }
}

#pragma optimize("y", on)
