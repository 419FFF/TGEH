/* _func_000D8EC0: the closest attempt so far, 60.7% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000D8500.cpp */

void func_000D8EC0(void)
{
  extern int D_0031E508, D_00313B34, D_00313AD0, D_00307D08, D_00307DB4;
  extern float D_001D27B8, D_001D288C, D_001D27EC;
  extern char D_001DB278[];
  int func_001031C0(...); int func_00103990(...); int func_000D74D0(...);
  int func_000D8410(...); int func_000D79D0(...); int func_000D85F0(...);
  int i = D_0031E508;
  char dir = -1;
  int cnt = *(int *)(i + 0xda94) + 1;
  int dirw = 0xff;
  int packed;
  char *p = (char *)&packed;
  int iv[2];
  float *fv = (float *)iv;
  short dx, dy;
  *(int *)(i + 0xda94) = cnt;
  if (*(char *)(i + 0xda98) == 0) return;
  packed = *(int *)(i + 0xd804);
  {
    char *a = (char *)(*(int *)(D_00307D08 + 0x10) + D_00313B34 * 0x18);
    char *b = (char *)(*(int *)(D_00307D08 + 0x10) + D_00313AD0 * 0x18);
    iv[0] = *(int *)a;
    dx = *(short *)(a + 0x10);
    iv[1] = *(int *)b;
    dy = -*(short *)(b + 0x10);
  }
  if (dy == 0 && dx == 0 && fv[0] == D_001D27B8 && fv[1] == D_001D27B8) {
    char *q = (char *)*(int *)(D_00307D08 + 0x10);
    fv[0] = *(float *)(q + 0x138) - *(float *)(q + 0x120);
    dx = *(short *)(q + 0x148) - *(short *)(q + 0x130);
    dy = *(short *)(q + 0x118) - *(short *)(q + 0x100);
    fv[1] = *(float *)(q + 0xf0) - *(float *)(q + 0x108);
  }
  if (dy == 0 && dx == 0) {
    if (*(char *)(i + 0xda91) == 0 || cnt < 4) goto common;
    *(int *)(i + 0xda94) = 0;
    if (fv[0] < D_001D288C) { dx = -1; goto common; }
    if (fv[0] > D_001D27EC) { dx = 1; goto common; }
    if (fv[1] < D_001D288C) { dy = 1; goto common; }
    if (fv[1] > D_001D27EC) { dy = -1; goto common; }
    *(char *)(i + 0xda91) = 0;
  } else {
    *(char *)(i + 0xda91) = 1;
    *(int *)(i + 0xda94) = 0;
  }
common:
  if (dx != 0) {
    int v = p[2] + dx;
    if (v < 0) {
      if (p[0] <= 0) goto end;
      p[0]--; p[2] = 15; dir = 2;
    } else if (v < 16) {
      p[2] += (char)dx; dir = (dx >= 0) + 2;
    } else {
      if (p[0] >= 3) goto end;
      p[0]++; p[2] = 0; dir = 3;
    }
  } else if (dy != 0) {
    int v = p[3] + dy;
    if (v < 0) {
      if (p[1] <= 0) goto end;
      p[1]--; p[3] = 11; dir = 1;
    } else if (v < 12) {
      if (p[1] == 0 && v < 1) goto end;
      p[3] += (char)dy; dir = dy < 0;
    } else {
      if (p[1] >= 5) goto end;
      p[1]++; p[3] = 0; dir = 0;
    }
  } else goto end;
  *(char *)&dirw = dir;
end:
  if (p[0] != *(char *)(i + 0xd804) || p[1] != *(char *)(i + 0xd805))
    *(int *)(i + 0xd808) = packed;
  if (dir >= 0) {
    int idx = p[3] + ((p[1] + p[0] * 6) * 16 + p[2]) * 12;
    int *q = (int *)(i + 4 + idx * 12);
    if (q[1] == 0x14)
      func_00103990(func_001031C0(*(int *)(i + 0xefec), D_001DB278, 0));
    if ((char)func_000D74D0(q) == 0) {
      switch (*q) {
      case 0:
        *(int *)(i + 0xda8c) = D_00307DB4;
        *(char *)(i + 0xda90) = dir;
        if ((char)func_000D79D0(i + 0xd804, &packed, 3) == 0)
          func_000D85F0(&packed, 1);
        break;
      case 1:
        if ((char)func_000D8410(&packed, dirw) != 0) {
          func_000D79D0(i + 0xd804, &packed, 3);
          func_000D85F0(&packed, 1);
        }
        break;
      }
    }
  }
}
