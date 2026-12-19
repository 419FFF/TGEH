/* 21 functions from 0x0011BF40 to 0x0011CF22, found by Ghidra. */
#include "common.h"

struct V3i { int x, y, z; };
struct MeshSrc { unsigned count; int pos[3]; int pad; int* verts; };
struct MeshDst { unsigned count; int pos[3]; int pad; int* verts; };
#include "ghidra.h"
#include <xmmintrin.h>
#include "string.h"

#pragma optimize("a", on)

#pragma optimize("", on)

extern void* D_003281D0;
void* func_0010F750(int, void*, int);
void* func_00116A90(unsigned, int, int);

extern "C" void *memcpy(void *, const void *, unsigned int);

#pragma optimize("y", on)

#pragma optimize("", on)

undefined4 func_0011CCD0(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x30);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if ((*(byte *)((int)puVar1 + 6) & 0x10) == 0) break;
    puVar1 = (undefined4 *)puVar1[3];
  }
  return *puVar1;
}

extern int _D_003281D4;
extern int _D_003281D0;
extern int __cdecl _func_00110370(void*);
extern void _func_0011C540(void);
void __cdecl _func_0011CD00(void)
{
    if (_D_003281D4 == 0) {
        int local[7];
        local[4] = 0;
        local[1] = 0;
        local[2] = 0;
        local[3] = (int)_func_0011C540;
        _D_003281D0 = _func_00110370(local);
    }
    ++_D_003281D4;
}

void func_0011CD40(unsigned int a,unsigned int b,unsigned int c,unsigned int d,unsigned int e) { int func_00116A90(...); unsigned int ab=a+b; int *p=(int*)func_00116A90(ab*12+0x28+(d+(c+e)*2)*8,1,1); p[0]=a;p[2]=b;p[4]=c;p[6]=d;p[8]=e;p[1]=0;p[3]=0;p[5]=0;p[7]=0;p[9]=0; if(a>0)p[1]=(int)(p+10);if(b>0)p[3]=(int)(p+a*3+10);if(c>0)p[5]=(int)(p+ab*3+10);if(d>0)p[7]=(int)(p+ab*3+c*4+10);if(e>0)p[9]=(int)(p+(d+c*2)*2+ab*3+10);}

void func_0011CDF0(int param_1)
{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)(param_1 + 0x54);
  iVar2 = 4;
  do {
    *(undefined4 *)(puVar1 + -0x20) = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 0x30;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

void func_0011CE10(int param_1, float param_2) { double value = param_2; *(float *)(param_1 + 8) = (float)value; }

void func_0011CE20(int param_1, float param_2)
{
  double value = param_2;
  *(float *)(param_1 + 4) = (float)value;
}

void func_0011CE30(int p, float a, float b) { double x = *(volatile float *)&a; *(float *)(p + 0xc) = (float)x; *(float *)(p + 0x10) = (float)((double)b - (double)a); }

void _func_0011CE50(int p, float a, float b, float c, float d)
{
    extern float D_001D27B8;
    double x = a;
    *(float *)(p + 0x18) = (float)x;
    *(int *)(p + 0x1c) = *(int *)&b;
    *(int *)(p + 0x20) = *(int *)&c;
    *(int *)(p + 0x24) = *(int *)&d;
    *(unsigned int *)(p + 0x14) &= ~0x1f;
    if ((double)a > (double)D_001D27B8)
        *(unsigned int *)(p + 0x14) |= 1;
    if ((double)b > (double)D_001D27B8)
        *(unsigned int *)(p + 0x14) |= 2;
    if ((double)c > (double)D_001D27B8)
        *(unsigned int *)(p + 0x14) |= 4;
    if ((double)d > (double)D_001D27B8)
        *(unsigned int *)(p + 0x14) |= 8;
    if ((double)D_001D27B8 != (double)a || (double)D_001D27B8 != (double)b ||
        (double)D_001D27B8 != (double)c || (double)D_001D27B8 != (double)d)
        *(unsigned int *)(p + 0x14) |= 0x10;
}

