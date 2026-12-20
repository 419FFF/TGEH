/* 2 functions from 0x000DB0D0 to 0x000DBDFB, found by Ghidra. */
#include "common.h"

extern int D_0031E514, D_0031E518, D_0031E51C, D_0031E520;
struct Obj_DB0D0 {
  int obj; int node; int pad8[2]; float m10[12]; float pos[4];
  char pad50[0x4c]; float vel[3]; float a8; float ac; int state;
  char b4; char padb5[7]; int bc; char c0;
};
void func_0012E750(void*);
void func_000D5170(int,void*);
extern float D_001D7B70, D_001D27D4, D_001D27B0;
int func_000DA570(...);
extern int D_0031E514,D_0031E518,D_0031E51C,D_0031E520;
void func_000DB0D0(void* p){volatile char frame[0xa64];char*s=(char*)p;int state=*(int*)(s+0xb0);if(state==0){func_0012E750(s+0x9c);*(int*)(s+0xa8)=0;*(int*)(s+0x40)=D_0031E518;*(int*)(s+0x44)=D_0031E51C;*(int*)(s+0x48)=D_0031E520;func_000D5170(*(int*)(s+4),s+0x10);s[0xc0]=1;*(int*)(s+0xb0)=2;}frame[0]=1;}

extern float D_001D7B70, D_001D27D4, D_001D27B0;
extern char D_001DB5B8[];
int func_0012E590(...);
int func_0012FE20(...);
int func_0012FD80(...);
int func_001031C0(...);
int func_00103990(...);
int func_000DA570(...);
int func_00110000(...);
#pragma optimize("p", on)
void func_000DBCB0(void)
{
  char *s = (char *) D_0031E514;
  char b = 0;
  switch (*((int *) (s + 0x830)))
  {
    case 0:
      *((int *) (s + 0x7d0)) = D_0031E518;
      *((int *) (s + 0x7d4)) = D_0031E51C;
      *((int *) (s + 0x7d8)) = D_0031E520;
      func_0012FE20(s + 0x7a0, 0, 0, 0);
      b = 1;
      break;
    case 1:
      func_0012E590(s + 0x7d0, s + 0x820);
      break;
    case 3:
      *((float *) (s + 0x820)) *= 0.98f;
      *((float *) (s + 0x824)) -= D_001D27D4;
      func_0012E590(s + 0x7d0, s + 0x820);
      func_0012FD80(s + 0x7a0, *((int *) (s + 0x82c)));
      if (*((float *) (s + 0x7d4)) < *((float *) (s + 0xb14)))
      {
        func_00103990(func_001031C0(*((int *) (D_0031E514 + 0x10)), D_001DB5B8), 0);
        *((float *) (s + 0xbf0)) += 1.0f;
        *((int *) (s + 0x830)) = 0;
        func_000DA570();
      }
      break;
  }
  func_000D5170((int) (s + 0x7a0), (void *) (*((int *) (s + 0x794))));
  if (b)
    func_00110000(*((int *) (s + 0x794)));
}
#pragma optimize("", on)
