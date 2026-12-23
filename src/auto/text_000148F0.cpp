/* 6 functions from 0x00013B60 to 0x00014A23, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct Vec13B60 { float x, y, z; };

#include "actor_colour.h"

/* what func_00013FB0's object keeps at +0x110 */
struct S_00013FB0 {
  int state;
  int unk4[5];
  Vec13B60 *anim18, *anim1C;
  int unk20[4];
  int *unk30;
  int unk34[8];
  Vec13B60 *anim54;
  float *unk58;
  int unk5C[4];
  char *path;
  int unk70[6];
  int unk88, unk8C, unk90, unk94;
  char unk98, pad99[3];
  int behaviour;
  int unkA0[36];
  char pad130, unk131, pad132[2];
  float unk134;
  int unk138;
  Vec13B60 target, unk148;
  float timer, timeout, angle, speed;
  int unk164[61];
  Vec13B60 *anim258, *anim25C, *anim260;
  int unk264, unk268;
  float unk26C;
  int unk270, count, sound;
  char unk27C;
};

#pragma optimize("t", on)

#pragma optimize("", on)

#pragma optimize("t", on)

void func_000148F0(int param_1)
{
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int func_000A1C00(...);
  int func_00116FB0(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0x6c));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x264));
  func_00116FB0(iVar1);
  return;
}

void _func_00014930(char *p){extern int func_00116A90(...);extern int sound_find(...);extern int func_00110420(...);extern int func_00110480(...);extern int func_00110330(...);extern float D_001D27B8;extern char D_001D29EC;extern int D_0030809C; char *q=(char*)func_00116A90(0x60,1,1);*(char**)(p+0x110)=q;int *z=(int*)q;for(int i=24;i;i--)*z++=0;
if(*(float*)(p+0x130)>=D_001D27B8)*(float*)(q+0x3c)=*(float*)(p+0x130);else *(unsigned*)(q+0x3c)=0xc47a0000;
if(*(float*)(p+0x134)!=D_001D27B8)*(float*)(q+0x40)=*(float*)(p+0x134);else *(unsigned*)(q+0x40)=0x3f060a92;
if(*(char*)(p+0x13c))*(char*)(q+0x5c)=*(char*)(p+0x13c);else *(char*)(q+0x5c)=1;
if(*(float*)(p+0x138)>D_001D27B8)*(float*)(q+0x48)=*(float*)(p+0x138);else *(unsigned*)(q+0x48)=0x3f800000;
*(int*)q=0;*(int*)(q+0x58)=sound_find(p,&D_001D29EC);func_00110420(*(int*)(p+0x2c),**(int**)(*(int*)(p+0x2c)+0x2c));func_00110480(D_0030809C,*(int*)(p+0x2c),8);func_00110330(*(int*)(p+0x2c),0);}

