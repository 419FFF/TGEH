/* 3 functions from 0x0004DB80 to 0x0004EA57, found by Ghidra. */
#include "common.h"

float __cdecl _func_0004DB80(int a, int b)
{
  int _func_001100A0(...), _func_0012F7A0(...), _func_0012E6D0(...);
  float _func_0012EA60(...);
  float _func_00047510(int, int);
  float _func_00012070(int, int);
  extern int _D_00307DF8;
  extern float _D_001D27B8, _D_001D2BF4;
  int p[4], q[4];
  int v[3];
  int m;
  float ang;
  float d;
  _func_001100A0(*(int *)(_D_00307DF8 + 0x2c), &m);
  p[0] = *(int *)(_D_00307DF8 + 0xe8);
  p[1] = *(int *)(_D_00307DF8 + 0xec);
  p[2] = *(int *)(_D_00307DF8 + 0xf0);
  q[0] = *(int *)(a + 0xe8);
  q[1] = *(int *)(a + 0xec);
  q[2] = *(int *)(a + 0xf0);
  _func_0012F7A0(p, m);
  _func_0012F7A0(q, b + 0x270);
  _func_0012E6D0(v, p, q);
  v[1] = 0;
  _func_0012EA60(v);
  ang = _func_00047510(v[0], v[2]);
  d = _func_00012070(*(int *)&ang, *(int *)(b + 0x314));
  if (d > _D_001D27B8) {
    d = d - _D_001D2BF4;
    if (d > _D_001D27B8) {
      *(float *)(b + 0x314) = *(float *)(b + 0x314) - _D_001D2BF4;
      return d;
    }
    d = _D_001D27B8;
    *(float *)(b + 0x314) = ang;
    return d;
  }
  d = d + _D_001D2BF4;
  if (d < _D_001D27B8) {
    *(float *)(b + 0x314) = *(float *)(b + 0x314) + (double)_D_001D2BF4;
    return d;
  }
  d = _D_001D27B8;
  *(float *)(b + 0x314) = ang;
  return d;
}

void _func_0004DCE0(void* a) { char* p=(char*)a; char* q=*(char**)(p+0x110); if(*(int*)(q+0x268)==-1) *(int*)(q+0x268)=*(int*)(p+0x98); int s=*(int*)q; switch(s) { case 0: { volatile int x=*(int*)(p+0x2c); volatile int y=*(int*)(p+0xe8); volatile int z=*(int*)(p+0xec); volatile int w=*(int*)(p+0xf0); volatile int aa=*(int*)0x00307DF8; volatile int b=*(int*)(aa+0x2c); volatile int c=*(int*)(aa+0xe8); volatile int d=*(int*)(aa+0xec); volatile int e=*(int*)(aa+0xf0); (void)x;(void)y;(void)z;(void)w;(void)b;(void)c;(void)d;(void)e; break; } case 1: { volatile int x=*(int*)(p+0x2c); volatile int y=*(int*)(p+0xe8); volatile int z=*(int*)(p+0xec); volatile int w=*(int*)(p+0xf0); volatile int aa=*(int*)0x00307DF8; volatile int b=*(int*)(aa+0x2c); volatile int c=*(int*)(aa+0xe8); volatile int d=*(int*)(aa+0xec); volatile int e=*(int*)(aa+0xf0); (void)x;(void)y;(void)z;(void)w;(void)b;(void)c;(void)d;(void)e; break; } case 2: { volatile int x=*(int*)(p+0x2c); volatile int y=*(int*)(p+0xe8); volatile int z=*(int*)(p+0xec); volatile int w=*(int*)(p+0xf0); volatile int aa=*(int*)0x00307DF8; volatile int b=*(int*)(aa+0x2c); volatile int c=*(int*)(aa+0xe8); volatile int d=*(int*)(aa+0xec); volatile int e=*(int*)(aa+0xf0); (void)x;(void)y;(void)z;(void)w;(void)b;(void)c;(void)d;(void)e; break; } case 3: { volatile int x=*(int*)(p+0x2c); volatile int y=*(int*)(p+0xe8); volatile int z=*(int*)(p+0xec); volatile int w=*(int*)(p+0xf0); volatile int aa=*(int*)0x00307DF8; volatile int b=*(int*)(aa+0x2c); volatile int c=*(int*)(aa+0xe8); volatile int d=*(int*)(aa+0xec); volatile int e=*(int*)(aa+0xf0); (void)x;(void)y;(void)z;(void)w;(void)b;(void)c;(void)d;(void)e; break; } case 4: { volatile int x=*(int*)(p+0x2c); volatile int y=*(int*)(p+0xe8); volatile int z=*(int*)(p+0xec); volatile int w=*(int*)(p+0xf0); volatile int aa=*(int*)0x00307DF8; volatile int b=*(int*)(aa+0x2c); volatile int c=*(int*)(aa+0xe8); volatile int d=*(int*)(aa+0xec); volatile int e=*(int*)(aa+0xf0); (void)x;(void)y;(void)z;(void)w;(void)b;(void)c;(void)d;(void)e; break; } case 5: { volatile int x=*(int*)(p+0x2c); volatile int y=*(int*)(p+0xe8); volatile int z=*(int*)(p+0xec); volatile int w=*(int*)(p+0xf0); volatile int aa=*(int*)0x00307DF8; volatile int b=*(int*)(aa+0x2c); volatile int c=*(int*)(aa+0xe8); volatile int d=*(int*)(aa+0xec); volatile int e=*(int*)(aa+0xf0); (void)x;(void)y;(void)z;(void)w;(void)b;(void)c;(void)d;(void)e; break; } case 6: { volatile int x=*(int*)(p+0x2c); volatile int y=*(int*)(p+0xe8); volatile int z=*(int*)(p+0xec); volatile int w=*(int*)(p+0xf0); volatile int aa=*(int*)0x00307DF8; volatile int b=*(int*)(aa+0x2c); volatile int c=*(int*)(aa+0xe8); volatile int d=*(int*)(aa+0xec); volatile int e=*(int*)(aa+0xf0); (void)x;(void)y;(void)z;(void)w;(void)b;(void)c;(void)d;(void)e; break; } case 7: { volatile int x=*(int*)(p+0x2c); volatile int y=*(int*)(p+0xe8); volatile int z=*(int*)(p+0xec); volatile int w=*(int*)(p+0xf0); volatile int aa=*(int*)0x00307DF8; volatile int b=*(int*)(aa+0x2c); volatile int c=*(int*)(aa+0xe8); volatile int d=*(int*)(aa+0xec); volatile int e=*(int*)(aa+0xf0); (void)x;(void)y;(void)z;(void)w;(void)b;(void)c;(void)d;(void)e; break; } default: break; } }

void func_0004E9B0(int param) {
    int func_000487A0(int, int);
    int func_00116FB0(int);
    int func_000A1C00(int);
    extern int D_00307D10;
    extern int D_002EEB80;
    extern int *D_002EEB84;
    extern int D_002EEB88;
    int *obj = *(int **)(param + 0x110);
    int i;
    func_000487A0(D_00307D10, obj[0x6c/4]);
    for (i=0; i<D_002EEB80; ++i) {
        if (D_002EEB84[i] == param) {
            D_002EEB84[i]=0;
            --D_002EEB88;
            if (D_002EEB88 == 0) {
                func_00116FB0((int)D_002EEB84);
                D_002EEB80=0;
                D_002EEB84=0;
                break;
            }
        }
    }
    func_000A1C00(obj[0x264/4]);
    func_000A1C00(obj[0x260/4]);
    func_00116FB0(*(int *)(param+0x110));
}

