/* 23 functions from 0x00088220 to 0x0008921F, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct Copy100 { int x[25]; };

int func_00088220(int param_1)
{
  extern undefined D_001D28A0;
  undefined4 func_000886A0(undefined4);
  int object_get_property(...);
  int func_001313C0(...);
  int func_0011B4F0(...);
  extern undefined D_001D6CC0;
  extern undefined D_001D6CA8;
  extern undefined D_001D6C9C;
  int func_00096F20(...);
  extern undefined D_001D6C94;
  int func_00091310(...);
  extern undefined D_001D6C8C;
  extern undefined D_001D6C80;
  int func_00083DE0(...);
  int func_00083190(...);
  extern undefined D_001D6C74;
  int func_00086230(...);
  extern undefined D_001D6CB0;
  int func_00086280(...);
  extern undefined D_001D6CB8;
  int func_0007D750(...);
  extern undefined D_001D6C6C;
  int func_0007DD80(...);
  int func_00093C50(...);
  extern undefined D_001D6CCC;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 v;
  volatile undefined4 local_4;
  int flag;
  
  iVar1 = func_000886A0(param_1);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)object_get_property(param_1,((undefined *)&D_001D28A0),0);
    uVar3 = func_001313C0(*puVar2);
    switch(uVar3) {
    case 0x42:
      iVar1 = func_00093C50(((undefined *)&D_001D6CCC),param_1,1);
      *(undefined1 *)(param_1 + 0x14) = 1;
      break;
    case 0x24:
      object_get_property(param_1,((undefined *)&D_001D6CC0),0);
      iVar1 = func_00086280(((undefined *)&D_001D6CB8),param_1,1);
      *(undefined1 *)(param_1 + 0x14) = 1;
      break;
    case 0x21:
      object_get_property(param_1,((undefined *)&D_001D6CC0),0);
      iVar1 = func_00086230(((undefined *)&D_001D6CB0),param_1,1);
      *(undefined1 *)(param_1 + 0x14) = 1;
      break;
    case 0xc:
      flag = 0;
      if (func_0011B4F0(((undefined *)&D_001D6CA8),*(undefined4 *)(param_1 + 0xc)) == 0) {
        flag = 1;
      }
      iVar1 = object_get_property(param_1,((undefined *)&D_001D6CC0),0);
      local_4 = 0;
      puVar2 = (undefined4 *)object_get_property(param_1,((undefined *)&D_001D6C9C),0);
      if (puVar2 != (undefined4 *)0x0) {
        local_4 = *puVar2;
      }
      iVar1 = func_00096F20(((undefined *)&D_001D6C94),param_1,iVar1,flag,local_4);
      *(undefined1 *)(param_1 + 0x14) = 1;
      break;
    case 0xd:
      iVar1 = func_00091310(((undefined *)&D_001D6C8C),param_1);
      *(undefined1 *)(param_1 + 0x14) = 1;
      break;
    case 0x13:
      iVar1 = func_00083DE0(((undefined *)&D_001D6C80),param_1);
      break;
    case 0x14:
      iVar1 = func_00083190(((undefined *)&D_001D6C74),param_1);
      break;
    case 0x33:
      iVar1 = func_0007D750(*(undefined4 *)(param_1 + 0xc));
      puVar2 = (undefined4 *)object_get_property(param_1,((undefined *)&D_001D6C6C),0);
      if (puVar2 != (undefined4 *)0x0) {
        v = *puVar2;
        local_4 = v;
        func_0007DD80(iVar1,v);
        break;
      }
      local_4 = 0x42c80000;
      func_0007DD80(iVar1,local_4);
      break;
    }
  }
  return iVar1;
}

void _func_00088430(void)
{
  extern int D_00308158;
  extern char D_001D6CD4, D_001D6768;
  int func_0011B530(...);
  int func_00080180(...);
  int func_000959D0(...);
  int func_00110550(...);
  void __stdcall func_0006F540(void);
  char cVar1;
  int iVar2;
  char *pcVar3;
  unsigned int uVar4;
  int uVar5;
  char *pcVar6;
  unsigned int uVar7;
  int iVar8;
  char local_20[32];

  iVar2 = *(int *)(D_00308158 + 0x1c);
  uVar7 = 0;
  if (uVar7 < *(unsigned int *)(iVar2 + 0x24)) {
    iVar8 = 0;
    do {
      iVar2 = func_0011B530(*(int *)(*(int *)(iVar2 + 0x28) + 0x40 + iVar8), &D_001D6CD4, 6);
      if (iVar2 == 0) {
        pcVar3 = (char *)(*(int *)(*(int *)(*(int *)(D_00308158 + 0x1c) + 0x28) + 0x40 + iVar8) + 6);
        pcVar6 = local_20;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          *pcVar6 = cVar1;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        uVar4 = 0;
        do {
          if (local_20[uVar4] == '\0') break;
          if (local_20[uVar4] == '_') {
            local_20[uVar4] = '\0';
            break;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0x20);
        iVar2 = *(int *)(*(int *)(D_00308158 + 0x1c) + 0x28) + iVar8;
        uVar5 = func_00080180(&D_001D6768, iVar2 + 0x48, iVar2 + 0x54);
        iVar2 = func_000959D0(*(int *)(D_00308158 + 0x2c), local_20);
        if (iVar2 != 0) {
          func_00110550(iVar2, uVar5, 8);
        }
      }
      iVar2 = *(int *)(D_00308158 + 0x1c);
      uVar7 = uVar7 + 1;
      iVar8 = iVar8 + 0x70;
    } while (uVar7 < *(unsigned int *)(iVar2 + 0x24));
  }
  func_0006F540();
}

void func_00088520(unsigned int p){extern unsigned int D_00308158,D_002FDDC0,D_002FDDB8,D_00307C94,D_00307C58,D_003041F0,D_003041EC,D_00306E70,D_00306E6C;void func_00110170(unsigned int),func_00086B70(unsigned int),func_00096F70(unsigned int),func_000688D0(unsigned int),func_00093CA0(unsigned int);func_00110170(*(unsigned int*)(D_00308158+0x2c));if(!D_002FDDC0)goto b;if(*(unsigned char*)(*(unsigned int*)(p+0x2c)+0x22)==D_002FDDB8){func_00086B70(p);return;}b: if(!D_00307C94)goto c;if(*(unsigned char*)(*(unsigned int*)(p+0x2c)+0x22)==D_00307C58){func_00096F70(p);return;}c: if(!D_003041F0)goto d;if(*(unsigned char*)(*(unsigned int*)(p+0x2c)+0x22)==D_003041EC){func_000688D0(p);return;}d: if(!D_00306E70)return;if(*(unsigned char*)(*(unsigned int*)(p+0x2c)+0x22)==D_00306E6C)func_00093CA0(p);}

void func_000885C0(void){void func_00097190(void),func_00093D80(void),func_000862D0(void),func_00083CE0(void),func_000688D0(void),func_0008D540(void);func_00097190();func_00093D80();func_000862D0();func_00083CE0();func_000688D0();func_000688D0();func_0008D540();}

void func_000885F0(void)
{
  int func_00095670(...);
  extern undefined4 D_002EECA4;
  extern undefined4 D_002EECAC;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_00095670();
  D_002EECA4 = *puVar1;
  D_002EECAC = puVar1[1];
  return;
}

void func_00088610(void)
{
  int func_000688D0(...);
  int func_0007D1F0(...);
  int func_0008F400(...);
  int func_00097900(...);
  func_000688D0();
  func_0007D1F0();
  func_0008F400();
  func_00097900();
  return;
}

void func_00088630(void){void func_000688D0(void),func_000996B0(void),func_00080CB0(void),func_00081BD0(void),func_00094CB0(void),func_0008FC60(void),func_0007F220(void),func_0007BE40(void),func_0008D3A0(void),func_0008E780(void),func_0008D870(void),func_0008F070(void),func_0006F990(void);func_000688D0();func_000688D0();func_000996B0();func_00080CB0();func_00081BD0();func_00094CB0();func_0008FC60();func_0007F220();func_0007BE40();func_0008D3A0();func_000688D0();func_0008E780();func_0008D870();func_0008F070();func_0006F990();}

void func_00088680(void)
{
  int func_00089440(...);
  int func_00089430(...);
  int func_0007EEE0(...);
  char cVar1;
  
  func_00089440();
  cVar1 = func_00089430();
  if (cVar1 == '\0') {
    func_0007EEE0();
    return;
  }
  return;
}

undefined4 func_000886A0(undefined4 param_1)
{
  int object_get_property(...);
  extern undefined D_001D6CFC;
  extern undefined D_001D6CEC;
  extern undefined D_001D6CDC;
  int func_0007D540(...);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = object_get_property(param_1,((undefined *)&D_001D6CFC),0);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)object_get_property(param_1,((undefined *)&D_001D6CEC),0);
    puVar3 = (undefined4 *)object_get_property(param_1,((undefined *)&D_001D6CDC),0);
    func_0007D540(param_1,*puVar2,*puVar3);
  }
  return 0;
}

void func_000886F0(void)
{
  int func_00081F60(...);
  int func_0007D500(...);
  func_00081F60();
  func_0007D500();
  return;
}

void func_00088700(void)
{
  int func_0007D510(...);
  int func_00081FA0(...);
  func_0007D510();
  func_00081FA0();
  return;
}

void __cdecl _func_00088710(void)
{
  extern int _D_002FDECC, _D_002FDED0, _D_002FDED4, _D_002FDED8, _D_002FDEDC, _D_002FDEE0, _D_002FDEE4, _D_002FDEE8, _D_002FDEEC, _D_002FDEF0, _D_002FDEF4, _D_002FDEF8;
  extern float _D_002FDEFC, _D_002FDF00, _D_002FDF04, _D_002FDF08, _D_002FDF0C, _D_002FDF10, _D_002FDF14, _D_002FDF18, _D_002FDF1C, _D_002FDF20;
  extern int _D_002FDF24, _D_002FDF28, _D_002FDF2C, _D_002FDF30, _D_002FDF34, _D_002FDF38, _D_002FDF3C, _D_002FDF40, _D_002FDF44, _D_002FDF48;
  _D_002FDECC = 0;
  _D_002FDED4 = 0;
  _D_002FDED8 = 0;
  _D_002FDEDC = 0;
  _D_002FDEE0 = 0;
  _D_002FDEE4 = 0;
  _D_002FDEE8 = 0;
  _D_002FDEEC = 0;
  _D_002FDEF0 = 0;
  _D_002FDEF4 = 0;
  _D_002FDEF8 = 0;
  _D_002FDEFC = 1.0f;
  _D_002FDF00 = 1.0f;
  _D_002FDF04 = 1.0f;
  _D_002FDF08 = 1.0f;
  _D_002FDF0C = 1.0f;
  _D_002FDF10 = 1.0f;
  _D_002FDF14 = 1.0f;
  _D_002FDF18 = 1.0f;
  _D_002FDF1C = 1.0f;
  _D_002FDF20 = 1.0f;
  _D_002FDF24 = 0;
  _D_002FDF28 = 0;
  _D_002FDF2C = 0;
  _D_002FDF30 = 0;
  _D_002FDF34 = 0;
  _D_002FDF38 = 0;
  _D_002FDF3C = 0;
  _D_002FDF40 = 0;
  _D_002FDF44 = 0;
  _D_002FDF48 = 0;
  _D_002FDED0 = 0;
}

void func_000887F0(void){extern unsigned char D_001D6D08;extern unsigned int D_002FDF4C;int func_000B5100(...);void func_000B5420(...);D_002FDF4C=func_000B5100(&D_001D6D08,0x64,0x280);if(D_002FDF4C)func_000B5420(D_002FDF4C,0);}

void func_00088820(void)
{
  extern undefined4 D_002FDF4C;
  int func_000B5180(...);
  if (D_002FDF4C != 0) {
    func_000B5180(D_002FDF4C);
  }
  D_002FDF4C = 0;
  return;
}

void *memcpy(void *,const void *,unsigned int);
void _func_00088840(unsigned int p) {
 int func_0011BDD0(...),func_000B5240(...); extern int D_002FDF4C;
 int s;
 unsigned int i;
 if(D_002FDF4C==0)return;
 s=func_0011BDD0(*(unsigned int*)(p+0xe0),0);
 if(s){
  if(*(unsigned short*)(s+4) && *(int*)(p+0x128)==0){
   *(int*)(p+0x12c)=func_000B5240(D_002FDF4C,*(unsigned short*)(s+4));
   if(*(int*)(p+0x12c)){
    *(unsigned int*)(p+0x128)=*(unsigned short*)(s+4);
    for(i=0;i<*(unsigned int*)(p+0x128);i++){
     *(struct Copy100*)(*(int*)(p+0x12c)+i*0x64)=**(struct Copy100**)(*(int*)(s+8)+i*0x30+0x28);
    }
   }
  }
  --*(short*)(*(unsigned int*)(p+0xe0)+0x2a);
 }
}

void _func_00088900(int p) {
 int func_000B5350(...); extern int D_002FDF4C;
 if(*(int*)(p+0x128)){func_000B5350(D_002FDF4C,*(int*)(p+0x12c),*(int*)(p+0x128));*(int*)(p+0x128)=0;*(int*)(p+0x12c)=0;}
}

void func_00088940(int param_1, undefined4 param_2)
{
  extern undefined4 D_003268B0;
  int func_00088900(...);
  undefined4 *puVar1;
  
  if ((*(byte *)(param_1 + 0x22) == D_003268B0) && (*(int *)(param_1 + 0x128) != 0)) {
    func_00088900(param_1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  while ((puVar1 != (undefined4 *)0x0 && ((char)param_2 != '\0'))) {
    func_00088940(*puVar1,param_2);
    puVar1 = (undefined4 *)puVar1[3];
  }
  return;
}

void _func_00088990(int p,unsigned int a,int b,unsigned char c) {
 extern int D_003268B0; int func_0011BDD0(...),func_00088840(...);
 if(*(unsigned char*)(p+0x22)==D_003268B0 && func_0011BDD0(*(int*)(p+0xe0),1)){
  if(!*(int*)(p+0x128)){func_00088840(p);for(unsigned int i=0;i<(unsigned int)*(int*)(p+0x128);i++){*(int*)(*(int*)(p+0x12c)+i*100+0x54)=(unsigned char)a;*(int*)(*(int*)(p+0x12c)+i*100+0x58)=b;}}
  --*(short*)(*(int*)(p+0xe0)+0x2a);
 }
 int q=*(int*)(p+0x28);while(q&&c){int f=*(int*)q;_func_00088990(f,a,b,c);q=*(int*)(q+0xc);}
}

void func_00088A50(int p, float f, char c)
{
  extern unsigned int D_003268B0;
  int func_00088840(...); int func_00088900(...);
  struct Track { char pad0[0x38]; int unk38; int unk3C; char pad40[0x14]; int unk54; char pad58[8]; float unk60; };
  struct Link { int child; int pad4[2]; Link *next; };
  struct Node { char pad0[0x22]; unsigned char unk22; char pad23[5]; Link *links; char pad2C[0xa4]; unsigned short flags; char padD2[0x56]; unsigned int count; Track *tracks; };
  Node *n = (Node *)p;
  Link *l;
  unsigned int i;
  if (n->unk22 == D_003268B0) {
    if (f < 1.0f) {
      if (n->count == 0 || !(n->flags & 8)) {
        if (n->count == 0) {
          func_00088840(n);
          n->flags |= 8;
        }
        for (i = 0; i < n->count; i++) {
          if (n->tracks[i].unk3C == 0) {
            n->tracks[i].unk38 = 10;
            n->tracks[i].unk3C = 11;
            n->tracks[i].unk54 = 0;
          }
        }
      }
      for (i = 0; i < n->count; i++) n->tracks[i].unk60 = f;
    } else if (n->flags & 8) {
      func_00088900(n);
      n->flags &= ~8;
    } else {
      for (i = 0; i < n->count; i++) n->tracks[i].unk60 = f;
    }
  }
  for (l = n->links; l && c; l = l->next) func_00088A50(l->child, f, c);
}

void _func_00088BB0(int *param_1, int param_2)
{
  int func_0011CD40(...), func_0011CDF0(...), func_0011CE10(...), func_0011CE20(...), func_0011CE30(...), func_0011CE50(...), func_0011CF30(...), func_0011CFC0(...);
  void func_00131270(float, float *, float *); float func_00131760(...);
  extern float D_001D290C, D_001D6D20, D_001D2B60, D_001D4F8C, D_001D2BB4, D_001D27EC, D_001D2BF4, D_001D2868, D_001D4270, D_001D411C;
  int iVar4;
  unsigned int iVar5, uVar7;
  float sc, local_8;

  iVar4 = func_0011CD40(0x14, 0x3c, 1, 4, 1);
  iVar5 = 0;
  *param_1 = iVar4;
  uVar7 = 0;
  do {
    func_00131270((float)iVar5 * D_001D6D20, &sc, &local_8);
    uVar7 += 12;
    *(float *)(*(int *)(*param_1 + 4) + uVar7 - 12) = D_001D2B60 * sc;
    *(int *)(*(int *)(*param_1 + 4) + uVar7 - 8) = 0;
    iVar5++;
    *(float *)(*(int *)(*param_1 + 4) + uVar7 - 4) = D_001D2B60 * local_8;
  } while (uVar7 < 0xf0);
  iVar5 = 0; uVar7 = 0;
  do {
    func_00131270((float)iVar5 * D_001D6D20, &sc, &local_8);
    *(float *)(*(int *)(*param_1 + 12) + uVar7) = sc;
    uVar7 += 12;
    iVar5++;
    *(float *)(*(int *)(*param_1 + 12) + uVar7 - 8) = (float)((long double)func_00131760() * D_001D4F8C - D_001D2BB4);
    *(float *)(*(int *)(*param_1 + 12) + uVar7 - 4) = local_8;
  } while (uVar7 < 0xf0);
  iVar5 = 0; uVar7 = 0;
  do {
    func_00131270(((float)iVar5 + D_001D27EC) * D_001D2BF4 * D_001D2868, &sc, &local_8);
    *(float *)(*(int *)(*param_1 + 12) + 0xf0 + uVar7) = sc;
    uVar7 += 12;
    iVar5++;
    *(float *)(*(int *)(*param_1 + 12) + 0xe8 + uVar7) = (float)((long double)func_00131760() * D_001D4F8C - D_001D2BB4);
    *(float *)(*(int *)(*param_1 + 12) + 0xec + uVar7) = local_8;
  } while (uVar7 < 0xf0);
  iVar5 = 0; uVar7 = 0;
  do {
    func_00131270(((float)iVar5 - D_001D27EC) * D_001D2BF4 * D_001D2868, &sc, &local_8);
    *(float *)(*(int *)(*param_1 + 12) + 0x1e0 + uVar7) = sc;
    uVar7 += 12;
    iVar5++;
    *(float *)(*(int *)(*param_1 + 12) + 0x1d8 + uVar7) = (float)((long double)func_00131760() * D_001D4F8C - D_001D2BB4);
    *(float *)(*(int *)(*param_1 + 12) + 0x1dc + uVar7) = local_8;
  } while (uVar7 < 0xf0);
  **(int **)(*param_1 + 0x14) = 0x3f4ccccd;
  *(int *)(*(int *)(*param_1 + 0x14) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 0x14) + 8) = 0;
  *(int *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3f400000;
  uVar7 = 0;
  do {
    *(float *)(*(int *)(*param_1 + 0x1c) + uVar7) = (float)((long double)func_00131760() * D_001D4270 + D_001D411C);
    uVar7 += 8;
    *(float *)(*(int *)(*param_1 + 0x1c) + uVar7 - 4) = (float)((long double)func_00131760() * D_001D4270 + D_001D411C);
  } while (uVar7 < 0x20);
  **(int **)(*param_1 + 0x24) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x24) + 12) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE10(param_2, 0x3f800000);
  func_0011CE20(param_2, 0);
  func_0011CE30(param_2, 0x437a0000, 0x43960000);
  func_0011CE50(param_2, 0, 0, 0, -*(float *)(*(int *)(*param_1 + 0x14) + 0xc));
  func_0011CF30(param_2, 0x40000000, 0x41200000);
  func_0011CFC0(param_2, 0x42f00000);
}

void _func_00088EC0(void)
{
  extern int _D_001D6D24;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00088BB0(...);
  int _func_00081460(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&_D_001D6D24, _func_00088BB0);
  _func_0011D270(&_D_001D6D24, _func_00081460);
  _func_0011D290(&_D_001D6D24, _func_00085E20);
  _func_0011D2B0(&_D_001D6D24, _func_000688D0);
}

void func_00088F00(void) {
    extern int D_001D6D24;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6D24);
}

/* Part of func_00089220, a caller of func_00088F10: both were in one original file, where func_00088F10
   is static and so takes its value in a register. */
void func_00089220_states(void)
{
    void func_00088F10(unsigned char idx, int value);
    func_00088F10(0x3e, 0);
    func_00088F10(0x3f, 1);
    func_00088F10(0x3b, 0);
    func_00088F10(0x8f, 0);
    func_00088F10(0x39, 0x207);
}

#pragma optimize("p", off)
void func_00088F10(unsigned char idx, const int &value)
{
  extern int D_00331DC0[];
  extern int D_0015A0F0[];
  extern int D_001D5BF0[];
  extern int D_00159EE8;
  extern int D_001D5E10[];
  void __fastcall func_001496B0(int, int);
  void __stdcall func_00149680(int);
  void __stdcall func_00149ED0(int);
  void __stdcall func_00149A30(int);
  void __stdcall func_00149DA0(int);
  void __stdcall func_00149DF0(int);
  void __stdcall func_00149E50(int);
  void __stdcall func_00149B30(int);
  void __stdcall func_0014A900(int);
  void __stdcall func_0014A990(int);
  void __stdcall func_0014AA30(int);
  void __stdcall func_00149A80(int);
  void __stdcall func_00149AF0(int);
  void __stdcall func_00149B70(int);
  void __stdcall func_00149CC0(int);
  void __stdcall func_00149D40(int);
  void __stdcall func_001499B0(int);
  void __stdcall func_0014AC70(int);
  void __stdcall func_0014ACF0(int);
  void __stdcall func_0014AC10(int);
  void __stdcall func_0014AC40(int);
  void __stdcall func_001499F0(int);
  void __stdcall func_00149BD0(int);
  void __stdcall func_0014AD40(int);
  void __stdcall func_00149C40(int);
  void __stdcall func_0014AAA0(int);
  void __stdcall func_0014AAD0(int);
  void __stdcall func_0014AB40(int);
  void __stdcall func_0014ABB0(int);
  void __stdcall func_0014ABD0(int);
  void __stdcall func_0014ABF0(int);
  int n = idx;
  int flags;
  if (D_00331DC0[n] == idx)
  {
    return;
  }
  if (n < 0x5c)
  {
    func_001496B0(D_001D5E10[n], idx);
    D_0015A0F0[n] = idx;
    D_00331DC0[n] = idx;
    return;
  }
  if (n < 0x88)
  {
    flags = D_00159EE8 | D_001D5BF0[n];
    D_0015A0F0[n] = idx;
    D_00331DC0[n] = idx;
    D_00159EE8 = flags;
    return;
  }
  if (n == 0x88)
  {
    func_00149680(idx);
  }
  else
    if (n == 0x89)
  {
    func_00149ED0(idx);
  }
  else
    if (n == 0x8a)
  {
    func_00149A30(idx);
  }
  else
    if (n == 0x8b)
  {
    func_00149DA0(idx);
  }
  else
    if (n == 0x8c)
  {
    func_00149DF0(idx);
  }
  else
    if (n == 0x8d)
  {
    func_00149E50(idx);
  }
  else
    if (n == 0x8e)
  {
    func_00149B30(idx);
  }
  else
    if (n == 0x8f)
  {
    func_0014A900(idx);
  }
  else
    if (n == 0x90)
  {
    func_0014A990(idx);
  }
  else
    if (n == 0x91)
  {
    func_0014AA30(idx);
  }
  else
    if (n == 0x93)
  {
    func_00149A80(idx);
  }
  else
    if (n == 0x92)
  {
    func_00149AF0(idx);
  }
  else
    if (n == 0x94)
  {
    func_00149B70(idx);
  }
  else
    if (n == 0x95)
  {
    func_00149CC0(idx);
  }
  else
    if (n == 0x96)
  {
    func_00149D40(idx);
  }
  else
    if (n == 0x97)
  {
    func_001499B0(idx);
  }
  else
    if (n == 0x98)
  {
    func_0014AC70(idx);
  }
  else
    if (n == 0x99)
  {
    func_0014ACF0(idx);
  }
  else
    if (n == 0x9a)
  {
    func_0014AC10(idx);
  }
  else
    if (n == 0x9b)
  {
    func_0014AC40(idx);
  }
  else
    if (n == 0x9c)
  {
    func_001499F0(idx);
  }
  else
    if (n == 0x9d)
  {
    func_00149BD0(idx);
  }
  else
    if (n == 0x9e)
  {
    func_0014AD40(idx);
  }
  else
    if (n == 0x9f)
  {
    func_00149C40(idx);
  }
  else
    if (n == 0xa0)
  {
    func_0014AAA0(idx);
  }
  else
    if (n == 0xa1)
  {
    func_0014AAD0(idx);
  }
  else
    if (n == 0xa2)
  {
    func_0014AB40(idx);
  }
  else
    if (n == 0xa3)
  {
    func_0014ABB0(idx);
  }
  else
    if (n == 0xa4)
  {
    func_0014ABD0(idx);
  }
  else
    if (n == 0xa5)
  {
    func_0014ABF0(idx);
  }
  else
  {
    return;
  }
  D_00331DC0[n] = idx;
}
#pragma optimize("", on)
