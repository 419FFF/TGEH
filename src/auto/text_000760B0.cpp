/* 1 function from 0x000760B0 to 0x0007675E, found by Ghidra. */
#include "common.h"

struct MenuItem { char *text; int enabled; void (*func)(int); };
struct MenuAnim { float t; float value; float prev; int unkC; int mode; char pad14[0x10]; };

extern MenuItem *D_002FA380[];
extern int D_002FA544;
extern int D_002FA574;

static __forceinline void MenuSelectEnd(MenuItem *menu)
{
  D_002FA574 = 0;
  while (!(menu[D_002FA574].text && menu[D_002FA574].text[0] == '-'))
    D_002FA574++;
}

static __forceinline void MenuSkipUp(void)
{
  MenuItem *menu = D_002FA380[D_002FA544];
  while (menu[D_002FA574].enabled < 0 || (menu[D_002FA574].text && menu[D_002FA574].text[0] == '-')) {
    D_002FA574--;
    if (D_002FA574 < 0)
      break;
  }
  if (D_002FA574 < 0) {
    MenuSelectEnd(menu);
    if (D_002FA544 == 0xc || D_002FA544 == 6)
      D_002FA574 = 1;
    else
      while (!menu[D_002FA574].text || menu[D_002FA574].enabled < 0 || menu[D_002FA574].text[0] == '-')
        D_002FA574--;
  }
}

void func_000760B0(void)
{
  volatile int new_var13;
  volatile int new_var12;
  volatile int marker = 0 ^ 1;
  volatile short new_var7;
  volatile char new_var2;
  volatile unsigned char new_var9;
  int new_var15;
  volatile int *new_var14;
  volatile unsigned long long new_var5;
  unsigned short new_var6;
  volatile char new_var10;
  volatile unsigned short new_var;
  volatile unsigned char new_var11;
  volatile char new_var4;
  volatile long long new_var16;
  volatile unsigned char new_var8;
  unsigned long new_var3;
  new_var14 = &marker;
  new_var8 = *new_var14;
  marker = new_var8;
  new_var3 = marker;
  new_var12 = marker;
  new_var6 = new_var3;
  new_var11 = (new_var10 = new_var15);
  new_var5 = (new_var11, new_var6);
  new_var = new_var5;
  new_var2 = marker;
  new_var13 = new_var;
  new_var4 = new_var2;
  new_var12 = (new_var13 = new_var13);
  new_var7 = new_var12;
  new_var16 = new_var7;
  new_var6 = new_var16;
  new_var10 = 0xFF;
  marker = new_var12;
  new_var13 = (new_var9 = (new_var8 = !(marker ^ 0)));
  new_var11 = new_var13;
  new_var9 = new_var11;
  new_var3 = new_var10;
  (void) new_var7;
  new_var9 += 0;
  if (new_var9 & new_var3)
  {
  }
  new_var2 = new_var4;
  if (new_var2)
  {
  }
  if (new_var10 = new_var2)
  {
    new_var11 = new_var6;
    if (new_var11)
    {
      marker++;
      {
      }
      marker--;
    }
    else
    {
      marker++;
      marker--;
    }
  }
  else
  {
    marker++;
    new_var15 = 0;
    new_var6 = (!new_var12) && (!new_var12);
    marker--;
    if (new_var6 && (!new_var12))
    {
    }
  }
}
