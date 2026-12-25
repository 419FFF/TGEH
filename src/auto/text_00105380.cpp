/* 23 functions from 0x00105380 to 0x00106339, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct TextMark { char c; float x0, y0, x1, y1; int color; };

void func_00105380(undefined4 param_1)
{
  int func_00116A90(...);
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_00116A90(0x10,1,1);
  *puVar1 = param_1;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return;
}

void func_001053A0(int param_1)
{
  int func_0011C3E0(...);
  int func_00116FB0(...);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 4);
  while (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar3;
    func_0011C3E0(puVar3);
    iVar2 = puVar3[2];
    func_00116FB0(*(undefined4 *)(iVar2 + 0x10));
    func_00116FB0(iVar2);
    puVar3 = puVar1;
  }
  func_00116FB0(param_1);
  return;
}

extern "C" void *__cdecl memcpy(void *, const void *, unsigned int);
extern "C" unsigned int __cdecl strlen(const char *);
#pragma intrinsic(memcpy, strlen)
char *func_001053E0(unsigned int *pool, const char *s)
{
  int func_00116A90(...);
  int func_0011C3B0(...);
  unsigned int len = strlen(s) + 1;
  int b;
  int *n;
  for (n = (int *)pool[1]; n != 0; n = (int *)*n) {
    b = n[2];
    if (*(unsigned int *)(b + 0xc) + len < pool[0])
      goto found;
  }
  b = func_00116A90(0x14, 1, 1);
  func_0011C3B0(&pool[1], b, b);
  *(int *)(b + 0x10) = func_00116A90(pool[0], 1, 1);
  *(int *)(b + 0xc) = 0;
found:
  memcpy((char *)(*(int *)(b + 0x10) + *(int *)(b + 0xc)), s, len);
  *(int *)(b + 0xc) += len;
  return (char *)(*(int *)(b + 0x10) - len + *(int *)(b + 0xc));
}
void func_00105480(int a0, int a1, int a2) {
    int func_00137A20(...);
    extern int D_00332738;
    extern int D_0033273C;
    extern int D_00332740;
    func_00137A20();
    D_00332738 = a0;
    D_0033273C = a1;
    D_00332740 = a2;
}

void func_001054B0(int a0) {
    extern int D_003250E4;
    D_003250E4 = a0;
}

void func_001054C0(int param_1, unsigned int *param_2, unsigned char param_3, unsigned int param_4)
{
      static float D_0032509C[1];
static float D_003250A0[1];
static float D_003250A4[1];
static float D_003250A8[1];

  extern char D_00325098;
  extern char D_003250AC;
  int offset = param_1 * 24;
  *(unsigned int *)((char *)&D_0032509C + offset) = param_2[0];
  *(unsigned int *)((char *)&D_003250A0 + offset) = param_2[1];
  *(unsigned int *)((char *)&D_003250A4 + offset) = param_2[2];
  *(unsigned int *)((char *)&D_003250A8 + offset) = param_2[3];
  *((unsigned char *)&D_00325098 + offset) = param_3;
  *(unsigned int *)((char *)&D_003250AC + offset) = param_4;
}

void func_00105510(char c, int *a, int *b, int color, int *e, int *g)
{
  extern int D_003250E4, D_003250F8;
  extern char D_00325090, D_00325098;
  extern int D_0032509C, D_003250A0, D_003250A4, D_003250A8, D_003250AC;
  extern int D_00325100, D_00325104, D_00325108, D_0032510C;
  extern int D_00332738, D_0033273C, D_00332740;
  void func_00137A20(void);
  void func_00137A60(int);
  void func_00137A90(int, int);
  int offset;
  int x, y;

  D_003250E4--;
  if (c == '>') {
    offset = D_003250F8 * 24;
    *(int *)((char *)&D_0032509C + offset) = a[0];
    *(int *)((char *)&D_003250A0 + offset) = a[1];
    *(int *)((char *)&D_003250A4 + offset) = b[0];
    *(int *)((char *)&D_003250A8 + offset) = b[1];
    *((char *)&D_00325098 + offset) = 0;
    *(int *)((char *)&D_003250AC + offset) = color;
    D_00325100 = e[0];
    D_00325104 = e[1];
    D_00325108 = g[0];
    D_0032510C = g[1];
    D_00325090 = 1;
    return;
  }
  if (D_00325090) {
    if (c == '<') {
      D_00325090 = 0;
      if (D_003250E4 > 0)
        return;
      offset = D_003250F8 * 24;
      *(int *)((char *)&D_0032509C + offset) = a[0];
      *(int *)((char *)&D_003250A0 + offset) = a[1];
      D_003250F8++;
      return;
    }
    offset = D_003250F8 * 24;
    if (*((char *)&D_00325098 + offset) == 0)
      *((char *)&D_00325098 + offset) = c;
    switch (c) {
    case ' ': case 'B': case 'D': case 'K': case 'N': case 'T': case 'W':
    case 'b': case 'd': case 'k': case 'n': case 't': case 'w':
      return;
    }
    D_00325090 = 0;
    offset = D_003250F8 * 24;
    func_00105480(*(int *)((char *)&D_0032509C + offset), *(int *)((char *)&D_003250A0 + offset), 0);
    func_00137A60(color);
    func_00137A90(D_00325100, D_00325108);
    offset = D_003250F8 * 24;
    func_00105480(*(int *)((char *)&D_003250A4 + offset), *(int *)((char *)&D_003250A0 + offset), 0);
    func_00137A60(color);
    func_00137A90(D_00325104, D_00325108);
    offset = D_003250F8 * 24;
    func_00105480(*(int *)((char *)&D_003250A4 + offset), *(int *)((char *)&D_003250A8 + offset), 0);
    func_00137A60(color);
    func_00137A90(D_00325104, D_0032510C);
    offset = D_003250F8 * 24;
    func_00105480(*(int *)((char *)&D_003250A4 + offset), *(int *)((char *)&D_003250A8 + offset), 0);
    func_00137A60(color);
    func_00137A90(D_00325104, D_0032510C);
    offset = D_003250F8 * 24;
    func_00105480(*(int *)((char *)&D_0032509C + offset), *(int *)((char *)&D_003250A8 + offset), 0);
    func_00137A60(color);
    func_00137A90(D_00325100, D_0032510C);
    offset = D_003250F8 * 24;
    func_00105480(*(int *)((char *)&D_0032509C + offset), *(int *)((char *)&D_003250A0 + offset), 0);
    func_00137A60(color);
    func_00137A90(D_00325100, D_00325108);
  }
  x = a[0]; y = a[1];
  func_00137A20(); D_00332738 = x; D_0033273C = y; D_00332740 = 0;
  func_00137A60(color);
  func_00137A90(e[0], g[0]);
  x = b[0]; y = a[1];
  func_00137A20(); D_00332738 = x; D_0033273C = y; D_00332740 = 0;
  func_00137A60(color);
  func_00137A90(e[1], g[0]);
  x = b[0]; y = b[1];
  func_00137A20(); D_00332738 = x; D_0033273C = y; D_00332740 = 0;
  func_00137A60(color);
  func_00137A90(e[1], g[1]);
  x = b[0]; y = b[1];
  func_00137A20(); D_00332738 = x; D_0033273C = y; D_00332740 = 0;
  func_00137A60(color);
  func_00137A90(e[1], g[1]);
  x = a[0]; y = b[1];
  func_00137A20(); D_00332738 = x; D_0033273C = y; D_00332740 = 0;
  func_00137A60(color);
  func_00137A90(e[0], g[1]);
  x = a[0]; y = a[1];
  func_00137A20(); D_00332738 = x; D_0033273C = y; D_00332740 = 0;
  func_00137A60(color);
  func_00137A90(e[0], g[0]);
}

extern "C" void *memset(void *, int, unsigned int);
