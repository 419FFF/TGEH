/* 16 functions from 0x0007BDB0 to 0x0007CC4C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct S_0007C760 { int *f0; char *f4; int *f8; float *fc; int *f10; float *f14; int *f18; float *f1c; int *f20; float *f24; };
extern struct S_0007C760 *__cdecl _func_0011CD40(int, int, int, int, int);
extern float __cdecl _func_00131760(void);
extern float __cdecl _func_0012EA60(void *);
extern void __cdecl _func_0011CDF0(int);
extern void __cdecl _func_0011CE10(int, int);
extern void __cdecl _func_0011CE20(int, int);
extern void __cdecl _func_0011CE30(int, int, int);
extern void __cdecl _func_0011CE50(int, int, int, int, int);
extern void __cdecl _func_0011CF30(int, int, int);

struct V3_7BE40 { float x, y, z; };
extern void __cdecl _func_00137A20(void);
extern void __cdecl _func_00137A60(int);
extern void __cdecl _func_00137A90(int, int);
static inline void vtx_7BE40(struct V3_7BE40 v, int col, int u, int w)
{
  extern undefined4 D_00332738;
  extern undefined4 D_0033273C;
  extern undefined4 D_00332740;
  _func_00137A20();
  *(struct V3_7BE40 *)&D_00332738 = v;
  _func_00137A60(col);
  _func_00137A90(u, w);
}

void func_0007BDB0(void)
{
  extern undefined4 D_002FA718;
  int func_0011B990(...);
  extern undefined4 D_002FA720;
  int iVar1;
  
  iVar1 = D_002FA718;
  *(short *)(D_002FA718 + 0x2a) = *(short *)(D_002FA718 + 0x2a) + -1;
  func_0011B990(iVar1);
  D_002FA720 = 0;
  return;
}

int func_0011E3D0(...);
int func_000E8390(...);
int func_0011CFC0(...);
void func_0007BDD0(void) { extern int D_002FA71C; extern char D_002FA900; extern float D_001D27B8; struct E { int a[3]; float x,y; int z[2]; }; struct E *e=(struct E*)&D_002FA900; int i; if (D_002FA71C) { for (i=0; i<D_002FA71C; i++) { struct E *p=&e[i]; if ((p->y -= p->x) < D_001D27B8) { D_002FA71C--; *p = e[D_002FA71C]; i--; } } } }

void func_0007BE40(void)
{
  extern undefined4 D_002FA71C;
  int func_0012F120(...);
  int func_001364D0(...);
  int func_00138440(...);
  int func_00133F30(...);
  extern undefined D_002FA8A8;
  int func_001378E0(...);
  extern undefined D_002FA910;
  int func_00131210(...);
  extern undefined4 D_001D27EC;
  extern undefined4 D_001D27B0;
  int func_00137870(...);
  int func_00115170(...);
  int func_0011FED0(...);
  int func_0012F250(...);
  int func_0012FCF0(...);
  extern undefined4 D_001D6650;
  extern undefined D_002FA734;
  int func_0012F5B0(...);
  int func_0012E590(...);
  int func_00131230(...);
  extern undefined4 D_001D2B64;
  extern undefined4 D_001D28E4;
  int func_00137A20(...);
  extern undefined4 D_00332738;
  extern undefined4 D_0033273C;
  extern undefined4 D_00332740;
  int func_00137A60(...);
  int func_00137A90(...);
  int func_00137AB0(...);
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined *puVar5;
  longdouble lVar6;
  longdouble lVar7;
  undefined1 *puVar8;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  uint local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  int local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  undefined1 local_150 [48];
  undefined1 local_120 [16];
  undefined1 local_110 [64];
  undefined1 local_d0 [64];
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  if (D_002FA71C != 0) {
    func_0012F120(local_150);
    func_0012F120(local_d0);
    func_0012F120(local_110);
    func_001364D0(local_150);
    func_00138440(0);
    func_00133F30(((undefined *)&D_002FA8A8));
    func_001378E0(3,7);
    local_19c = 0;
    if (0 < D_002FA71C) {
      pfVar4 = (float *)((undefined *)&D_002FA910);
      do {
        local_1bc = *pfVar4;
        lVar6 = (longdouble)func_00131210((*pfVar4 - D_001D27EC) + (*pfVar4 - D_001D27EC));
        fVar1 = (float)(lVar6 * lVar6 * lVar6);
        fVar2 = D_001D27B0 - fVar1;
        uVar3 = func_00137870(fVar2 * pfVar4[-4],fVar2 * pfVar4[-3],fVar2 * pfVar4[-2],0x3f800000);
        func_00115170(*(undefined4 *)((int)pfVar4[2] + 0x98),pfVar4[1],local_50);
        func_0011FED0(*(undefined4 *)((int)pfVar4[2] + 0x2c),local_90);
        func_0012F250(local_150,local_50,local_90);
        func_0012FCF0(local_d0,local_1bc * D_001D6650);
        func_0012FCF0(local_110,(D_001D27B0 - local_1bc) * D_001D6650);
        local_1c0 = local_1bc;
        fVar1 = fVar1 + fVar1 + D_001D27B0;
        local_1b8 = 0;
        puVar5 = ((undefined *)&D_002FA734);
        do {
          if (local_1b8 == 0) {
            func_0012F5B0(&local_1a8,puVar5 + -0xc,local_110);
            func_0012F5B0(&local_1d8,puVar5,local_110);
            func_0012F5B0(&local_1cc,puVar5 + 0xc,local_110);
            puVar8 = local_110;
          }
          else {
            func_0012F5B0(&local_1a8,puVar5 + -0xc,local_d0);
            func_0012F5B0(&local_1d8,puVar5,local_d0);
            func_0012F5B0(&local_1cc,puVar5 + 0xc,local_d0);
            puVar8 = local_d0;
          }
          func_0012F5B0(&local_1b4,puVar5 + 0x18,puVar8);
          local_1a8 = fVar1 * local_1a8;
          local_1a0 = fVar1 * local_1a0;
          local_1b8 = local_1b8 ^ 1;
          local_1d8 = fVar1 * local_1d8;
          local_1d0 = fVar1 * local_1d0;
          local_1cc = fVar1 * local_1cc;
          local_1c4 = fVar1 * local_1c4;
          local_1b4 = fVar1 * local_1b4;
          local_1ac = fVar1 * local_1ac;
          func_0012E590(&local_1a8,local_120);
          func_0012E590(&local_1d8,local_120);
          func_0012E590(&local_1cc,local_120);
          func_0012E590(&local_1b4,local_120);
          lVar6 = (longdouble)func_00131230(local_1c0 * D_001D6650);
          lVar6 = lVar6 * (longdouble)D_001D2B64;
          lVar7 = (longdouble)local_1a4;
          local_178 = local_1a0;
          local_17c = local_1a8;
          local_1a4 = (float)(lVar7 + lVar6);
          local_1d4 = (float)((longdouble)local_1d4 + lVar6);
          local_1c8 = (float)((longdouble)local_1c8 + lVar6);
          local_1b0 = (float)((longdouble)local_1b0 + lVar6);
          local_1c0 = local_1c0 + D_001D28E4;
          local_180 = (float)(lVar7 + lVar6);
          func_00137A20();
          D_00332738 = local_17c;
          D_0033273C = local_180;
          D_00332740 = local_178;
          func_00137A60(uVar3);
          func_00137A90(0,0);
          local_15c = local_1d0;
          local_168 = local_1d4;
          local_170 = local_1d8;
          func_00137A20();
          D_00332738 = local_170;
          D_0033273C = local_168;
          D_00332740 = local_15c;
          func_00137A60(uVar3);
          func_00137A90(0x3f800000,0);
          local_184 = local_1c4;
          local_164 = local_1c8;
          local_18c = local_1cc;
          func_00137A20();
          D_00332738 = local_18c;
          D_0033273C = local_164;
          D_00332740 = local_184;
          func_00137A60(uVar3);
          func_00137A90(0,0x3f800000);
          local_158 = local_1c4;
          local_198 = local_1c8;
          local_154 = local_1cc;
          func_00137A20();
          D_00332738 = local_154;
          D_0033273C = local_198;
          D_00332740 = local_158;
          func_00137A60(uVar3);
          func_00137A90(0,0x3f800000);
          local_16c = local_1d0;
          local_160 = local_1d4;
          local_174 = local_1d8;
          func_00137A20();
          D_00332738 = local_174;
          D_0033273C = local_160;
          D_00332740 = local_16c;
          func_00137A60(uVar3);
          func_00137A90(0x3f800000,0);
          local_188 = local_1ac;
          local_190 = local_1b0;
          local_194 = local_1b4;
          func_00137A20();
          D_00332738 = local_194;
          D_0033273C = local_190;
          D_00332740 = local_188;
          func_00137A60(uVar3);
          func_00137A90(0x3f800000,0x3f800000);
          puVar5 = puVar5 + 0x30;
        } while ((int)puVar5 < 0x3f58);
        local_19c = local_19c + 1;
        pfVar4 = pfVar4 + 7;
      } while (local_19c < D_002FA71C);
    }
    func_00137AB0();
    func_00138440(1);
  }
  return;
}

void func_0007C3F0(float scale, unsigned int color, int a, int b) {
 extern int D_002FA71C;
 extern unsigned char D_002FA900;
 extern float D_001D290C;
 extern float D_001D6008;
 extern unsigned int D_001E4618;
 extern float D_001D27B0;
 if (D_002FA71C < 0x20) {
  char *entry = (char *)&D_002FA900 + D_002FA71C * 0x1c;
  *(float *)(entry+0x0) = (float)((color >> 16) & 0xff) * D_001D6008;
  *(float *)(entry+0x4) = (float)((color >> 8) & 0xff) * D_001D6008;
  *(float *)(entry+0x8) = (float)(color & 0xff) * D_001D6008;
  *(int *)(entry+0x10) = 0x3f800000;
  *(float *)(entry+0xc) = D_001D27B0 / ((float)D_001E4618 * scale);
  *(int *)(entry+0x18) = a;
  *(int *)(entry+0x14) = b;
  D_002FA71C++;
 }
}

void func_0007C4C0(int p) { extern int D_002FA71C; extern char D_002FA900; extern int D_002FA918; extern unsigned int D_001E4618; int i=0; char *q=&D_002FA900; while(i<D_002FA71C) { if(D_002FA918==p) { float f=1.0f/(float)D_001E4618; *(float*)(q+0xc)=f+f; return; } ++i; q+=0x1c; } }

#pragma optimize("s", on)
#pragma optimize("y", off)
void func_0007C520(void *param_1, int **param_2) {
extern float D_001D27EC,D_001D4270,D_001D2BB4,D_001D27B0,D_001D5D00; extern float func_00131760(void); extern int func_0011CD40(...); extern void func_0012EA60(void *); extern void func_0011CDF0(void *); extern void func_0011CE10(void *,int); extern void func_0011CE20(void *,int); extern void func_0011CE30(void *,int,int); extern void func_0011CE50(void *,int,int,int,int); extern void func_0011CF30(void *,int,int); extern void func_0011CFC0(void *,int);
unsigned i; float *p; *param_2=(int*)func_0011CD40(10,10,1,4,1);
for(i=0;i<120;i+=12){p=(float *)(*(int *)(*param_2+1)+i);p[0]=func_00131760()-D_001D27EC;p[1]=func_00131760()-D_001D27EC;p[2]=func_00131760()-D_001D27EC;func_0012EA60(p);p[0]=func_00131760()*p[0]*D_001D4270;p[1]=func_00131760()*p[1]*D_001D4270;p[2]=func_00131760()*p[2]*D_001D4270;}
for(i=0;i<120;i+=12){*(float *)(*(int *)(*param_2+3)+i)=-(*(float *)(*(int *)(*param_2+1)+i)*D_001D2BB4);*(float *)(*(int *)(*param_2+3)+i+4)=D_001D27B0-(func_00131760()+func_00131760());*(float *)(*(int *)(*param_2+3)+i+8)=-(*(float *)(*(int *)(*param_2+1)+i+8)*D_001D2BB4);}
*(int *)(*(int *)(*param_2+5))=0x3f800000;*(int *)(*(int *)(*param_2+5)+4)=0x3f800000;*(int *)(*(int *)(*param_2+5)+8)=0x3f800000;*(int *)(*(int *)(*param_2+5)+12)=0x3f800000;
for(i=0;i<32;i+=8){p=(float *)(*(int *)(*param_2+7)+i);p[0]=func_00131760()*D_001D5D00+D_001D5D00;*(int *)(p+1)=*(int *)p;}
*(int *)(*(int *)(*param_2+9))=0;*(int *)(*(int *)(*param_2+9)+4)=0;*(int *)(*(int *)(*param_2+9)+8)=0x3f800000;*(int *)(*(int *)(*param_2+9)+12)=0x3f800000;
func_0011CDF0(param_1);func_0011CE10(param_1,0);func_0011CE20(param_1,0);func_0011CE30(param_1,0x42fa0000,0x42fa0000);func_0011CE50(param_1,0,0xbeb33333,0xbeb33333,0xbdcccccd);func_0011CF30(param_1,0xc3480000,0xc3480000);func_0011CFC0(param_1,0x41700000);
}
#pragma optimize("", on)

void _func_0007C710(void)
{
  extern int D_001D6654;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_0007C520(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D6654, _func_0007C520);
  _func_0011D270(&D_001D6654, _func_0007FC90);
  _func_0011D290(&D_001D6654, _func_00085E20);
  _func_0011D2B0(&D_001D6654, _func_000688D0);
}

void func_0007C750(void) {
    extern int D_001D6654;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6654);
}

extern float D_001D27B0, D_001D2B64;
extern void __cdecl _func_0011CFC0(int, int);
void __cdecl _func_0007C760(struct S_0007C760 **param_1, int param_2)
{
  unsigned int i;
  *param_1 = _func_0011CD40(10, 1, 1, 1, 1);
  i = 0;
  do {
    float *p;
    *(float *)((*param_1)->f4 + i) = (float)(_func_00131760() * 2 - D_001D27B0);
    *(int *)((*param_1)->f4 + i + 4) = 0;
    *(float *)((*param_1)->f4 + i + 8) = (float)(_func_00131760() * 2 - D_001D27B0);
    _func_0012EA60((*param_1)->f4 + i);
    p = (float *)&(*param_1)->f4[i];
    *p = _func_00131760() * *p * D_001D2B64;
    p = (float *)&(*param_1)->f4[i + 8];
    *p = _func_00131760() * *p * D_001D2B64;
    i += 12;
  } while (i < 0x78);
  (*param_1)->fc[0] = 0;
  *(int *)&(*param_1)->fc[1] = 0x3e4ccccd;
  *(int *)&(*param_1)->fc[2] = 0x3ecccccd;
  *(int *)&(*param_1)->f14[0] = 0x3f800000;
  *(int *)&(*param_1)->f14[1] = 0x3f800000;
  *(int *)&(*param_1)->f14[2] = 0;
  *(int *)&(*param_1)->f14[3] = 0x3ecccccd;
  *(int *)&(*param_1)->f1c[0] = 0x41700000;
  *(int *)&(*param_1)->f1c[1] = 0x41700000;
  *(int *)&(*param_1)->f24[0] = 0;
  *(int *)&(*param_1)->f24[1] = 0;
  *(int *)&(*param_1)->f24[2] = 0x3f800000;
  *(int *)&(*param_1)->f24[3] = 0x3f800000;
  _func_0011CDF0(param_2);
  _func_0011CE10(param_2, 0);
  _func_0011CE20(param_2, 0);
  _func_0011CE30(param_2, 0x442f0000, 0x44480000);
  _func_0011CE50(param_2, 0, 0xbf19999a, 0, 0xbe800000);
  _func_0011CF30(param_2, 0x42700000, 0x42700000);
  _func_0011CFC0(param_2, 0);
}

void func_0007C8E0(int param_1, int param_2)
{
  int func_00116A90(...);
  int func_0011DED0(...);
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_00116A90(0x10,1,0);
  *(undefined4 **)(param_1 + 0x17c) = puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined4 *)(param_2 + 0x11c) = 1;
  *(undefined4 *)(param_2 + 0x120) = 1;
  func_0011DED0(param_1);
  return;
}

int func_0011CFC0(int, int);
void func_0007C940(int p) { int n; func_0011E3D0(p); n=func_000E8390(); if(n!=-1 && n>0 && n<=2) func_0011CFC0(p+0x54,0x42200000); else func_0011CFC0(p+0x54,0); }

void func_0007C990(void) {
    extern int D_001D6660;
    extern void func_0007C760(void);
    extern void func_0007C8E0(void);
    extern void func_00079D10(void);
    extern void func_0007C940(void);
    extern void func_00092810(void);
    extern void func_00083D60(void);
    extern void func_0011D000(...);
    extern void func_0011D270(...);
    extern void func_0011D290(...);
    extern void func_0011D2B0(...);
    extern void func_0011D2D0(...);
    extern void func_0011D2F0(...);
    func_0011D000(func_0007C760, &D_001D6660);
    func_0011D270(func_0007C8E0, &D_001D6660);
    func_0011D290(func_00079D10, &D_001D6660);
    func_0011D2B0(func_0007C940, &D_001D6660);
    func_0011D2D0(func_00092810, &D_001D6660);
    func_0011D2F0(func_00083D60, &D_001D6660);
}

void func_0007C9F0(void) {
    extern int D_001D6660;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6660);
}

#pragma optimize("s",on)
void func_0007CA00(int param_1, struct S_0007C760 **param_2) {
extern float D_001D27EC,D_001D27D4,D_001D28C0,D_001D386C,D_001D2E24,D_001D2B60; unsigned int i; float *p;
*param_2=_func_0011CD40(20,20,1,4,1);i=0;
do {
((float *)((*param_2)->f4))[i/4]=_func_00131760()-D_001D27EC;
((float *)((*param_2)->f4))[i/4+1]=_func_00131760()-D_001D27EC;
((float *)((*param_2)->f4))[i/4+2]=_func_00131760()-D_001D27EC;
_func_0012EA60((char *)(*param_2)->f4+i);
p=(float *)((char *)(*param_2)->f4+i);*p=_func_00131760()* *p*D_001D27D4;
p=(float *)((char *)(*param_2)->f4+i+4);*p=_func_00131760()* *p*D_001D27D4;
p=(float *)((char *)(*param_2)->f4+i+8);*p=_func_00131760()* *p*2.0f;i+=12;
} while(i<0xf0);
i=0;do{*(float *)((char *)(*param_2)->fc+i)=_func_00131760()*D_001D28C0-D_001D386C;*(float *)((char *)(*param_2)->fc+i+4)=_func_00131760()*D_001D28C0-D_001D386C;*(int *)((char *)(*param_2)->fc+i+8)=0x3f800000;i+=12;}while(i<0xf0);
*(int *)&(*param_2)->f14[0]=0x3f800000;*(int *)&(*param_2)->f14[1]=0x3f800000;*(int *)&(*param_2)->f14[2]=0x3f800000;*(int *)&(*param_2)->f14[3]=0x3f800000;
i=0;do{*(float *)((char *)(*param_2)->f1c+i)=_func_00131760()*D_001D2E24+D_001D2B60;*(float *)((char *)(*param_2)->f1c+i+4)=_func_00131760()*D_001D2E24+D_001D2B60;i+=8;}while(i<0x20);
*(int *)&(*param_2)->f24[0]=0;*(int *)&(*param_2)->f24[1]=0;*(int *)&(*param_2)->f24[2]=0x3f800000;*(int *)&(*param_2)->f24[3]=0x3f800000;
_func_0011CDF0(param_1);_func_0011CE10(param_1,0);_func_0011CE20(param_1,0);_func_0011CE30(param_1,0x43df0000,0x44030000);_func_0011CE50(param_1,0,0xbe800000,0xbe800000,0xbfc00000);_func_0011CF30(param_1,0xc28c0000,0xc2820000);_func_0011CFC0(param_1,0x42480000);
}
#pragma optimize("",on)

void _func_0007CC00(void)
{
  extern int D_001D666C;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_0007CA00(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D666C, _func_0007CA00);
  _func_0011D270(&D_001D666C, _func_0007FC90);
  _func_0011D290(&D_001D666C, _func_00085E20);
  _func_0011D2B0(&D_001D666C, _func_000688D0);
}

void func_0007CC40(void) {
    extern int D_001D666C;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D666C);
}

