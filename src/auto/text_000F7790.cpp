/* 18 functions from 0x000F7790 to 0x000F86DA, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct VarFlags_000F80F0 { char pad[0x20]; unsigned char on : 1; };
extern "C" VarFlags_000F80F0 *func_00110300(...);
extern "C" int func_00110330(...);
extern int D_00308158;
static inline bool getVar_000F80F0(char *name)
{
  return func_00110300(*(int *)(D_00308158 + 0x2c), name, 0)->on;
}
static inline void setVar_000F80F0(char *name, bool on)
{
  func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), name, 0), on);
}

static inline void clear10_000F7FB0(int *p)
{
  for (int i = 0; i < 10; i++) p[i] = 0;
}

extern unsigned int _D_00324AF8, _D_00324968[];
static inline unsigned int find_000F7E60(int p)
{
  unsigned int i;
  for (i = 0; i < _D_00324AF8; i++)
    if (*(int *)(_D_00324968[i] + 0xe0) == p) return i;
  return i;
}

void _func_000F7790(void)
{
    extern unsigned int D_003248E0;
    extern int D_00324928, D_00313A74, D_003250F8;
    extern float D_001D56E8, D_001D31C8, D_001DCEC0;
    extern char D_001DCED0[], D_001DCEC4[];
    int func_00133F30(int *); int func_0011E4A0(int, int, float, float, int, int, int *, float); int func_000688D0(...);
    int func_00120B60(...); int func_00120E00(...); int func_00120F60(float); int func_00120F70(float);
    int func_00120E20(int, int, float, float); int func_00120EA0(...); int func_00120E70(float, float, float, float);
    int func_000AFD10(char *, ...); float func_001219C0(...); int func_00120E50(float); int func_00121990(...);
    int func_001054C0(int, int *, int, int); int func_001054B0(...); int func_00105990(...);
    int rect[4];
    int color[4];
    int s[20];
    if (D_003248E0 >= 2) {
        s[0] = 0; s[1] = 0; s[2] = 0; s[6] = 0;
        s[10] = 4; s[11] = 1; s[12] = 0;
        s[18] = 6; s[17] = 1; s[19] = 2;
        func_00133F30(s);
        func_0011E4A0(0, 0, 640.0f, 480.0f, 0, 0, color, 1.0f);
        func_000688D0();
        func_00120B60(D_00324928, 0);
        func_000688D0();
        if (D_003248E0 == 5) {
            func_00120E00(D_00313A74);
            func_00120F60(1.0f);
            func_00120F70(1.0f);
            func_00120E20(0, 0, 640.0f, 480.0f);
            func_00120EA0(0, 1, 0, 0);
            func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
            func_00120E50(D_001D56E8 - func_001219C0(func_000AFD10(D_001DCED0, 0x43c08000)));
            func_00121990(func_000AFD10(D_001DCED0));
            func_00120E50(D_001D56E8 - func_001219C0(func_000AFD10(D_001DCEC4, 0x43d20000)));
            func_00121990(func_000AFD10(D_001DCEC4));
            D_003250F8 = 2;
            rect[0] = 0x44110000; rect[1] = 0x43b90000; rect[2] = 0x44188000; rect[3] = 0x43c60000;
            func_001054C0(0, rect, 0x6a, -1);
            *(float *)&rect[3] = (float)((long double)*(float *)&rect[3] + D_001D31C8);
            *(float *)&rect[1] = (float)((long double)*(float *)&rect[1] + D_001DCEC0);
            rect[0] = 0x44110000; rect[2] = 0x44188000;
            func_001054C0(1, rect, 0x61, -1);
            func_001054B0(0);
            func_00105990();
        }
    }
}

void func_000F79A0(int param_1)
{
  int func_0013F2E9(...);
  extern char D_001DCFD4, D_001DCFC4, D_001DCFB4, D_001DCFA4, D_001DCF90, D_001DCF80, D_001DCF74, D_001DCF64, D_001DCF58, D_001DCF48, D_001DAE80;
  extern int D_00313B54;
  if (func_0013F2E9(*(int *)(param_1 + 0x310), &D_001DCFD4) == 0) {
    *(char **)(param_1 + 0x314) = &D_001DCFC4;
  } else if (func_0013F2E9(*(int *)(param_1 + 0x310), &D_001DCFB4) == 0) {
    *(char **)(param_1 + 0x314) = &D_001DCFC4;
  } else if (func_0013F2E9(*(int *)(param_1 + 0x310), &D_001DCFA4) == 0) {
    *(char **)(param_1 + 0x314) = &D_001DCF90;
  } else if (func_0013F2E9(*(int *)(param_1 + 0x310), &D_001DCF80) == 0) {
    *(char **)(param_1 + 0x314) = &D_001DCFC4;
  } else if (func_0013F2E9(*(int *)(param_1 + 0x310), &D_001DCF74) == 0) {
    *(char **)(param_1 + 0x314) = &D_001DCF64;
  } else if (func_0013F2E9(*(int *)(param_1 + 0x310), &D_001DCF58) == 0) {
    *(char **)(param_1 + 0x314) = &D_001DCF48;
  } else {
    *(int *)(param_1 + 0x314) = 0;
  }
  if (D_00313B54 == 3) {
    if (func_0013F2E9(*(int *)(param_1 + 0x310), &D_001DAE80) == 0) {
      *(char **)(param_1 + 0x314) = &D_001DCF64;
    }
  }
}

int func_000F7AC0(int p, int q)
{
  int func_0009C7A0(...);
  int func_0013F2E9(...);
  extern char D_001DD018, D_001DD004, D_001D29C7, D_001DCFFC, D_001D884C, D_001DCFF4, D_001DCFEC, D_001DCFE0;
  int b;
  *(int *)(p + 0x310) = *(int *)func_0009C7A0(q, &D_001DD018, 0);
  *(int *)(p + 0x314) = *(int *)func_0009C7A0(q, &D_001DD004, 0);
  if (!func_0013F2E9(*(int *)(p + 0x310), &D_001D29C7) || !func_0013F2E9(*(int *)(p + 0x310), &D_001DCFFC))
    *(int *)(p + 0x310) = 0;
  if (!func_0013F2E9(*(int *)(p + 0x314), &D_001D29C7) || !func_0013F2E9(*(int *)(p + 0x314), &D_001DCFFC))
    *(int *)(p + 0x314) = 0;
  func_000F79A0(p);
  if (*(float *)func_0009C7A0(q, &D_001D884C, 0) == 1.0f) b = 1; else b = 0;
  *(char *)(p + 0x31c) = b;
  *(int *)(p + 0x318) = *(int *)func_0009C7A0(q, &D_001DCFF4, 0);
  *(int *)(p + 0x320) = *(int *)func_0009C7A0(q, &D_001DCFEC, 0);
  *(int *)(p + 0x324) = *(int *)func_0009C7A0(q, &D_001DCFE0, 0);
  return 0;
}

void func_000F7BE0(int param_1)
{
  *(undefined4 *)(param_1 + 0x310) = 0;
  *(undefined4 *)(param_1 + 0x314) = 0;
  *(undefined4 *)(param_1 + 0x318) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x31c) = 0;
  *(undefined4 *)(param_1 + 800) = 0;
  *(undefined4 *)(param_1 + 0x324) = 0x3f800000;
  return;
}

undefined4 func_000F7C10(undefined4 param_1)
{
  int func_00131C80(...);
  int func_00131D10(...);
  int iVar1;
  
  iVar1 = func_00131C80(param_1,0);
  if (iVar1 != 0) {
    func_00131D10(iVar1);
  }
  return 1;
}

void func_000F7C40(int param_1, undefined4 param_2, undefined4 param_3)
{
  int func_00028F60(...);
  func_00028F60(param_1,param_3);
  *(undefined1 *)(param_1 + 0x28e) = 1;
  return;
}

void *memset(void*,int,unsigned int);
void func_000F7C60(void){extern int D_001DD024,D_00324968[100],D_00324AF8,D_00324B00,D_00324B08[20],D_00324AFC;int func_0011B5C0(...),func_00110370(...);void func_000F7C10(...),func_000688D0(...),func_000F7C40(...);int z[7];int i;func_0011B5C0(&D_001DD024,func_000F7C10,func_000688D0);for(i=0;i<100;i++)D_00324968[i]=0;D_00324AF8=0;z[4]=0;z[1]=(int)func_000F7C40;z[2]=0;z[3]=(int)func_000688D0;D_00324B00=func_00110370(z);for(i=0;i<20;i++)D_00324B08[i]=0;D_00324AFC=0;}

void func_000F7CE0(void)
{
  extern unsigned int D_00324AF8;
  extern int D_00324968[];
  extern char D_001DD024[];
  extern int D_00324B00;
  int func_0011B990(...);
  int func_0006F7B0(...);
  int func_00116FB0(...);
  int func_00110760(...);
  int func_0011B610(...);
  int func_001103C0(...);
  unsigned int i = 0;
  if (D_00324AF8 > 0) {
    do {
      if (*(int *)(D_00324968[i] + 0x278) != 0) {
        func_0011B990(*(int *)(D_00324968[i] + 0x278));
        *(int *)(D_00324968[i] + 0x278) = 0;
      }
      func_0006F7B0(D_00324968[i]);
      func_00116FB0(*(int *)(D_00324968[i] + 0x280));
      func_00110760(D_00324968[i]);
      i++;
    } while (i < D_00324AF8);
  }
  func_0011B610(D_001DD024);
  func_001103C0(D_00324B00);
}

void func_000F7D70(int param_1, int param_2, unsigned int param_3) {
  unsigned int *cnt = (unsigned int*)(param_1+0xe4);
  unsigned int i;
  for(i=0;i<*cnt;i++) {
    if(*(int*)(param_1+0xe8+i*8)==param_2) {
      if(*(unsigned int*)(param_1+0xec+i*8)>=param_3) *(unsigned int*)(param_1+0xec+i*8)=param_3;
      return;
    }
  }
  *(int*)(param_1+0xe8+*cnt*8)=param_2;
  *(unsigned int*)(param_1+0xec+*cnt*8)=param_3;
  (*cnt)++;
}

void func_000F7DE0(int p)
{
 int func_000F7D70(...), func_0011CCD0(...);
 extern unsigned int D_00324AF8, D_00324968[];
 int *node;
 func_000F7D70(p,p,0);
 node=*(int **)(*(int *)(p+0xe0)+0x30);
 while(node) {
  int obj=*node;
  if ((*(unsigned char *)(obj+0x20)&0x10)==0) {
   int id=func_0011CCD0(obj);
   unsigned int i=0;
   while(1) {
    if(i>=D_00324AF8) break;
    if(*(int *)(D_00324968[i]+0xe0)==id) {
     func_000F7D70(p,D_00324968[i],1);
     break;
    }
    ++i;
   }
  }
  node=(int *)node[3];
 }
}

void _func_000F7E60(int a, int p, int mode)
{
 int _func_000F7D70(int, int, int), _func_0011CCD0(int);
 unsigned int i = find_000F7E60(p);
 if(i>=_D_00324AF8) return;
 {
  int b = a;
  int m = mode;
  int *node;
  _func_000F7D70(b,_D_00324968[i],m);
  if(m==2) return;
  for (node=*(int **)(p+0x30); node; node=(int *)node[3]) {
   int obj=*node;
   if (!(*(unsigned char *)(obj+0x20)&0x10))
    _func_000F7E60(b,_func_0011CCD0(obj),m+1);
  }
 }
}

void func_000F7EF0(int a0, int a1) {
    int func_000F7D70(...);
    func_000F7D70(a0, a1, 255);
}

int func_000F7F10(int param_1, int param_2, int param_3)
{
  extern undefined4 D_003268B0;
  int func_001100A0(...);
  int func_0012F730(...);
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_3;
  if (*(byte *)(param_1 + 0x22) == D_003268B0) {
    if (param_2 != 0) {
      func_001100A0(param_1,&param_3);
      iVar3 = iVar2 * 0x18;
      *(int *)(iVar3 + *(int *)(param_2 + 0x280)) = param_1;
      func_0012F730(*(int *)(param_2 + 0x280) + 8 + iVar3,param_1,param_3);
      *(float *)(*(int *)(param_2 + 0x280) + 4 + iVar3) =
           *(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0xd8);
    }
    iVar2 = iVar2 + 1;
  }
  for (puVar1 = *(undefined4 **)(param_1 + 0x28); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    if ((*(byte *)((int)puVar1 + 6) & 8) == 0) {
      iVar2 = func_000F7F10(*puVar1,param_2,iVar2);
    }
  }
  return iVar2;
}

__declspec(noinline) void func_000F7BE0(int param_1);
int func_000F7FB0(int param_1)
{
  int func_0010F750(...);
  int func_00110480(...);
  extern int D_00324B00, D_00324AF8;
  extern char *D_00324968[], *D_00324964[];
  int iVar1;
  int *p;
  iVar1 = func_0010F750(*(int *)(param_1 + 0x38), D_00324B00, 0x330);
  D_00324968[D_00324AF8] = (char *)iVar1;
  *(int *)(iVar1 + 0xe0) = param_1;
  *(int *)(D_00324968[D_00324AF8] + 0xe4) = 0;
  *(char *)(D_00324968[D_00324AF8] + 0x284) = 1;
  *(char *)(D_00324968[D_00324AF8] + 0x285) = 0;
  *(char *)(D_00324968[D_00324AF8] + 0x28c) = 1;
  *(int *)(D_00324968[D_00324AF8] + 0x278) = 0;
  p = (int *)(D_00324968[D_00324AF8] + 0x2dc);
  *p = 0;
  *(p + 1) = 0;
  *(p + 2) = 0;
  *(p + 3) = 0;
  *(p + 4) = 0;
  *(p + 5) = 0;
  *(p + 6) = 0;
  *(p + 7) = 0;
  *(p + 8) = 0;
  *(p + 9) = 0;
  *(D_00324968[D_00324AF8] + 0x28e) = 0;
  *(D_00324968[D_00324AF8] + 0x28f) = 0;
  *(int *)(D_00324968[D_00324AF8] + 0x30c) = D_00324AF8;
  func_000F7BE0((int)D_00324968[D_00324AF8]);
  func_00110480(param_1, D_00324968[D_00324AF8], 8);
  D_00324AF8 = D_00324AF8 + 1;
  return (int)D_00324964[D_00324AF8];
}

void func_000F80F0(char param_1)
{
  extern int D_00313B54, D_00308158;
  extern char D_001DD0C0[], D_001DD0B0[], D_001DD0A0[], D_001DD090[], D_001DD07C[], D_001DD06C[], D_001DD05C[], D_001DD04C[], D_001DD03C[], D_001DD028[];
  extern unsigned char D_00324B61, D_00324B60, D_00324B5F, D_00324B5E, D_00324B5D, D_00324B5C, D_00324B5B, D_00324B5A, D_00324B59, D_00324B58;
  VarFlags_000F80F0 *func_00110300(...);
  int func_00110330(...);

  if (D_00313B54 == 7) {
    if (param_1 != 0) {
      D_00324B61 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD0C0, 0)->on;
      D_00324B60 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD0B0, 0)->on;
      D_00324B5F = func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD0A0, 0)->on;
      D_00324B5E = func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD090, 0)->on;
      D_00324B5D = func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD07C, 0)->on;
      D_00324B5C = func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD06C, 0)->on;
      D_00324B5B = func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD05C, 0)->on;
      D_00324B5A = func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD04C, 0)->on;
      D_00324B59 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD03C, 0)->on;
      D_00324B58 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD028, 0)->on;
      func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD0C0, 0), 1);
      func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD0B0, 0), 1);
      func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD0A0, 0), 1);
      func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD090, 0), 1);
      func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD07C, 0), 1);
      func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD06C, 0), 1);
      func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD05C, 0), 1);
      func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD04C, 0), 1);
      func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD03C, 0), 1);
      func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD028, 0), 1);
      return;
    }
    if (D_00324B61 != 0) func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD0C0, 0), 0);
    if (D_00324B60 != 0) func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD0B0, 0), 0);
    if (D_00324B5F != 0) func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD0A0, 0), 0);
    if (D_00324B5E != 0) func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD090, 0), 0);
    if (D_00324B5D != 0) func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD07C, 0), 0);
    if (D_00324B5C != 0) func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD06C, 0), 0);
    if (D_00324B5B != 0) func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD05C, 0), 0);
    if (D_00324B5A != 0) func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD04C, 0), 0);
    if (D_00324B59 != 0) func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD03C, 0), 0);
    if (D_00324B58 != 0) func_00110330(func_00110300(*(int *)(D_00308158 + 0x2c), D_001DD028, 0), 0);
  }
}

unsigned char func_000F8580(int p){extern int D_003268B0,D_00331ADC;int func_0011BDD0(...);if((*(unsigned char*)(p+0xd0)&1)!=0)return 1;int x=*(unsigned char*)(p+0x22);if(x==D_003268B0){if(!func_0011BDD0(*(int*)(p+0xe0),0))return 0;--*(short*)(*(int*)(p+0xe0)+0x2a);}else if(x==D_00331ADC){if(!func_0011BDD0(*(int*)(p+0xec),0))return 0;--*(short*)(*(int*)(p+0xec)+0x2a);}for(int q=*(int*)(p+0x28);q;q=*(int*)(q+0xc))if((*(unsigned char*)(q+6)&8)==0&&!func_000F8580(*(int*)q))return 0;return 1;}

char func_000F8610(int p)
{
 char func_000F8580(...);
 unsigned int i;
 int *link;
 if (!func_000F8580(*(int *)(p+0xe0))) return 0;
 for (i=0;i<6;i++) {
  for (link=*(int **)(p+0x294+i*12);link;link=(int *)*link) {
   int obj=link[2]; unsigned short flags=*(unsigned short *)(obj+0x10);
   if (!(flags&0x40) && (flags&1) && !func_000F8580(*(int *)(obj+0x2c))) return 0;
  }
 }
 return 1;
}

void func_000F8680(int param_1) {
  extern int D_003268B0, D_003080AC;
  void func_0011A5A0(...); void func_0011A5C0(...);
  if ((*(unsigned char *)(param_1+0xd0)&1)==0) {
    if (*(unsigned char *)(param_1+0x22)==D_003268B0) {
      if (D_003080AC) func_0011A5C0(param_1,3); else func_0011A5A0(param_1);
    }
    for (int p=*(int*)(param_1+0x28); p; p=*(int*)(p+0xc))
      if ((*(unsigned char *)(p+6)&8)==0) func_000F8680(*(int*)p);
  }
}

