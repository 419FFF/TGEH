/* 4 functions from 0x000C9AE0 to 0x000CAA8A, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct Mat16 { float m[16]; };

/* The cup shuffle game, D_00316940 to D_00316D5C. */
struct CupGame {
  int state;
  float timer;
  int cups[7];
  int marker;
  int unk28[10];
  Mat16 cupStart[7];
  Mat16 markerStart;
  int cupCount;
  int selected;
  int cursor;
  int unk25C;
  Mat16 saved;
  int swapA;
  int swapB;
  int unk2A8[2];
  Mat16 matA;
  Mat16 matB;
  int swapC;
  int swapD;
  int unk338[2];
  Mat16 matC;
  Mat16 matD;
  char doubleSwap;
  float doubleChance;
  float dir[3];
  int unk3D4;
  float deltaAB[3];
  float deltaCD[3];
  float side[3];
  float duration;
  float slowest;
  float fastest;
  int swapTotal;
  int swapCount;
  int frame;
  int unk414;
  int level;
};
#define NODE(p) (*(int *)((p) + 0x2c))
#define g D_00316940

void func_000C9AE0(void)
{
  extern CupGame D_00316940;
  extern float frame_time;
  extern int D_00307DF8;
  extern int D_00307D08;
  extern int D_00313B34;
  extern int D_00313AF8;
  extern int D_00308158;
  extern int D_003251EC;
  extern int D_00325158;
  extern int D_00325208;
  extern char D_001DA990;
  extern char D_001DA92C;
  extern char D_001DA920;
  extern char D_001DA980;
  extern char D_001DA970;
  extern char D_001DA960;
  extern char D_001DA9C4;
  extern char D_001DA9B0;
  extern char D_001DA99C;
  int object_activate(...);
  int node_copy_front_matrix(...);
  void func_000C9A80(Mat16 *, float);
  int node_set_matrix(...);
  int node_set_enabled(...);
  int func_000C9770(...);
  float Sin(float);
  float Cos(float);
  int func_001031C0(...);
  int sound_stop(...);
  int node_commit_matrix(...);
  int func_00110300(...);
  int func_00107C40(...);
  float *func_0009C7A0(int, char *, int);
  int object_deactivate(...);
  int func_000B6600(...);
  __declspec(align(16)) Mat16 rot;
  __declspec(align(16)) Mat16 m;
  float a;
  float f;

  g.timer += frame_time;
  g.frame++;
  switch (g.state)
  {
  case 0:
    g.state = 1;
    object_activate(D_00307DF8);
    break;

  case 1:
    if (g.timer > 3.0f)
    {
      g.state = 2;
      node_copy_front_matrix(NODE(g.cups[g.selected]), &g.saved);
      g.timer = 0.0f;
    }
    break;

  case 2:
    m = g.saved;
    func_000C9A80(&m, g.timer * 2.5f);
    node_set_matrix(NODE(g.cups[g.selected]), &m, 0);
    if (g.timer > 0.4f)
    {
      g.state = 3;
      g.timer = 0.0f;
    }
    break;

  case 3:
    if (g.timer > 0.6f)
    {
      g.state = 4;
      g.timer = 0.0f;
    }
    break;

  case 4:
    a = g.timer * 2.5f;
    m = g.saved;
    func_000C9A80(&m, 1.0f - a);
    node_set_matrix(NODE(g.cups[g.selected]), &m, 0);
    if (g.timer > 0.4f)
    {
      g.state = 5;
      g.timer = 0.0f;
      node_set_enabled(NODE(g.marker), 0);
    }
    break;

  case 5:
    if (g.timer > 0.5f)
    {
      g.state = 6;
      g.timer = 0.0f;
      func_000C9770();
    }
    break;

  case 6:
    rot = g.matA;
    a = g.timer / g.duration * 3.14159274f;
    rot.m[12] += Sin(a) * g.side[0] * 40.0f;
    rot.m[14] += Sin(a) * g.side[2] * 40.0f;
    rot.m[12] += g.deltaAB[0] * ((Cos(a) - 1.0f) * 0.5f);
    rot.m[14] += g.deltaAB[2] * ((Cos(a) - 1.0f) * 0.5f);
    node_set_matrix(NODE(g.cups[g.swapA]), &rot, 0);
    rot = g.matB;
    rot.m[12] -= Sin(a) * g.side[0] * 40.0f;
    rot.m[14] -= Sin(a) * g.side[2] * 40.0f;
    rot.m[12] -= g.deltaAB[0] * ((Cos(a) - 1.0f) * 0.5f);
    rot.m[14] -= g.deltaAB[2] * ((Cos(a) - 1.0f) * 0.5f);
    node_set_matrix(NODE(g.cups[g.swapB]), &rot, 0);
    if (g.doubleSwap)
    {
      rot = g.matC;
      rot.m[12] += Sin(a) * g.side[0] * 40.0f;
      rot.m[14] += Sin(a) * g.side[2] * 40.0f;
      rot.m[12] += g.deltaCD[0] * ((Cos(a) - 1.0f) * 0.5f);
      rot.m[14] += g.deltaCD[2] * ((Cos(a) - 1.0f) * 0.5f);
      node_set_matrix(NODE(g.cups[g.swapC]), &rot, 0);
      rot = g.matD;
      rot.m[12] -= Sin(a) * g.side[0] * 40.0f;
      rot.m[14] -= Sin(a) * g.side[2] * 40.0f;
      rot.m[12] -= g.deltaCD[0] * ((Cos(a) - 1.0f) * 0.5f);
      rot.m[14] -= g.deltaCD[2] * ((Cos(a) - 1.0f) * 0.5f);
      node_set_matrix(NODE(g.cups[g.swapD]), &rot, 0);
    }
    if (g.timer > g.duration)
    {
      sound_stop(func_001031C0(g.cups[g.selected], &D_001DA990));
      g.state = 6;
      g.timer = 0.0f;
      node_set_matrix(NODE(g.cups[g.swapA]), &g.matA, 0);
      node_set_matrix(NODE(g.cups[g.swapB]), &g.matB, 0);
      node_commit_matrix(NODE(g.cups[g.swapA]));
      node_commit_matrix(NODE(g.cups[g.swapB]));
      if (g.doubleSwap)
      {
        node_set_matrix(NODE(g.cups[g.swapC]), &g.matC, 0);
        node_set_matrix(NODE(g.cups[g.swapD]), &g.matD, 0);
        node_commit_matrix(NODE(g.cups[g.swapC]));
        node_commit_matrix(NODE(g.cups[g.swapD]));
      }
      if (g.selected == g.swapA)
      {
        node_copy_front_matrix(NODE(g.marker), &m);
        m.m[12] += g.matB.m[12] - g.matA.m[12];
        m.m[14] += g.matB.m[14] - g.matA.m[14];
        node_set_matrix(NODE(g.marker), &m, 0);
        g.selected = g.swapB;
      }
      else if (g.selected == g.swapB)
      {
        node_copy_front_matrix(NODE(g.marker), &m);
        m.m[12] += g.matA.m[12] - g.matB.m[12];
        m.m[14] += g.matA.m[14] - g.matB.m[14];
        node_set_matrix(NODE(g.marker), &m, 0);
        g.selected = g.swapA;
      }
      if (g.doubleSwap)
      {
        if (g.selected == g.swapC)
        {
          node_copy_front_matrix(NODE(g.marker), &m);
          m.m[12] += g.matD.m[12] - g.matC.m[12];
          m.m[14] += g.matD.m[14] - g.matC.m[14];
          node_set_matrix(NODE(g.marker), &m, 0);
          g.selected = g.swapD;
        }
        else if (g.selected == g.swapD)
        {
          node_copy_front_matrix(NODE(g.marker), &m);
          m.m[12] += g.matC.m[12] - g.matD.m[12];
          m.m[14] += g.matC.m[14] - g.matD.m[14];
          node_set_matrix(NODE(g.marker), &m, 0);
          g.selected = g.swapC;
        }
      }
      g.swapCount++;
      g.timer = 0.0f;
      g.state = (g.swapCount == g.swapTotal) + 7;
    }
    break;

  case 7:
    if (g.timer > 0.1f)
    {
      func_000C9770();
      g.state = 6;
      g.timer = 0.0f;
    }
    break;

  case 8:
    node_set_enabled(func_00110300(NODE(g.cups[g.cursor]), &D_001DA92C, 0), 1);
    node_set_enabled(func_00110300(NODE(g.cups[g.cursor]), &D_001DA920, 0), 0);
    f = *(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313B34 * 0x18);
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x130) != 0)
      f = -1.0f;
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x148) != 0)
      goto right;
    if (f < -0.5f && g.cursor > 0)
      g.cursor--;
    if (f > 0.5f)
    {
    right:
      if (g.cursor < g.cupCount - 1)
        g.cursor++;
    }
    if (g.frame & 2)
    {
      node_set_enabled(func_00110300(NODE(g.cups[g.cursor]), &D_001DA92C, 0), 0);
      node_set_enabled(func_00110300(NODE(g.cups[g.cursor]), &D_001DA920, 0), 1);
    }
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AF8 * 0x18) != 0)
    {
      node_set_enabled(func_00110300(NODE(g.cups[g.cursor]), &D_001DA92C, 0), 1);
      node_set_enabled(func_00110300(NODE(g.cups[g.cursor]), &D_001DA920, 0), 0);
      node_set_enabled(NODE(g.marker), 1);
      g.state = 9;
      node_copy_front_matrix(NODE(g.cups[g.cursor]), &g.saved);
      g.timer = 0.0f;
    }
    break;

  case 9:
    m = g.saved;
    func_000C9A80(&m, g.timer * 2.5f);
    node_set_matrix(NODE(g.cups[g.cursor]), &m, 0);
    if (g.timer > 0.4f)
    {
      g.timer = 0.0f;
      if (g.cursor == g.selected)
      {
        g.state = 10;
      }
      else
      {
        g.state = 11;
        node_copy_front_matrix(NODE(g.cups[g.selected]), &g.saved);
      }
    }
    break;

  case 10:
    if (g.timer > 1.0f)
    {
      g.state = 12;
      g.timer = 0.0f;
    }
    break;

  case 11:
    m = g.saved;
    func_000C9A80(&m, g.timer * 2.5f);
    node_set_matrix(NODE(g.cups[g.selected]), &m, 0);
    if (g.timer > 0.4f)
    {
      g.state = 13;
      g.timer = 0.0f;
    }
    break;

  case 12:
    if (g.timer > 3.0f)
    {
      if (g.level == 1)
      {
        func_00107C40(D_003251EC, D_00308158, D_00308158);
        *func_0009C7A0(D_00308158, &D_001DA980, 0) = 1.0f;
      }
      if (g.level == 2)
      {
        func_00107C40(D_00325158, D_00308158, D_00308158);
        *func_0009C7A0(D_00308158, &D_001DA970, 0) = 1.0f;
      }
      if (g.level == 3)
      {
        func_00107C40(D_00325208, D_00308158, D_00308158);
        *func_0009C7A0(D_00308158, &D_001DA960, 0) = 1.0f;
      }
      if (*func_0009C7A0(D_00308158, &D_001DA980, 0) == 0.0f)
        *func_0009C7A0(D_00308158, &D_001DA9C4, 0) += 1.0f;
      if (*func_0009C7A0(D_00308158, &D_001DA970, 0) == 0.0f)
        *func_0009C7A0(D_00308158, &D_001DA9B0, 0) += 1.0f;
      if (*func_0009C7A0(D_00308158, &D_001DA960, 0) == 0.0f)
        *func_0009C7A0(D_00308158, &D_001DA99C, 0) += 1.0f;
      object_deactivate(D_00307DF8);
      func_000B6600(15);
    }
    break;

  case 13:
    if (g.timer > 3.0f)
    {
      object_deactivate(D_00307DF8);
      func_000B6600(15);
    }
    break;
  }
}

#pragma optimize("y", on)
void func_000CA850(void)
{
  int func_0013E469(char *, char *, ...);
  int find_object_by_name(char *);
  int node_set_enabled(int, int);
  int func_00110300(int, char *, int);
  float *object_get_property(int, char *, int);
  extern char D_001DA93C;
  extern char D_001DA92C;
  extern char D_001DA920;
  extern char D_001DA9D8;
  extern int D_00308158;
  extern int D_001E4A00[];
  extern int D_001E4A10[];
  char buf[256];
  int i = 1;
  int n = 3;
  do
  {
    int j;
    for (j = 0; j < 7; j++)
    {
      int p;
      func_0013E469(buf, &D_001DA93C, i, j + 1);
      p = find_object_by_name(buf);
      node_set_enabled(*((int *) (p + 0x2c)), 0);
      node_set_enabled(func_00110300(*((int *) (p + 0x2c)), &D_001DA92C, 0), 1);
      node_set_enabled(func_00110300(*((int *) (p + 0x2c)), &D_001DA920, 0), 0);
    }
    func_0013E469(buf, &D_001DA9D8, i);
    int k = (int)*object_get_property(D_00308158, buf, 0);
    int count = D_001E4A00[k];
    int first = D_001E4A10[k];
    for (int s = first; s < first + count; s++)
    {
      int q;
      func_0013E469(buf, &D_001DA93C, i, s + 1);
      q = find_object_by_name(buf);
      node_set_enabled(*((int *) (q + 0x2c)), 1);
    }
    i++;
    n--;
  }
  while (n != 0);
}
#pragma optimize("", on)

void func_000CA970(void) {
  extern undefined D_00316968,D_00316990,D_00316B50; extern undefined4 D_00316964;
  int func_000CA850(...),node_set_matrix(...),func_0005F310(...),func_0005CCC0(...),func_000B54A0(...),func_000B54B0(...);
  func_000CA850(); int *p=(int*)&D_00316968; char *q=(char*)&D_00316990;
  do {node_set_matrix(*(int*)(*p+0x2c),q,0);++p;q+=0x40;} while((int)q<(int)&D_00316B50);
  node_set_matrix(*(int*)((char*)D_00316964+0x2c),&D_00316B50,0);
  func_0005F310(0);func_0005CCC0(1);func_000B54A0(0);func_000B54B0(0);
}

#pragma optimize("y", on)
void func_000CA9E0(void) {
 extern undefined4 g_cube_puzzle_object,g_cube_sound_bank,D_00313B60,D_001D9B70,D_001E4A2C,D_001D2A10;
 int node_copy_front_matrix(...),func_0012F0F0(...),func_0012F7A0(...),func_00011E30(...),node_set_matrix(...);
 __declspec(align(16)) char a[64]; __declspec(align(16)) char tail[64]; __declspec(align(16)) unsigned int v[4]; float t[3];
 node_copy_front_matrix(*(int*)((char*)g_cube_puzzle_object+0x2c),a);func_0012F0F0(a);
 v[0]=*(unsigned int*)((char*)g_cube_sound_bank+0x40);v[1]=*(unsigned int*)((char*)g_cube_sound_bank+0x44);v[2]=*(unsigned int*)((char*)g_cube_sound_bank+0x48);
 func_0012F7A0(v,a);
 t[2]=(*(float*)&D_001D9B70-*(float*)&D_001E4A2C)*(*(float*)&D_001D2A10);
 *(unsigned int*)&t[0]=0x42e60000;*(unsigned int*)&t[1]=0x3fc90fdb;
 func_00011E30(a,tail,t);node_set_matrix(D_00313B60,tail,1);
}
#pragma optimize("y", off)
