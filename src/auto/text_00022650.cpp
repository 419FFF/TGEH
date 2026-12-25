/* 7 functions from 0x00022020 to 0x00022D6F, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>
extern int _D_00307D10;
static int _D_002EB5D8,_D_002EB5DC,_D_002EB5E0;
extern unsigned int _D_003104B4;
extern int _D_0030C630[];
extern char _D_001D33EC,_D_001D33E4,_D_001D33D0,_D_001D33BC,_D_001D33A4,_D_001D338C,_D_001D337C,_D_001D2878,_D_001D3370,_D_001D28FC,_D_001D3358,_D_001D3350,_D_001D29C7,_D_001D3344;
extern int _D_001D3364,_D_001D3368;
extern short _D_001D336C;
extern float _D_001D27B0,_D_001D31C8;
int _func_00116A90(...),_func_0004FA80(...),_func_00048720(...),object_get_property(...),_func_0011B530(...),_func_00116E50(...),_func_00110060(...),anim_play(...),_func_00115170(...),vec3_sub(...),_func_0009CC90(...),sound_find(...),_func_00045A60(...),_func_000A1BB0(...),_func_00131990(...);
float _func_00047510(...),_func_0009A8A0(...);

void func_00022650(int param_1)
{
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int func_00116FB0(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0xc));
  func_00116FB0(iVar1);
  return;
}

void _func_00022680(unsigned int *out, unsigned int *src, int param3, unsigned int param4)
{
  int _func_0012EA60(int);
  int _func_00131270(unsigned int, float *, float *);
  int _func_0012E8C0(unsigned int *, int);
  void _func_0012EE00(float *, float *, int);
  extern float _D_001D27B8;
  float *pf;
  int i;
  int j;
  long double scale;
  long double t;
  float a;
  int new_var;
  float b;
  float local[9];
  _func_0012EA60(param3);
  _func_00131270(param4, &a, &b);
  scale = (long double) _func_0012E8C0(src, param3);
  i = 0;
  new_var = *src;
  do
  {
    pf = (float *) ((((char *) local) + i) + 12);
    t = scale * ((long double) (*((float *) (((char *) param3) + i))));
    i = (j = i + 4);
    *pf = (float) t;
    *((float *) ((((char *) local) + i) + 24)) = (float) (((long double) (*((float *) ((((char *) src) + i) + 12)))) - t);
  }
  while (j != 12);
  _func_0012EE00(local, local + 6, param3);
  if (((((long double) _D_001D27B8) == ((long double) local[0])) && (((long double) _D_001D27B8) == ((long double) local[1]))) && (((long double) _D_001D27B8) == ((long double) local[2])))
  {
    *out = new_var;
    out[1] = src[1];
    out[2] = src[2];
    return;
  }
  i = 0;
  do
  {
    j = i + 4;
    *((float *) (((char *) out) + i)) = (float) (((((long double) b) * ((long double) (*((float *) ((((char *) local) + i) + 24))))) + (((long double) a) * ((long double) (*((float *) (((char *) local) + i)))))) + ((long double) (*((float *) ((((char *) local) + i) + 12)))));
    i = j;
  }
  while (j != 12);
}

void func_00022780(int a,int b,int c,int d){int func_00022680(...);int func_0012EE00(...);float func_0012EA60(...);int vec3_sub(...);int vec3_add(...);char tmp[12];func_00022680(a,a,c,d);func_00022680(a+16,a+16,c,d);func_0012EE00(a+32,a,a+16);(void)func_0012EA60(a+32);vec3_sub(tmp,a+48,b);func_00022680(tmp,tmp,c,d);vec3_add(a+48,tmp,b);}

#pragma optimize("y", on)
void func_00022800(int a)
{
  __m128 dummy = _mm_setzero_ps();
  char m1[64];
  char m2[64];
  int i;
  int *clip = (int *) (a + 0x130);
  int *p = (int *) _func_00116A90(0x300, 1, 1);
  *((int **) (a + 0x110)) = p;
  memset(p, 0, 0x300);
  _func_0004FA80(a, p + 1);
  *((int *) (a + 0x17c)) = 0;
  *((int *) (a + 0x180)) = 0x3f800000;
  *((int *) (a + 0x184)) = 0x3f800000;
  *((int *) (a + 0x188)) = 0x3f800000;
  *((int *) (a + 0x18c)) = 0x3f800000;
  *((int *) (a + 0x190)) = 0;
  *((int *) (a + 0x194)) = 0x3f800000;
  *((int *) (a + 0x198)) = 0x3f800000;
  *((int *) (a + 0x19c)) = 0x3f800000;
  *((int *) (a + 0x1a0)) = 0x3f800000;
  *p = 0;
  p[27] = _func_00048720(_D_00307D10, ((int) (((double) (*((float *) (clip + 1)))) / (*((float *) (clip[0] + 0x74))))) << 1, clip[0], a);
  p[0xab] = object_get_property(a, &_D_001D33EC, 1);
  if (!_D_002EB5D8)
  {
    for (unsigned int n = 0; n < _D_003104B4; ++n)
    {
      int v = _D_0030C630[n];
      if ((v && ((*((char *) (v + 0x13))) == 'L')) && (!_func_0011B530(*((int *) (v + 0xc)), &_D_001D33E4, 7)))
      {
        int *q = (int *) _func_00116E50(_D_002EB5D8, (_D_002EB5DC * 4) + 4, 1, 1);
        q[_D_002EB5DC] = _D_0030C630[n];
        _D_002EB5D8 = (int) q;
        ++_D_002EB5DC;
      }
    }
  }
  ++_D_002EB5E0;
  _func_00110060(*((int *) (a + 0x2c)), p + 0x98);
  float f = _func_00047510(p[0xa0], p[0xa2]);
  *((float *) (p + 0xb6)) = f;
  *((float *) (p + 0xb7)) = f;
  int *v = (int *) object_get_property(a, &_D_001D33D0, 1);
  anim_play(a + 100, 1, v[1], v[1], v[2], 0);
  _func_00115170(*((int *) (a + 0x98)), 0, m1);
  v = (int *) object_get_property(a, &_D_001D33BC, 1);
  anim_play(a + 100, 1, v[0], v[1], v[2], 0);
  _func_00115170(*((int *) (a + 0x98)), 0, m2);
  vec3_sub(p + 0xa8, m2 + 48, m1 + 48);
  v = ((int *) _func_0009CC90(a, &_D_001D33A4)) + 21;
  p[28] = v[0];
  p[29] = v[1];
  p[30] = v[2];
  v = (int *) object_get_property(a, &_D_001D338C, 0);
  if (v)
  {
    p[28] = v[0];
    p[29] = v[1];
    p[30] = v[2];
  }
  memcpy((void *) (a + 0xa0), (void *) _func_0009CC90(a, &_D_001D337C), 0x70);
  float *q = (float *) object_get_property(a, &_D_001D2878, 0);
  if (q)
  {
    *(((unsigned char *) p) + 0x2f5) = (unsigned int) *q;
  }
  else
  {
    *(((char *) p) + 0x2f5) = 1;
  }
  q = (float *) object_get_property(a, &_D_001D3370, 0);
  if (q)
  {
    switch ((unsigned int) *q)
    {
      case 2:
        *p = 13;
        break;
      case 3:
        *p = 15;
        break;
      default:
        *p = 0;
    }
  }
  char name[] = "MonkeyFX0";
  for (i = 0; i < 3; ++i)
  {
    name[8] = ((char) i) + '1';
    p[0xb0 + i] = sound_find(a, name);
  }
  *((float *) (p + 0xbc)) = (_func_0009A8A0() + 1.0f) * 10.0f;
  v = (int *) object_get_property(a, &_D_001D28FC, 3);
  p[0xac] = (int) v;
  *v = 0x40400000;
  _func_00045A60(a);
  p[0xad] = _func_000A1BB0(a, &_D_001D3358);
  p[0xae] = _func_000A1BB0(a, &_D_001D3350);
  _func_00131990(&_D_001D29C7);
  v = (int *) object_get_property(a, &_D_001D3344, 0);
  if (v)
  {
    p[0xb4] = *v;
  }
}
#pragma optimize("", on)

undefined4 func_00022BD0(void)
{
  extern undefined4 D_002EB5DC;
  int func_00014D70(...);
  extern undefined4 D_002EB5D8;
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (D_002EB5DC != 0) {
    do {
      cVar1 = func_00014D70(*(undefined4 *)(D_002EB5D8 + iVar2 * 4));
      if (cVar1 != '\0') {
        return *(undefined4 *)(D_002EB5D8 + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != D_002EB5DC);
  }
  return 0;
}

float func_00022C10(int p, int q)
{
  float angle_to_player(int);
  long double func_00012070(float, float);
  int func_0012F120(...);
  int *new_var2;
  int func_00115100(...);
  int func_00115170(...);
  int func_0012F2E0(...);
  int func_00068DA0(...);
  int new_var;
  int func_001105E0(...);
  extern float D_001D27B8;
  extern float D_001D2BF4;
  extern char D_001D3408;
  float f = angle_to_player(p);
  volatile int new_var4;
  long double d = func_00012070(f, *((float *) (q + 0x2dc)));
  float r;
  double new_var3;
  __declspec(align(16)) char m[48];
  int v[4];
  int a[3];
  int b[3];
  int *new_var5;
  int t[19];
  new_var3 = d + ((long double) D_001D2BF4);
  if (d <= ((long double) D_001D27B8))
  {
    long double e = new_var3;
    if ((e + 1) < (((long double) D_001D27B8) + 1))
    {
      *((float *) (q + 0x2dc)) = D_001D2BF4 + (*((float *) (q + 0x2dc)));
      r = (float) e;
    }
    else
    {
      *((float *) (q + 0x2dc)) = f;
      r = 0.0f;
    }
  }
  else
  {
    long double e = d - ((long double) D_001D2BF4);
    if (((long double) D_001D27B8) < e)
    {
      *((float *) (q + 0x2dc)) = (*((float *) (q + 0x2dc))) - D_001D2BF4;
      r = (float) e;
    }
    else
    {
      *((float *) (q + 0x2dc)) = f;
      r = 0.0f;
    }
  }
  func_0012F120(m);
  a[0] = *((int *) (q + 0x290));
  new_var = q;
  new_var4 = p + 0x98;
  a[1] = *((int *) (q + 0x294));
  a[2] = *((int *) (new_var + 0x298));
  v[0] = *((int *) (q + 0x2dc));
  b[0] = 0;
  new_var5 = (int *) new_var4;
  b[1] = 0x3f800000;
  b[2] = 0;
  func_00115170(*new_var5, func_00115100(*((int *) new_var4), &D_001D3408), t);
 do { } while (0);
  new_var2 = t;
  func_0012F2E0(new_var2, m);
  func_00068DA0(m, b, 0);
  func_001105E0(*((int *) (p + 0x2c)), m, 0);
  return r;
}

