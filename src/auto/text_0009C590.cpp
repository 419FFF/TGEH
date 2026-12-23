/* 21 functions from 0x0009C590 to 0x0009D51A, found by Ghidra. */
#include "common.h"
#include <string.h>
struct S_9D1A0_flags { unsigned char b0 : 1, b1 : 1, b2 : 1; };

extern char D_0030C178[];
int _func_0009C590(char *name)
{
  extern int g_player;
  extern unsigned int D_003104B4;
  extern int D_00308160[];
  extern char D_001D73F0[], D_001D73E8[];
  int func_0011B4F0(...), func_0011B530(...), func_0013F2E9(...);
  char buf[256];
  char *key = name;
  int n;
  unsigned int idx;
  int r;
  if (func_0011B4F0(name, D_001D73F0) == 0) return g_player;
  if (func_0011B530(name, D_001D73E8, 7) == 0) {
    strcpy(buf, *(char **)(g_player + 0xc));
    strcat(buf, name + 6);
    key = buf;
  }
  n = 0x800;
  if (D_003104B4 > 0x1000) n = 0x1000;
  idx = n - 1;
  while (n > 0) {
    if (idx >= D_003104B4) r = -1;
    else {
      r = func_0013F2E9(key, *(int *)(D_00308160[idx] + 0xc));
      if (r == 0) return D_00308160[idx];
    }
    n >>= 1;
    if (r < 0) idx -= n; else idx += n;
  }
  return 0;
}

int func_0009C6A0(int p, char *name)
{
    extern unsigned int D_003104B4;
    extern int D_0030C630[];
    int func_0011B4F0(...), func_0011B530(...);
    char buf[256];
    unsigned int i;
    int n = strlen(name);
    volatile int len = n;
    if (n == 0)
        return p;
    strcpy(buf, *(char **)(p + 0xc));
    if (buf[0] != 0)
        strcat(buf, ".");
    n = strlen(buf);
    for (i = *(unsigned short *)(p + 0x54) + 1; i < D_003104B4; i++) {
        if (D_0030C630[i] != 0) {
            if (func_0011B530(*(char **)(D_0030C630[i] + 0xc), buf, n) != 0)
                break;
            if (func_0011B4F0(*(char **)(D_0030C630[i] + 0xc) + n, name) == 0)
                return D_0030C630[i];
        }
    }
    return 0;
}

char *object_get_property(int p, int q)
{
  int func_0009C510(...), func_0009C590(...), func_0011B4F0(...);
  char x[512];
  int *s;
  int n;
  unsigned int i;
  int off;
  func_0009C510(q, x, x + 256);
  if (!p) p = func_0009C590(x);
  s = *(int **)(p + 0x1c);
  n = 0;
  i = 0;
  if (i < *(unsigned short *)((char *)s + 4)) {
    off = 0;
    do {
      if (!func_0011B4F0(*(int *)(((char *)s[2]) + off), x + 256)) {
        short t = *(short *)(((char *)s[2]) + off + 4);
        if (t == 2) return (char *)(n * 0x10 + *(int *)(p + 0x24));
        if (t == 1) return (char *)(s[2] + 8 + i * 0x18);
        if (t == 3) return D_0030C178 + i * 0x10;
      }
      if (*(short *)(((char *)s[2]) + off + 4) == 2) n++;
      i++;
      off += 0x18;
    } while (i < *(unsigned short *)((char *)s + 4));
  }
  return 0;
}

#pragma optimize("p", on)
