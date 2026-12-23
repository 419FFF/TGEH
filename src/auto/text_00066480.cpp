/* 11 functions from 0x00065F00 to 0x00066C11, found by Ghidra. */
#include "common.h"
#include <string.h>
struct E660C0 { int w[16]; };

#pragma optimize("f", on)
#pragma optimize("y", on)

#pragma optimize("", on)

float _func_00066480(unsigned int *tbl, int ctx, unsigned int scale)
{
    extern float _func_0012E870(int, int);
    extern void _func_0011F270(unsigned int*, float, float*, int);
    unsigned int i;
    int lo, hi;
    float bestIdx = -1.0f, bestDist = 1e8f;
    float tmp[4];
    for (i = 0; i < *tbl; i++) {
        float d = _func_0012E870(ctx, tbl[1] + i * 16);
        if (d < bestDist) {
            bestDist = d;
            bestIdx = (float)i;
        }
    }
    hi = ((int)bestIdx + 2) * scale;
    lo = ((int)bestIdx - 2) * scale;
    
    for (; lo < hi; lo++) {
        float t = (float)lo / (float)(unsigned int)scale;
        float d;
        _func_0011F270(tbl, t, tmp, 0);
        d = _func_0012E870((int)tmp, ctx);
        if (d < bestDist) {
            bestDist = d;
            bestIdx = t;
        }
    }
    return bestIdx;
}

void func_00066590(void)
{
  int func_00110060(...);
  int func_00115100(...);
  int func_00115170(...);
  int func_0012F250(...);
  void func_0011F270(int, float, float *, float *);
  float func_0012EA60(...);
  int func_0012F120(...);
  int func_00130620(...);
  void func_0012FE20(float *, float, int, int);
  extern int D_00307DF8;
  extern char D_001D5450;
  extern int D_002F776C;
  extern float D_002F7774, D_002F7778, D_002F777C;
  extern float D_001D2A10;
  extern E660C0 D_002EEC60;
  int bone;
  float t;
  float a[4], b[4], c[4];
  __declspec(align(16)) float m[16];
  float n[16];
  float local_d0[16];
  float local_90[16];
  float p[16];

  func_00110060(*(int *)(D_00307DF8 + 0x2c), m);
  bone = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D5450);
  func_00115170(*(int *)(D_00307DF8 + 0x98), bone, local_90);
  func_0012F250(p, local_90, m);
  t = _func_00066480((unsigned int *)(D_002F776C + 4), (int)(p + 12), 0x32);
  func_0011F270(D_002F776C + 4, t, b, c);
  func_0012EA60(c);
  a[0] = D_002F7774 * c[0] + b[0];
  a[1] = D_002F7774 * c[1] + b[1];
  a[2] = D_002F7774 * c[2] + b[2];
  a[3] = 1.0f;
  t = _func_00066480((unsigned int *)(D_002F776C + 4), (int)a, 0x32);
  func_0011F270(D_002F776C + 4, t, a, 0);
  a[1] = D_002F7778 + a[1];
  b[1] = a[1];
  a[3] = 1.0f;
  b[3] = 1.0f;
  func_0012F120(local_d0);
  func_00130620(local_d0, a, b, 0);
  func_0012F120(n);
  func_0012FE20(n, D_001D2A10 * D_002F777C, 0, 0);
  func_0012F250(m, n, local_d0);
  m[12] = a[0];
  m[13] = a[1];
  m[14] = a[2];
  m[3] = 0.0f;
  m[7] = 0.0f;
  m[11] = 0.0f;
  m[15] = 1.0f;
  D_002EEC60 = *(E660C0 *)m;
}

void func_000667A0(int a0, int a1, int a2, int a3, int a4) {
    extern int D_002F776C;
    extern int D_002F7770;
    extern int D_002F7774;
    extern int D_002F7778;
    extern int D_002F777C;
    D_002F776C = a0;
    D_002F7770 = a1;
    D_002F7774 = a2;
    D_002F7778 = a3;
    D_002F777C = a4;
}

#pragma intrinsic(strlen, strcpy)
void func_000667E0(void)
{
  struct TextLine { char *text; char isNewParagraph; };
  int func_0011BF40(char *, int);
  int func_00131C80(char *, int);
  void func_00131D60(int, char *, int);
  char func_00131FD0(int);
  void func_00131D10(int);
  void *func_00116A90(int, int, int);
  extern int D_002F77A0, D_002F7798, D_002F77AC, D_002F7784, D_00313B6C;
  extern int D_002F779C;
  extern char D_002F778C;
  extern float D_002F7780, D_002F77A4, D_002F7794;
  extern char D_001D56C8[], D_001D56B4[], D_001D5694[], D_001D5674[];
  extern char D_001D5654[], D_001D5634[], D_001D5614[], D_001D55F4[];
  char line[0x100];
  char text[0xFB8];
  char *src;
  char *dst;
  int file;
  int i;
  char isNew = 1;

  D_002F77A0 = 0;
  D_002F7798 = func_0011BF40(D_001D56C8, 0);
  D_002F77AC = func_0011BF40(D_001D56B4, 0);
  D_002F7784 = func_0011BF40(D_001D5694, 0);
  switch (D_00313B6C)
  {
    case 0: file = func_00131C80(D_001D5674, 0); break;
    case 1: file = func_00131C80(D_001D5654, 0); break;
    case 2: file = func_00131C80(D_001D5634, 0); break;
    case 3: file = func_00131C80(D_001D5614, 0); break;
    case 4: file = func_00131C80(D_001D55F4, 0); break;
  }
  i = 0;
  while (!func_00131FD0(file))
  {
    func_00131D60(file, &text[i], 1);
    if (text[i] == '\n')
    {
      D_002F77A0++;
      text[i] = ';';
    }
    i++;
  }
  func_00131D10(file);
  src = text;
  dst = line;
  i = 0;
  D_002F779C = (int)func_00116A90(D_002F77A0 * 8, 1, 1);
  do
  {
    *dst = *src++;
    dst++;
    if (*src == ';')
    {
      *dst = 0;
      char *copy = (char *)func_00116A90(strlen(line) + 1, 1, 1);
      TextLine *lines = (TextLine *)D_002F779C;
      lines[i].text = copy;
      const char *from = line;
      char *to = copy;
      char ch;
      while (ch = *from, from++, *to = ch, to++, ch)
        ;
      lines[i].isNewParagraph = isNew;
      isNew = 0;
      if (strlen(line) < 3)
        isNew = 1;
      i++;
      dst = line;
      src++;
    }
  } while (i != D_002F77A0);
  D_002F778C = 0;
  D_002F7780 = 480.0f;
  D_002F77A4 = 480.0f;
  D_002F7794 = 0.0f;
}

void func_000669E0(void)
{
  int func_0011B990(...), func_00116FB0(...);
  extern int D_002F77AC, D_002F7784, D_002F7798, D_002F77A0, D_002F779C;
  func_0011B990(D_002F77AC);
  int i = 0;
  D_002F77AC = 0;
  func_0011B990(D_002F7784);
  func_0011B990(D_002F7798);
  while (i < D_002F77A0) { func_00116FB0(*(int *)(D_002F779C + i * 8)); ++i; }
  func_00116FB0(D_002F779C);
}

void func_00066A50(float *color, float *rect, int *uv0, int *uv1)
{
  int func_00137870(int, int, int, int);
  void func_00137A20(void);
  void func_00137A60(int);
  void func_00137A90(int, int);
  extern float D_00332740, D_00332738, D_0033273C;
  int h;
  float a, b;

  h = func_00137870(((int *)color)[0], ((int *)color)[1], ((int *)color)[2], ((int *)color)[3]);
  b = rect[1]; a = rect[0];
  func_00137A20();
  D_00332738 = a; D_0033273C = b; D_00332740 = 1.0f;
  func_00137A60(h);
  func_00137A90(uv0[0], uv0[1]);
  b = rect[1]; a = rect[2];
  func_00137A20();
  D_00332738 = a; D_0033273C = b; D_00332740 = 1.0f;
  func_00137A60(h);
  func_00137A90(uv1[0], uv0[1]);
  b = rect[3]; a = rect[2];
  func_00137A20();
  D_00332738 = a; D_0033273C = b; D_00332740 = 1.0f;
  func_00137A60(h);
  func_00137A90(uv1[0], uv1[1]);
  b = rect[3]; a = rect[2];
  func_00137A20();
  D_00332738 = a; D_0033273C = b; D_00332740 = 1.0f;
  func_00137A60(h);
  func_00137A90(uv1[0], uv1[1]);
  b = rect[3]; a = rect[0];
  func_00137A20();
  D_00332738 = a; D_0033273C = b; D_00332740 = 1.0f;
  func_00137A60(h);
  func_00137A90(uv0[0], uv1[1]);
  b = rect[1]; a = rect[0];
  func_00137A20();
  D_00332738 = a; D_0033273C = b; D_00332740 = 1.0f;
  func_00137A60(h);
  func_00137A90(uv0[0], uv0[1]);
}

