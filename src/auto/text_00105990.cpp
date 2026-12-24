/* 23 functions from 0x00105380 to 0x00106339, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void *__cdecl memcpy(void *, const void *, unsigned int);
extern "C" unsigned int __cdecl strlen(const char *);
#pragma intrinsic(memcpy, strlen)

extern "C" void *memset(void *, int, unsigned int);

void func_00105990(void)
{
    struct Glyph { char code; float x, y, w, h; char pad[3]; unsigned char alpha; };
    extern int D_003250E8, D_003250F8;
    extern char D_00325098[];
    int func_0011BDD0(int, int);
    void func_00133F30(int *);
    void func_0011E4A0(float, float, float, float, float *, float *, float *, float);
    float uv[4];
    float col[4];
    int cfg[21];
    int i;

    memset(cfg, 0, sizeof(cfg));
    col[0] = 1.0f; col[1] = 1.0f; col[2] = 1.0f; col[3] = 1.0f;
    cfg[0] = 2;
    cfg[1] = 2;
    cfg[2] = func_0011BDD0(D_003250E8, 0);
    cfg[6] = 3;
    cfg[10] = 4;
    cfg[11] = 5;
    cfg[12] = 0;
    cfg[18] = 6;
    cfg[17] = 0;
    cfg[19] = 2;
    for (i = 0; i < D_003250F8; i++) {
        Glyph *g = (Glyph *)D_00325098 + i;
        func_00133F30(cfg);
        switch (g->code) {
        case 'A': case 'a':
            uv[0] = 0.75f; uv[1] = 0.0f; uv[2] = 1.0f; uv[3] = 0.25f;
            break;
        case 'C': case 'c':
            uv[0] = 0.25f; uv[1] = 0.0f; uv[2] = 0.5f; uv[3] = 0.25f;
            break;
        case 'J': case 'j':
            uv[0] = 0.0f; uv[1] = 0.0f; uv[2] = 0.25f; uv[3] = 0.25f;
            break;
        case 'S': case 's':
            uv[0] = 0.5f; uv[1] = 0.0f; uv[2] = 0.75f; uv[3] = 0.25f;
            break;
        case 'V': case 'v':
            uv[0] = 0.0f; uv[1] = 0.25f; uv[2] = 0.5f; uv[3] = 0.5f;
            break;
        case 'M': case 'm':
            uv[0] = 0.5f; uv[1] = 0.25f; uv[2] = 1.0f; uv[3] = 0.5f;
            break;
        }
        col[3] = g->alpha * (1.0f / 255.0f);
        func_0011E4A0(g->x, g->y, g->w, g->h + 10.0f, uv, uv + 2, col, 1.0f);
    }
    *(short *)(D_003250E8 + 0x2a) -= 1;
}

void _func_00105BE0(void)
{
  extern char D_00324F90;
  extern int D_00313B54, D_003250E8, D_003250FC, D_003250F0;
  extern int D_00324F88;
  extern char D_001D56C8, D_001DE85C, D_001DE84C, D_001DE840, D_001D29C7, D_001D6C80;
  int func_0011BF40(...);
  int func_000844E0(...);
  int func_000EBA80(...);
  int func_00131990(...);
  int func_000EBB10(...);
  int func_000EBAE0(...);
  int func_00083DE0(...);
  int func_00110480(...);
  __declspec(align(16)) struct {
    int a[4];
    int b;
    int c[0x44];
  } s;
  int n;

  D_00324F90 = 0;
  if (D_00313B54 == 1 || D_00313B54 == 2) {
    s.a[0] = 0;
    s.a[1] = 0;
    s.a[2] = 0;
    s.a[3] = 0;
    for (n = 0; n < 0x44; n++) s.c[n] = 0;
    s.b = 0;
    s.c[3] = (int)&D_001DE85C;
    func_000844E0();
    func_000EBA80(0x32);
    func_00131990(&D_001DE84C);
    func_000EBB10(&D_001DE840, &s.a[0]);
    func_00131990(&D_001D29C7);
    func_000EBAE0();
    D_003250FC = func_00083DE0(&D_001D6C80, s.c);
    func_00110480(D_003250FC, s.a[0], 0);
  } else {
    D_003250E8 = func_0011BF40(&D_001D56C8, 0);
  }
  D_003250F0 = 0x40400000;
  D_00324F88 = 0x3cf5c28f;
}

void func_00105CC0(void)
{
  extern undefined4 D_00313B54;
  int func_0011B990(...);
  extern undefined4 D_003250E8;
  int func_00110760(...);
  extern undefined4 D_003250FC;
  int func_000845C0(...);
  if ((D_00313B54 != 1) && (D_00313B54 != 2)) {
    func_0011B990(D_003250E8);
    return;
  }
  func_00110760(**(undefined4 **)(D_003250FC + 0x28));
  func_00110760(D_003250FC);
  func_000845C0();
  return;
}

void func_00105D10(char *param_1)
{
  extern char D_00324F90;
  extern float D_003250F0;
  extern float D_003250E0;
  extern float D_003250F4;
  
  int offset = (int)&D_00324F90 - (int)param_1;
  char c;
  do {
    c = *param_1;
    param_1[offset] = c;
    param_1++;
  } while (c != 0);
  D_003250F4 = D_003250F0 + D_003250E0;
}

void _func_00105D40(float param_1, char param_2)
{
  extern float D_003250E0;
  extern float D_003250EC;
  extern float D_003250F4;
  extern float D_00324F88;
  extern float D_001D54D4;
  extern float D_001D27B8;
  extern char D_00324F90;
  extern char D_00325090;
  extern char D_001D4E88;
  extern float D_001E623C;
  extern float D_001E6238;
  extern int D_00313A74;
  extern int D_003250F8;
  extern int D_003250E4;
  extern int D_0032B70C;
  int func_000A7D70(...);
  int func_0012F120(...);
  int func_000843B0(int, float *, float, float, float, float, float, float, float);
  int func_00120E00(...);
  int func_00120F60(float);
  int func_00120F70(float);
  int func_00120E20(float, float, float, float);
  int func_00120EA0(...);
  float func_00121A30(...);
  int func_00131460(float);
  int func_00120F80(...);
  int func_00120E50(float, float);
  int func_00120E70(float, float, float, float);
  int func_00120ED0(...);
  int func_00121990(...);
  int func_00105990(...);
  int func_00105510(...);
  __declspec(align(16)) float matrix[16];
  float scroll;
  float limit;

  D_003250E0 = param_1;
  if (D_00324F90 != 0) {
    if (func_000A7D70() == 0 || param_2 != 0) {
      func_0012F120(matrix);
      float x = D_001E623C;
      float y = D_001E623C;
      float z = D_001E623C;
      matrix[0] = x;
      matrix[5] = y;
      matrix[10] = z;
      func_000843B0(0x18, matrix, 0.52359837f, 1.33333337f, D_001E6238, 320.0f, 209.0f, 1214.0f, 1222.0f);
    }
    func_00120E00(D_00313A74);
    func_00120F60(0.9f);
    func_00120F70(1.0f);
    func_00120E20(48.0f, 368.0f, 544.0f, 64.0f);
    func_00120EA0(1, 0, 1, 0);
    D_003250EC = func_00121A30(&D_001D4E88, &D_00324F90);
    scroll = (float)func_00131460((D_003250E0 - D_003250F4) / D_00324F88);
    limit = D_003250EC - D_001D54D4;
    if (scroll > limit)
      scroll = limit;
    if (scroll < D_001D27B8)
      scroll = 0.0f;
    func_00120F80(0, 0);
    func_00120E50(272.0f, -scroll);
    func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
    func_00120ED0(4, 5);
    D_00325090 = 0;
    D_003250F8 = 0;
    D_003250E4 = 0;
    D_0032B70C = (int)&func_00105510;
    func_00121990(&D_001D4E88, &D_00324F90);
    D_0032B70C = 0;
    if (D_003250F8 != 0)
      func_00105990();
    func_00120E20(0.0f, 0.0f, 640.0f, 480.0f);
  }
}

void func_00105F20(int param_1, int param_2, float *param_3)
{
  extern float D_001D288C;
  float half[2];
  int x = param_2 % *(int *)(param_1 + 0x68);
  int y = param_2 / *(int *)(param_1 + 0x68);
  half[0] = (float)(*(int *)(param_1 + 0x68) - 1) * D_001D288C;
  half[1] = (float)(*(int *)(param_1 + 0x6c) - 1) * D_001D288C;
  param_3[0] = ((float)x + half[0]) * *(float *)(param_1 + 0x74);
  param_3[1] = ((float)y + half[1]) * *(float *)(param_1 + 0x74);
}

void func_00105F80(void)
{
  extern undefined4 D_0032511C;
  extern undefined4 D_00325120;
  int func_00116FB0(...);
  extern undefined4 D_00325124;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (D_0032511C != 0) {
    do {
      iVar1 = *(int *)(D_00325120 + iVar2 * 4);
      func_00116FB0(*(undefined4 *)(iVar1 + 0xd8));
      func_00116FB0(*(undefined4 *)(iVar1 + 0xd0));
      func_00116FB0(*(undefined4 *)(iVar1 + 0xc4));
      func_00116FB0(*(undefined4 *)(iVar1 + 0xc0));
      func_00116FB0(*(undefined4 *)(iVar1 + 0xf8));
      func_00116FB0(iVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 != D_0032511C);
  }
  D_0032511C = 0;
  if (D_00325120 != 0) {
    func_00116FB0(D_00325120);
  }
  D_00325120 = 0;
  D_00325124 = 0;
  return;
}

int func_00026910(unsigned char *p);
void func_00106010(int *p, int n, int unused, int v)
{
    unsigned char c;
    p[0] = v;
    if (n % 2 == 0)
        n++;
    if (n > 25)
        n = 25;
    c = (unsigned char)n;
    p[9] = func_00026910(&c);
    p[2] = c;
}

int _func_00106060(int *p) { int _func_00026970(...); return _func_00026970(p[9]); }

int func_00106070(int param_1, int *param_2)
{
  return param_2[1] * param_1 + *param_2;
}

void func_00106080(int param_1, int param_2, int *param_3)
{
  *param_3 = param_2 % param_1;
  param_3[1] = param_2 / param_1;
  return;
}

undefined4 func_001060A0(undefined4 param_1)
{
  extern undefined4 D_0032511C;
  int func_0011B4F0(...);
  extern undefined4 D_00325120;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (D_0032511C != 0) {
    do {
      iVar1 = func_0011B4F0(param_1,*(undefined4 *)(D_00325120 + iVar2 * 4));
      if (iVar1 == 0) {
        return *(undefined4 *)(D_00325120 + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != D_0032511C);
  }
  return 0;
}

void func_001060F0(void)
{
  extern undefined4 D_00307D08;
  extern undefined4 D_00313B38;
  extern undefined4 D_0032512C;
  extern undefined4 D_00313AC0;
  extern undefined4 D_0032511C;
  if (((*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313B38 * 0x18) != 0) &&
      (D_0032512C != 0)) && (D_0032512C != -1)) {
    D_0032512C = D_0032512C + -1;
  }
  if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AC0 * 0x18) != 0) {
    if (D_0032512C != -1) {
      D_0032512C = D_0032512C + 1;
    }
    if (D_0032512C == D_0032511C) {
      D_0032512C = D_0032511C + -1;
    }
  }
  return;
}

int func_00106150(int param_1, int param_2, undefined4 param_3)
{
  int func_00116E50(...);
  int n = *(int *)(param_1 + 0xd4);
  int found = -1;
  int i = 0;
  if (n != 0) {
    int *base = *(int **)(param_1 + 0xd8);
    int *p = base;
    do {
      if (param_2 == *p) return i;
      if (*p == 0) found = i;
      i++;
      p += 2;
    } while (i != *(volatile int *)(param_1 + 0xd4));
    if (found != -1) {
      base[found * 2] = param_2;
      (*(int **)(param_1 + 0xd8))[found * 2 + 1] = param_3;
      return found;
    }
  }
  *(int *)(param_1 + 0xd8) = func_00116E50(*(int *)(param_1 + 0xd8), n * 8 + 8, 1, 1);
  (*(int **)(param_1 + 0xd8))[*(int *)(param_1 + 0xd4) * 2] = param_2;
  (*(int **)(param_1 + 0xd8))[*(int *)(param_1 + 0xd4) * 2 + 1] = param_3;
  return (*(int *)(param_1 + 0xd4))++;
}

void func_00106210(int param_1, int *param_2, float *param_3)
{
  extern float D_001D27EC;
  int func_0012F7A0(float *v, int ptr);
  int q[2];
  float v[4];
  int new_var;
  int p;
  q[0] = (*((int *) (param_1 + 0x14))) + param_2[0];
  q[1] = (*((int *) (param_1 + 0x18))) + param_2[1];
  p = *((int *) (param_1 + 4));
  new_var = 0;
  v[new_var] = ((float) q[new_var]) + D_001D27EC;
  v[1] = 0.0f;
  v[2] = ((float) q[1]) + D_001D27EC;
  v[new_var] = v[new_var] - (((float) (*((int *) (p + 0x68)))) * D_001D27EC);
  v[2] = v[2] - (((float) (*((int *) (p + 0x6c)))) * D_001D27EC);
  v[new_var] *= *((float *) (p + 0x74));
  v[2] *= *((float *) (p + 0x74));
  func_0012F7A0(v, p + 0x80);
  param_3[new_var] = v[0];
  *((int *) (param_3 + 1)) = *((int *) (v + 2));
}

void func_001062C0(int param_1, int *param_2, float *param_3)
{
  extern float D_001D27EC;
  int func_0012F7A0(float *v, int ptr);
  float v[4];
  float c[2];

  v[1] = 0.0f;
  c[0] = (float)param_2[0] + D_001D27EC;
  c[1] = (float)param_2[1] + D_001D27EC;
  v[0] = c[0] - (float)*(int *)(param_1 + 0x68) * D_001D27EC;
  v[2] = c[1] - (float)*(int *)(param_1 + 0x6c) * D_001D27EC;
  v[0] *= *(float *)(param_1 + 0x74);
  v[2] *= *(float *)(param_1 + 0x74);
  func_0012F7A0(v, param_1 + 0x80);
  param_3[0] = v[0];
  *(int *)(param_3 + 1) = *(int *)(v + 2);
}
extern float D_001D27EC;
extern float D_001D27EC;
extern float D_001D27EC;
extern float D_001D27EC;
extern float D_001D27EC;
extern float D_001D27EC;
int func_0012F7A0(float *local_10, int ptr);
extern float D_001D27EC;
extern float D_001D27EC;
int func_0012F7A0(float *local_10, int ptr);
extern float D_001D27EC;
extern float D_001D27EC;
int func_0012F7A0(float *local_10, int ptr);
extern float D_001D27EC;
extern float D_001D27EC;
extern float D_001D27EC;
extern float D_001D27EC;
extern float D_001D27EC;
extern float D_001D27EC;
extern float D_001D27EC;
int func_0012F7A0(float *local_10, int ptr);
extern float D_001D27EC;
extern float D_001D27EC;
extern float D_001D27EC;
extern float D_001D27EC;
int func_0012F7A0(float *local_10, int ptr);
extern float D_001D27EC;
int func_0012F7A0(float *local_10, int ptr);
extern float D_001D27EC;
extern float D_001D27EC;
extern float D_001D27EC;
extern float D_001D27EC;
extern float D_001D27EC;
extern float D_001D27EC;
int func_0012F7A0(float *local_10, int ptr);
extern float D_001D27EC;
int func_0012F7A0(float *local_10, int ptr);
extern float D_001D27EC;
extern float D_001D27EC;
