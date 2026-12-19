/* 21 functions from 0x00107720 to 0x001085C8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

void func_00107720(void)
{
  extern unsigned int D_003104B4, D_003251CC, D_00325160, D_0032519C;
  extern int D_00325218;
  extern int D_0030C630[];
  extern unsigned int D_003251C8, D_00325214, D_00325220, D_00325174, D_00325140, D_003251C4;
  extern unsigned int D_00325150, D_00325184, D_00325188, D_003251AC, D_003251D4, D_00325200;
  extern unsigned short D_001D73E4;
  extern char D_001D28FC[], D_001D734C[];
  int func_00116A90(...);
  int func_0009C590(...);
  int func_0009CAA0(...);
  int func_0009CC90(...);
  int func_0009C7A0(...);
  int func_001074C0(...);
  int iVar6 = 0;
  unsigned int uVar9 = 0;
  int iVar2;
  int local_50, local_4c;
  unsigned int local_48, i;
  char local_40[64];
  int *piVar8;
  char *pcVar7;
  unsigned int type;

  D_003251CC = 0;
  D_00325160 = 0;
  D_00325218 = 0;
  D_0032519C = 0;
  if (D_003104B4 != 0) {
    do {
      if (D_0030C630[uVar9] != 0 && (iVar2 = *(int *)(*(int *)(D_0030C630[uVar9] + 0x1c) + 0x14)) != 0) {
        *(int *)(D_0030C630[uVar9] + 0x28) = func_00116A90(iVar2 << 6, 1, 1);
        iVar6 = D_00325160 + *(int *)(*(int *)(D_0030C630[uVar9] + 0x1c) + 0x14);
        D_00325160 = iVar6;
      }
      uVar9++;
    } while (uVar9 < D_003104B4);
  }
  D_00325218 = func_00116A90(iVar6 << 2, 1, 1);
  D_00325160 = 0;
  i = 0;
  if (D_003104B4 != 0) {
    piVar8 = D_0030C630;
    do {
      if (*piVar8 != 0 && *(int *)(*(int *)(*piVar8 + 0x1c) + 0x14) != 0) {
        local_48 = 0;
        local_4c = 0;
        local_50 = 0;
        do {
          iVar6 = *(int *)(*(int *)(*piVar8 + 0x1c) + 0x18) + local_50;
          *(int *)(D_00325218 + D_00325160 * 4) = *(int *)(*piVar8 + 0x28) + local_4c;
          strcpy(local_40, *(char **)(*piVar8 + 0xc));
          if (**(char **)(iVar6 + 8) != 0) {
            if (local_40[0] != 0) strcat(local_40, (char *)&D_001D73E4);
            strcat(local_40, *(char **)(iVar6 + 8));
          }
          **(short **)(D_00325218 + D_00325160 * 4) = 1;
          *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 4) = func_0009C590(local_40);
          *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0xc) = *piVar8;
          *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x10) = func_0009CAA0(*piVar8, *(int *)(iVar6 + 0xc));
          *(short *)(*(int *)(D_00325218 + D_00325160 * 4) + 2) = *(short *)(iVar6 + 4);
          *(unsigned int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x14) = 0xbf800000;
          iVar2 = *(int *)(D_00325218 + D_00325160 * 4);
          *(int *)(iVar2 + 0x20) = *(int *)(iVar6 + 0x14);
          *(int *)(iVar2 + 0x24) = *(int *)(iVar6 + 0x18);
          *(int *)(iVar2 + 0x28) = *(int *)(iVar6 + 0x1c);
          *(int *)(iVar2 + 0x2c) = *(int *)(iVar6 + 0x20);
          iVar2 = *(int *)(D_00325218 + D_00325160 * 4);
          *(int *)(iVar2 + 0x30) = *(int *)(iVar6 + 0x24);
          *(int *)(iVar2 + 0x34) = *(int *)(iVar6 + 0x28);
          *(int *)(iVar2 + 0x38) = *(int *)(iVar6 + 0x2c);
          *(int *)(iVar2 + 0x3c) = *(int *)(iVar6 + 0x30);
          iVar2 = *(int *)(D_00325218 + D_00325160 * 4);
          type = *(unsigned short *)(iVar2 + 2);
          if (type == D_003251C8 || type == D_00325214 || type == D_00325220 || type == D_00325174 ||
              type == D_00325140 || type == D_003251C4 || type == D_00325150 || type == D_00325184 ||
              type == D_00325188 || type == D_003251AC) {
            if (**(char **)(iVar6 + 8) != 0)
              *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 4) = func_0009C590(*(char **)(iVar6 + 8));
            pcVar7 = *(char **)(iVar6 + 0x14);
            if (*pcVar7 == 0) {
              *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x14) = 0;
            } else {
              *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x14) = func_0009CC90(*piVar8, pcVar7);
              iVar2 = *(int *)(D_00325218 + D_00325160 * 4);
              *(char *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x18) = func_001074C0(*(int *)(iVar2 + 4), iVar2);
            }
          } else if (type == D_003251D4) {
            *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x14) = func_0009C7A0(*(int *)(iVar2 + 4), D_001D28FC, 0);
          }
          type = *(unsigned short *)(*(int *)(D_00325218 + D_00325160 * 4) + 2);
          if (type == D_00325200 || type == D_00325150) {
            *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 4) = func_0009C590(D_001D734C);
            if (**(char **)(iVar6 + 8) == 0)
              *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 8) = 0;
            else
              *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 8) = func_0009C590(*(char **)(iVar6 + 8));
            iVar6 = *(int *)(D_00325218 + D_00325160 * 4);
            if (*(int *)(iVar6 + 8) == *(int *)(iVar6 + 4)) *(int *)(iVar6 + 8) = 0;
          }
          D_00325160++;
          local_4c += 0x40;
          local_48++;
          local_50 += 0x34;
        } while (local_48 < *(unsigned int *)(*(int *)(*piVar8 + 0x1c) + 0x14));
      }
      i++;
      piVar8++;
    } while (i < D_003104B4);
  }
  D_0032519C = func_00116A90(0xe10, 1, 1);
}

void func_00107BB0(void)
{
  extern undefined4 D_0032519C;
  int func_00116FB0(...);
  extern undefined4 D_00325218;
  if (D_0032519C != 0) {
    func_00116FB0(D_0032519C);
    D_0032519C = 0;
  }
  if (D_00325218 != 0) {
    func_00116FB0(D_00325218);
    D_00325218 = 0;
  }
  return;
}

void _func_00107BF0(short *param_1, int param_2) { extern int D_003251CC; extern char *D_0032519C; int *slot; if(*param_1 && !(*(unsigned char *)(*(int *)(*(int *)(param_1+2)+0x2c)+0x20)&1)){ slot=(int *)(D_0032519C+D_003251CC*36); ++D_003251CC; slot[0]=(int)param_1; slot[1]=*(int *)(param_1+2); slot[3]=param_2; } }

void func_00107C40(unsigned int param_1, int param_2, int param_3)
{
  extern unsigned int D_00325160, D_00325150, D_003251C4;
  extern int D_00325218;
  int func_001100A0(...);
  int func_0012E6D0(...);
  double func_0012E9D0(...);
  double func_00131210(...);
  void func_00107BF0(short *, int);
  int *puVar1;
  int iVar2;
  float fVar3;
  unsigned int uVar4;
  short *psVar6;
  int local_10;
  int local_c;
  int local_8;
  int local_4;

  for (uVar4 = 0; uVar4 < D_00325160; uVar4++) {
      psVar6 = *(short **)(D_00325218 + uVar4 * 4);
      if ((((*psVar6 != 0) && (*(int *)(psVar6 + 2) == param_2)) && ((unsigned short)psVar6[1] == param_1))
         && ((*(int *)(psVar6 + 4) == 0 || (*(int *)(psVar6 + 4) == param_3)))) {
        if ((param_1 == D_00325150) || (param_1 == D_003251C4)) {
          func_001100A0(*(int *)(param_2 + 0x2c), &local_10);
          func_0012E6D0(&local_c, local_10 + 0x30,
                         *(int *)(*(int *)(D_00325218 + uVar4 * 4) + 0x14) + 0x48);
          iVar2 = *(int *)(*(int *)(*(int *)(D_00325218 + uVar4 * 4) + 0x14) + 0x44);
          if (iVar2 == 2) {
            fVar3 = *(float *)(*(int *)(*(int *)(D_00325218 + uVar4 * 4) + 0x14) + 0x54);
            puVar1 = (int *)(D_00325218 + uVar4 * 4);
            if (func_0012E9D0(&local_c) < fVar3 * fVar3) {
              psVar6 = (short *)*puVar1;
              goto LAB;
            }
          }
          else if (iVar2 == 3) {
            if (func_00131210(local_c) < *(float *)(*(int *)(*(int *)(D_00325218 + uVar4 * 4) + 0x14) + 0x54)
                && func_00131210(local_8) < *(float *)(*(int *)(*(int *)(D_00325218 + uVar4 * 4) + 0x14) + 0x58)) {
                psVar6 = *(short **)(D_00325218 + uVar4 * 4);
                if (func_00131210(local_4) < *(float *)(*(int *)(psVar6 + 10) + 0x5c)) goto LAB;
            }
          }
        }
        else {
LAB:
          func_00107BF0(psVar6, param_3);
        }
      }
  }
}

void func_00107DC0(int param_1)
{
  extern undefined4 D_003251D0;
  code *pcVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  if (uVar3 < *(uint *)(*(int *)(param_1 + 0x1c) + 0x14)) {
    iVar4 = 0;
    do {
      psVar2 = (short *)(*(int *)(param_1 + 0x28) + iVar4);
      if (((*psVar2 != 0) && ((*(byte *)(*(int *)(*(int *)(psVar2 + 2) + 0x2c) + 0x20) & 1) == 0))
         && (pcVar1 = *(code **)((uint)(ushort)psVar2[1] * 0x30 + 0x2c + D_003251D0),
            pcVar1 != (code *)0x0)) {
        (*pcVar1)(psVar2);
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x40;
    } while (uVar3 < *(uint *)(*(int *)(param_1 + 0x1c) + 0x14));
  }
  return;
}

void func_00107E20(void)
{
  void func_00107DC0(int param_1);
  extern int D_00308158;
  extern int D_00324AFC;
  extern unsigned int D_003251CC;
  extern int D_0032519C;
  int *func_000F9BB0(int a, int b);
  unsigned int i, j;
  func_00107DC0(D_00308158);
  for (i = 0; i < *(unsigned int *)(D_00324AFC + 0xe4); i++) {
    int obj = *(int *)(D_00324AFC + 0xe8 + i * 8);
    if (*(char *)(obj + 0x284) != 0) {
      int *list = (int *)(obj + 0x294);
      int n;
      for (n = 0; n < 5; n++) {
        int *node;
        for (node = (int *)list[n * 3]; node != 0; node = (int *)*node)
          func_00107DC0(node[2]);
      }
    }
  }
  for (j = 0; j < D_003251CC; j++) {
    int *e = (int *)(D_0032519C + j * 0x24);
    int *r = func_000F9BB0(*(int *)(*(int *)(D_0032519C + j * 0x24) + 0xc), *(int *)(*(int *)(D_0032519C + j * 0x24) + 0x10));
    r[7] = *(int *)(D_0032519C + j * 0x24 + 4);
    r[8] = *(int *)(D_0032519C + j * 0x24 + 8);
    r[9] = *(int *)(D_0032519C + j * 0x24 + 12);
    r[10] = *(int *)(D_0032519C + j * 0x24 + 16);
  }
  D_003251CC = 0;
}

void _func_00107F20(short *param_1) { extern int D_003251CC; extern char *D_0032519C; int *slot; if(*param_1 && !(*(unsigned char *)(*(int *)(*(int *)(param_1+2)+0x2c)+0x20)&1)){ slot=(int *)(D_0032519C+D_003251CC*36); ++D_003251CC; slot[0]=(int)param_1; slot[1]=*(int *)(param_1+2); slot[3]=0; } *param_1=0; }

void _func_00107F70(short *p){extern float _D_001D27B8;float *q=*(float **)(p+10);if(q){if(*q<=_D_001D27B8){_func_00107BF0(p,0);*p=0;}}}

void _func_00107FA0(short *param_1) { extern unsigned char D_0031A9E4; extern int D_003251CC; extern char *D_0032519C; int n; int *slot; if(D_0031A9E4){ if(*param_1 && !(*(unsigned char *)(*(int *)(*(int *)(param_1+2)+0x2c)+0x20)&1)){ slot=(int *)(D_0032519C+D_003251CC*36); ++D_003251CC; slot[0]=(int)param_1; slot[1]=*(int *)(param_1+2); slot[3]=0; } *param_1=0; } }

void _func_00107FF0(short *p){extern unsigned char _D_0031A9E6;extern int _D_003251CC;extern char *_D_0032519C;int *slot;if(_D_0031A9E6){if(*p&&!(*(unsigned char *)(*(int *)(*(int *)(p+2)+0x2c)+0x20)&1)){slot=(int *)(_D_0032519C+_D_003251CC*36);++_D_003251CC;slot[0]=(int)p;slot[1]=*(int *)(p+2);slot[3]=0;}*p=0;}}

void _func_00108040(short *p){extern int _D_003080FC;extern int _D_003251CC;extern char *_D_0032519C;int *slot;if(*(int *)(p+2)==_D_003080FC){if(*p&&!(*(unsigned char *)(*(int *)(*(int *)(p+2)+0x2c)+0x20)&1)){slot=(int *)(_D_0032519C+_D_003251CC*36);++_D_003251CC;slot[0]=(int)p;slot[1]=*(int *)(p+2);slot[3]=0;}*p=0;}}

void _func_00108090(char *p) { extern float _D_00307DB4; extern int _D_00307DF8; void _func_001100A0(...); float _func_0012E870(...); void _func_00107BF0(...); int a,b; float d; if (*(float *)(p+0x14) < _D_00307DB4) { _func_001100A0(*(int *)(_D_00307DF8+0x2c),&a); _func_001100A0(*(int *)(*(int *)(p+4)+0x2c),&b); d=*(float *)(p+0x20); if (_func_0012E870(a+0x30,b+0x30) <= d*d) _func_00107BF0(p,_D_00307DF8); *(float *)(p+0x14)=_D_00307DB4+*(float *)(p+0x30); } }

void _func_00108120(char *p) { extern float _D_00307DB4; extern int _D_00307DF8; void _func_001100A0(...); float _func_0012E870(...); void _func_00107BF0(...); int a,b; float d; if (*(float *)(p+0x14) < _D_00307DB4) { _func_001100A0(*(int *)(_D_00307DF8+0x2c),&a); _func_001100A0(*(int *)(*(int *)(p+4)+0x2c),&b); d=*(float *)(p+0x20); if (_func_0012E870(a+0x30,b+0x30) > d*d) _func_00107BF0(p,_D_00307DF8); *(float *)(p+0x14)=_D_00307DB4+*(float *)(p+0x30); } }

void _func_001081B0(char *p){extern float _D_00307DB4;extern int _D_00307DF8,_D_003251CC;extern char *_D_0032519C;int *slot;if(*(float *)(p+0x14)<_D_00307DB4){int v=_D_00307DF8;if(*(short *)p&&!(*(unsigned char *)(*(int *)(*(int *)(p+4)+0x2c)+0x20)&1)){slot=(int *)(_D_0032519C+_D_003251CC*36);++_D_003251CC;slot[0]=(int)p;slot[1]=*(int *)(p+4);slot[3]=v;}*(float *)(p+0x14)=_D_00307DB4+*(float *)(p+0x20);}}

extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strcpy, strcat, strlen)
void func_00108220(int param_1)
{
  extern float D_001D27B0;
  int func_0011B4F0(...);
  double func_00116480(...);
  int func_001313C0(float);
  float func_00107BF0(...);
  int iVar2, iVar6, iVar7;
  float fVar3, fVar4, fVar5, local_84;
  float lo;
  char local_80[128];

  iVar6 = *(int *)(param_1 + 4);
  if ((*(unsigned char *)(*(int *)(iVar6 + 0x2c) + 0x20) & 1) == 0 &&
      (iVar7 = *(int *)(iVar6 + 0x84)) != 0 && *(short *)(iVar7 + 0xc) != 0) {
    iVar2 = *(int *)(param_1 + 0x30);
    if (iVar2 != 0) {
      strcpy(local_80, *(char **)(iVar6 + 0x70));
      strcat(local_80, (char *)(*(int *)(iVar6 + 0x84) + 0x1c));
      iVar6 = func_0011B4F0(local_80, iVar2);
    } else {
      iVar6 = strlen((char *)(iVar7 + 0x1c));
    }
    if (iVar6 == 0 && (iVar6 = **(int **)(*(int *)(*(int *)(param_1 + 4) + 0x84) + 0x10)) != 0) {
      *(int *)&local_84 = 0x3f800000;
      if (*(int *)(iVar6 + 0x10) == 4 || *(int *)(iVar6 + 0x10) == 5)
        *(int *)&local_84 = 0xbf800000;
      iVar7 = func_001313C0((float)func_00116480(iVar6));
      fVar4 = (float)iVar7;
      lo = (float)*(unsigned short *)(iVar6 + 0x18);
      if ((long double)lo > *(float *)(param_1 + 0x14) ||
          (long double)(float)*(unsigned short *)(iVar6 + 0x1a) < *(float *)(param_1 + 0x14)) {
        if ((long double)local_84 == D_001D27B0)
          fVar3 = (float)(lo - (long double)D_001D27B0);
        else
          fVar3 = (float)((float)*(unsigned short *)(iVar6 + 0x1a) + (long double)D_001D27B0);
        *(float *)(param_1 + 0x14) = fVar3;
      }
      fVar3 = (float)(local_84 * (long double)fVar4);
      if ((long double)fVar3 < local_84 * (long double)*(float *)(param_1 + 0x14)) {
        if ((long double)local_84 == D_001D27B0)
          fVar5 = (float)((float)*(unsigned short *)(iVar6 + 0x18) - (long double)D_001D27B0);
        else
          fVar5 = (float)((float)*(unsigned short *)(iVar6 + 0x1a) + (long double)D_001D27B0);
        *(float *)(param_1 + 0x14) = fVar5;
      }
      if ((long double)fVar4 != *(float *)(param_1 + 0x14)) {
        fVar5 = (float)(local_84 * (long double)*(float *)(param_1 + 0x20));
        if (local_84 * (long double)*(float *)(param_1 + 0x14) < fVar5 && fVar5 <= fVar3) {
          *(float *)(param_1 + 0x14) = func_00107BF0(param_1, 0);
          return;
        }
      }
      *(float *)(param_1 + 0x14) = fVar4;
    }
  }
}
int _func_001074C0(...);
void _func_00108440(char *p) { extern float _D_00307DB4; char _func_001074C0(int,char *); void _func_00107BF0(...); if (*(float *)(p+0x1c) < _D_00307DB4) { if (_func_001074C0(*(int *)(p+4),p)) _func_00107BF0(p,0); *(float *)(p+0x1c)=_D_00307DB4+*(float *)(p+0x30); } }

void _func_00108480(char *p) { char _func_001074C0(int,char *); void _func_00107BF0(...); unsigned char now; now=_func_001074C0(*(int *)(p+4),p); if (!*(unsigned char *)(p+0x18) && now) _func_00107BF0(p,0); *(unsigned char *)(p+0x18)=now; }

void _func_001084C0(char *p) { char _func_001074C0(int,char *); void _func_00107BF0(...); unsigned char now; now=_func_001074C0(*(int *)(p+4),p); if (*(unsigned char *)(p+0x18) && !now) _func_00107BF0(p,0); *(unsigned char *)(p+0x18)=now; }

void func_00108500(undefined4 param_1)
{
  extern undefined D_00307CF8;
  int func_001074C0(...);
  extern undefined4 D_00307DF8;
  int func_00107BF0(...);
  char cVar1;
  
  if ((D_00307CF8 != '\0') && (cVar1 = func_001074C0(D_00307DF8,param_1), cVar1 != '\0')) {
    func_00107BF0(param_1,0);
  }
  return;
}

void _func_00108530(void *p) { extern int _D_00307DF8; char _func_001074C0(int,void *); void _func_00107BF0(...); int *q=*(int **)(_D_00307DF8+0x110); if (*q!=0x40 && *q!=0x3f && _func_001074C0(_D_00307DF8,p)) _func_00107BF0(p,0); }

void func_00108570(short *p) { extern int D_00307DF0,D_003251CC; extern char *D_0032519C; int *slot; int obj=*(int*)((char*)p+4); if(D_00307DF0!=obj) return; if(*p && !(*(unsigned char*)(*(int*)(obj+0x2c)+0x20)&1)){slot=(int*)(D_0032519C+D_003251CC*36);++D_003251CC;slot[0]=(int)p;slot[1]=*(int*)((char*)p+4);slot[3]=0;} *p=0; D_00307DF0=0; }
extern undefined4 D_00308158;
extern undefined4 D_00324AFC;
extern undefined4 D_003251CC;
extern undefined4 D_0032519C;

// Prototypes needed for the function body
void func_00107DC0(undefined4 arg1);
int func_000F9BB0(undefined4 arg1, undefined4 arg2);
