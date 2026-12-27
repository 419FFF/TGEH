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
char *string_pool_add(unsigned int *pool, const char *s)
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

// Draws one character of a text string as a textured quad. A '>' starts a
// marked run (remembering its corners and UVs), '<' closes it, and the run's
// box is emitted when a visible character follows; blank-looking characters
// draw nothing.
void text_draw_char(char c, float *top_left, float *bottom_right, int color, float *u, float *v)
{
  extern int D_003250E4, D_003250F8;
  static bool D_00325090;
  extern TextMark D_00325098[];
  extern float D_00325100[2], D_00325108[2];
  extern float D_00332738, D_0033273C, D_00332740;
  void func_00137A20(void);
  void func_00137A60(int);
  void func_00137A90(float, float);
  void func_00105480(float, float, float);
  float pen_x, pen_y;

  D_003250E4--;
  if (c == '>') {
    D_00325098[D_003250F8].x0 = top_left[0];
    D_00325098[D_003250F8].y0 = top_left[1];
    D_00325098[D_003250F8].x1 = bottom_right[0];
    D_00325098[D_003250F8].y1 = bottom_right[1];
    D_00325098[D_003250F8].c = 0;
    D_00325098[D_003250F8].color = color;
    D_00325100[0] = u[0];
    D_00325100[1] = u[1];
    D_00325108[0] = v[0];
    D_00325090 = true;
    D_00325108[1] = v[1];
    return;
  }
  if (D_00325090) {
    if (c == '<') {
      D_00325090 = false;
      if (D_003250E4 > 0)
        return;
      D_00325098[D_003250F8].x0 = top_left[0];
      D_00325098[D_003250F8].y0 = top_left[1];
      D_003250F8++;
      return;
    }
    if (D_00325098[D_003250F8].c == 0)
      D_00325098[D_003250F8].c = c;
    switch (c) {
    case ' ': case 'A': case 'C': case 'J': case 'M': case 'S': case 'V':
    case 'a': case 'c': case 'j': case 'm': case 's': case 'v':
      return;
    }
    D_00325090 = false;
    func_00105480(D_00325098[D_003250F8].x0, D_00325098[D_003250F8].y0, 0);
    func_00137A60(color);
    func_00137A90(D_00325100[0], D_00325108[0]);
    func_00105480(D_00325098[D_003250F8].x1, D_00325098[D_003250F8].y0, 0);
    func_00137A60(color);
    func_00137A90(D_00325100[1], D_00325108[0]);
    func_00105480(D_00325098[D_003250F8].x1, D_00325098[D_003250F8].y1, 0);
    func_00137A60(color);
    func_00137A90(D_00325100[1], D_00325108[1]);
    func_00105480(D_00325098[D_003250F8].x1, D_00325098[D_003250F8].y1, 0);
    func_00137A60(color);
    func_00137A90(D_00325100[1], D_00325108[1]);
    func_00105480(D_00325098[D_003250F8].x0, D_00325098[D_003250F8].y1, 0);
    func_00137A60(color);
    func_00137A90(D_00325100[0], D_00325108[1]);
    func_00105480(D_00325098[D_003250F8].x0, D_00325098[D_003250F8].y0, 0);
    func_00137A60(color);
    func_00137A90(D_00325100[0], D_00325108[0]);
  }
  pen_y = top_left[1]; pen_x = top_left[0];
  func_00137A20(); D_00332738 = pen_x; D_0033273C = pen_y; D_00332740 = 0;
  func_00137A60(color);
  func_00137A90(u[0], v[0]);
  pen_y = top_left[1]; pen_x = bottom_right[0];
  func_00137A20(); D_00332738 = pen_x; D_0033273C = pen_y; D_00332740 = 0;
  func_00137A60(color);
  func_00137A90(u[1], v[0]);
  pen_y = bottom_right[1]; pen_x = bottom_right[0];
  func_00137A20(); D_00332738 = pen_x; D_0033273C = pen_y; D_00332740 = 0;
  func_00137A60(color);
  func_00137A90(u[1], v[1]);
  pen_y = bottom_right[1]; pen_x = bottom_right[0];
  func_00137A20(); D_00332738 = pen_x; D_0033273C = pen_y; D_00332740 = 0;
  func_00137A60(color);
  func_00137A90(u[1], v[1]);
  pen_y = bottom_right[1]; pen_x = top_left[0];
  func_00137A20(); D_00332738 = pen_x; D_0033273C = pen_y; D_00332740 = 0;
  func_00137A60(color);
  func_00137A90(u[0], v[1]);
  pen_y = top_left[1]; pen_x = top_left[0];
  func_00137A20(); D_00332738 = pen_x; D_0033273C = pen_y; D_00332740 = 0;
  func_00137A60(color);
  func_00137A90(u[0], v[0]);
}

extern "C" void *memset(void *, int, unsigned int);
