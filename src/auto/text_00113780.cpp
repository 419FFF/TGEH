/* 18 functions from 0x00113780 to 0x001144AC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
extern float D_001D3340; extern float D_001D27B0;
void func_0012AE40(...); void func_0012FA20(...); void func_0012F160(...); void func_0012F730(...); void func_0012F270(...); void func_0012E590(...); void func_0012F250(...);

void func_00113780(int *out,int *in) { int func_0013E9DB(...),func_00117100(...),func_00116A90(...),func_00117130(...); int x=func_0013E9DB(*in); func_00117100(); out[1]=func_00116A90(x*0x110,1,1); func_00117130(); out[0]=0; }

int func_001137C0(int *p) { int x=++p[0]; return x*0x110 + p[1] - 0x110; }

void func_001137E0(int param_1, undefined4 *param_2)
{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)*param_2;
  pcVar3 = (char *)(param_1 + 0x20);
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *pcVar3 = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return;
}

float func_0013E9E0(...);
void func_00113800(float *out,int *in) { int i=0; float *dst=(float*)((char*)out+0x40); for(int outer=0;outer<4;outer++){int inner=4; do { *dst++=func_0013E9E0(in[i++]); inner--; }while(inner); } }

void func_00113850(float *out,int *in) { int i=0; float *dst=(float*)((char*)out+0x80); for(int outer=0;outer<4;outer++){int inner=4; do { *dst++=func_0013E9E0(in[i++]); inner--; }while(inner); } }

void func_00113980(undefined4 param_1, char *param_2)
{
  int func_00116FB0(...);
  if (*param_2 == '\0') {
    func_00116FB0(*(undefined4 *)(param_2 + 8));
  }
  func_00116FB0(param_2);
  return;
}

int func_001139B0(undefined4 param_1)
{
  int func_00117100(...);
  int func_00116A90(...);
  int func_00117130(...);
  int iVar1;
  
  func_00117100();
  iVar1 = func_00116A90(0x1c,1,1);
  *(undefined4 *)(iVar1 + 0x18) = param_1;
  func_00117130();
  return iVar1;
}

void func_00113B10(int param_1)
{
  *(undefined1 *)(param_1 + 0xd) = 0;
  return;
}

float func_0012E8C0(...);
float func_00131210(float);
int func_00129CA0(...);
extern float D_001D314C;
float func_0012E8C0(char *a, char *b);
float func_00131210(float x);
int func_00129CA0(unsigned int n, int p, unsigned char f);
void func_00113B20(int *p)
{
    if (*(char *)((int)p + 0xd) != 0) {
        *p = *p + 1;
        return;
    }
    if (*(char *)(p + 3) == 0) {
        unsigned int i = 0;
        if (p[1] != 0) {
            int off = 0;
            do {
                if (func_00131210(func_0012E8C0((char *)(p[4] + off), (char *)(p[4] + off + 0x10))) > D_001D314C) break;
                if (func_00131210(func_0012E8C0((char *)(off + p[4] + 0x10), (char *)(off + p[4] + 0x20))) > D_001D314C) break;
                if (func_00131210(func_0012E8C0((char *)(off + p[4] + 0x20), (char *)(off + p[4]))) > D_001D314C) break;
                i++;
                off += 0x40;
            } while (i < (unsigned int)p[1]);
        }
        if ((unsigned int)p[1] <= i) *(char *)(p + 3) = 1;
    }
    int k = 0;
    int idx = 0;
    if (p[2] != 0) {
        int off = 0;
        unsigned int lim = 0x100;
        do {
            unsigned int n = lim;
            if ((unsigned int)p[1] < lim) n = p[1];
            int v = func_00129CA0((n - lim) + 0x100, p[4] + off, (char)p[3]);
            *(int *)(p[5] + (*p + idx) * 4) = v;
            k++;
            lim += 0x100;
            off += 0x4000;
            idx += 0x40;
        } while ((unsigned int)k < (unsigned int)p[2]);
    }
    *p = *p + 1;
}

int func_0013E9DB(int);
double func_0013E9E0(int);
int func_00116A90(int,int,int);
void func_00117100(void);
void func_00117130(void);
void func_00113C70(int out, int *in)
{
    int value=func_0013E9DB(*in);
    if(value==0) *(unsigned char *)(out+0xc)=0;
    else if(value==1) *(unsigned char *)(out+0xc)=1;
}

void func_00113CA0(int param_1)
{
  *(undefined1 *)(param_1 + 0xd) = 1;
  return;
}

int func_00113CB0(int a0) {
    return a0;
}

void func_00113CC0(int out, int *in)
{
    int base=func_0013E9DB(*in)<<6;
    int i=1;
    int rows=4;
    do {
        int cols=4;
        do {
            double value=func_0013E9E0(in[i]);
            *(float *)(base+*(int *)(out+0x10))=(float)value;
            base+=4;
            ++i;
        } while(--cols);
    } while(--rows);
}

unsigned char *func_00113D30(char *param_1)
{
  extern int D_001DF1E0;
  extern char D_001DF1E4;
  char func_00131A10(...);
  int func_00125E80(...);
  int func_00126120(...);
  int func_00126170(...);
  unsigned char *func_00126180(...);
  int func_0012ADA0(...);
  int func_00126300(...);
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  int auVar5;
  int iVar7;
  unsigned uVar8;
  unsigned uVar9;
  int iVar11;
  unsigned char *local_108;
  char local_100[264];

  pcVar3 = param_1;
  do {
    cVar2 = *pcVar3;
    pcVar3[(int)(local_100 - param_1)] = cVar2;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  pcVar3 = local_100;
  do {
    pcVar4 = pcVar3;
    pcVar3 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  pcVar4[-3] = '\0';
  pcVar3 = local_100 - 1;
  do {
    pcVar4 = pcVar3;
    pcVar3 = pcVar4 + 1;
  } while (*pcVar3 != '\0');
  *(int *)pcVar3 = D_001DF1E0;
  pcVar3[4] = D_001DF1E4;
  if (func_00131A10(local_100)) {
    auVar5 = func_00126120(local_100);
    func_00126170(auVar5, 1);
    local_108 = func_00126180(auVar5);
    *local_108 |= 1;
    *(unsigned char **)(local_108 + 0xc) = func_00126180(auVar5);
    *(int *)(local_108 + 8) = func_0012ADA0(auVar5, *(unsigned short *)(local_108 + 4) * *(unsigned short *)(local_108 + 2));
    uVar8 = 0;
    if (*(unsigned short *)(local_108 + 4) != 0) {
      do {
        uVar9 = 0;
        if (*(unsigned short *)(local_108 + 2) != 0) {
          iVar11 = 0;
          do {
            if (*(short *)(iVar11 + 2 + *(int *)(local_108 + 8)) != 0) {
              iVar7 = *(unsigned short *)(local_108 + 2) * uVar8 + uVar9;
              *(int *)(*(int *)(local_108 + 0xc) + iVar7 * 4) = *(int *)(local_108 + 8) + iVar7 * 0x24;
            }
            uVar9 = uVar9 + 1;
            iVar11 = iVar11 + 0x24;
          } while (uVar9 < *(unsigned short *)(local_108 + 2));
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(unsigned short *)(local_108 + 4));
    }
    func_00126170(auVar5, 0);
    func_00126300(auVar5);
    return local_108;
  }
  if (!func_00131A10(param_1)) {
    return 0;
  }
  func_00125E80(param_1, &local_108);
  return local_108;
}

