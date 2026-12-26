/* 5 functions from 0x000AA9D0 to 0x000AB6D5, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

#pragma optimize("y", on)
void _func_000AA9D0(void)
{
  extern int D_00324AFC, D_0031312C, D_003130E8, D_002EEC00, g_player, D_00313B60, D_00313098, D_00329330;
  extern float *D_003130EC;
  extern float D_001D27B0, D_001D7134, D_001D2D4C;
  extern char D_00329340[];
  extern float D_00332738, D_0033273C, D_00332740;
  int func_00110330(...);
  int func_001309B0(...);
  int func_00110420(...);
  int func_00110480(...);
  int func_00120750(...);
  int func_00088610(...);
  int func_001206B0(...);
  int func_000688D0(...);
  int func_00133F30(...);
  int func_0012F120(...);
  int func_00136480(...);
  int func_001364D0(...);
  int func_001378E0(...);
  int func_00137A20(...);
  int func_00137A70(...);
  int func_00137AB0(...);
  int func_0011FED0(...);
  int iVar1, iVar2;
  struct V { float x, y, z; V &operator=(const V &o) { x = o.x; y = o.y; z = o.z; return *this; } };
  struct { float p[4], col[4], v[4][4]; } f;
  float (&p)[4] = f.p;
  float (&col)[4] = f.col;
  float (&v)[4][4] = f.v;
  float n[4];
  __declspec(align(16)) float mat[16];
  int cfg[21];
  float a, z, left, right, bottom, top;

  if (D_00324AFC == D_0031312C || D_00324AFC == D_003130E8) {
    if (D_002EEC00 == 4) func_00110330(*(int *)(g_player + 0x2c), 1);
    n[0] = 0; n[1] = 0; n[2] = 1.0f;
    func_0011FED0(D_003130EC, mat);
    *(struct V *)p = *(struct V *)D_003130EC;
    p[2] = (D_003130EC[6] - D_001D27B0) + p[2];
    func_0011FED0(D_003130EC, mat);
    p[0] += mat[12];
    p[1] += mat[13];
    p[2] = *(volatile float *)&mat[14] + p[2];
    D_00329330 = 1;
    func_001309B0(D_00329340, n, p);
    iVar1 = *(int *)(D_0031312C + 0xe0);
    iVar2 = **(int **)(D_00313B60 + 0x2c);
    if (iVar2 != iVar1) {
      func_00110420(iVar2, D_00313B60);
      func_00110480(iVar1, D_00313B60, 8);
    }
    func_00110330(*(int *)(D_00313098 + 0xe0), 0);
    func_00120750(D_00313B60, 0);
    func_00088610();
    func_001206B0();
    func_00110330(*(int *)(D_00313098 + 0xe0), 1);
    if (iVar2 != iVar1) {
      func_00110420(iVar1, D_00313B60);
      func_00110480(iVar2, D_00313B60, 8);
    }
    func_000688D0();
    cfg[0] = 0; cfg[1] = 0; cfg[2] = 0; cfg[6] = 0; cfg[10] = 0; cfg[11] = 1; cfg[12] = 0;
    cfg[18] = 6; cfg[17] = 1; cfg[19] = 2;
    func_00133F30(cfg);
    func_0012F120(mat);
    func_00136480(D_00313B60, mat);
    func_001364D0(mat);
    a = D_001D7134 / *(float *)(D_00313B60 + 0xe4);
    v[0][0] = -a;
    v[0][1] = D_001D2D4C / *(float *)(D_00313B60 + 0xe8) * D_001D7134;
    v[1][0] = a;
    v[1][1] = v[0][1];
    v[2][0] = D_001D2D4C / *(float *)(D_00313B60 + 0xe4) * D_001D7134;
    v[2][1] = D_001D7134 / *(float *)(D_00313B60 + 0xe8);
    col[0] = 0.5f; col[1] = 0.5f; col[2] = 1.0f; col[3] = 1.0f;
    v[3][0] = a;
    v[3][1] = v[2][1];
    func_001378E0(3, 3);
    func_00137A20(); D_00332738 = v[1][0]; D_0033273C = v[1][1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = v[0][0]; D_0033273C = v[0][1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = v[3][0]; D_0033273C = v[3][1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = v[0][0]; D_0033273C = v[0][1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = v[2][0]; D_0033273C = v[2][1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = v[3][0]; D_0033273C = v[3][1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137AB0();
    func_000688D0();
    D_00329330 = 0;
    func_0011FED0(D_00313B60, mat);
    func_00136480(D_00313B60, mat);
    func_0012F120(mat);
    func_001364D0(mat);
    _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier();
    z = p[2];
    v[0][2] = z; v[1][2] = z; v[2][2] = z; v[3][2] = z;
    v[0][1] = bottom = p[1] - D_003130EC[5]; v[0][0] = left = p[0] - D_003130EC[4];
    v[1][1] = top = p[1] + D_003130EC[5]; v[1][0] = left;
    v[2][1] = bottom; v[3][1] = top; v[2][0] = right = p[0] + D_003130EC[4];
    v[3][0] = right;
    func_001378E0(3, 3);
    _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier();
    func_00137A20(); D_00332738 = v[1][0]; _ReadWriteBarrier(); D_0033273C = v[1][1]; D_00332740 = v[1][2]; func_00137A70(col);
    func_00137A20(); D_00332738 = v[0][0]; D_0033273C = v[0][1]; D_00332740 = v[0][2]; func_00137A70(col);
    func_00137A20(); D_00332738 = v[3][0]; D_0033273C = v[3][1]; D_00332740 = v[3][2]; func_00137A70(col);
    func_00137A20(); D_00332738 = v[0][0]; D_0033273C = v[0][1]; D_00332740 = v[0][2]; func_00137A70(col);
    func_00137A20(); D_00332738 = v[2][0]; D_0033273C = v[2][1]; D_00332740 = v[2][2]; func_00137A70(col);
    func_00137A20(); D_00332738 = v[3][0]; D_0033273C = v[3][1]; D_00332740 = v[3][2]; func_00137A70(col);
    func_00137AB0();
    func_000688D0();
    if (D_002EEC00 == 4) func_00110330(*(int *)(g_player + 0x2c), 0);
  }
}
#pragma optimize("", on)
void func_000AAFC0(void)
{
    extern int D_00313440, D_00313444, D_00313448, D_0031344C, D_00313450, D_00313454;
    extern char D_001D80B8, D_001D80A8, D_001D8098, D_001D8088, D_001D8080, D_001D8074, D_001D806C, D_001D805C, D_001D8054, D_001D8044, D_001D8038, D_001D8028, D_001D8018, D_001D8008, D_001D7FFC, D_001D7FF4, D_001D7FE0, D_001D7FD8, D_001D7FD0, D_001D7FC4, D_001D7FB8, D_001D7FB0;
    int func_00100540(...);
    int func_000F91D0(...);
    int func_0009C590(...);
    int func_0009D3E0(...);
    int* func_000F9280(...);
    int func_000F93A0(...);
    D_00313440 = func_00100540(&D_001D80B8);
    *(int*)(func_000F91D0(&D_001D80A8) + 0x290) = 1;
    *(int*)(func_000F91D0(&D_001D8098) + 0x290) = 1;
    *(int*)(func_000F91D0(&D_001D8088) + 0x290) = 1;
    *(int*)(func_000F91D0(&D_001D8080) + 0x290) = 1;
    *(int*)(func_000F91D0(&D_001D8074) + 0x290) = 1;
    *(int*)(func_000F91D0(&D_001D806C) + 0x290) = 1;
    *(int*)(func_000F91D0(&D_001D805C) + 0x290) = 1;
    *(int*)(func_000F91D0(&D_001D8054) + 0x290) = 1;
    *(int*)(func_000F91D0(&D_001D8044) + 0x290) = 1;
    *(int*)(func_000F91D0(&D_001D8038) + 0x290) = 1;
    *(int*)(func_000F91D0(&D_001D8028) + 0x290) = 1;
    func_0009D3E0(func_0009C590(&D_001D8018));
    D_00313450 = *func_000F9280(&D_001D8008);
    D_0031344C = func_000F91D0(&D_001D7FFC);
    D_00313448 = func_000F91D0(&D_001D7FF4);
    D_00313444 = *func_000F9280(&D_001D7FE0);
    func_000F93A0(&D_001D7FD0, &D_001D7FD8);
    func_000F93A0(&D_001D7FD0, &D_001D7FC4);
    func_000F93A0(&D_001D7FD0, &D_001D7FB8);
    D_00313454 = func_0009C590(&D_001D7FB0);
}

void func_000AB120(void) {
    extern int D_00313440;
    int func_00100730(...);
    func_00100730(D_00313440);
}

void func_000AB130(void) {
    extern int D_00313440;
    int func_001006C0(...);
    func_001006C0(D_00313440);
}

#pragma optimize("y", on)
void func_000AB140(void)
{
  extern int D_00324AFC, D_0031344C, D_00313448, D_002EEC00, D_00307DF8, D_00313B60, D_00313444, D_00329330;
  extern float *D_00313450;
  extern float D_001D27B0, D_001D27FC, D_001D7134, D_001D2D4C;
  extern char D_00329340[];
  extern float D_00332738, D_0033273C, D_00332740;
  int func_00110330(...);
  int func_001309B0(...);
  int func_00110420(...);
  int func_00110480(...);
  int func_00120750(...);
  int func_00088610(...);
  int func_001206B0(...);
  int func_000688D0(...);
  int func_00133F30(...);
  int func_0012F120(...);
  int func_00136480(...);
  int func_001364D0(...);
  int func_001378E0(...);
  int func_00137A20(...);
  int func_00137A70(...);
  int func_00137AB0(...);
  int func_0011FED0(...);
  struct V { float x, y, z; V &operator=(const V &o) { x = o.x; y = o.y; z = o.z; return *this; } };
  struct V4 { float x, y, z, w; };
  struct Flags { unsigned short pad : 9, visible : 1; };
  int tex, old;
  struct { V4 p; V4 v[4]; } f;
  V4 &p = f.p;
  V4 (&v)[4] = f.v;
  V4 n;
  int cfg[21];
  float col[4];
  __declspec(align(16)) float mat[16];

  if (D_00324AFC == D_0031344C || D_00324AFC == D_00313448) {
    if (D_002EEC00 == 4) func_00110330(*(int *)(D_00307DF8 + 0x2c), 1);
    n.x = 0.0f; n.y = 0.0f; n.z = 1.0f;
    *(struct V *)&p = *(struct V *)D_00313450;
    p.z = p.z + D_00313450[6] + 1.0f;
    D_00329330 = 1;
    func_001309B0(D_00329340, &n, &p);
    tex = *(int *)(D_0031344C + 0xe0);
    old = **(int **)(D_00313B60 + 0x2c);
    if (old != tex) {
      func_00110420(old, D_00313B60);
      func_00110480(tex, D_00313B60, 8);
    }
    func_00120750(D_00313B60, 0);
    func_00088610();
    func_001206B0();
    if (old != tex) {
      func_00110420(tex, D_00313B60);
      func_00110480(old, D_00313B60, 8);
    }
    func_000688D0();
    cfg[0] = 0; cfg[1] = 0; cfg[2] = 0; cfg[6] = 0;
    cfg[10] = 0; cfg[11] = 1; cfg[12] = 0; cfg[18] = 6; cfg[17] = 1; cfg[19] = 2;
    func_00133F30(cfg);
    func_0012F120(mat);
    func_00136480(D_00313B60, mat);
    func_001364D0(mat);
    float w = D_001D7134 / *(float *)(D_00313B60 + 0xe4);
    v[0].x = -w;
    v[0].y = D_001D2D4C / *(float *)(D_00313B60 + 0xe8) * D_001D7134;
    v[1].x = w;
    v[1].y = v[0].y;
    v[2].x = D_001D2D4C / *(float *)(D_00313B60 + 0xe4) * D_001D7134;
    v[2].y = D_001D7134 / *(float *)(D_00313B60 + 0xe8);
    v[3].x = w;
    v[3].y = v[2].y;
    col[0] = 0.5f; col[1] = 0.5f; col[2] = 1.0f; col[3] = 1.0f;
    func_001378E0(3, 3);
    func_00137A20(); D_00332738 = v[1].x; D_0033273C = v[1].y; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = v[0].x; D_0033273C = v[0].y; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = v[3].x; D_0033273C = v[3].y; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = v[0].x; D_0033273C = v[0].y; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = v[2].x; D_0033273C = v[2].y; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = v[3].x; D_0033273C = v[3].y; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137AB0();
    func_000688D0();
    D_00329330 = 0;
    func_0011FED0(D_00313B60, mat);
    func_00136480(D_00313B60, mat);
    func_0012F120(mat);
    func_001364D0(mat);
    v[0].z = p.z; v[0].y = p.y - 100.0f; v[0].x = p.x - 100.0f;
    v[1].z = p.z; v[1].y = p.y + 100.0f; v[1].x = p.x - 100.0f;
    v[2].z = p.z; v[2].y = p.y - 100.0f; v[2].x = p.x + 100.0f;
    v[3].z = p.z; v[3].y = p.y + 100.0f; v[3].x = p.x + 100.0f;
    func_001378E0(3, 3);
    func_00137A20(); D_00332738 = v[1].x; D_0033273C = v[1].y; D_00332740 = v[1].z; func_00137A70(col);
    func_00137A20(); D_00332738 = v[0].x; D_0033273C = v[0].y; D_00332740 = v[0].z; func_00137A70(col);
    func_00137A20(); D_00332738 = v[3].x; D_0033273C = v[3].y; D_00332740 = v[3].z; func_00137A70(col);
    func_00137A20(); D_00332738 = v[0].x; D_0033273C = v[0].y; D_00332740 = v[0].z; func_00137A70(col);
    func_00137A20(); D_00332738 = v[2].x; D_0033273C = v[2].y; D_00332740 = v[2].z; func_00137A70(col);
    func_00137A20(); D_00332738 = v[3].x; D_0033273C = v[3].y; D_00332740 = v[3].z; func_00137A70(col);
    func_00137AB0();
    func_000688D0();
    if (D_002EEC00 == 4) func_00110330(*(int *)(D_00307DF8 + 0x2c), 0);
    if (D_00324AFC == D_00313448) {
      ((Flags *)(D_00313444 + 0x20))->visible = 1;
      return;
    }
  }
  ((Flags *)(D_00313444 + 0x20))->visible = 0;
}

