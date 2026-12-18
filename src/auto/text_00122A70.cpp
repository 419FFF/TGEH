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

long double _func_00122AF0(float a,float b) { extern float _D_001D27B8,_D_001D27B0,_D_001D2D4C; float x; if(a==_D_001D27B8)return _D_001D27B8; if(a>_D_001D27B8)x=(a-b)/(_D_001D27B0-b);else x=(a+b)/(_D_001D27B0-b);if(x==_D_001D27B8)return _D_001D27B8;if(x<_D_001D2D4C)return _D_001D2D4C;if(x>_D_001D27B0)return _D_001D27B0;return x;}

int func_00122B80(undefined4 param_1, undefined4 param_2)
{
  int func_00116A90(...);
  int func_0013CC70(...);
  int iVar1;
  
  iVar1 = func_00116A90(0x2c,1,1);
  *(undefined4 *)(iVar1 + 4) = param_1;
  *(undefined4 *)(iVar1 + 8) = param_2;
  func_0013CC70(iVar1);
  return iVar1;
}

void func_00122BB0(int p,unsigned int i,int a,float b){extern float D_0032923C;int func_0013D030(...);if(i<*(unsigned int*)(p+20)){func_0013D030(p,i,a);int o=i*20;*(float*)(*(int*)(p+24)+o+8)=*(float*)&a;*(float*)(*(int*)(p+24)+o+12)=b;*(char*)(*(int*)(p+24)+o+4)=0;*(float*)(*(int*)(p+24)+o+16)=D_0032923C;}}

void func_00122C10(int param_1,float param_2,float param_3){ extern float D_0032923C; int func_0013D030(...); unsigned int i; int off; for(i=0,off=0;i<*(unsigned int *)(param_1+0x14);++i,off+=0x14){func_0013D030(param_1,i,*(int *)&param_2);*(float *)(*(int *)(param_1+0x18)+off+8)=param_2;*(float *)(*(int *)(param_1+0x18)+off+0xc)=param_3;*(char *)(*(int *)(param_1+0x18)+off+4)=0;*(float *)(*(int *)(param_1+0x18)+off+0x10)=D_0032923C;}}

void func_00122C80(int p,unsigned int i,char flag){extern float D_0032923C;int func_0013D070(...);int func_0013D030(...);if(i<*(unsigned int*)(p+20)){if(flag){func_0013D070(p,i);int o=i*20;*(char*)(*(int*)(p+24)+o+4)=1;*(float*)(*(int*)(p+24)+o+16)=*(float*)(*(int*)(p+24)+o+16)-D_0032923C;}else{int o=i*20;func_0013D030(p,i,*(int*)(*(int*)(p+24)+o+8));*(char*)(*(int*)(p+24)+o+4)=0;*(float*)(*(int*)(p+24)+o+16)=D_0032923C+*(float*)(*(int*)(p+24)+o+16);}}}

void _func_00122D00(void* p, unsigned int arg) { extern void _func_00122C80(void*,unsigned int,unsigned int); unsigned int i; for(i=0;i<(unsigned int)((int*)p)[5];i++) _func_00122C80(p,i,arg); }

void func_0013D070(int, int);
void func_00122D30(int *param_1)
{
    unsigned int i;
    if (param_1 != 0) {
        for (i = 0; i < (unsigned int)param_1[5]; ++i) {
            if (i < (unsigned int)param_1[5]) {
                func_0013D070((int)param_1, (int)i);
                *(int *)((char *)param_1[6] + i * 0x14 + 8) = 0;
            }
        }
    }
}
extern float D_0032923C;
extern int D_0032F90C, D_0032F908;
