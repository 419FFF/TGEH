/* 15 functions from 0x000DCD80 to 0x000DDB21, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_000DCD80(void) { extern int D_0031EA74,D_0031FC1C,D_0031EA90,D_0031FB50,D_0031EA8C,D_0031FC64,D_0031FC68; extern float D_0031EA78,D_001D5D00; extern char D_0031EC00,D_001DB610; int func_0012E780(...),func_00103210(...),func_00103990(...); int idx=(signed char)D_0031FC1C; char *p=&D_0031EC00+idx*0x310; int a=*(int*)(p+0x254); float b=*(float*)(p+0x258); int local0=D_0031EA74; float local1=D_0031EA78; int args[2]={a,*(int*)&b}; float result=(float)func_0012E780(&args[0],&local0); if(result<D_001D5D00 && b<D_0031EA78 && D_0031EA90){D_0031FC64=D_0031EA74;D_0031FC68=0;D_0031FB50=(int)p;D_0031EA8C=(int)p;func_00103990(func_00103210(&D_001DB610,0));} }

void func_000DCE40(void)
{
  extern char *D_0031FB50; extern char D_0031EA90, D_0031FC1C; extern int D_0031EA8C;
  extern int D_0031FC84, D_0031FC88, D_0031FC8C, D_0031FC78, D_0031FC7C, D_0031FC80;
  extern int D_0031FC10, D_0031FC14, D_0031FC18; extern float D_001D35F8, D_00307DB4, D_0031E6C4;
  extern char D_001DB5F4;
  float func_0012E7B0(...); int func_000DCA80(...), func_0012E6D0(...), func_0012E5F0(...), func_000D5170(...), func_00103210(...), func_00103990(...);
  char *p = D_0031FB50;
  int a[3], b[3], c[3], d[3];
  if (p != 0 && D_0031EA90 == 0) {
    D_0031FC84 = *(int*)(p + 0x260);
    D_0031FC88 = *(int*)(p + 0x264);
    D_0031FC8C = *(int*)(p + 0x268);
    D_0031FC78 = D_0031FC10;
    D_0031FC7C = D_0031FC14;
    D_0031FC80 = D_0031FC18;
    if (func_0012E7B0(p + 0x260, &D_0031FC10) <= D_001D35F8) {
      *(int*)(p + 0x2f4) = 0;
      func_000DCA80(p + 0x10, p);
      func_0012E6D0(c, p + 0x40, p + 0x260);
      func_0012E5F0(a, &D_0031FC10, c);
      *(int*)(p + 0x40) = a[0];
      *(int*)(p + 0x44) = a[1];
      *(int*)(p + 0x48) = a[2];
      func_000D5170(p + 0x10, *(int*)(p + 4));
      b[0] = 0;
      *(float*)&b[1] = *(float*)(*(char**)p + 0xf8);
      b[2] = 0;
      func_0012E5F0(d, p + 0x40, b);
      D_0031FC10 = d[0];
      D_0031FC18 = d[2];
      D_0031FC14 = d[1];
      D_0031FC1C++;
      D_0031FB50 = 0;
      D_0031EA8C = 0;
      func_00103990(func_00103210(&D_001DB5F4, 0));
      if (D_0031FC1C == 5) D_0031E6C4 = D_00307DB4;
    }
  }
}

void func_000DCFC0(int param_1, int param_2)
{
  int func_0012E6D0(...);
  int func_0012F610(...);
  int func_0012E5F0(...);
  undefined1 local_c [12];
  
  func_0012E6D0(local_c,param_1 + 0x170,param_1 + 0x80);
  func_0012F610(local_c,param_1 + 0x10);
  func_0012E5F0(param_1 + 0x254,param_2 + 0x30,local_c);
  func_0012E6D0(local_c,param_1 + 0x200,param_1 + 0x80);
  func_0012F610(local_c,param_1 + 0x10);
  func_0012E5F0(param_1 + 0x260,param_2 + 0x30,local_c);
  return;
}

#pragma optimize("p", on)
void func_000DD050(void) { extern char D_0031FC1C,D_0031F850,D_0031E6C0; extern int D_0031F844; extern float D_00307DB4,D_0031E6C4,D_001D27EC; int func_00110060(...),func_0012FCF0(...),func_001105E0(...),func_000D5250(...); __declspec(align(16)) char local[0x40]; if(D_0031FC1C==5){func_00110060(D_0031F844,local);func_0012FCF0(local,0x3d4ccccd);func_001105E0(D_0031F844,local,0);func_000D5250(D_0031F844,&D_0031F850); if((double)D_00307DB4-D_0031E6C4<D_001D27EC)return; D_0031E6C0=1;} }
#pragma optimize("", on)
bool func_000DD0D0(void)
{
  extern float D_00307DB4, D_0031E6CC, D_0031E6C8, D_001D27FC;
  void func_000A27E0(float);
  bool r = false;
  float v = (float)(((double)D_00307DB4 - D_0031E6CC) / D_0031E6C8 * D_001D27FC);
  if (v <= D_001D27FC) {
    v = 100.0f;
    r = true;
  }
  func_000A27E0(v);
  return r;
}

void func_000DD120(char *p)
{
  if (p != 0) {
    int *a = (int*)(p + 0x27c);
    for (int i = 0; i < 30; i++) a[i] = 0;
    p[0x278] = 0;
  }
}

void func_000DD1F0(void)
{
  int func_000D5290(...);
  extern undefined D_0031E760;
  extern undefined D_0031E7F0;
  extern undefined D_0031E890;
  extern undefined D_0031E930;
  extern undefined D_0031EC00;
  undefined *puVar1;
  int iVar2;
  
  func_000D5290(((undefined *)&D_0031E760));
  func_000D5290(((undefined *)&D_0031E7F0));
  func_000D5290(((undefined *)&D_0031E890));
  func_000D5290(((undefined *)&D_0031E930));
  puVar1 = ((undefined *)&D_0031EC00);
  iVar2 = 5;
  do {
    func_000D5290(puVar1);
    puVar1 = puVar1 + 0x310;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

void func_000DD240(void)
{
  int func_000A2780(...);
  int func_00136450(...);
  int func_00103210(...);
  extern undefined D_001DB640;
  int func_00102E80(...);
  extern undefined D_001DB628;
  int func_0002DF20(...);
  extern undefined4 g_player;
  extern undefined4 D_002EECA0;
  int func_000A29C0(...);
  int func_000A2840(...);
  extern undefined4 D_00312D8C;
  int func_00110330(...);
  extern undefined D_0031E6C0;
  int func_00107C40(...);
  extern undefined4 D_003251B4;
  extern undefined4 D_00308158;
  int func_00110760(...);
  extern undefined4 D_0031FC38;
  extern undefined4 D_0031FC3C;
  extern undefined4 D_0031FC40;
  extern undefined4 D_0033116C;
  extern undefined4 D_0031FC44;
  int func_00124AD0(...);
  int func_0009C590(...);
  extern undefined D_001D7908;
  int func_0009D3E0(...);
  int func_0009D640(...);
  int func_0008F610(...);
  int func_0008F740(...);
  int func_0010F8A0(...);
  int func_0011BE30(...);
  int func_000F8B60(...);
  int func_000F9700(...);
  int func_000B54C0(...);
  int func_000A2E30(...);
  undefined4 uVar1;
  
  func_000A2780(0x39,0,0);
  func_00136450();
  uVar1 = func_00103210(((undefined *)&D_001DB640));
  func_00102E80(uVar1);
  uVar1 = func_00103210(((undefined *)&D_001DB628));
  func_00102E80(uVar1);
  func_0002DF20(g_player);
  D_002EECA0 = 1;
  func_000DD1F0();
  func_000A29C0(0);
  func_000A2840();
  if (D_00312D8C != 0) {
    func_00110330(D_00312D8C,1);
  }
  if (D_0031E6C0 != '\0') {
    func_00107C40(D_003251B4,D_00308158,D_00308158);
  }
  func_00110760(D_0031FC38);
  func_00110760(D_0031FC3C);
  func_00110760(D_0031FC40);
  D_0033116C = D_0031FC44;
  if (D_00312D8C != 0) {
    func_00110330(D_00312D8C,1);
  }
  func_00124AD0();
  uVar1 = func_0009C590(((undefined *)&D_001D7908));
  func_0009D3E0(uVar1);
  uVar1 = func_0009C590(((undefined *)&D_001D7908));
  func_0009D640(uVar1);
  func_0008F610(1);
  func_0008F740(1);
  func_0010F8A0();
  func_0010F8A0();
  func_0010F8A0();
  func_0011BE30();
  func_0011BE30();
  func_0011BE30();
  func_000F8B60(1,0);
  func_000F9700();
  func_000B54C0(0);
  func_000A2E30(0);
  return;
}

extern unsigned char D_0031FC30;
extern float D_0031FC20, D_001D504C, D_001D27B4, D_001D2A1C;
extern int D_0031E6D4, D_00313B60;
extern char D_0031E7A0[], D_0031E6E0[];
extern void __cdecl _func_000D5450(void *, void *);
extern void __cdecl _func_0012F120(void *);
extern void __cdecl _func_00011CB0(void *, void *);
extern void __cdecl _func_0012E760(void *);
extern void __cdecl _func_0012F7A0(void *, void *);
extern void __cdecl _func_00011E30(void *, void *, void *);
extern void __cdecl _func_001105E0(int, void *, int);
extern void __cdecl _func_00110000(int);
void __cdecl _func_000DD390(void)
{
  __declspec(align(16)) struct {
    int reserved[3];
    int v[4];
    float a[3];
    union {
      float b[4];
      struct { int prefix[2]; int matrix[16]; } storage;
    } temporary;
    int m70[16];
  } locals;
  if (!D_0031FC30) {
    _func_000D5450(D_0031E7A0, locals.temporary.b);
    D_0031FC20 = (float)(((long double)locals.temporary.b[1] - D_001D504C) * D_001D27B4 + D_0031FC20);
  }
  _func_0012F120(locals.m70);
  _func_00011CB0(locals.temporary.storage.matrix, D_0031E6E0);
  _func_0012E760(locals.v);
  *(int *)&locals.v[1] = *(int *)&D_0031FC20;
  _func_0012F7A0(locals.v, locals.temporary.storage.matrix);
  locals.temporary.storage.matrix[12] = locals.v[0]; locals.temporary.storage.matrix[13] = locals.v[1]; locals.temporary.storage.matrix[14] = locals.v[2];
  long double angle = ((long double)*(float *)(D_0031E6D4 + 0x18) + D_001D2A1C);
  *(int *)&locals.a[1] = 0x3f9c61aa;
  *(int *)&locals.a[2] = 0x3fc90fdb;
  locals.a[0] = (float)angle;
  _func_00011E30(locals.temporary.storage.matrix, locals.m70, locals.a);
  _func_001105E0(D_00313B60, locals.m70, 1);
  if (D_0031FC30) {
    _func_00110000(D_00313B60);
    D_0031FC30 = 0;
  }
}

#pragma optimize("y", on)
int func_000DD4A0(int a,int b,int c,int *out){extern int D_0031FC34,D_003268B0,D_001DB670,D_001DB660;int func_0011B4F0(...);int n=0;int node=*(int*)(*(int*)(D_0031FC34+0x2c)+0x28);while(node){if(((*(unsigned char*)(node+6)&0x18)==0)&&*(unsigned char*)(*(int*)node+0x22)==D_003268B0&&func_0011B4F0(&D_001DB670,*(int*)(*(int*)node+0x38))&&func_0011B4F0(&D_001DB660,*(int*)(*(int*)node+0x38)))out[n++]=*(int*)node;node=*(int*)(node+0xc);}return n;}
void func_000DD510(void) { extern int D_003080AC; extern float D_0031E9C0,D_001D27B8,D_0031E9C4; void func_000A2780(int,int,float); if(D_003080AC!=2){ func_000A2780(0x39,1,(D_0031E9C0 > D_001D27B8 ? D_0031E9C0 : D_001D27B8)/D_0031E9C4); } }

void func_000DD560(int *self)
{
    extern int D_0031E760, D_0031EA8C, D_0031EA6C;
    extern char D_001D70F8;
    extern float D_001D9B68, D_001D31C8, D_001D27EC, D_001D35F8;
    void func_00110060(int, void *);
    void func_0012E590(void *, void *);
    void func_000DCB30(void);
    char func_000DC740(int, void *, void *, int, void *);
    void func_0012ED20(void *, void *, float);
    void func_00091F00(void *);
    float func_0012E940(void *);
    void func_00091510(void *, int, void *, int, int);
    float func_0012EA60(void *);
    void func_0012ECA0(void *, float);
    char func_000DC610(int *, void *);
    void func_001105E0(int, void *, int);
    void func_000D5250(int, void *);
    __declspec(align(16)) float matA[15];
    __declspec(align(16)) float matB[16];
    float v[3];
    float hit[3];
    float tmp[3];
    float *pf;
    int sub;
    long double len;

    func_00110060(self[1], matA);
    pf = (float *)(self + 0xc2);
    func_0012E590(matA + 12, pf);
    func_000DCB30();
    sub = 0;
    if (self[0xcb] != 0)
        sub = *(int *)self[0xcb];
    if (func_000DC740(*self, matA, v, sub, hit)) {
        func_0012ED20(hit, pf, -1.0f);
        func_00110060(self[0x75], matB);
        matB[13] = (float)((long double)matB[13] - (long double)D_001D9B68);
        func_00091F00(matB);
        len = (long double)func_0012E940(pf);
        if (len > (long double)D_001D31C8)
            func_00091510(&D_001D70F8, D_0031E760, matB, 0, 0);
        func_0012EA60(v);
        func_0012ECA0(v, 10.0f);
        matA[12] = (float)((long double)matA[12] + (long double)v[0]);
        matA[14] = (float)((long double)matA[14] + (long double)v[2]);
        func_0012EA60(v);
        func_0012ECA0(v, 3.0f);
        pf[0] = (float)((long double)pf[0] * (long double)D_001D27EC);
        pf[1] = (float)((long double)pf[1] * (long double)D_001D27EC);
        pf[2] = (float)((long double)pf[2] * (long double)D_001D27EC);
        func_0012E590(pf, hit);
    }
    if (func_000DC610(self, matA)) {
        D_0031EA6C = 0;
        if (D_0031EA8C != 0)
            *(int *)(D_0031EA8C + 0x270) = 0;
    }
    func_001105E0(self[1], matA, 0);
    func_000D5250(self[1], self + 4);
    len = (long double)func_0012E940(pf);
    if (len > (long double)D_001D35F8) {
        func_0012ED20(tmp, pf, (float)((long double)D_001D35F8 / len));
        *(int *)&pf[0] = *(int *)&tmp[0];
        *(int *)&pf[1] = *(int *)&tmp[1];
        *(int *)&pf[2] = *(int *)&tmp[2];
    }
}

#pragma optimize("y", on)
void func_000DD770(int p,int q){int func_0012E6D0(...);int func_0012E5F0(...);int func_000D5170(...);int func_000DCB30(...);float v[9];v[1]=(float)(-((double)*(float*)(p+0x214)-(double)*(float*)(p+0x44)-(double)*(float*)(*(int*)(p+0x1d4)+0x14)));*(int*)&v[0]=0;v[2]=0.0f;func_0012E6D0(&v[3],q+0x254,q+0x40);func_0012E5F0(&v[6],q+0x40,&v[3]);func_0012E5F0(p+0x40,&v[6],v);func_000D5170(p+0x10,*(int*)(p+4));func_000DCB30();}

void func_000DD800(void)
{
    extern int D_00307D08, D_00313AF8, D_0031E9D0;
    extern char D_0031EA90, D_001DB640;
    extern float D_001D27EC, D_001D27B8, D_0031E9C0, D_0031E9C4, D_0031E9C8, D_0031E9CC, D_00307DB4, D_0031EA94;
    extern char *D_0031FB50;
    int func_00103210(char *, float);
    int func_001031A0(int);
    int func_00110330(int, int);
    long double v = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AF8 * 0x18);
    bool pos = v > (long double)D_001D27EC;
    float local = pos ? 1.0f : 0.0f;
    func_001031A0(func_00103210(&D_001DB640, local));
    if (pos && (long double)D_0031E9C0 > (long double)D_001D27B8) {
        if (D_0031EA90 == 0) {
            if ((long double)D_00307DB4 - D_0031EA94 > (long double)D_001D27EC) {
                D_0031EA90 = 1;
                func_00110330(D_0031E9D0, D_0031EA90);
                return;
            }
        } else {
            long double t = (long double)D_0031E9C0 - D_0031E9C8;
            if (t < (long double)D_001D27B8) {
                t = D_001D27B8;
            }
            D_0031E9C0 = (float)t;
        }
    } else {
        D_0031EA94 = D_00307DB4;
        func_000DD120(D_0031FB50);
        D_0031EA90 = 0;
        if (!pos) {
            long double t = (long double)D_0031E9CC + D_0031E9C0;
            if (t > (long double)D_0031E9C4) {
                t = D_0031E9C4;
            }
            D_0031E9C0 = (float)t;
        }
    }
    func_00110330(D_0031E9D0, D_0031EA90);
}

#pragma optimize("a", off)
void func_000DD930(void)
{
 extern int D_0031EA8C,D_00307D08,D_00313B34,D_00313AD0,D_0031FC28,D_0031E764;
 extern char D_0031EA90;
 extern float D_001D27B0,D_0031EA80,D_0031EA84,D_0031EA60,D_0031EA64,D_0031EA68,D_0031EA6C,D_0031EA70,D_0031FC2C,D_0031EA88,D_001D29E0,D_001D29D8,D_001DABB0,D_001D548C;
 extern unsigned char D_0031E770,D_0031E760;
 int func_000A29C0(...); void func_000DD800(void);
 int func_000ECB20(...); int func_0012ECA0(...);int func_0012F0F0(...);int func_0012FE20(...);int func_000D5170(...); int func_000DD560(...);
 int *old=(int*)D_0031EA8C;
 int amountBits=0x3f800000;
 func_000A29C0(1);
 func_000DD800();
 if(!D_0031EA90) D_0031EA8C=0;
 else if(D_0031EA8C){
 *(float*)&amountBits=(double)D_001D27B0-**(float**)(D_0031EA8C+0x250);
 func_000ECB20(old[0xbe],old[0xbf],old[0xc0]);
 }
 D_0031EA80=-*(float*)(*(int*)(D_00307D08+16)+D_00313B34*24);
 D_0031EA84=*(float*)(*(int*)(D_00307D08+16)+D_00313AD0*24);
 *(int*)&D_0031EA70=0;
 D_0031EA68=(double)D_0031EA60*D_0031EA80**(float*)&amountBits+D_0031EA68;
 D_0031EA6C=(double)D_0031EA64*D_0031EA84**(float*)&amountBits+D_0031EA6C;
 func_0012ECA0(&D_0031EA68,D_0031FC28);
 D_0031EA6C=(double)D_0031FC2C+D_0031EA6C;
 char *p=(char*)D_0031EA8C;
 if(p){
 float *entry=(float*)(p+0x27c)+((signed char*)p)[0x278];
 double value=D_0031EA68;
 *entry=(float)value;
 ((char*)p)[0x278]=(signed char)(((signed char)((char*)p)[0x278]+1)%30);
 }
 double angle=((double)D_0031EA80*D_001D29E0+D_0031EA88)*D_001D29D8;
 D_0031EA88=angle;
 if(angle>D_001DABB0) *(int*)&D_0031EA88=0x3f32b8c3;
 else if((double)D_0031EA88<D_001D548C) *(int*)&D_0031EA88=0xbf32b8c3;
 func_0012F0F0(&D_0031E770);
 func_0012FE20(&D_0031E770,0,*(int*)&D_0031EA88,0);
 func_000D5170(&D_0031E770,D_0031E764);
 if(!old){
 func_000DD560(&D_0031E760);func_000DCD80();return;
 }
 *(char*)(*old+20)=0;
 func_000DD560(&D_0031E760);
 *(char*)(*old+20)=2;
}
#pragma optimize("", on)
