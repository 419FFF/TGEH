/* 8 functions from 0x000DEA20 to 0x000DF44D, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_000DEA20(void)
{
  extern char *D_0031EA8C;
  extern char *D_0031FB50;
  extern float D_0031FC2C;
  extern int D_0031EA68;
  extern int D_0031EA6C;
  extern int D_0031EA70;
  extern undefined D_0031ED20;
  extern char D_0031FC1C;
  extern float D_00307DB4;
  extern float D_001D28E0;
  extern float D_001D2A28;
  int func_0012ECA0(...);
  int func_000DCA80(...);
  int func_000DE4F0(...);
  int func_000DCE40(...);
  void func_00110330(int, char);
  char *p = D_0031EA8C;
  char i;
  float *pf;
  char flag;
  if (p == 0) {
    if (D_0031FB50 != 0) {
      func_0012ECA0(D_0031FB50 + 0x26c, 0x3f733333);
      *(float *)(D_0031FB50 + 0x270) = D_0031FC2C * 0.5f + *(float *)(D_0031FB50 + 0x270);
      *(float *)(D_0031FB50 + 0x2f4) = *(float *)(D_0031FB50 + 0x2f4) * 0.7f;
      func_000DCA80(D_0031FB50 + 0x10, D_0031FB50);
      func_000DE4F0(D_0031FB50);
    }
  } else {
    *(int *)(p + 0x26c) = D_0031EA68;
    *(int *)(p + 0x270) = D_0031EA6C;
    *(int *)(p + 0x274) = D_0031EA70;
    func_000DE4F0(p);
  }
  func_000DCE40();
  i = 0;
  pf = (float *)&D_0031ED20;
  do {
    if (i == D_0031FC1C && p == 0) {
      flag = 1;
      if (D_00307DB4 - *pf > D_001D28E0) {
        flag = 0;
        if (D_00307DB4 - *pf > D_001D2A28) *pf = D_00307DB4;
      }
    } else {
      flag = 0;
    }
    func_00110330(*(int *)(pf - 0x23), flag);
    i++;
    pf += 0xc4;
  } while (i < 5);
}
