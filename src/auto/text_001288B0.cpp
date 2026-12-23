/* 30 functions from 0x001280C0 to 0x00129088, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
struct Desc36 { int d[9]; };
struct F108_00128A80 { char pad[0x108]; bool b0 : 1; unsigned char b1 : 1; };

static inline int inl_strlen(const char *s)
{
    const char *e = s + 1;
    char c;
    do {
        c = *s++;
    } while (c != 0);
    return (int)((unsigned)s - (unsigned)e);
}

#pragma optimize("", on)

#pragma optimize("p", off)

#pragma optimize("", on)

int func_001288B0(int p)
{
  int func_0011BDD0(...);
  int func_00148AE0(...);
  struct E { int h; int pad[4]; };
  int r = *(int *)(p + 0x104);
  int i, v;
  E *e;
  if (r == -1) {
    for (i = 0; i < 1; i++) {
      if (((E *)(p + 0xec))[i].h != 0) {
        e = &((E *)(p + 0xec))[i];
        v = func_0011BDD0(e->h, 0);
        if (v != 0) {
          r = func_00148AE0(v);
          (*(short *)(e->h + 0x2a))--;
        }
        break;
      }
    }
  }
  return r;
}

void func_0013AC60(int, char);
void func_0013AC60(int, bool);
