/* 27 functions from 0x00121DB0 to 0x00122D6E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct V3_ { float x; int y, z; };

void func_00122A70(void){ extern int D_0032F90C,D_0032F908; int func_00110370(...); int local[7]; if(D_0032F90C==0){local[4]=0;local[3]=0;local[1]=0;local[2]=0;D_0032F908=func_00110370(local);} ++D_0032F90C;}

void func_00122AB0(void)
{
  extern undefined4 D_0032F90C;
  int func_001103C0(...);
  extern undefined4 D_0032F908;
  D_0032F90C = D_0032F90C + -1;
  if (D_0032F90C == 0) {
    func_001103C0(D_0032F908);
  }
  return;
}

void func_00122AD0(void)
{
  extern undefined4 D_00331110;
  int func_0013CC50(...);
  if (D_00331110 == 0) {
    func_0013CC50();
  }
  D_00331110 = D_00331110 + 1;
  return;
}
