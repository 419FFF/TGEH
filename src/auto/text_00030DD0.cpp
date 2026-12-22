/* 5 functions from 0x00030A80 to 0x00030F05, found by Ghidra. */
#include "common.h"

extern int func_000A1F50(int);
extern int func_000120B0(int *, unsigned int, int, int);
extern int func_0012ED20(int *, int *, float);

float func_00131220(float);

void func_00030DD0(int p1, int p2, int *p3, float p4)
{
  extern char D_001E3A88;
  extern int g_player;
  extern int D_002EE754;
  extern char D_002EDDE8[];
  extern int D_003251C4;
  int func_00082CC0(...);
  int func_00063F40(...);
  int func_0002ED30(...);
  int func_00107C40(...);
  if (!func_000A1F50(*((int *) (p2 + 0x290))))
  {
    *p3 = 5;
    return;
  }
  if ((D_001E3A88 == 0) && (((double) (*((float *) (p2 + 0x370)))) < ((double) p4)))
  {
    if (p3[1] == 8)
    {
      func_00082CC0(g_player);
    }
    D_001E3A88 = 1;
    func_00063F40();
    int *z = (int *) (p2 + 0x37c);
    z[0] = 0;
    z[1] = 0;
    z[2] = 0;
    z[3] = 0;
    z[4] = 0;
    z[5] = 0;
    z[6] = 0;
    z[7] = 0;
    z[8] = 0;
    z[9] = 0;
    double x = *((float *) (g_player + 0xfc));
    double y = *((float *) (g_player + 0xf4));
    float d = func_00131220((float) ((y * y) + (x * x)));
    int i = 0;
    if (D_002EE754 != 0)
    {
      char *e;
      do
      {
        e = D_002EDDE8;
        func_0002ED30(e, z, p2 + 0x40, d, 200.0f, 4);
        func_0002ED30(e, z, p2 + 0x40, 400.0f, 80.0f, 5);
        i++;
        e += 0xc;
      }
      while (i != D_002EE754);
    }
    func_00107C40(D_003251C4, g_player, 0);
  }
}

