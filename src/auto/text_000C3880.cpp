/* 10 functions from 0x000C2DA0 to 0x000C3BD1, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
struct C2FVec { float x, y, z, w; };
extern float D_00329234;
static inline float lerp_frame(float prev, float cur) { return (float)(((double)1.0f - D_00329234) * prev + (double)D_00329234 * cur); }
static inline double lerp_frame_d(float prev, float cur) { return ((double)1.0f - D_00329234) * prev + (double)D_00329234 * cur; }

#pragma optimize("y", on)

extern "C" void *memset(void*,int,unsigned);

void func_000C3880(void)
{
  int func_000A2500(int);
  extern int D_00314F00;
  extern unsigned char D_00314F08;
  extern int D_003250F8;
  int func_001054C0(int, int *, int, int);
  int func_001054B0(int);
  int func_00105990(void);
  int func_00120E50(int, int);
  int get_localized_string(int *);
  extern int D_001D9C98;
  int func_00121990(int);
  extern int D_003080AC;
  int func_000A2780(int, int, int);
  extern int D_0031601C;
  extern float D_001D27D0, D_00314FAC, D_00329234, D_001D27B0, D_00316024, D_001D9C94;
  extern float D_00314FA8, D_00316020, D_001D557C, D_001D2800;
  int func_000A2F00(int *, int, int);
  extern int D_00315FC8, D_00315FF0;
  extern unsigned char D_00315FC4, D_0031599C, D_00315C90;
  int func_000A2F20(int *);
  float fVar1, fVar2;
  long double A;
  int local[4];
  func_000A2500(0x3fd9999a);
  if (D_00314F00 == 6) {
    if ((D_00314F08 & 4) != 0) {
      D_003250F8 = 1;
      local[0] = 0x43988000;
      local[1] = 0x42d80000;
      local[2] = 0x43a78000;
      local[3] = 0x43060000;
      func_001054C0(0, local, 99, -1);
      func_001054B0(0);
      func_00105990();
    }
    if ((D_00314F08 & 2) != 0) {
      func_00120E50(0x43a00000, 0x43200000);
      func_00121990(get_localized_string(&D_001D9C98));
    }
  }
  if (D_003080AC != 2) {
    func_000A2780(0x3b, 1, D_0031601C);
    A = (long double)D_00329234 * D_00314FA8 + D_00316020 * ((long double)D_001D27B0 - D_00329234);
    fVar1 = (float)((long double)D_001D27D0 - ((long double)D_00314FAC * D_00329234 + ((long double)D_001D27B0 - D_00329234) * D_00316024) * D_001D9C94);
    fVar2 = (float)(A * D_001D557C + D_001D2800);
    func_000A2F00(&D_00315FC8, *(int *)&fVar2, *(int *)&fVar1);
    func_000A2F00(&D_00315FF0, *(int *)&fVar2, *(int *)&fVar1);
    D_00315FC4 = D_0031599C;
    if (D_00315C90 != 0) {
      func_000A2F20(&D_00315FC8);
      if (D_00315FC4 != 0) {
        func_000A2F20(&D_00315FF0);
      }
    }
  }
}

void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
void func_000C39F0(void){int func_000687F0(...),func_00136450(...),func_00088A50(...),func_0010FF70(...),func_00102E80(...),func_0009C590(...),func_0011F8D0(...),func_000A2780(...),func_000A2EE0(...),func_0009D280(...),func_0005F310(...),func_0005CCC0(...),func_00044C90(...),func_0009D3E0(...),func_0009D640(...),func_0010F8A0(...),func_0011BE30(...),func_000F8B60(...),func_000F9700(...);extern int D_00316034,D_00316038,D_00316040,D_00316044,D_0031501C,D_00315020,D_00315024,D_00315028,D_0031502C,D_00314FE8,D_00315CD8,D_00315CDC,D_00315CE0,D_00315CE4,D_00315CE8,D_00316018,g_player,D_00314F14;extern char D_00315050[],D_00315090[],D_003150D0[],D_00315110[],D_00315150[],D_001D57EC[],D_001D9CA0[],D_00315FC8[],D_00315FF0[];int data[9];int v[3];func_000687F0();func_00136450();func_00088A50(D_00316034,0x3f800000,1);func_00088A50(D_00316038,0x3f800000,1);func_00088A50(D_00316040,0x3f800000,1);func_00088A50(D_00316044,0x3f800000,1);func_0010FF70(D_0031501C,D_00315050);func_0010FF70(D_00315020,D_00315090);func_0010FF70(D_00315024,D_003150D0);func_0010FF70(D_00315028,D_00315110);func_0010FF70(D_0031502C,D_00315150);func_00102E80(D_00314FE8);func_00102E80(D_00315CD8);func_00102E80(D_00315CDC);func_00102E80(D_00315CE0);func_00102E80(D_00315CE4);func_00102E80(D_00315CE8);int obj=func_0009C590(D_001D57EC);memcpy(data,(char*)(*(int*)(obj+0x2c)+0xe4),36);data[8]=D_00316018;func_0011F8D0(*(int*)(obj+0x2c),data);func_000A2780(2,0,0);func_000A2EE0(D_00315FC8);func_000A2EE0(D_00315FF0);func_0009D280(g_player);func_0005F310(0);func_0005CCC0(1);v[0]=0;v[1]=0;v[2]=0x42c80000;obj=func_0009C590(D_001D9CA0);func_00044C90(obj,v);func_0009D3E0(D_00314F14);func_0009D640(D_00314F14);func_0010F8A0();func_0010F8A0();func_0010F8A0();func_0011BE30();func_0011BE30();func_0011BE30();func_000F8B60(1,0);func_000F9700();}
