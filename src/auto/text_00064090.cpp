/* 12 functions from 0x00064090 to 0x00064F3E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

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

void func_00064210(int param_1)
{
    extern char D_001D5510, D_002F734C;
    extern int g_player;
    extern float D_001D35FC, D_001D29E0, D_001D3E00;
    extern char D_002F76A0;
    int func_0013F294(...);
    char func_0011B020(int, float *, float *, float *, int, void *);
    void func_00088A50(int, float, int);
    __declspec(align(16)) float m[16];
    float cur[3], c1[3], c2[3], c3[3], c4[3];
    float tmp[3];
    char hit[76];
    Ent_00064210 *e;
    float rz;

    if (func_0013F294(param_1, &D_001D5510, 0x14) != 0)
        return;
    func_00110060(*(void **)(g_player + 0x2c), m);
    *(int *)&cur[0] = *(int *)&m[12];
    *(int *)&cur[1] = *(int *)&m[13];
    *(int *)&cur[2] = *(int *)&m[14];
    func_00110060(D_00313B60, m);
    c3[1] = (float)((long double)cur[1] - (long double)D_001D35FC);
    *(int *)&c1[0] = *(int *)&m[12];
    *(int *)&c1[1] = *(int *)&m[13];
    *(int *)&c1[2] = *(int *)&m[14];
    c2[0] = (float)((long double)cur[0] - (long double)m[0] * (long double)D_001D35FC);
    *(int *)&c3[0] = *(int *)&cur[0];
    *(int *)&c3[2] = *(int *)&cur[2];
    c2[1] = (float)((long double)cur[1] - (long double)m[1] * (long double)D_001D35FC);
    rz = (float)((long double)m[2] * (long double)D_001D35FC);
    c2[2] = (float)((long double)cur[2] - (long double)rz);
    c4[0] = (float)((long double)m[0] * (long double)D_001D35FC + (long double)cur[0]);
    c4[1] = (float)((long double)m[1] * (long double)D_001D35FC + (long double)cur[1]);
    c4[2] = (float)((long double)rz + (long double)cur[2]);
    e = (Ent_00064210 *)(&D_002F734C - 4);
    do {
        e->flag = 0;
        if (func_0011B020(e->obj, c1, cur, tmp, 0, hit)
            || func_0011B020(e->obj, c1, c3, tmp, 0, hit)
            || func_0011B020(e->obj, c1, c2, tmp, 0, hit)
            || func_0011B020(e->obj, c1, c4, tmp, 0, hit))
            e->flag = 1;
        if (e->flag == 0) {
            e->f = (float)((long double)e->f + (long double)D_001D29E0);
            if (D_001D27B0 < e->f)
                e->f = 1.0f;
        } else {
            e->f = (float)((long double)e->f - (long double)D_001D29E0);
            if (e->f < D_001D3E00)
                e->f = 0.4f;
        }
        func_00088A50(e->obj, e->f, 1);
        e++;
    } while ((char *)&e->f < &D_002F76A0);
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
void func_00064460(int param_1, undefined4 param_2)
{
  extern undefined D_001D5574;
  extern undefined D_001D556C;
  extern undefined D_001D5564;
  extern undefined D_001D5558;
  extern undefined D_001D554C;
  extern undefined D_001D5540;
  extern undefined D_001D5534;
  extern undefined D_001D5528;
  extern volatile unsigned int D_002F769C;
  extern undefined4 D_002F76A0;
  int func_00120E00(...);
  int func_00120EA0(...);
  int func_00120ED0(...);
  int func_00120F60(...);
  extern float D_001D557C;
  int func_00120F70(...);
  int func_00120F80(...);
  int func_00120E70(...);
  int get_localized_string(...);
  extern undefined D_001D556C;
  extern undefined D_001D5564;
  extern undefined D_001D554C;
  float func_001219C0(int, ...);
  int func_00120E50(...);
  extern float D_001D2800;
  extern double D_001D4508;
  int func_0006F4D0(...);
  int func_00121990(...);
  extern double D_001D27EC;
  int func_000688D0(...);
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  float lVar9;
  longdouble lVar10;
  float lVar11;
  longdouble lVar12;
  
  func_00120E00(param_1);
  func_00120EA0(1,1,1,0);
  func_00120ED0(4,5);
  func_00120F60(D_001D557C / (float)*(ushort *)(param_1 + 0x258a));
  func_00120F70(D_001D557C / (float)*(ushort *)(param_1 + 0x258a));
  func_00120F80(0x40200000,0x40200000);
  func_00120E70(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  uVar1 = get_localized_string(((undefined *)&D_001D5574));
  uVar2 = get_localized_string(((undefined *)&D_001D556C));
  uVar3 = get_localized_string(((undefined *)&D_001D5564));
  uVar4 = get_localized_string(((undefined *)&D_001D5558));
  get_localized_string(((undefined *)&D_001D554C));
  uVar5 = get_localized_string(((undefined *)&D_001D5540));
  uVar6 = get_localized_string(((undefined *)&D_001D5534));
  uVar7 = get_localized_string(((undefined *)&D_001D5528));
  switch(D_002F769C) {
  case 1:
    lVar12 = (float)func_001219C0(uVar2,param_2);
    func_00120E50((float)((float)D_001D2800 - lVar12 * (float)D_001D4508));
    func_0006F4D0(D_002F76A0 == 1);
    func_00121990(uVar2);
    lVar12 = (float)func_001219C0(uVar3,param_2);
    func_00120E50((float)(lVar12 * (float)D_001D4508 + (float)D_001D2800));
    bVar8 = D_002F76A0 == 2;
    goto LAB_00002547;
  case 2:
    lVar9 = (float)func_001219C0(uVar2,param_2);
    lVar12 = (float)D_001D27EC;
    lVar11 = (float)D_001D2800;
    lVar10 = (float)func_001219C0(uVar3);
    func_00120E50((float)((float)(float)(lVar11 - lVar9 * lVar12) -
                          lVar10 * (float)D_001D27EC));
    func_0006F4D0(D_002F76A0 == 1);
    func_00121990(uVar2);
    func_00120E50(0x43a00000,param_2);
    func_0006F4D0(D_002F76A0 == 2);
    func_00121990(uVar3);
    lVar11 = (float)func_001219C0(uVar7,param_2);
    lVar12 = (float)func_001219C0(uVar3);
    lVar12 = lVar12 + (float)(float)lVar11;
    goto LAB_00002528;
  case 3:
    func_00120E50(0x43a00000,param_2);
    func_0006F4D0(1);
    func_00121990(uVar1);
    goto switchD_000024af_default;
  case 4:
    lVar12 = (float)func_001219C0(uVar1,param_2);
    func_00120E50((float)((float)D_001D2800 - lVar12 * (float)D_001D27EC));
    func_0006F4D0(D_002F76A0 == 3);
    func_00121990(uVar1);
    lVar12 = (float)func_001219C0(uVar7,param_2);
    goto LAB_00002528;
  case 5:
    lVar12 = (float)func_001219C0(uVar4,param_2);
    func_00120E50((float)((float)D_001D2800 - lVar12 * (float)D_001D4508));
    func_0006F4D0(D_002F76A0 == 4);
    func_00121990(uVar4);
    lVar12 = (float)func_001219C0(uVar7,param_2);
    lVar12 = lVar12 * (float)D_001D4508;
    break;
  case 6:
    lVar9 = (float)func_001219C0(uVar5,param_2);
    lVar12 = (float)D_001D4508;
    lVar11 = (float)D_001D2800;
    lVar10 = (float)func_001219C0(uVar4);
    func_00120E50((float)((float)(float)(lVar11 - lVar9 * lVar12) - lVar10));
    func_0006F4D0(D_002F76A0 == 8);
    func_00121990(uVar5);
    func_00120E50(0x43a00000,param_2);
    func_0006F4D0(D_002F76A0 == 4);
    func_00121990(uVar4);
    lVar9 = (float)func_001219C0(uVar7,param_2);
    lVar11 = (float)D_001D4508;
    lVar12 = (float)func_001219C0(uVar4);
    lVar12 = lVar12 + (float)(float)(lVar9 * lVar11);
    break;
  case 7:
    lVar9 = (float)func_001219C0(uVar1,param_2);
    lVar12 = (float)D_001D27EC;
    lVar11 = (float)D_001D2800;
    lVar10 = (float)func_001219C0(uVar7);
    func_00120E50((float)((float)(float)(lVar11 - lVar9 * lVar12) - lVar10));
    func_0006F4D0(D_002F76A0 == 3);
    func_00121990(uVar1);
    lVar12 = (float)func_001219C0(uVar7,param_2);
    func_00120E50((float)((float)D_001D2800 - lVar12 * (float)D_001D27EC));
    func_0006F4D0(D_002F76A0 == 7);
    func_00121990(uVar7);
    lVar12 = (float)func_001219C0(uVar6,param_2);
    func_00120E50((float)(lVar12 * (float)D_001D27EC + (float)D_001D2800));
    func_0006F4D0(D_002F76A0 == 5);
    func_00121990(uVar6);
    lVar11 = (float)func_001219C0(uVar4,param_2);
    lVar12 = (float)D_001D27EC;
    lVar9 = (float)func_001219C0(uVar6);
    func_00120E50((float)(lVar9 + (float)(float)(lVar11 * lVar12) + (float)D_001D2800))
    ;
    func_0006F4D0(D_002F76A0 == 4);
    goto LAB_00002a50;
  case 8:
    lVar9 = (float)func_001219C0(uVar1,param_2);
    lVar12 = (float)D_001D27EC;
    lVar11 = (float)D_001D2800;
    lVar10 = (float)func_001219C0(uVar6);
    func_00120E50((float)((float)(float)(lVar11 - lVar9 * lVar12) - lVar10));
    func_0006F4D0(D_002F76A0 == 3);
    func_00121990(uVar1);
    lVar12 = (float)func_001219C0(uVar6,param_2);
    func_00120E50((float)((float)D_001D2800 - lVar12 * (float)D_001D27EC));
    func_0006F4D0(D_002F76A0 == 5);
    func_00121990(uVar6);
    lVar12 = (float)func_001219C0(uVar4,param_2);
    func_00120E50((float)(lVar12 * (float)D_001D27EC + (float)D_001D2800));
    func_0006F4D0(D_002F76A0 == 4);
    func_00121990(uVar4);
    lVar9 = (float)func_001219C0(uVar7,param_2);
    lVar11 = (float)D_001D27EC;
    lVar12 = (float)func_001219C0(uVar4);
    lVar12 = lVar12 + (float)(float)(lVar9 * lVar11);
    break;
  case 9:
    lVar9 = (float)func_001219C0(uVar1,param_2);
    lVar12 = (float)D_001D27EC;
    lVar11 = (float)D_001D2800;
    lVar10 = (float)func_001219C0(uVar6);
    func_00120E50((float)((float)(float)(lVar11 - lVar9 * lVar12) -
                          lVar10 * (float)D_001D27EC));
    func_0006F4D0(D_002F76A0 == 3);
    func_00121990(uVar1);
    func_00120E50(0x43a00000,param_2);
    func_0006F4D0(D_002F76A0 == 5);
    func_00121990(uVar6);
    lVar11 = (float)func_001219C0(uVar7,param_2);
    lVar12 = (float)func_001219C0(uVar6);
    lVar12 = lVar12 + (float)(float)lVar11;
LAB_00002528:
    lVar12 = lVar12 * (float)D_001D27EC;
    break;
  default:
    goto switchD_000024af_default;
  }
  func_00120E50((float)(lVar12 + (float)D_001D2800));
  bVar8 = D_002F76A0 == 7;
  uVar3 = uVar7;
LAB_00002547:
  uVar4 = uVar3;
  if (bVar8) {
    func_0006F4D0(1);
  }
  else {
    func_0006F4D0(0);
  }
LAB_00002a50:
  func_00121990(uVar4);
switchD_000024af_default:
  func_000688D0();
  func_0006F4D0(0);
  return;
}

void func_00064B50(int a, char b, char c)
{
 extern int D_002F769C; extern int D_002F76A0;
 switch (D_002F769C) {
 case 4:
  if (b || c) D_002F76A0 = 3 + (D_002F76A0 == 3) * 4;
  break;
 case 1:
  if (b || c) D_002F76A0 = 1 + (D_002F76A0 == 1);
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
  if (b || c) D_002F76A0 = 4 + (((D_002F76A0 != 4) - 1) & 3);
  break;
 case 6:
  if (b) {
   switch (D_002F76A0) { case 4: D_002F76A0 = 8; break; case 7: D_002F76A0 = 4; break; case 8: D_002F76A0 = 7; break; }
  } else if (c) {
   switch (D_002F76A0) { case 4: D_002F76A0 = 7; break; case 7: D_002F76A0 = 8; break; case 8: D_002F76A0 = 4; break; }
  }
  break;
 case 7:
  if (b) {
   switch (D_002F76A0) { case 3: D_002F76A0 = 4; break; case 4: D_002F76A0 = 5; break; case 5: D_002F76A0 = 7; break; case 7: D_002F76A0 = 3; break; }
  } else if (c) {
   switch (D_002F76A0) { case 3: D_002F76A0 = 7; break; case 4: D_002F76A0 = 3; break; case 5: D_002F76A0 = 4; break; case 7: D_002F76A0 = 5; break; }
  }
  break;
 case 8:
  if (b) {
   switch (D_002F76A0) { case 3: D_002F76A0 = 7; break; case 4: D_002F76A0 = 5; break; case 5: D_002F76A0 = 3; break; case 7: D_002F76A0 = 4; break; }
  } else if (c) {
   switch (D_002F76A0) { case 3: D_002F76A0 = 5; break; case 4: D_002F76A0 = 7; break; case 5: D_002F76A0 = 4; break; case 7: D_002F76A0 = 3; break; }
  }
  break;
 }
}

void _func_00064DF0(void) { extern volatile int D_001E3B48,D_001E3B4C,D_001E3B50,D_001E3B54,D_001E3B58,D_001E3B5C,D_001E3B60,D_001E3B64,D_001E3B68; extern volatile int D_002F7700,D_002F7704,D_002F7708,D_002F7724,D_002F7728,D_002F772C,D_002F76F0,D_002F76F4,D_002F76F8,D_002F76FC,D_002F770C,D_002F7718; extern int D_002F7714,D_002F771C; extern char D_001D5580; extern int _func_001229B0(...); extern int _func_00063F30(...); int a=D_001E3B58; int b=D_001E3B5C; D_002F7714=0; D_002F771C=0; int c=D_001E3B54; D_002F7700=c; int d=D_001E3B48; D_002F7704=a; int e=D_001E3B4C; D_002F7708=b; int f=D_001E3B50; D_002F7724=d; int g=D_001E3B60; D_002F7728=e; int h=D_001E3B64; D_002F772C=f; int i=D_001E3B68; D_002F76F0=g; D_002F76F4=h; D_002F76F8=i; D_002F76FC=0; D_002F770C=5; int x=_func_001229B0(&D_001D5580); D_002F7718=x; _func_00063F30(x,0x4019999a,0x404ccccd); }

void func_00064EA0(void) {
    extern int D_002F7718;
    int func_00110760(...);
    func_00110760(D_002F7718);
}

void func_00064EB0(int param_1)
{
  extern int D_002F7720;
  extern int D_002F7730;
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
    int frame = *(int *)(param_1 + 0x2c);
    D_002F7720 = param_1;
    int saved = func_00110300(frame, &D_001D5590, 0x18);
    int frame2 = *(int *)(param_1 + 0x2c);
    D_002F7730 = saved;
    func_00110060(frame2, &D_002F76B0);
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

