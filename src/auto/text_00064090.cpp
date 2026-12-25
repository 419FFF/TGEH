/* 12 functions from 0x00064090 to 0x00064F3E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct V3_00064DF0 { float x, y, z; };
struct Ent_00064210 { int obj; float f; char flag; char pad[3]; };
extern float D_002F7340;
extern float D_001E461C;
extern float D_002F733C;
extern float D_001D27B0;
extern float D_002F7338;
extern float D_002F7344;
extern float D_001D2D4C;
extern float D_002F732C;
extern float D_001E3B3C;
extern float D_002F7330;
extern float D_002F7334;
extern void* D_00313B60;
static int D_002F7720;
static int D_002F7730;
void func_00110060(void*,void*);
void func_001105E0(void*,void*,int);
#pragma optimize("y", on)
void _func_00064090(void)
{
  __declspec(align(16)) float m[16];
  float f;
  __declspec(align(16)) float v[3];
  int new_var;
  D_002F7340 = D_002F7340 + 0.04f;
  if (D_002F7340 < D_002F733C)
  {
    new_var = 2;
    f = (1.0f - (D_002F7340 / D_002F733C)) * D_002F7338;
    D_002F7344 = D_002F7344 * (-1.0f);
    func_00110060(D_00313B60, m);
    v[0] = (((D_002F732C + f) * D_001E3B3C) * D_002F7344) + m[12];
    v[1] = (((D_002F7330 + f) * D_001E3B3C) * D_002F7344) + m[13];
    v[new_var] = (((D_002F7334 + f) * D_001E3B3C) * D_002F7344) + m[14];
    m[12] = v[0];
    m[13] = v[1];
 m[14] = v[2]; func_001105E0(D_00313B60, m, 1);
  }
}
#pragma optimize("", on)
void func_00064180(void)
{
  int func_00063FD0(...);
  int func_00064090(...);
  func_00063FD0();
  func_00064090();
  return;
}

void _func_00064190(void) { extern int D_00308158; extern char D_001D54FC,D_001D54E8,D_002F7348,D_002F734C,D_002F7350; extern int _func_0013E469(...); extern int _func_00110300(...); char local[256]; int i=0; do { if(i!=0) { _func_0013E469(local,&D_001D54FC,i); } else { _func_0013E469(local,&D_001D54E8); } int a=_func_00110300(*(int*)(D_00308158+0x2c),local,0); *(int*)(&D_002F7348+i*12)=a; *(int*)(&D_002F734C+i*12)=0x3f800000; *(&D_002F7350+i*12)=0; ++i; } while(i<0x47); }

void func_00064210(int name)
{
  struct Vec { float x, y, z; };
  int func_0013F294(...);
  void func_00110060(...);
  char func_0011B020(...);
  void func_00088A50(int, float, int);
  extern char D_001D5510[];
  extern int D_00307DF8;
  extern Ent_00064210 D_002F7348[71];
  __declspec(align(16)) float hit[16];
  __declspec(align(16)) float m[16];
  Vec player, camera, left, right, below, point;
  int i;

  if (func_0013F294(name, D_001D5510, 20) == 0) {
    func_00110060(*(int *)(D_00307DF8 + 0x2c), m);
    player.x = m[12];
    player.y = m[13];
    player.z = m[14];
    func_00110060(D_00313B60, m);
    camera.x = m[12];
    camera.y = m[13];
    camera.z = m[14];
    below.x = player.x;
    below.y = player.y - 200.0f;
    below.z = player.z;
    left.x = player.x - m[0] * 200.0f;
    left.y = player.y - m[1] * 200.0f;
    left.z = player.z - m[2] * 200.0f;
    right.x = m[0] * 200.0f + player.x;
    right.y = m[1] * 200.0f + player.y;
    right.z = m[2] * 200.0f + player.z;
    for (i = 0; i < 71; i++) {
      D_002F7348[i].flag = 0;
      if (func_0011B020(D_002F7348[i].obj, &camera, &player, &point, 0, hit) ||
          func_0011B020(D_002F7348[i].obj, &camera, &below, &point, 0, hit) ||
          func_0011B020(D_002F7348[i].obj, &camera, &left, &point, 0, hit) ||
          func_0011B020(D_002F7348[i].obj, &camera, &right, &point, 0, hit))
        D_002F7348[i].flag = 1;
      if (D_002F7348[i].flag) {
        D_002F7348[i].f -= 0.1f;
        if (D_002F7348[i].f < 0.4f) D_002F7348[i].f = 0.4f;
      } else {
        D_002F7348[i].f += 0.1f;
        if (D_002F7348[i].f > 1.0f) D_002F7348[i].f = 1.0f;
      }
      func_00088A50(D_002F7348[i].obj, D_002F7348[i].f, 1);
    }
  }
}

void func_00064440(int a0) {
    extern int D_002F769C;
    D_002F769C = a0;
}

void func_00064450(int a0) {
    extern int D_002F76A0;
    D_002F76A0 = a0;
}

#pragma optimize("p", off)
void func_00064460(char *player, float y)
{
  extern char D_001D5574[], D_001D556C[], D_001D5564[], D_001D5558[], D_001D554C[], D_001D5540[], D_001D5534[], D_001D5528[];
  extern int D_002F769C;
  extern int D_002F76A0;
  void func_00120E00(char *);
  void func_00120EA0(int, int, int, int);
  void func_00120ED0(int, int);
  void func_00120F60(float);
  void func_00120F70(float);
  void func_00120F80(float, float);
  void func_00120E70(float, float, float, float);
  char *func_000AFD10(char *);
  void func_00120E50(float, float);
  float func_001219C0(const char *);
  void func_00121990(const char *, ...);
  void func_0006F4D0(int);
  void func_000688D0(void);

  func_00120E00(player);
  func_00120EA0(1, 1, 1, 0);
  func_00120ED0(4, 5);
  func_00120F60(256.0f / *(unsigned short *)(player + 0x258a));
  func_00120F70(256.0f / *(unsigned short *)(player + 0x258a));
  func_00120F80(2.5f, 2.5f);
  func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
  char *text1 = func_000AFD10(D_001D5574);
  char *text2 = func_000AFD10(D_001D556C);
  char *text3 = func_000AFD10(D_001D5564);
  char *text4 = func_000AFD10(D_001D5558);
  func_000AFD10(D_001D554C);
  char *text6 = func_000AFD10(D_001D5540);
  char *text7 = func_000AFD10(D_001D5534);
  char *text8 = func_000AFD10(D_001D5528);
  switch (D_002F769C)
  {
    case 3:
      func_00120E50(320.0f, y);
      func_0006F4D0(1);
      func_00121990(text1);
      break;
    case 4:
      func_00120E50(320.0f - func_001219C0(text1) * 0.5f, y);
      if (D_002F76A0 == 3) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text1);
      func_00120E50(func_001219C0(text8) * 0.5f + 320.0f, y);
      if (D_002F76A0 == 7) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text8);
      break;
    case 5:
      func_00120E50(320.0f - func_001219C0(text4) * 0.666667f, y);
      if (D_002F76A0 == 4) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text4);
      func_00120E50(func_001219C0(text8) * 0.666667f + 320.0f, y);
      if (D_002F76A0 == 7) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text8);
      break;
    case 1:
      func_00120E50(320.0f - func_001219C0(text2) * 0.666667f, y);
      if (D_002F76A0 == 1) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text2);
      func_00120E50(func_001219C0(text3) * 0.666667f + 320.0f, y);
      if (D_002F76A0 == 2) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text3);
      break;
    case 2:
      func_00120E50(320.0f - func_001219C0(text2) * 0.5f - func_001219C0(text3) * 0.5f, y);
      if (D_002F76A0 == 1) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text2);
      func_00120E50(320.0f, y);
      if (D_002F76A0 == 2) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text3);
      func_00120E50((func_001219C0(text3) + func_001219C0(text8)) * 0.5f + 320.0f, y);
      if (D_002F76A0 == 7) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text8);
      break;
    case 9:
      func_00120E50(320.0f - func_001219C0(text1) * 0.5f - func_001219C0(text7) * 0.5f, y);
      if (D_002F76A0 == 3) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text1);
      func_00120E50(320.0f, y);
      if (D_002F76A0 == 5) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text7);
      func_00120E50((func_001219C0(text7) + func_001219C0(text8)) * 0.5f + 320.0f, y);
      if (D_002F76A0 == 7) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text8);
      break;
    case 6:
      func_00120E50(320.0f - func_001219C0(text6) * 0.666667f - func_001219C0(text4), y);
      if (D_002F76A0 == 8) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text6);
      func_00120E50(320.0f, y);
      if (D_002F76A0 == 4) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text4);
      func_00120E50(func_001219C0(text4) + func_001219C0(text8) * 0.666667f + 320.0f, y);
      if (D_002F76A0 == 7) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text8);
      break;
    case 8:
      func_00120E50(320.0f - func_001219C0(text1) * 0.5f - func_001219C0(text7), y);
      if (D_002F76A0 == 3) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text1);
      func_00120E50(320.0f - func_001219C0(text7) * 0.5f, y);
      if (D_002F76A0 == 5) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text7);
      func_00120E50(func_001219C0(text4) * 0.5f + 320.0f, y);
      if (D_002F76A0 == 4) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text4);
      func_00120E50(func_001219C0(text4) + func_001219C0(text8) * 0.5f + 320.0f, y);
      if (D_002F76A0 == 7) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text8);
      break;
    case 7:
      func_00120E50(320.0f - func_001219C0(text1) * 0.5f - func_001219C0(text8), y);
      if (D_002F76A0 == 3) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text1);
      func_00120E50(320.0f - func_001219C0(text8) * 0.5f, y);
      if (D_002F76A0 == 7) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text8);
      func_00120E50(func_001219C0(text7) * 0.5f + 320.0f, y);
      if (D_002F76A0 == 5) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text7);
      func_00120E50(func_001219C0(text7) + func_001219C0(text4) * 0.5f + 320.0f, y);
      if (D_002F76A0 == 4) func_0006F4D0(1); else func_0006F4D0(0);
      func_00121990(text4);
      break;
  }
  func_000688D0();
  func_0006F4D0(0);
}

void func_00064B50(int a, char b, char c)
{
 extern int D_002F769C; extern int D_002F76A0;
 switch (D_002F769C) {
 case 4:
  if (b || c) D_002F76A0 = D_002F76A0 == 3 ? 7 : 3;
  break;
 case 1:
  if (b || c) D_002F76A0 = D_002F76A0 == 1 ? 2 : 1;
  break;
 case 2:
  if (b) {
   switch (D_002F76A0) { case 1: D_002F76A0 = 7; break; case 2: D_002F76A0 = 1; break; case 7: D_002F76A0 = 2; break; }
  } else if (c) {
   switch (D_002F76A0) { case 1: D_002F76A0 = 2; break; case 2: D_002F76A0 = 7; break; case 7: D_002F76A0 = 1; break; }
  }
  break;
 case 9:
  if (b) {
   switch (D_002F76A0) { case 3: D_002F76A0 = 7; break; case 5: D_002F76A0 = 3; break; case 7: D_002F76A0 = 5; break; }
  } else if (c) {
   switch (D_002F76A0) { case 3: D_002F76A0 = 5; break; case 5: D_002F76A0 = 7; break; case 7: D_002F76A0 = 3; break; }
  }
  break;
 case 5:
  if (b || c) D_002F76A0 = D_002F76A0 == 4 ? 7 : 4;
  break;
 case 6:
  if (b) {
   switch (D_002F76A0) { case 4: D_002F76A0 = 8; break; case 7: D_002F76A0 = 4; break; case 8: D_002F76A0 = 7; break; }
  } else if (c) {
   switch (D_002F76A0) { case 4: D_002F76A0 = 7; break; case 7: D_002F76A0 = 8; break; case 8: D_002F76A0 = 4; break; }
  }
  break;
 case 8:
  if (b) {
   switch (D_002F76A0) { case 3: D_002F76A0 = 7; break; case 4: D_002F76A0 = 5; break; case 5: D_002F76A0 = 3; break; case 7: D_002F76A0 = 4; break; }
  } else if (c) {
   switch (D_002F76A0) { case 3: D_002F76A0 = 5; break; case 4: D_002F76A0 = 7; break; case 5: D_002F76A0 = 4; break; case 7: D_002F76A0 = 3; break; }
  }
  break;
 case 7:
  if (b) {
   switch (D_002F76A0) { case 3: D_002F76A0 = 4; break; case 4: D_002F76A0 = 5; break; case 5: D_002F76A0 = 7; break; case 7: D_002F76A0 = 3; break; }
  } else if (c) {
   switch (D_002F76A0) { case 3: D_002F76A0 = 7; break; case 4: D_002F76A0 = 3; break; case 5: D_002F76A0 = 4; break; case 7: D_002F76A0 = 5; break; }
  }
  break;
 }
}

void _func_00064DF0(void)
{
  extern V3_00064DF0 D_001E3B48, D_001E3B54, D_001E3B60;
  extern V3_00064DF0 D_002F7700, D_002F7724, D_002F76F0;
  extern float D_002F76FC;
  extern int D_002F770C;
  extern int D_002F7718;
  extern int D_002F7714, D_002F771C;
  extern char D_001D5580;
  extern int _func_001229B0(...);
  extern int _func_00063F30(...);
  D_002F7714 = 0;
  D_002F771C = 0;
  D_002F7700 = D_001E3B54;
  D_002F7724 = D_001E3B48;
  D_002F76F0 = D_001E3B60;
  D_002F76FC = 0.0f;
  D_002F770C = 5;
  D_002F7718 = _func_001229B0(&D_001D5580);
  _func_00063F30(D_002F7718, 0x4019999a, 0x404ccccd);
}

void func_00064EA0(void) {
    extern int D_002F7718;
    int func_00110760(...);
    func_00110760(D_002F7718);
}

void func_00064EB0(int param_1)
{
  int func_00110300(...);
  extern char D_001D5590;
  void func_00110060(...);
  extern char D_002F76B0;
  int func_00110480(...);
  extern int D_002F7718;
  int func_00110330(...);
  struct Local {
    static void reparent(int frame) { int func_00110420(...); func_00110420(**(int **)(frame + 0x2c), frame); }
  };
  if (param_1 != 0) {
    D_002F7720 = param_1;
    D_002F7730 = func_00110300(*(int *)(param_1 + 0x2c), &D_001D5590, 0x18);
    func_00110060(*(int *)(param_1 + 0x2c), &D_002F76B0);
    Local::reparent(*(int *)(D_002F7720 + 0x2c));
    func_00110480(D_002F7718, *(int *)(D_002F7720 + 0x2c), 8);
    func_00110330(*(int *)(D_002F7720 + 0x2c), 0);
  }
}

bool func_00064F30(void)
{
  extern undefined4 D_002F7714;
  return D_002F7714 == 0;
}

