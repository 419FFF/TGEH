/* 12 functions from 0x000B75C0 to 0x000B8569, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_000B75C0(void) { int x=0; (void)x; }

void func_000B7680(void)
{
  extern undefined4 D_003142F8;
  int func_0009CC90(...);
  extern undefined4 D_00308158;
  extern undefined D_001D8F34;
  int func_00110060(...);
  extern undefined4 D_00307DF8;
  extern undefined4 D_001D27FC;
  int func_0012E700(...);
  int func_0012F810(...);
  int func_00131210(...);
  int func_000400C0(...);
  extern undefined D_0031151C;
  int func_0009C590(...);
  int func_00044C90(...);
  int func_000A4010(...);
  extern undefined4 D_003142E4;
  int func_0005CCC0(...);
  int func_000B7190(...);
  extern undefined4 D_002EEE40;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  longdouble lVar4;
  float local_70;
  undefined4 local_6c;
  float local_68;
  undefined1 local_60 [16];
  undefined1 local_50 [48];
  undefined1 local_20 [4];
  float local_1c;
  
  if (D_003142F8 == 0) {
    iVar1 = func_0009CC90(D_00308158,((undefined *)&D_001D8F34));
    func_00110060(*(undefined4 *)(D_00307DF8 + 0x2c),local_50);
    local_1c = local_1c - D_001D27FC;
    func_0012E700(local_60,local_20,iVar1 + 0x48);
    func_0012F810(&local_70,local_60,iVar1);
    if (local_70 * local_70 + local_68 * local_68 <
        *(float *)(iVar1 + 0x54) * *(float *)(iVar1 + 0x54)) {
      lVar4 = (longdouble)func_00131210(local_6c);
      if (lVar4 < (longdouble)*(float *)(iVar1 + 0x58)) {
        D_003142F8 = D_003142F8 + 1;
        return;
      }
    }
  }
  else {
    D_003142F8 = D_003142F8 + 1;
    func_000400C0(1);
    if (D_003142F8 == 0x19) {
      func_000400C0(0);
      uVar3 = (uint)D_0031151C;
      D_003142F8 = 0;
      local_70 = 0.0;
      local_6c = 0;
      local_68 = 0.0;
      uVar2 = func_0009C590(0x3fe0);
      func_00044C90(uVar2,&local_70);
      func_000A4010(uVar3 - 1);
      if (((D_003142E4 == 1) || (D_003142E4 == 4)) || (D_003142E4 == 7)) {
        func_0005CCC0(0xf);
        func_000B7190();
        D_002EEE40 = 0x42700000;
      }
      if (D_0031151C == 0) {
        *(undefined1 *)(*(int *)(D_00307DF8 + 0x110) + 0x1a0) = 1;
      }
    }
  }
  return;
}

void func_000B7810(void)
{
  int func_00103990(...);
  extern undefined4 D_0031429C;
  extern undefined4 D_00314240;
  func_00103990(D_0031429C,0);
  *(undefined4 *)(D_00314240 + 0x19e4) = 0x40a00000;
  return;
}

extern float D_001D27B8, D_001D2868, D_001D286C, D_001D8F48;
#pragma optimize("", on)
#pragma optimize("y", on)
float _func_000B7840(float a, float b)
{
  float func_00131210(...);
  float d;
  while (a < D_001D27B8) a = a + D_001D2868;
  while (D_001D2868 < a) a = a - D_001D2868;
  while (b < D_001D27B8) b = b + D_001D2868;
  while (D_001D2868 < b) b = b - D_001D2868;
  if (b <= a) {
    float t = a - b;
    d = b - a;
    if (D_001D286C <= t) d = d + D_001D2868;
  } else {
    d = b - a;
    if (D_001D286C <= d) d = d - D_001D2868;
  }
  if (func_00131210(d) < D_001D8F48) return D_001D27B8;
  return d;
}

unsigned char func_000B7950(char *param)
{
  extern float D_001D6744, D_001D27B8;
  extern char *D_00307DF8;
  extern char *D_00314240;
  int func_00110060(...);
  int func_0012E6D0(...);
  float func_00131610(float, float);
  float func_00131210(float);
  float func_000B7840(float, float);
  double step;
  double t;
  unsigned char result;
  __declspec(align(16)) char mat1[64];
  __declspec(align(16)) char mat2[64];
  float diff[3];
  float *pa = (float *)(param + 0x134);

  step = (float)((double)*(float *)(param + 0x120) * (double)D_001D6744);
  result = 0;
  func_00110060(*(int *)(param + 4), mat1);
  func_00110060(*(int *)(D_00307DF8 + 0x2c), mat2);
  func_0012E6D0(diff, mat2 + 0x30, mat1 + 0x30);
  t = (float)func_000B7840(*pa, func_00131610(diff[0], diff[2]));
  if (t > (double)D_001D27B8) {
    if (t < step) *pa = (float)(t + (double)*pa);
    else *pa = (float)(step + (double)*pa);
  } else if (t < (double)D_001D27B8) {
    if ((double)func_00131210((float)t) < step) *pa = (float)(t + (double)*pa);
    else *pa = (float)((double)*pa - step);
  } else {
    result = 1;
  }
  if (param == D_00314240 + 0x10) {
    *(int *)(D_00314240 + 0x2a4) = *(int *)(D_00314240 + 0x144);
    *(int *)(D_00314240 + 0x404) = *(int *)(D_00314240 + 0x144);
  }
  if (param == D_00314240 + 0x170) {
    *(int *)(D_00314240 + 0x404) = *(int *)(D_00314240 + 0x2a4);
  }
  return result;
}

extern int D_00314240,D_003142E0; extern void func_00110330(...); extern void func_00102E80(...); void func_000B7AB0(void){ int p=D_00314240; *(char*)(p+0x1a81)=0; func_00110330(*(int*)(p+0x19f4),0); func_00102E80(D_003142E0); }

void func_000B7AE0(char *param)
{
  extern int D_00314240;
  extern float D_001D35FC, D_001D541C;
  extern char D_001D8F4C;
  void func_0012E6D0(float *, char *, char *);
  void func_0012F610(float *, char *);
  void func_0012E590(float *, char *);
  void func_000D5170(int, int);
  int func_0009C590(char *);
  void func_00110060(int, void *);
  void func_001105E0(int, void *, int);
  void func_00110000(int);
  void func_00012D60(int, int);
  struct Block16 { int w[16]; };
  int g;
  char *src;
  long double t;
  int *d;
  int o;
  float vec[3];
  __declspec(align(16)) struct Block16 mat;

  g = D_00314240;
  func_0012E6D0(vec, param + 0xd0, param + 0x80);
  src = param + 0x10;
  func_0012F610(vec, src);
  func_0012E590(vec, param + 0x40);
  d = (int *)(g + 0x1960);
  d[0] = *(int *)src;
  d[1] = *(int *)(src + 4);
  d[2] = *(int *)(src + 8);
  d[4] = *(int *)(src + 0x10);
  d[5] = *(int *)(src + 0x14);
  d[6] = *(int *)(src + 0x18);
  d[8] = *(int *)(src + 0x20);
  d[9] = *(int *)(src + 0x24);
  d[10] = *(int *)(src + 0x28);
  *(int *)(g + 0x1990) = *(int *)&vec[0];
  *(int *)(g + 0x1994) = *(int *)&vec[1];
  *(int *)(g + 0x1998) = *(int *)&vec[2];
  o = *(int *)(*(int *)(g + 0x1950) + 0x2c);
  func_000D5170((int)d, o);
  func_00110060(*(int *)(func_0009C590(&D_001D8F4C) + 0x2c), &mat);
  t = *(float *)&mat.w[8];
  *(float *)&mat.w[12] = (float)(t * D_001D35FC + *(float *)&mat.w[12]);
  t = *(float *)&mat.w[13];
  *(float *)&mat.w[13] = (float)(t + D_001D541C);
  t = *(float *)&mat.w[10];
  *(float *)&mat.w[14] = (float)(t * D_001D35FC + *(float *)&mat.w[14]);
  *(struct Block16 *)d = mat;
  func_000D5170((int)d, *(int *)(*(int *)(g + 0x1950) + 0x2c));
  func_001105E0(*(int *)(g + 0x1954), &mat, 0);
  func_00110000(*(int *)(g + 0x1954));
  func_00012D60(*(int *)(g + 0x1950), 0x2f);
  *(char *)(g + 0x19e0) = 1;
}

void func_000B7C50(int arg)
{
  extern int D_00307DF8, D_003142F0, D_00314240, D_003142E0, D_0031405C;
  extern float D_001D313C, D_001D342C, D_001E461C, D_001D35F8, D_001D2BF8, D_001D35FC, D_001D27B8;
  extern char D_001D8F64, D_001D8F58;
  void func_0012E6D0(float *, char *, char *);
  void func_0012F610(float *, char *);
  void func_0012E590(float *, void *);
  void func_000D5170(int, int);
  void func_0012FE20(void *, float, float, float);
  void func_0012F160(void *, void *, void *);
  float func_0012E7B0(void *, void *);
  void func_0012F120(void *);
  void func_0012FCF0(void *, float);
  void func_0012ECA0(float *, float);
  char func_000400F0(void);
  void func_000F9C00(int, char *);
  int func_0009C590(...);
  void func_00110330(...);
  void func_00103990(...);
  void func_00110060(...);
  void func_001105E0(...);
  void func_00110000(int);
  void func_000B7AB0(void);
  char *param = (char *)arg;
  int g;
  char *src;
  float *m;
  int p;
  float oldy;
  float d;
  double t, a, b, c;
  float vec[3];
  float v2[3];
  __declspec(align(16)) float mat1[16];
  __declspec(align(16)) float rot[16];
  __declspec(align(16)) float mb[16];
  __declspec(align(16)) float ma[16];

  g = D_00314240;
  func_0012E6D0(vec, param + 0xd0, param + 0x80);
  src = param + 0x10;
  func_0012F610(vec, src);
  func_0012E590(vec, param + 0x40);
  t = vec[1];
  vec[1] = (float)(t + D_001D313C);
  m = (float *)(g + 0x1a00);
  *(int *)(g + 0x1a30) = *(int *)&vec[0];
  *(int *)(g + 0x1a34) = *(int *)&vec[1];
  *(int *)(g + 0x1a38) = *(int *)&vec[2];
  func_000D5170((int)m, *(int *)(*(int *)(g + 0x19f0) + 0x2c));
  ((int *)m)[0] = *(int *)src;
  ((int *)m)[1] = *(int *)(src + 4);
  ((int *)m)[2] = *(int *)(src + 8);
  ((int *)m)[4] = *(int *)(src + 0x10);
  ((int *)m)[5] = *(int *)(src + 0x14);
  ((int *)m)[6] = *(int *)(src + 0x18);
  ((int *)m)[8] = *(int *)(src + 0x20);
  ((int *)m)[9] = *(int *)(src + 0x24);
  ((int *)m)[10] = *(int *)(src + 0x28);
  func_0012FE20(m, 0.0f, (float)((double)*(float *)(param + 0x134) - D_001D342C), 0.0f);
  func_0012FE20(ma, 1.5707964f, 0.0f, 0.0f);
  func_0012FE20(mb, 0.0f, (float)((double)*(float *)(param + 0x134) - D_001D342C), 0.0f);
  func_0012F160(m, ma, mb);
  if (*(char *)(g + 0x1a81) == 0) {
    t = (double)*(float *)(g + 0x1a84) - D_001E461C;
    *(float *)(g + 0x1a84) = (float)t;
    if (t < D_001D27B8) {
      p = D_00314240;
      *(char *)(p + 0x1a81) = 1;
      func_00110330(*(int *)(p + 0x19f4), 1);
      func_00103990(D_003142E0, 1);
      D_0031405C = 0;
    }
  }
  func_00110060(*(int *)(D_00307DF8 + 0x2c), mat1);
  *(int *)&oldy = *(int *)&mat1[13];
  *(int *)&mat1[13] = *(int *)&vec[1];
  d = func_0012E7B0(&mat1[12], vec);
  func_0012F120(rot);
  func_0012FCF0(rot, *(float *)(param + 0x134));
  v2[0] = rot[8];
  v2[1] = rot[9];
  v2[2] = rot[10];
  func_0012ECA0(v2, d);
  func_0012E590(v2, vec);
  d = func_0012E7B0(v2, &mat1[12]);
  if (func_000400F0() == 0 && (double)oldy < vec[1] && (double)d < D_001D35F8 && *(char *)(g + 0x1a81) != 0) {
    D_003142F0 = D_003142F0 + 1;
    if (D_003142F0 > 5) {
      int *e = (int *)(D_00307DF8 + 0x150);
      *(char *)(e + 9) = 1;
      e[6] = 0x3f800000;
      e[4] = *(int *)(g + 0x170);
      e[10] = 0;
      e[0] = *(int *)&mat1[12];
      e[1] = *(int *)&mat1[13];
      e[2] = *(int *)&mat1[14];
      func_000B7AB0();
      if ((double)*(float *)&D_0031405C != D_001D27B8) {
        func_000F9C00(func_0009C590(&D_001D8F64), &D_001D8F58);
        D_0031405C = 0;
      }
      *(int *)(g + 0x1a84) = 0x40200000;
    }
  } else {
    D_003142F0 = 0;
  }
  a = (double)m[0] * D_001D2BF8;
  m[0] = (float)a;
  b = (double)*(float *)(g + 0x1a04) * D_001D2BF8;
  *(float *)(g + 0x1a04) = (float)b;
  c = (double)*(float *)(g + 0x1a08) * D_001D2BF8;
  *(float *)(g + 0x1a08) = (float)c;
  *(float *)(g + 0x1a30) = (float)(a * D_001D35FC + *(float *)(g + 0x1a30));
  *(float *)(g + 0x1a34) = (float)(b * D_001D35FC + *(float *)(g + 0x1a34));
  *(float *)(g + 0x1a38) = (float)(c * D_001D35FC + *(float *)(g + 0x1a38));
  func_001105E0(*(int *)(*(int *)(g + 0x19f0) + 0x2c), m, 0);
  func_00110000(*(int *)(g + 0x19f4));
}

extern int D_00314240,D_003142E0,D_0031405C;
extern float D_001D29F4,D_00314058,D_001D27B0,D_001D2808;
extern int D_00314170;
extern int func_0009C590(...);
extern void func_0011F8D0(...);
extern void func_0009D280(...);
extern void func_000B7C50(int);
extern void func_00110330(...);
extern void func_00103990(...);
extern void func_00110060(...);
extern void func_000400C0(...);
extern void func_001105E0(...);
extern int D_00314240;
extern int D_003142E0;
extern int D_0031405C;
#pragma optimize("y", on)
void func_000B8010(int a){ int p=D_00314240; *(char*)(p+0x1a80)=1; *(char*)(p+0x1a81)=1; func_0009D280(*(int*)(p+0x19f0)); func_000B7C50(a); int q=*(int*)(p+0x19f4); *(unsigned char*)(q+0x20)=*(unsigned char*)(q+0x20)&0xfb; p=D_00314240; *(char*)(p+0x1a81)=1; func_00110330(*(int*)(p+0x19f4),1); func_00103990(D_003142E0,1); D_0031405C=0; }
#pragma optimize("", off)
void func_000B8080(void){ float *p=(float*)(D_00314240+0x1570); int outer=3; do { int i=3; do { if((int)p[-3]==2){ p[0]+=D_001D29F4; float temp[13]; func_00110060(*(int*)((int)p[-4]+0x2c),temp); float v=temp[12]-p[0]; if(v<p[-1]){v=p[-1];p[-3]=0;func_000400C0(0);} temp[12]=v; func_001105E0(*(int*)((int)p[-4]+0x2c),temp,0); } p+=5; }while(--i); }while(--outer); }

void func_000B8120(int a){ int base=D_00314240; for(int b=0;b<9;b+=3)for(int s=0;s<3;s++){int i=b+s; if(*(int*)(base+0x1560+i*0x14)==a&&s==0){int *p=(int*)(base+0x1578+b*0x14);p[-5]=1;p[0]=2;p[5]=2;func_000400C0(1);D_00314058+=D_001D27B0;if(D_00314058<D_001D2808)D_00314170=0x3f800000;}}}

#pragma optimize("", on)
