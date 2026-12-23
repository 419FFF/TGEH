/* _func_0008C380: the closest attempt so far, 99.0% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_0008C120.cpp */

char *func_0008C380(char *s)
{
  extern char D_0000FF00;
  extern float D_001D27B0;
  int func_00116A90(...);
  float func_00131760(...);
  char *d;
  short sv;
  int i;
  int j;
  int k;
  int off;
  char *e;
  char *g;
  int *ip;
  float t, r;

  d = (char *)func_0008C310(*(int *)(s + 0x24));
  *(char **)(d + 0x1c) = (char *)func_00116A90(*(int *)(s + 0x18) * 0x28, 1, 1);
  memset(*(void **)(d + 0x1c), 0, *(int *)(s + 0x18) * 0x28);
  sv = *(short *)(s + 0x18);
  *(short *)(d + 2) = sv;
  i = 0;
  if (0 < sv) {
    off = 0;
    do {
      e = *(char **)(d + 0x1c) + off;
      *(short *)d = *(short *)s;
      g = (char *)func_00116A90(*(short *)d * 0x28, 1, 1);
      *(char **)(e + 0x18) = g;
      *(char *)(e + 4) = 0;
      *(short *)e = 0;
      if (g != 0) {
        *(volatile int *)(e + 8) = 0;
        *(volatile int *)(e + 0xc) = 0;
        *(volatile int *)(e + 0x10) = 0;
        g = *(char *volatile *)(e + 0x18);
        j = 0;
        if (0 < *(short *)d) {
          ip = (int *)(g + 0x10);
          do {
            *(volatile int *)&ip[-2] = 0;
            *(volatile int *)&ip[-1] = 0;
            *(volatile int *)&ip[0] = 0;
            ip[1] = 0;
            ip[2] = 0;
            *g = 0;
            j++;
            g += 0x28;
            ip += 10;
          } while (j < *(short *)d);
        }
        r = func_00131760();
        t = D_001D27B0 - r;
        *(unsigned char *)(e + 0x14) = (int)((double)(*(unsigned char *)(s + 0xa) * r) + *(unsigned char *)(s + 0xe) * t);
        *(unsigned char *)(e + 0x15) = (int)((double)(*(unsigned char *)(s + 9) * r) + *(unsigned char *)(s + 0xd) * t);
        *(unsigned char *)(e + 0x16) = (int)((double)((*(unsigned int *)(s + 8) & 0xff) * r) + (*(unsigned int *)(s + 0xc) & 0xff) * t);
        g = *(char *volatile *)(e + 0x18);
        k = 0;
        if (0 < *(short *)d) {
          ip = (int *)(g + 4);
          do {
            *ip = ((((int)&D_0000FF00 + *(unsigned char *)(e + 0x14)) << 8) + *(unsigned char *)(e + 0x15)) * 0x100 + *(unsigned char *)(e + 0x16);
            k++;
            ip += 10;
          } while (k < *(short *)d);
        }
        *(int *)(e + 0x1c) = 0;
      }
      i++;
      off += 0x28;
    } while (i < *(short *)(d + 2));
  }
  *(char *)(d + 0x24) = s[0x1e];
  *(int *)(d + 4) = *(int *)(s + 4);
  *(char *)(d + 0x20) = s[0x1d];
  *(char *)(d + 0x25) = s[0x1f];
  *(int *)(d + 8) = *(int *)(s + 0x10);
  *(char *)(d + 0x26) = s[0x20];
  *(char *)(d + 0x27) = s[0x21];
  *(int *)(d + 0x14) = *(int *)(s + 0x14);
  *(char *)(d + 0x21) = s[0x1c];
  *(int *)(d + 0xc) = 0;
  *(int *)(d + 0x10) = 0;
  if (D_002FE0C4 == 0) {
    int *n = (int *)func_00116A90(8, 1, 1);
    n[1] = 0;
    n[0] = (int)d;
    D_002FE0C4 = (int)n;
  } else {
    int *n = (int *)func_00116A90(8, 1, 1);
    n[1] = D_002FE0C4;
    n[0] = (int)d;
    D_002FE0C4 = (int)n;
  }
  return d;
}
