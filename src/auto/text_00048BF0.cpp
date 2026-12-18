/* 7 functions from 0x00048BF0 to 0x000498D7, found by Ghidra. */
#include "common.h"

int func_000492F0(int param_1, unsigned int *param_2, unsigned int *param_3) {
    int func_00048BF0(...);
    int func_00047260(...);
    int func_0012E6D0(...);
    float func_0012EA60(...);
    float func_0012E8C0(...);
    extern float D_001D2A28;
    unsigned int saved0 = param_2[0];
    unsigned int saved1 = param_2[1];
    unsigned int saved2 = param_2[2];
    unsigned int saved3 = *param_3;
    int result = func_00048BF0(param_1, param_2, param_3);
    if (func_00047260(*(int *)(param_1 + 4), *(int *)(param_1 + 8), param_2, param_1 + 0x608)) {
        char temp[12];
        func_0012E6D0(temp, param_2, &saved0);
        func_0012EA60(temp);
        if (func_0012E8C0(param_1 + 0x608, temp) < D_001D2A28) {
            param_2[0] = saved0;
            param_2[1] = saved1;
            param_2[2] = saved2;
            *param_3 = saved3;
            *(int *)(param_1 + 0x604) = 3;
            return 3;
        }
    }
    return result;
}

int func_0013E469(...);
int func_0009CBE0(...);
int func_00012D60(...);
void _func_000493C0(void){extern unsigned char D_001D4E38,D_001D4E44,D_001D4E28;extern unsigned short D_001D4E34;extern unsigned D_001D4E20,D_001D4E24,D_001D4E2C,D_001D4E30;char local[256];int i=0;do{int q=i/3,r=i%3,p;if(q){func_0013E469(local,&D_001D4E44,i-2);}else{func_0013E469(local,&D_001D4E38,i+1);}p=func_0009CBE0(local);if(q){*(unsigned*)(p+0x130)=D_001D4E2C;*(unsigned*)(p+0x134)=D_001D4E30;*(unsigned short*)(p+0x138)=D_001D4E34;}else{*(unsigned*)(p+0x130)=D_001D4E20;*(unsigned*)(p+0x134)=D_001D4E24;*(unsigned char*)(p+0x138)=D_001D4E28;}*(int*)(p+0x13c)=r;func_00012D60(p,31);i=i+1;}while(i!=6);}

void func_00049480(void) {
    extern int D_002EEB78;
    extern int D_002EEB7C;
    int func_00116FB0(...);
    D_002EEB7C = 0;
    func_00116FB0(D_002EEB78);
    D_002EEB78 = 0;
}

void func_000494B0(int param_1) {
int func_00116A90(...), func_001060A0(...), func_00106150(...), func_0004FA80(...), func_0013E469(...), func_00110300(...), func_0013F2E9(...), func_00048720(...);
extern char D_001D4E94,D_001D4E88,D_001D4E8C,D_001D4E74,D_001D4E7C,D_001D4E60;
extern int D_002EEB78,D_002EEB7C,D_001D4E50,D_001D4E54,D_001D4E58,D_001D4E5C,D_00307D10;
char local[256]; int *p; int n,x; int v=param_1+0x130;
p=(int*)func_00116A90(0x268,1,1);
*(int**)(param_1+0x110)=p;
x=func_001060A0(&D_001D4E94,param_1,1);func_00106150(x);func_0004FA80(param_1,p+1);
if(!D_002EEB78)D_002EEB78=func_00116A90(0x108,1,1);
n=D_002EEB7C; p[0x96]=n*0x2c+D_002EEB78; D_002EEB7C=n+1;
if(*(int*)(v+0xc))func_0013E469(local,&D_001D4E8C,v,*(int*)(v+0xc));else func_0013E469(local,&D_001D4E88,v);
*(int*)p[0x96]=func_00110300(**(int**)(*(int*)(param_1+0x2c)+0x2c),local,0);
if(*(int*)(v+0xc))func_0013E469(local,&D_001D4E7C,v,*(int*)(v+0xc));else func_0013E469(local,&D_001D4E74,v);
if(!func_0013F2E9(local,&D_001D4E60)){((int*)local)[0]=D_001D4E50;((int*)local)[1]=D_001D4E54;((int*)local)[2]=D_001D4E58;((int*)local)[3]=D_001D4E5C;}
((int*)p[0x96])[1]=func_00110300(*(int*)p[0x96],local,0);((int*)p[0x96])[2]=0;*p=0;
x=func_001060A0(&D_001D4E94,param_1);p[0x1b]=func_00048720(D_00307D10,0x19,x);*(char*)(p+0x99)=1;
}

void func_00049660(int param_1, int param_2)
{
  int func_001100A0(...);
  int func_0012F7A0(...);
  int func_00110060(...);
  int func_0012E6D0(...);
  float func_0012EA60(...);
  int func_0012EE00(...);
  float func_00131760(...);
  int func_0012ED20(void *, void *, float);
  int func_00103210(...);
  int func_00103960(...);
  extern float D_001D27FC, D_001D286C, D_001D2868, D_001E461C, D_001D4EB0, D_001D41D4;
  extern char D_001D4EA4;
  int *puVar1;
  int uVar2;
  int local_8c;
  float local_88[3];
  int local_7c, local_78, local_74;
  int local_70, local_6c, local_68;
  int local_60, local_5c, local_58;
  __declspec(align(16)) char local_50[92];

  local_70 = *(int *)(param_1 + 0xe8);
  local_68 = *(int *)(param_1 + 0xf0);
  local_6c = 0;
  func_001100A0(*(int *)(param_1 + 0x2c), &local_8c);
  func_0012F7A0(&local_70, local_8c);
  *(int *)(param_2 + 8) = 1;
  *(int *)(param_2 + 0x28) = 0;
  func_00110060(*(int *)(param_2 + 4), local_50);
  puVar1 = *(int **)(param_2 + 4);
  local_60 = puVar1[0];
  local_5c = puVar1[1];
  local_58 = puVar1[2];
  func_0012F7A0(&local_60, local_50);
  func_0012E6D0(local_88, &local_60, &local_70);
  local_88[1] = local_88[1] + (long double)D_001D27FC;
  func_0012EA60(local_88);
  local_7c = 0;
  local_78 = 0x3f800000;
  local_74 = 0;
  func_0012EE00(param_2 + 0x18, &local_7c, local_88);
  func_0012EA60(param_2 + 0x18);
  *(float *)(param_2 + 0x24) = ((long double)func_00131760() * D_001D286C + D_001D2868) * D_001E461C;
  func_0012ED20((void *)(param_2 + 0xc), local_88, (long double)func_00131760() * D_001D4EB0 + D_001D41D4);
  uVar2 = func_00103210(&D_001D4EA4);
  func_00103960(uVar2, param_1, 0);
}

void func_000497B0(int param_1)
{
  int func_00110060(...);
  int func_0012ED20(void *, void *, float);
  extern float D_001E461C, D_001D341C, D_001D27B0, D_001D27F4;
  int func_0012E590(...);
  int func_0012F7A0(...);
  int func_00068DA0(...);
  int func_001105E0(...);
  int func_00088A50(int, float, int);
  int func_00110330(...);
  int *puVar1;
  float fVar2;
  char local_20[28];
  __declspec(align(16)) char local_50[48];
  int local_60, local_5c, local_58;
  char local_6c[12];

  func_00110060(*(int *)(param_1 + 4), local_50);
  func_0012ED20(local_6c, (void *)(param_1 + 0xc), D_001E461C);
  *(float *)(param_1 + 0x10) = (long double)*(float *)(param_1 + 0x10) - (long double)D_001E461C * D_001D341C;
  func_0012E590(local_20, local_6c);
  puVar1 = *(int **)(param_1 + 4);
  local_60 = *puVar1;
  local_5c = puVar1[1];
  local_58 = puVar1[2];
  func_0012F7A0(&local_60, local_50);
  func_00068DA0(local_50, param_1 + 0x18, &local_60);
  func_001105E0(*(int *)(param_1 + 4), local_50, 0);
  if (*(float *)(param_1 + 0x28) > (long double)D_001D27B0) {
    *(int *)(param_1 + 8) = 2;
    func_00088A50(*(int *)(param_1 + 4), 1.0f, 1);
    func_00110330(*(int *)(param_1 + 4), 0);
    *(float *)(param_1 + 0x28) = (long double)D_001E461C + *(float *)(param_1 + 0x28);
    return;
  }
  fVar2 = ((long double)D_001D27B0 - *(float *)(param_1 + 0x28)) * D_001D27F4;
  if (fVar2 < (long double)D_001D27B0) {
    func_00088A50(*(int *)(param_1 + 4), fVar2, 1);
  }
  *(float *)(param_1 + 0x28) = (long double)D_001E461C + *(float *)(param_1 + 0x28);
}

