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

extern int D_00314240,D_003142E0,D_0031405C;
extern float D_001D29F4,D_00314058,D_001D27B0,D_001D2808;
extern int D_00314170;
extern int func_0009C590(...);
extern void func_0011F8D0(...);
extern void func_0009D280(...);
extern void func_000B7C50(...);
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
void func_000B81B0(void)
{
  extern float D_001D8FB4, D_001D29E0, D_001D2BB4, D_001D27B8, D_001D8FB0, D_001D4F8C;
  extern float D_001D8FAC, D_001D286C, D_001E461C, D_001D27EC;
  extern float D_001E4758[], D_001E4764[];
  extern char D_001D8F64, D_001D8FA4, D_001D8F58;
  extern int D_0031429C, D_00314174;
  extern int D_00314240, D_003142E0, D_0031405C, D_00314170;
  extern float D_00314058, D_001D27B0, D_001D2808;
  extern int func_0009C590(...);
  extern void func_00110330(...);
  extern void func_00103990(...);
  extern void func_000400C0(...);
  extern void func_001105E0(...);
  extern void func_00102E80(...);
  void func_000B7AB0(void);
  int func_001313C0(float);
  void func_0012E6D0(float *, char *, char *);
  void func_0012F610(float *, char *);
  void func_0012E590(float *, char *);
  float func_00131230(float);
  float func_00131250(float);
  void func_0012F120(float *);
  void func_0012FCF0(float *, float);
  void func_000F9C00(int, char *);
  void func_0001B520(int, int, int);
  void func_001031A0(int, float);
  char *base;
  char *ent;
  float t;
  long double v;
  float *p;
  int k;
  int obj;
  unsigned char reset;
  float vec[3];
  float pos[3];
  __declspec(align(16)) float mat[16];

  base = (char *)D_00314240;
  ent = base + *(int *)(base + 0x27b0) * 0x160 + 0x10;
  t = (float)((long double)*(float *)(ent + 0x134) * D_001D8FB4 + D_001D29E0);
  t = (float)((long double)t - (long double)func_001313C0(t));
  reset = 1;
  if (*(int *)(base + 0x27b0) == 1) {
    p = (float *)(base + 0x157c);
    v = *p - (long double)D_001D2BB4;
    *p = (float)v;
    if (v < D_001D27B8)
      *(int *)p = 0;
    v = *(float *)(base + 0x15b8) - (long double)D_001D2BB4;
    *(float *)(base + 0x15b8) = (float)v;
    if (v < D_001D27B8)
      *(int *)(base + 0x15b8) = 0;
    v = *(float *)(base + 0x15f4) - (long double)D_001D2BB4;
    *(float *)(base + 0x15f4) = (float)v;
    if (v < D_001D27B8)
      *(int *)(base + 0x15f4) = 0;
    if (*(char *)(base + 0x1a81)) {
      for (k = 0; k < 3; k++, p += 15) {
        if ((long double)t > D_001E4758[k] && (long double)t < D_001E4764[k] && *(int *)(p - 1) != 1) {
          v = ((long double)D_001D8FB0 - *p) * D_001D4F8C + *p;
          *p = (float)v;
          if (v > D_001D27B0)
            *(int *)p = 0x3f800000;
          obj = func_0009C590(&D_001D8F64);
          func_0012E6D0(vec, ent + 0xd0, ent + 0x80);
          func_0012F610(vec, ent + 0x10);
          func_0012E590(vec, ent + 0x40);
          *(int *)&pos[0] = *(int *)&vec[0];
          *(int *)&pos[1] = *(int *)&vec[1];
          *(int *)&pos[2] = *(int *)&vec[2];
          pos[0] = (float)((long double)func_00131230(*(float *)(ent + 0x134)) * D_001D8FAC + pos[0]);
          pos[2] = (float)((long double)func_00131250(*(float *)(ent + 0x134)) * D_001D8FAC + pos[2]);
          func_0012F120(mat);
          func_0012FCF0(mat, (float)((long double)*(float *)(ent + 0x134) + D_001D286C));
          *(int *)&mat[12] = *(int *)&pos[0];
          *(int *)&mat[13] = *(int *)&pos[1];
          *(int *)&mat[14] = *(int *)&pos[2];
          func_001105E0(*(int *)(obj + 0x2c), mat, 0);
          if ((long double)D_001D27B8 == *(float *)&D_0031405C)
            func_000F9C00(obj, &D_001D8FA4);
          reset = 0;
          v = (long double)D_001E461C + *(float *)&D_0031405C;
          *(float *)&D_0031405C = (float)v;
          if (v > D_001D2808) {
            *(int *)(p - 6) = 1;
            *(int *)(p - 1) = 1;
            *(int *)(p + 4) = 2;
            func_000400C0(1);
            func_0001B520(*(int *)(p - 2), 0xff, 1);
            v = (long double)D_00314058 + D_001D27B0;
            D_00314058 = (float)v;
            if (v < D_001D2808)
              D_00314170 = 0x3f800000;
            func_00103990(D_0031429C, 0);
            func_000B7AB0();
            D_0031405C = 0;
            func_000F9C00(func_0009C590(&D_001D8F64), &D_001D8F58);
            *(int *)(base + 0x1a84) = 0x40400000;
          }
        }
      }
    }
  }
  if (reset && (long double)D_001D27B8 != *(float *)&D_0031405C) {
    func_000F9C00(func_0009C590(&D_001D8F64), &D_001D8F58);
    D_0031405C = 0;
  }
  func_001031A0(D_00314174, (float)((long double)*(float *)&D_0031405C * D_001D27EC));
}
