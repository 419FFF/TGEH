/* 9 functions from 0x00057760 to 0x00058603, found by Ghidra. */
#include "common.h"

struct ActorBase { char pad[0x110]; int *ext; char pad2[0x17c - 0x114]; int tail[10]; };
#include "ghidra.h"

extern void func_0007E470(void*);
void func_00057760(void *p) {
    int *data=*(int **)((char*)p+0x110);
    if (*(int*)((char*)p+0x60)==0) func_0007E470(p);
    switch(data[0]) {
    case 0: data[0]=1; break;
    case 1: data[0]=2; break;
    case 2: data[0]=3; break;
    case 3: data[0]=4; break;
    case 4: data[0]=5; break;
    case 5: data[0]=6; break;
    case 6: data[0]=7; break;
    case 7: data[0]=8; break;
    case 8: data[0]=9; break;
    case 9: data[0]=10; break;
    case 10: data[0]=11; break;
    case 11: data[0]=0; break;
    default: break;
    }
}

void func_00057E80(int param_1)
{
  int func_000A1C00(...);
  int func_00116FB0(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000A1C00(*(undefined4 *)(iVar1 + 0x18));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x14));
  func_00116FB0(iVar1);
  return;
}

void func_00057EB0(int p) {
 extern int D_00307D04,D_00307D10; extern char D_001D51C4,D_001D51BC,D_001D2AF8;
 int func_00116800(...),func_00116A90(...),func_001060A0(...),func_0013E531(...),func_0004FA80(...),func_00048720(...),func_00110060(...),object_get_property(...),func_00116820(...);
 int *f=(int*)(p+0x110);
 func_00116800(D_00307D04);
 int s=func_00116A90(0x2b0,1,1);
 *f=s;
 p=(int)(f-0x44);
 int b=func_001060A0(&D_001D51C4);
 func_0013E531(&D_001D51BC,0x2b0);
 func_0004FA80(p,s);
 int h=func_00048720(D_00307D10,0x32,b,p);
 *(int*)(s+0x68)=h; *(int*)(s+0x254)=0;
 func_00110060(*(int*)(p+0x2c),s+0x260);
 int x=object_get_property(p,&D_001D2AF8,0);
 *(int*)(s+0x2a0)=x; func_00116820();
}

int func_0012E750(...);
int func_00056D50(...);
int func_0009CC90(...);
float func_0012E7B0(...);
int anim_is_playing(...);
int func_00056C00(...);
void _func_00057F50(int p){extern char D_001D2C3C;int s=*(int*)(p+0x110);switch(*(int*)(s+0x254)){case 0:*(int*)s=2;func_0012E750(s+0x6c);func_00056D50(p,s);*(int*)(s+0x254)=1;case 1:if(*(char*)(p+0x174)){*(int*)(s+0x254)=2;*(char*)(p+0x174)=0;}break;case 2:{*(int*)(s+0x254)=3;int a=func_0009CC90(p,&D_001D2C3C)+0x54;*(int*)(s+0x6c)=*(int*)a;*(int*)(s+0x70)=*(int*)(a+4);*(int*)(s+0x74)=*(int*)(a+8);}case 3:(void)func_0012E7B0(s+0x138,s+0x290);break;case 4:{int a=anim_is_playing(p+0x64);if(!a)*(int*)*(int*)(s+0x2a0)=0;}}if(*(int*)(s+0x254)!=4)func_00056C00(p,s);}

void func_00058040(int p) {
 extern int D_00307D10; int func_000487A0(...); int func_00116FB0(...);
 int q=*(int*)(p+0x110); func_000487A0(D_00307D10,*(int*)(q+0x68)); func_00116FB0(q); *(int*)(p+0x110)=0;
}

extern "C" void* memset(void*, int, unsigned);
#pragma intrinsic(memset)
void _func_00058080(ActorBase *o)
{
  extern char D_001D2950, D_001D3830, D_001D5208, D_001D5200, D_001D51F8, D_001D51EC, D_001D29C7, D_001D2940, D_001D51DC, D_001D51D0;
  int func_00116A90(...);
  int object_get_property(...);
  int func_00045A60(...);
  int func_000A1BB0(...);
  int func_00131990(...);
  int func_0009CD40(...);
  int *t = o->tail;
  int *p = (int *)func_00116A90(0x30, 1, 1);
  o->ext = p;
  memset(p, 0, 0x30);
  p[1] = object_get_property(o, &D_001D2950, 1);
  p[6] = object_get_property(o, &D_001D3830, 1);
  func_00045A60(o);
  p[5] = func_000A1BB0(o, &D_001D5208);
  p[4] = func_000A1BB0(o, &D_001D5200);
  p[2] = func_000A1BB0(o, &D_001D51F8);
  p[3] = func_000A1BB0(o, &D_001D51EC);
  func_00131990(&D_001D29C7);
  int *q = (int *)func_0009CD40(o, &D_001D2940);
  if (q != 0) {
    p[8] = q[0x15]; p[9] = q[0x16]; p[10] = q[0x17];
  } else {
    p[8] = 0x44480000; p[9] = 0x44160000; p[10] = 0x43480000;
  }
  q = (int *)object_get_property(o, &D_001D2940, 0);
  if (q != 0) {
    p[8] = q[0]; p[9] = q[1]; p[10] = q[2];
  }
  q = (int *)object_get_property(o, &D_001D51DC, 0);
  if (q != 0 && *q == 0x3f800000) p[0] = 0; else p[0] = 4;
  p[7] = object_get_property(o, &D_001D51D0, 1);
  for (int i = 0; i < 8; i++) t[i] = 0;
  t[8] = 0x3f800000; t[9] = 0x3f800000;
}

void _func_00058200(int param_1)
{
    int func_000A1D10(...);
    int enemy_sense_player(...);
    int func_000A1F50(...);
    int anim_play(...);
    int func_00110060(...);
    int func_000124E0(...);
    int anim_is_playing(...);
    float func_00011D40(...);
    int func_000120B0(...);
    extern float D_001E461C, D_001D27B8, D_001D280C;
    extern void (*D_002EAF80)(void *);
    extern char D_0000FFFF;
    int *piVar1;
    int *puVar2;
    int iVar6;
    float fVar3;
    unsigned char bVar4;
    __declspec(align(16)) char matrix[64];
    int *local_50 = (int *)matrix;

    piVar1 = *(int **)(param_1 + 0x110);
    switch (*piVar1) {
    case 0:
        func_000A1D10(piVar1[2], 1, 0, 0, 0x41c00000, 0);
        *(unsigned short *)(param_1 + 0x10) |= 0x800;
        *(char *)(param_1 + 0x14) = 0;
        *piVar1 = 1;
        break;
    case 1:
        func_000A1D10(piVar1[2], 1, 0, (int)&D_0000FFFF, 0x41c00000, 0);
        *(char *)(param_1 + 0x14) = 2;
        *piVar1 = 2;
        break;
    case 2:
        iVar6 = piVar1[2];
        goto L_wait;
    case 4:
        func_000A1D10(piVar1[3], 2, 0, (int)&D_0000FFFF, 0x41c00000, 0x3e4ccccd);
        *piVar1 = 5;
        break;
    case 5:
        if ((enemy_sense_player(param_1, piVar1 + 8, 0, 0, 1, 0) & 2) == 0) break;
        goto L_next;
    case 6:
        iVar6 = func_000A1F50(piVar1[4]);
        if (iVar6 == 0) {
            *(char *)(param_1 + 0x174) = 0;
            *(int *)(param_1 + 0x160) = 0;
            *(char *)(param_1 + 0x175) = 0;
            *piVar1 = 7;
            piVar1[0xb] = *(int *)piVar1[7];
            *(char *)(param_1 + 0x14) = 0;
        }
        break;
    case 7:
        fVar3 = *(float *)&piVar1[0xb] - D_001E461C;
        *(float *)&piVar1[0xb] = fVar3;
        if (fVar3 <= D_001D27B8) {
            func_000A1D10(piVar1[5], 1, 2, (int)&D_0000FFFF, 0x41c00000, 0);
            *piVar1 = 8;
            *(char *)(param_1 + 0x14) = 2;
        }
        break;
    case 8:
        iVar6 = piVar1[5];
L_wait:
        iVar6 = func_000A1F50(iVar6);
        if (iVar6 == 0) {
L_next:
            *piVar1 = 9;
        }
        break;
    case 9:
        puVar2 = (int *)piVar1[1];
        anim_play(param_1 + 100, 1, puVar2[0], puVar2[1], puVar2[2], 0x3e4ccccd);
        *piVar1 = 10;
        break;
    case 10:
        func_00110060(*(int *)(param_1 + 0x2c), matrix);
        func_000124E0(param_1, matrix, *(int *)piVar1[6], 0x41700000);
        iVar6 = anim_is_playing(param_1 + 100);
        if (iVar6 == 0) {
            bVar4 = (unsigned char)enemy_sense_player(param_1, piVar1 + 8, 0, 0, 1, 0);
            *piVar1 = (-(unsigned int)((bVar4 & 2) != 0) & 5) + 4;
        }
    }
    if (*(char *)(param_1 + 0x174) != 0) {
        *(char *)(param_1 + 0x174) = 0;
        *(int *)(param_1 + 0x160) = 0;
        if (func_00011D40(param_1) > D_001D280C) {
            if (D_002EAF80 != 0) {
                local_50[2] = *(int *)(param_1 + 0x150);
                local_50[3] = *(int *)(param_1 + 0x154);
                local_50[4] = *(int *)(param_1 + 0x158);
                local_50[0] = *(int *)(param_1 + 0x160);
                local_50[7] = 0;
                local_50[6] = 0;
                local_50[5] = 0;
                local_50[1] = param_1;
                D_002EAF80(local_50);
            }
            func_000A1D10(piVar1[4], 1, 0, 0x14, 0x41c00000, 0x3e4ccccd);
            *piVar1 = 6;
            func_000120B0(param_1 + 0x150, 0xbf800000, 0, 0);
        }
    }
}

void func_000584D0(int p) {
 int func_000A1C00(...),func_00116FB0(...);
 int s=*(int*)(p+0x110);
 func_000A1C00(*(int*)(s+0x14)); func_000A1C00(*(int*)(s+0x10));
 func_000A1C00(*(int*)(s+8)); func_000A1C00(*(int*)(s+0xc));
 func_00116FB0(s);
}

void func_00058510(int p)
{
    int func_00116A90(...); int func_0004FA80(...); int func_00048720(...); int func_00056D50(...);
    int func_00045A60(...); int func_000A1BB0(...); int func_00131990(...);
    extern int D_00307D10;
    extern char D_001D5210, D_001D29C7;
    int *w = (int *)(p + 0x17c);
    unsigned int *x = (unsigned int *)func_00116A90(0x260, 1, 1);
    int n;
    *(unsigned int **)(p + 0x110) = x;
    for (int i = 0; i < 0x98; i++) x[i] = 0;
    func_0004FA80(p, x + 1);
    w[0] = 0; w[1] = 0x3f800000; w[8] = 0x3f800000;
    w[2] = 0; w[3] = 0; w[4] = 0; w[5] = 0; w[6] = 0; w[7] = 0; w[9] = 0;
    *((char *)x + 0x99) = 0;
    x[0x1a] = *(unsigned int *)(p + 0x130);
    n = (int)((double)*(float *)(p + 0x134) / (double)*(float *)(x[0x1a] + 0x74)) << 1;
    x[0x21] = n;
    x[0x1b] = func_00048720(D_00307D10, n, x[0x1a], p);
    x[1] = 10;
    func_00056D50(p, x + 1);
    func_00045A60(p);
    x[0x96] = func_000A1BB0(p, &D_001D5210);
    func_00131990(&D_001D29C7);
    x[0] = 0;
    x[0x97] = 0xffffffff;
}

