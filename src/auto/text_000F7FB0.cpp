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

void *memset(void*,int,unsigned int);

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
  extern int D_00313B54;
  extern char D_001DD0C0[], D_001DD0B0[], D_001DD0A0[], D_001DD090[], D_001DD07C[], D_001DD06C[], D_001DD05C[], D_001DD04C[], D_001DD03C[], D_001DD028[];
  extern bool D_00324B61, D_00324B60, D_00324B5F, D_00324B5E, D_00324B5D, D_00324B5C, D_00324B5B, D_00324B5A, D_00324B59, D_00324B58;

  if (D_00313B54 == 7) {
    if (param_1 != 0) {
      D_00324B61 = getVar_000F80F0(D_001DD0C0);
      D_00324B60 = getVar_000F80F0(D_001DD0B0);
      D_00324B5F = getVar_000F80F0(D_001DD0A0);
      D_00324B5E = getVar_000F80F0(D_001DD090);
      D_00324B5D = getVar_000F80F0(D_001DD07C);
      D_00324B5C = getVar_000F80F0(D_001DD06C);
      D_00324B5B = getVar_000F80F0(D_001DD05C);
      D_00324B5A = getVar_000F80F0(D_001DD04C);
      D_00324B59 = getVar_000F80F0(D_001DD03C);
      D_00324B58 = getVar_000F80F0(D_001DD028);
      setVar_000F80F0(D_001DD0C0, true);
      setVar_000F80F0(D_001DD0B0, true);
      setVar_000F80F0(D_001DD0A0, true);
      setVar_000F80F0(D_001DD090, true);
      setVar_000F80F0(D_001DD07C, true);
      setVar_000F80F0(D_001DD06C, true);
      setVar_000F80F0(D_001DD05C, true);
      setVar_000F80F0(D_001DD04C, true);
      setVar_000F80F0(D_001DD03C, true);
      setVar_000F80F0(D_001DD028, true);
      return;
    }
    if (D_00324B61) setVar_000F80F0(D_001DD0C0, false);
    if (D_00324B60) setVar_000F80F0(D_001DD0B0, false);
    if (D_00324B5F) setVar_000F80F0(D_001DD0A0, false);
    if (D_00324B5E) setVar_000F80F0(D_001DD090, false);
    if (D_00324B5D) setVar_000F80F0(D_001DD07C, false);
    if (D_00324B5C) setVar_000F80F0(D_001DD06C, false);
    if (D_00324B5B) setVar_000F80F0(D_001DD05C, false);
    if (D_00324B5A) setVar_000F80F0(D_001DD04C, false);
    if (D_00324B59) setVar_000F80F0(D_001DD03C, false);
    if (D_00324B58) setVar_000F80F0(D_001DD028, false);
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

