/* 2 functions from 0x00034E50 to 0x00035766, found by Ghidra. */
#include "common.h"

#pragma optimize("y", on)
void func_00034E50(int param_1, int *p)
{
  extern float D_001E461C, D_001D27F8;
  int func_0012ED20(...);
  int func_00011CB0(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_0005CCC0(...);
  int func_0005F310(...);
  volatile int local_980[603];
  int i;
  if (*(char *)((char *)p + 0x340) != 0) {
    double f = (double)D_001E461C * D_001D27F8 + *(float *)((char *)p + 0x350);
    *(float *)((char *)p + 0x350) = (float)f;
    if (D_001D27F8 < f) *(float *)((char *)p + 0x350) = 1000.0f;
    func_0012ED20((char *)p + 0x354, (char *)p + 0x344, D_001E461C * *(float *)((char *)p + 0x350));
    f = D_001E461C + *(float *)((char *)p + 0x3a0);
    *(float *)((char *)p + 0x3a0) = (float)f;
    if (*(float *)((char *)p + 0x3a4) < f) {
      *(int *)p = 2;
      func_00011CB0((char *)p + 0x10, (char *)p + 0x360);
      func_001105E0(*(int *)(param_1+0x2c), (char *)p+0x360, 0);
      func_00110000(*(int *)(param_1+0x2c));
      *(int *)((char *)p+0x98)=0;
      *(int *)((char *)p+0x9c)=0;
      *(int *)((char *)p+0xa0)=0;
      func_0005CCC0(1);
      func_0005F310(0);
      return;
    }
  } else {
    *(int *)((char *)p+0x354)=0;
    *(int *)((char *)p+0x358)=0;
    *(int *)((char *)p+0x35c)=0;
  }
  for (i=0;i<592;i++) local_980[i]=0;
}

void func_00035710(unsigned param_1, int param_2)
{
  extern int object_get_property(...);
  extern char D_001D4278, D_001D3CEC;
  int v;
  *(int *)(param_2+0x318)=0;
  *(int *)(param_2+0x31c)=0;
  v=object_get_property(param_1,&D_001D4278,0);
  *(int *)(param_2+0x350)=v;
  v=object_get_property(param_1,&D_001D3CEC,0);
  *(unsigned char *)(param_2+0x360)=0;
  *(int *)(param_2+0x358)=0;
  *(int *)(param_2+0x35c)=0;
  *(int *)(param_2+0x354)=v;
}
