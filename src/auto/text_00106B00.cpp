/* 9 functions from 0x00106B00 to 0x00107718, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

/* little-endian load of a 32-bit value in place */
#define SW32(x) ((x) = (((((((unsigned char *)&(x))[3] << 8) | ((unsigned char *)&(x))[2]) << 8) | ((unsigned char *)&(x))[1]) << 8) | ((unsigned char *)&(x))[0])

void _func_00106B00(const char* s){volatile char local[0x384]; int i=0; do { local[i]=s[i]; } while(s[i++]); local[10]=0;}

void func_001073A0(void) {
    extern int D_003251FC;
    extern int D_003251D0;
    D_003251FC = 0;
    D_003251D0 = 0;
}

int _func_001073B0(void){extern int D_003251FC,D_003251D0;int _func_00116E50(...);D_003251D0=_func_00116E50(D_003251D0,(D_003251FC*3+3)*16,1,1);D_003251FC++;return D_003251D0+D_003251FC*0x30-0x30;}

void func_001073F0(char *param_1, undefined4 *param_2)
{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)*param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *param_1 = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return;
}

void _func_00107410(int p,int *q){int _func_0011B4F0(...);int _func_0013E9DB(...);extern char D_001D8750,D_001D8748,D_001D8734,D_001D8720;int n=_func_0013E9DB(*q)-1;if((unsigned int)*(unsigned int*)(p+0x20)<=(unsigned int)n)*(int*)(p+0x20)=n+1;int *out=(int*)(p+0x24+n*4);if(!_func_0011B4F0(q[1],&D_001D8750)){*out=0;return;}if(!_func_0011B4F0(q[1],&D_001D8748)){*out=1;return;}if(!_func_0011B4F0(q[1],&D_001D8734)){*out=2;return;}if(!_func_0011B4F0(q[1],&D_001D8720))*out=3;}

unsigned char _func_001074C0(int a, unsigned int b)
{
  int _func_001100A0(int, void *);
  void _func_0012E5F0(void *, unsigned int, int);
  void _func_0012E700(void *, unsigned int, void *);
  void _func_0012F810(void *, void *, int);
  double _func_0012E9D0(void *);
  double _func_00131210(float);
  float x[4];
  float w[4];
  float v[4];
  float r;
  int s = *(int *)(b + 0x14);
  if (*(char *)(s + 0x60) == 0) return 0;
  _func_001100A0(*(int *)(*(int *)(b + 0xc) + 0x2c), &b);
  _func_0012E5F0(w, b + 0x30, s + 0x48);
  w[3] = 1.0f;
  _func_001100A0(*(int *)(a + 0x2c), &b);
  _func_0012E700(x, b + 0x30, w);
  _func_0012F810(v, x, s);
  switch (*(int *)(s + 0x44)) {
  case 1:
    if (_func_00131210(v[0]) < *(float *)(s + 0x54) && _func_00131210(v[2]) < *(float *)(s + 0x5c)) return 1;
    return 0;
  case 2:
    r = *(float *)(s + 0x54);
    if (_func_0012E9D0(v) < (double)r * r) return 1;
    return 0;
  case 3:
    if (_func_00131210(v[0]) < *(float *)(s + 0x54) && _func_00131210(v[1]) < *(float *)(s + 0x58) && _func_00131210(v[2]) < *(float *)(s + 0x5c)) return 1;
    return 0;
  case 4:
    if (v[0] * v[0] + v[2] * v[2] < (double)*(float *)(s + 0x54) * *(float *)(s + 0x54)) return 1;
    return 0;
  case 6:
    if (v[0] * v[0] + v[2] * v[2] < (double)*(float *)(s + 0x54) * *(float *)(s + 0x54) &&
        v[0] * v[0] + v[2] * v[2] >= (double)*(float *)(s + 0x5c) * *(float *)(s + 0x5c) &&
        _func_00131210(v[1]) < *(float *)(s + 0x58)) return 1;
    return 0;
  }
  return 0;
}

void func_00107690(void) {
    int func_00029B60(...);
    func_00029B60();
}

unsigned int _func_001076A0(int a,int value){extern int D_003251FC,D_003251D0;int _func_0011B4F0(...);unsigned int i=0;for(;i<(unsigned)D_003251FC;i++){if(!_func_0011B4F0(D_003251D0+i*0x30,a)){if(value)*(int*)(D_003251D0+i*0x30+0x2c)=value;return i;}}return 0;}

int _func_00107700(int a,int b){extern int D_003251D0;return *(int*)(D_003251D0+0x24+(b+a*12)*4);}

