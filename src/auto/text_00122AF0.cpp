/* 27 functions from 0x00121DB0 to 0x00122D6E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct V3_ { float x; int y, z; };

struct Slot_122AF0 { int unk0; char unk4; float unk8; float unkC; float unk10; };
struct Slots_122AF0 { char unk0[0x14]; unsigned int count; Slot_122AF0 *slots; };

float func_00122AF0(float a, float b)
{
    extern float trail_min_life, D_001D27B0, D_001D2D4C;
    float x;
    if (a > trail_min_life) {
        x = (a - b) / (D_001D27B0 - b);
        if (x < trail_min_life)
            return trail_min_life;
    } else {
        x = (a + b) / (D_001D27B0 - b);
        if (x > trail_min_life)
            return trail_min_life;
    }
    if (x < D_001D2D4C)
        return D_001D2D4C;
    if (x > D_001D27B0)
        return D_001D27B0;
    return x;
}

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

void func_00122BB0(Slots_122AF0 *p,unsigned int i,int a,float b){extern float D_0032923C;int func_0013D030(...);if(i<p->count){func_0013D030(p,i,a);p->slots[i].unk8=*(float*)&a;p->slots[i].unkC=b;p->slots[i].unk4=0;p->slots[i].unk10=D_0032923C;}}

void func_00122C10(Slots_122AF0 *p,float a,float b){ extern float D_0032923C; int func_0013D030(...); unsigned int i; for(i=0;i<p->count;++i){ if(i<p->count){func_0013D030(p,i,*(int*)&a);p->slots[i].unk8=a;p->slots[i].unkC=b;p->slots[i].unk4=0;p->slots[i].unk10=D_0032923C;} } }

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
