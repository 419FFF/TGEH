/* 15 functions from 0x000E61A0 to 0x000E7115, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
struct Bit20 { char pad[0x20]; unsigned short b0:1; };

#pragma optimize("y", on)
void _func_000E61A0(void)
{
  extern int D_003227F8, D_001E583C, D_003234B0, D_003234B4, D_00307DF8, D_003227F0, D_003227D0, D_00313B60, D_003227E4, D_003234A8;
  extern char D_003227C9, D_003227C8, D_003234AC;
  extern float D_001D2B98, D_003227DC, D_003227D4, D_003227D8, D_003227C4, D_003227E8, D_001D37B4, D_001D2A28, D_001D4270, D_001D2BC0, D_001D35FC;
  extern int D_003227CC;
  extern char D_001DC1D0[];
  int func_000B5690(...);
  int func_001100A0(int, int *);
  int func_0012F7A0(int *, int);
  int func_0012F120(int *);
  int func_00011E30(...);
  int func_001105E0(int, int *, int);
  int func_0009D280(int);
  int func_00110060(int, int *);
  int func_0009D3E0(int);
  int func_00103210(...);
  int func_00103990(...);
  __m128 dummy = _mm_setzero_ps();
  int v[4] = {0, 0, 0, 0};
  int e0;
  int iVar1;
  int m1[16];
  int m2[16];
  int m3[16];
  int prm[3];
  int *piVar6;
  char bl;

  if (!((D_003227F8 == 0 || (D_001E583C != 0 && D_001E583C != 6 && D_001E583C != 12) ||
       D_003234B0 != D_003234B4) && (char)func_000B5690() == 0)) {
    if (D_003227F8 != 0) {
      iVar1 = *(int *)(D_003227F8 + 0x10);
      v[0] = *(int *)(iVar1 + 0xe8);
      v[1] = *(int *)(iVar1 + 0xec);
      v[2] = *(int *)(iVar1 + 0xf0);
      func_001100A0(*(int *)(*(int *)(D_003227F8 + 0x10) + 0x2c), &e0);
      func_0012F7A0(v, e0);
    }
  } else {
    v[0] = *(int *)(D_00307DF8 + 0xe8);
    v[1] = *(int *)(D_00307DF8 + 0xec);
    v[2] = *(int *)(D_00307DF8 + 0xf0);
    func_001100A0(*(int *)(D_00307DF8 + 0x2c), &e0);
    func_0012F7A0(v, e0);
    *(float *)&v[2] = (float)((double)D_001D2B98 + (double)*(float *)&v[2]);
  }
  bl = 1;
  if (D_003227C9 == 0 || (char)func_000B5690() != 0) {
    *(int *)&D_003227DC = v[2];
    *(int *)&D_003227D4 = v[0];
    *(int *)&D_003227D8 = v[1];
    D_003227C9 = 1;
    *(int *)&D_003227C4 = *(int *)(D_003227F0 + 0x2fc);
    *(int *)&D_003227E8 = *(int *)&D_003227C4;
  } else {
    *(int *)&D_003227E8 = *(int *)&D_003227C4;
    *(int *)&D_003227C4 = *(int *)(D_003227F0 + 0x2fc);
    D_003227D4 = (float)((double)D_001D2A28 * (double)D_003227D4 + (double)D_001D37B4 * (double)*(float *)&v[0]);
    D_003227D8 = (float)((double)D_001D2A28 * (double)D_003227D8 + (double)D_001D37B4 * (double)*(float *)&v[1]);
    D_003227DC = (float)((double)D_001D2A28 * ((double)D_003227DC + ((double)D_003227C4 - (double)D_003227E8)) + (double)D_001D37B4 * (double)*(float *)&v[2]);
  }
  *(float *)&v[2] = (float)((double)D_003227DC - (double)D_001D4270);
  *(int *)&v[0] = *(int *)&D_003227D4;
  *(int *)&v[1] = *(int *)(*(int *)(D_003227D0 + 0x110) + 0xe30);
  piVar6 = (int *)(D_003227D0 + 0x110);
  D_003227CC = *(int *)&D_003227DC;
  func_0012F120(m1);
  m1[12] = v[0];
  m1[13] = v[1];
  m1[14] = v[2];
  *(float *)&prm[2] = (float)((double)D_001D2BC0 * (double)*(float *)(*piVar6 + 0xe38));
  prm[0] = 0x44884000;
  prm[1] = 0x3fa78d36;
  func_00011E30(m1, m2, prm);
  func_001105E0(D_00313B60, m2, 0);
  *(int *)(*piVar6 + 0xe38) = 0xc1f00000;
  func_0009D280(D_003227E4);
  func_00110060(*(int *)(D_003227E4 + 0x2c), m3);
  *(float *)&m3[12] = (float)((double)*(float *)&v[0] - (double)D_001D35FC);
  m3[0] = 0xbecccccd;
  m3[5] = 0x3ecccccd;
  *(float *)&m3[13] = (float)((double)D_001D35FC + (double)*(float *)&v[1]);
  m3[10] = 0xbecccccd;
  *(float *)&m3[14] = (float)((double)D_001D35FC + (double)*(float *)&v[2]);
  func_001105E0(*(int *)(D_003227E4 + 0x2c), m3, 0);
  if (D_003227C8 == 0) {
    bl = 0;
  } else {
    unsigned u = D_003234A8 & 8;
    D_003234A8 = D_003234A8 + 1;
    if (u == 0) goto skip;
  }
  func_0009D3E0(D_003227E4);
skip:
  if (bl & (D_003234AC == 0)) {
    func_00103990(func_00103210(D_001DC1D0, 0));
  }
  D_003234AC = bl;
}
#pragma optimize("", on)

void func_000E6540(undefined4 a,int p){extern int D_001E5840;int func_0012F120(void*);int func_0012F2E0(void*,int);int func_001105E0(int,void*,int);int func_00110000(int);int func_00110330(int,int);int i=0;__declspec(align(16)) float tmp[16];int*item;int*out;if(D_001E5840){item=(int*)(p+0x44);out=(int*)(p+0x2c4);do{func_0012F120(tmp);tmp[12]=0;tmp[13]=0;tmp[14]=(float)i**(float*)(*(int*)(p+0x44)+0x38)*2.0f;*((char*)item+8)=1;*out=(int)item;func_0012F2E0(tmp,p);func_001105E0(*(int*)(*item+0x2c),tmp,0);func_00110000(*(int*)(*item+0x2c));func_00110330(*(int*)(*item+0x2c),1);i++;out++;item+=4;}while(i!=D_001E5840);}}

void func_000E6600(undefined4 a,int p){int func_0009CBE0(...);int func_0013E469(...);Bit20 *func_00110300(...);extern char D_001DBD80,D_001DC1E8;char tmp[52];int i;Bit20 **out;Bit20 *x;*(int*)(p+0xba4)=func_0009CBE0(&D_001DBD80);i=0;out=(Bit20**)(p+0xb90);do{func_0013E469(tmp,&D_001DC1E8,i+1);x=func_00110300(*(int*)(*(int*)(p+0xba4)+0x2c),tmp,0x18);*out=x;x->b0=1;out++;i++;}while(i!=4);(*(short*)(*(char**)(p+0xb90)+0x20))--;*(int*)(p+0xb8c)=3;*(int*)(p+0xba0)=0xbf800000;}

void func_000E6690(int a, char *p)
{
  extern char D_001DC388[], D_001DC368[], D_001DC348[], D_001DC328[], D_001DC308[], D_001DC2F0[];
  extern char D_001DC2E4[], D_001DC2D8[], D_001D29C7[], D_001DC0FC[], D_001DC2CC[], D_001DC2C0[];
  extern char D_001DC2B8[], D_001DC2B0[], D_001DC2A8[];
  extern char D_001DC28C[], D_001DC270[], D_001DC254[], D_001DC238[], D_001DC21C[], D_001DC200[];
  int func_0009CBE0(char *);
  int func_00131990(char *);
  int func_000A1BB0(int, char *);
  int func_00115100(int, char *);
  int func_00110300(int, char *, int);
  int func_00110330(int, int);
  unsigned int func_00131310(void);
  int func_0009C7A0(int, char *, int);
  int *q;
  int *r;
  int n, k;
  *(int *)(p + 0xba8) = func_0009CBE0(D_001DC388);
  *(int *)(p + 0xbc0) = func_0009CBE0(D_001DC368);
  *(int *)(p + 0xbc4) = func_0009CBE0(D_001DC348);
  *(int *)(p + 0xbc8) = func_0009CBE0(D_001DC328);
  *(int *)(p + 0xbcc) = func_0009CBE0(D_001DC308);
  *(char *)(p + 0xbd0) = 1;
  func_00131990(D_001DC2F0);
  *(int *)(p + 0xce4) = func_000A1BB0(*(int *)(p + 0xba8), D_001DC2E4);
  *(int *)(p + 0xce8) = func_000A1BB0(*(int *)(p + 0xba8), D_001DC2D8);
  func_00131990(D_001D29C7);
  *(int *)(p + 0xec4) = func_00115100(*(int *)(*(int *)(p + 0xba8) + 0x98), D_001DC0FC);
  *(int *)(p + 0xec8) = func_00110300(*(int *)(*(int *)(p + 0xba8) + 0x2c), D_001DC2CC, 0);
  *(int *)(p + 0xecc) = func_00110300(*(int *)(*(int *)(p + 0xba8) + 0x2c), D_001DC2C0, 0);
  func_00110330(*(int *)(p + 0xec8), 1);
  func_00110330(*(int *)(p + 0xecc), 0);
  func_00110330(*(int *)(*(int *)(p + 0xba8) + 0x2c), 0);
  *(char *)(p + 0xcec) = 0;
  *(int *)(p + 0xcf4) = 0;
  *(char *)(p + 0xed4) = 0;
  q = (int *)(p + 0x2f0);
  n = 0x13;
  do {
    q[9] = func_00110300(*(int *)(*q + 0x2c), D_001DC2B8, 0x18);
    q[0xe] = func_00110300(*(int *)(*q + 0x2c), D_001DC2B0, 0x18);
    q[0x13] = func_00110300(*(int *)(*q + 0x2c), D_001DC2A8, 0x18);
    r = q + 0xb;
    k = 3;
    do {
      *r = 0;
      if (r[-2] != 0) {
        if (func_00131310() & 1)
          *r = 1;
      }
      *r = 1;
      r += 5;
      k--;
    } while (k != 0);
    q[0xc] = func_0009C7A0(*q, D_001DC28C, 0);
    q[0xd] = func_0009C7A0(*q, D_001DC270, 0);
    q[0x11] = func_0009C7A0(*q, D_001DC254, 0);
    q[0x12] = func_0009C7A0(*q, D_001DC238, 0);
    q[0x16] = func_0009C7A0(*q, D_001DC21C, 0);
    q[0x17] = func_0009C7A0(*q, D_001DC200, 0);
    q += 0x1d;
    n--;
  } while (n != 0);
}

void func_000E68E0(undefined4 a,int p){int func_0009CBE0(...);int func_0013E469(...);int func_00110330(...);int func_0009CBF0(...);extern char D_001DBD80,D_001DC3A4,D_001DC39C;char tmp[256];int base=func_0009CBE0(&D_001DBD80);int i=0;int*out=(int*)(p+0xd94);do{func_0013E469(tmp,&D_001DC3A4,i+1);int x=func_0009CBE0(tmp);out[1]=x;func_00110330(*(int*)(x+0x2c),0);out[0]=0;out+=10;i++;}while(i!=3);*(int*)(p+0xe18)=0x40a00000;i=0;out=(int*)(p+0xe0c);do{func_0013E469(tmp,&D_001DC39C,i+1);*out=func_0009CBF0(base,tmp)+4;out++;i++;}while(i!=3);}

void func_000E69A0(int param_1)
{
  extern int * volatile D_00307DF8;
  extern float D_001D31C8;
  int func_00110060(int,void*);
  int func_001105E0(int,void*,int);
  int func_00110000(int);
  int func_00103990(int,int);
  float func_00131760(void);
  __declspec(align(16)) char local[0x40];
  float f;

  func_00110060(D_00307DF8[0x2c/4],local);
  func_001105E0(*(int *)(*(int *)(param_1 + 0xe1c) + 0x2c),local,0);
  func_00110000(*(int *)(*(int *)(param_1 + 0xe1c) + 0x2c));
  func_00103990(*(int *)(param_1 + 0xe1c),1);
  f = func_00131760() * D_001D31C8;
  *(int *)(param_1 + 0xe28) = 1;
  *(float *)(param_1 + 0xe24) = f;
}

void func_000E6A20(void)
{
  extern char D_003234D4, D_003227C9, D_003227C8, D_003234AC;
  extern int D_003227F4, D_00322498, D_00307DF8, D_001E583C, D_003234B0, D_003234B4, D_003234B8;
  extern int D_003227F0, D_003227EC, D_00322808, D_003227CC, D_001E5840;
  extern float D_003227BC, D_003227C0;
  extern char D_001D7BE0, D_001D3A20, D_001DC130, D_001DC3C0;
  int func_0009CBE0(...);
  int func_00110060(...);
  int func_00012040(...);
  int func_0009D280(...);
  int func_0009D780(...);
  int func_0009D8D0(...);
  int func_0009D9E0(...);
  int func_0012F120(...);
  int func_0009C7A0(...);
  int func_000E5DD0(...);
  int func_000E5E60(...);
  int func_000E6540(...);
  int func_000E5EB0(...);
  int func_000E60A0(...);
  int func_000E6600(...);
  int func_000E6690(...);
  int func_000E68E0(...);
  int func_000E69A0(...);
  int func_001100A0(...);
  int func_0012F7A0(...);
  int func_000A29C0(...);
  int func_000A2810(...);
  int func_00103210(...);
  int func_00103990(...);
  int func_001031A0(...);
  int func_000687C0(...);
  int func_000B5520(...);
  int iVar3;
  int iVar1;
  int *p;
  long double t;
  int loc[5];

  D_003234D4 = 0;
  iVar3 = func_0009CBE0(&D_001D7BE0);
  iVar1 = *(int *)(iVar3 + 0x110);
  *(int *)(iVar1 + 0xd90) = **(int **)(*(int *)(iVar3 + 0x2c) + 0x2c);
  func_00110060(*(int *)(iVar3 + 0x2c), iVar1 + 0xd50);
  D_003227F4 = 0;
  D_00322498 = 0;
  func_00012040(D_00307DF8, **(int **)(*(int *)(iVar3 + 0x2c) + 0x2c));
  func_0009D280(iVar3);
  func_0009D780(iVar3);
  func_0009D8D0(iVar3);
  func_0009D9E0(iVar3);
  *(int *)(iVar1 + 0x40) = 1;
  func_0012F120(iVar1);
  *(int *)(iVar1 + 0x30) = 0;
  *(int *)(iVar1 + 0x34) = 0xc59c4000;
  *(int *)(iVar1 + 0x38) = 0;
  func_0009C7A0(iVar3, &D_001D3A20, 0);
  *(int *)(iVar1 + 0xb80) = 0x43480000;
  *(int *)(iVar1 + 0xb7c) = 0x44480000;
  *(int *)(iVar1 + 0xb84) = 1;
  func_000E5DD0(iVar3, iVar1);
  func_000E5E60(iVar3, iVar1);
  func_000E6540(iVar3, iVar1);
  func_000E5EB0(iVar3, iVar1);
  func_000E60A0(iVar3, iVar1);
  func_000E6600(iVar3, iVar1);
  func_000E6690(iVar3, iVar1);
  func_000E68E0(iVar3, iVar1);
  func_000E69A0(iVar1);
  func_001100A0(*(int *)(*(int *)(iVar1 + 0x2f0) + 0x2c), &loc[0]);
  p = *(int **)(*(int *)(iVar1 + 0x2f0) + 0x2c);
  loc[1] = p[0];
  loc[2] = p[1];
  loc[3] = p[2];
  func_0012F7A0(&loc[1], loc[0]);
  *(int *)(iVar1 + 0xe34) = loc[1];
  *(int *)(iVar1 + 0xedc) = -1;
  *(int *)(iVar1 + 0xee0) = -1;
  D_001E583C = -1;
  D_003234B0 = 0;
  D_003234B4 = 0;
  D_003234B8 = 0;
  D_003227C9 = 0;
  D_003227C8 = 0;
  t = *(float *)(D_003227F0 + 0x2fc);
  D_003227BC = t;
  D_003234AC = 0;
  D_003227EC = 0;
  D_00322808 = 3;
  D_003227CC = 0;
  D_001E5840 = 3;
  D_003227C0 = t;
  func_000A29C0(1);
  func_000A2810();
  func_00103990(func_00103210(&D_001DC130), 1);
  func_001031A0(func_00103210(&D_001DC130), 0);
  func_000687C0(&D_001DC3C0);
  func_000B5520(1);
}

void func_000E6C30(void)
{
  int func_00103210(...);
  extern undefined D_001DC130;
  int func_00102E80(...);
  int func_000687F0(...);
  int func_0009CBE0(...);
  extern undefined D_001D7BE0;
  int func_000E30B0(...);
  int func_00110330(...);
  int func_000A27A0(...);
  int func_000A29C0(...);
  int func_000A2840(...);
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = func_00103210(((undefined *)&D_001DC130));
  func_00102E80(uVar3);
  func_000687F0();
  iVar4 = func_0009CBE0(((undefined *)&D_001D7BE0));
  iVar1 = *(int *)(iVar4 + 0x110);
  func_00102E80(*(undefined4 *)(iVar1 + 0xe1c));
  *(undefined4 *)(iVar1 + 0x40) = 0;
  iVar4 = *(int *)(iVar4 + 0x2c);
  for (puVar2 = *(undefined4 **)(iVar4 + 0x28); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[3]) {
    func_000E30B0(*puVar2,1);
  }
  func_00110330(iVar4,1);
  *(undefined4 *)(iVar1 + 0x40) = 0;
  func_000A27A0(0x32,0,0,0);
  func_000A29C0(0);
  func_000A2840();
  return;
}

void func_000E6CD0(void) { extern int * volatile D_00307DF8; extern int D_00313B34, D_00307D08; extern float D_001D27B8; int func_00110060(int,void*); int func_0012FE20(void*,int,int,int); int func_001105E0(int,void*,int); __m128 buf[4]; int n; func_00110060(D_00307DF8[0x2c/4],buf); n=D_00313B34; if(*(float*)(*(int*)(D_00307D08+0x10)+n*0x18)>D_001D27B8)func_0012FE20(buf,0,0,0); n=D_00313B34; if(*(float*)(*(int*)(D_00307D08+0x10)+n*0x18)<D_001D27B8)func_0012FE20(buf,0,0x40490fdb,0); func_001105E0(D_00307DF8[0x2c/4],buf,0); }

float func_000E6D80(float param_1)
{
  extern int D_003080FC, D_003227F0, D_001E583C, D_003234B8, D_003234B4, D_003234B0;
  extern int D_00322490, D_003227EC, D_00322808;
  extern char D_003227C8;
  extern int D_003227BC, D_003227C0, D_00322824;
  extern int D_001E57DC[], D_001DBF38[];
  extern float D_001E5740[], D_001E5790[];
  extern int func_000E5960(int, int);
  extern int func_00103990(int, int);
  float fVar1, fVar2;
  int iVar3, iVar5;
  int *piVar4;

  iVar3 = 0;
  piVar4 = (int *)(D_003227F0 + 0x2f0);
  iVar5 = D_001E583C;
  do {
    if (D_003080FC == *piVar4) {
      iVar5 = iVar3;
      D_001E583C = iVar5;
    }
    if (D_003080FC != 0 &&
        **(int **)(*(int *)(D_003080FC + 0x2c) + 0x2c) == *(int *)(*piVar4 + 0x2c)) {
      iVar5 = iVar3;
      D_001E583C = iVar5;
    }
    iVar3++;
    piVar4 += 0x1d;
  } while (iVar3 != 0x13);
  D_003227C0 = D_003227BC;
  D_003227BC = *(int *)(D_003227F0 + 0x2fc);
  D_00322490++;
  if (D_003227C8 != 0) {
    *(float *)&D_00322824 = (float)((*(float *)&D_003227BC - (long double)*(float *)&D_003227C0) + *(float *)&D_00322824);
    if (iVar5 == D_001E57DC[D_003234B8]) {
      D_003227C8 = 0;
      D_003234B0 = iVar5;
      if (D_003234B8 < 3) {
        D_003227EC = 0;
        D_00322808 = D_001DBF38[D_003234B8];
        D_00322490 = 0;
      }
    }
  } else {
    if (D_003234B8 < 3 && D_003227EC >= D_00322808) {
      D_003234B8++;
      func_000E5960(D_003234B8, iVar5);
      if (D_003234B8 > 3)
        D_003234B8 = 3;
      D_003234B4 = D_001E57DC[D_003234B8];
      D_003227C8 = 1;
      D_00322824 = *(int *)&param_1;
      D_00322490 = 0;
      if (D_003234B8 == 1)
        *(int *)(D_003227F0 + 0xb7c) = 0x447a0000;
      if (D_003234B8 == 2)
        *(int *)(D_003227F0 + 0xb7c) = 0x44898000;
      if (D_003234B8 == 3)
        *(int *)(D_003227F0 + 0xb7c) = 0x44960000;
      func_00103990(*(int *)(D_003227F0 + 0xe20), 0);
    }
  }
  fVar1 = (float)(*(float *)(D_003234B4 * 0x74 + 0x2fc + D_003227F0) + (long double)D_001E5740[D_003234B4]);
  if (*(float *)&D_00322824 < param_1 + 0.0)
    D_00322824 = *(int *)&param_1;
  fVar2 = (float)(*(float *)(D_003234B0 * 0x74 + 0x2fc + D_003227F0) - (long double)D_001E5790[D_003234B0]);
  if (D_003227C8 != 0)
    fVar2 = *(float *)&D_00322824;
  if (param_1 < fVar2 + 0.0)
    param_1 = fVar2;
  if (param_1 <= fVar1 + 0.0)
    return param_1;
  return fVar1;
}

void func_000E6FC0(void) { extern float D_001E461C,D_003227F4,D_001DBF44,D_001D6508,D_001D27FC;extern char D_001D7BE0;int *func_0009CBE0(void*);void func_000B6C80(void);void func_000A27E0(float);char func_000400D0(void);void func_000E5AC0(void);int **pp=(int**)(func_0009CBE0(&D_001D7BE0)+0x110/4);if((*pp)[0x40/4]==1)D_003227F4=(float)((double)D_001E461C+D_003227F4);if(D_003227F4>=150.0f){*(int*)&D_003227F4=0x43160000;func_000B6C80();}func_000A27E0((float)((double)D_003227F4*D_001D6508*D_001D27FC));if(func_000400D0())func_000B6C80();func_000E5AC0();}

void func_000E7050(void)
{
  extern undefined4 D_003080AC;
  extern undefined4 D_003234B8;
  extern undefined4 D_00322490;
  int func_000A27A0(...);
  extern undefined4 D_003227EC;
  extern undefined D_003227C8;
  extern undefined4 D_00322808;
  if (D_003080AC != 2) {
    if (((D_003227C8 == '\0') && ((s32)D_003234B8 < 3)) || (0x32 > (s32)D_00322490)) {
      func_000A27A0(0x32,1,D_003227EC,D_00322808);
      return;
    }
    func_000A27A0(0x32,0,0,0);
  }
  return;
}

void func_000E70A0(void) { int func_0009CBE0(...); int func_0009D3E0(...); int func_0009D640(...); int func_0005F310(...); int func_000B54D0(...); extern char D_001D7BE0; int p=func_0009CBE0(&D_001D7BE0); func_0009D3E0(p);func_0009D640(p);func_0005F310(0);func_000B54D0(0); }

void func_000E70D0(void)
{
  int func_000B54D0(...);
  int func_000451B0(...);
  int func_000E70A0(...);
  int func_000451C0(...);
  func_000B54D0(1);
  func_000451B0(&func_000E70A0);
  func_000451C0();
  return;
}

void func_000E70F0(void){int func_0009CBE0(...);int func_0009D3E0(...);int func_0009D640(...);int func_000B54D0(...);extern char D_001D7BE0;int p=func_0009CBE0(&D_001D7BE0);func_0009D3E0(p);func_0009D640(p);func_000B54D0(0);}

