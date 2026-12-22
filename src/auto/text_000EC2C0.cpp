/* 25 functions from 0x000EC2C0 to 0x000ECF11, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_000EC2C0(char *p, int *src)
{
    float func_0013E9E0(...);
    double func_0012FF00(...);
    extern float D_001DC7F0;
    float *m = (float *)(p + 0x20);
    m[0] = func_0013E9E0(src[0]);
    *(float *)(p + 0x24) = func_0013E9E0(src[1]);
    *(float *)(p + 0x28) = func_0013E9E0(src[2]);
    *(float *)(p + 0x2c) = func_0013E9E0(src[3]);
    *(float *)(p + 0x30) = func_0013E9E0(src[4]);
    *(float *)(p + 0x34) = func_0013E9E0(src[5]);
    *(float *)(p + 0x38) = func_0013E9E0(src[6]);
    *(float *)(p + 0x3c) = func_0013E9E0(src[7]);
    *(float *)(p + 0x40) = func_0013E9E0(src[8]);
    *(float *)(p + 0x44) = func_0013E9E0(src[9]);
    *(float *)(p + 0x48) = func_0013E9E0(src[10]);
    *(float *)(p + 0x4c) = func_0013E9E0(src[11]);
    *(float *)(p + 0x50) = func_0013E9E0(src[12]);
    *(float *)(p + 0x54) = func_0013E9E0(src[13]);
    *(float *)(p + 0x58) = func_0013E9E0(src[14]);
    *(float *)(p + 0x5c) = func_0013E9E0(src[15]);
    if (func_0012FF00(m) <= D_001DC7F0)
        func_0012FF00(m);
}

void func_000EC3C0(int param_1,int *param_2)
{
 float func_0013E9E0(...);
 *(float *)(param_1+0x60)=func_0013E9E0(param_2[0]);
 *(float *)(param_1+0x64)=func_0013E9E0(param_2[1]);
 *(float *)(param_1+0x68)=func_0013E9E0(param_2[2]);
}

void func_000EC400(int *out,char **in)
{
 int func_001053E0(...); extern int D_00324588;
 char *s=*in; char *last=s; int index=0; int len=0; char c;
 char *p=s;
 do { c=*p; ++p; } while(c);
 len=(int)(p-(s+1));
 if(len>0) {
   do {
     c=s[index];
     if(c==':'||c=='/'||c=='\\') last=s+index+1;
     ++index;
     p=s; do { c=*p; ++p; } while(c);
   } while(index < (int)(p-(s+1)));
 }
 *out=func_001053E0(D_00324588,last);
}

void func_000EC470(int param_1,int *param_2)
{
 int func_0013E9DB(...); unsigned int i=0;
 for(;i<0x100;i++) { int v=param_2[i]; if(!v) break; *(unsigned char *)(param_1+0x89+i)=func_0013E9DB(v); }
 *(unsigned char *)(param_1+0x88)=i;
 int p=*(int *)(param_1+0xa0); ++*(int *)(p+0x10);
}

void func_000EC4C0(int param_1, int *param_2)
{
  if (*param_2 != 0) {
    *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) | 0x80;
  }
  return;
}

void func_000EC4E0(int param_1, int *param_2)
{
  if (*param_2 != 0) {
    *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 1;
  }
  return;
}

void func_000EC500(int param_1, int *param_2)
{
  if (*param_2 != 0) {
    *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) & 0xfe;
  }
  return;
}

void func_000EC520(int param_1, int *param_2)
{
  if (*param_2 != 0) {
    *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 2;
  }
  return;
}

void func_000EC540(int p,unsigned int*a){float func_0013E9E0(unsigned int);unsigned char*o=(unsigned char*)p; *(float*)(o+0x6c)=func_0013E9E0(a[0]); *(float*)(o+0x70)=func_0013E9E0(a[1]); *(float*)(o+0x74)=func_0013E9E0(a[2]); *(float*)(o+0x78)=func_0013E9E0(a[3]); *(float*)(o+0x7c)=func_0013E9E0(a[4]); *(float*)(o+0x80)=func_0013E9E0(a[5]); *(float*)(o+0x84)=func_0013E9E0(a[6]); *(unsigned short*)(o+0x9c)|=0x400;}

void func_000EC5C0(undefined4 param_1, undefined4 *param_2)
{
  int func_0013E9DB(...);
  func_0013E9DB(*param_2);
  return;
}

void func_000EC5D0(int p,unsigned int*a){int func_0013E9DB(...);if(*a){if(func_0013E9DB(*a)==1)*(unsigned short*)(p+0x9e)|=2;else *(unsigned short*)(p+0x9e)&=~2;}}

void func_000EC600(int param_1)
{
  int *new_var;
  int func_00116E50(...);
  int iVar1;
  new_var = &(*((int *) (param_1 + 8)));
  iVar1 = func_00116E50(*((undefined4 *) (param_1 + 0xc)), ((*new_var) + 1) * 0x80, 1, 1);
  *((int *) (param_1 + 0xc)) = iVar1;
  *((undefined1 *) (((unsigned char) (((*new_var) * 0x80) + iVar1)) + 0x50)) = 0;
  *((int *) (param_1 + 8)) = (*new_var) + 1;
  return;
}

void func_000EC640(undefined4 *param_1, undefined4 *param_2)
{
  int func_001053E0(...);
  extern undefined4 D_00324588;
  undefined4 uVar1;
  
  uVar1 = func_001053E0(D_00324588,*param_2);
  *param_1 = uVar1;
  return;
}

void func_000EC660(char *p, int *src)
{
    float func_0013E9E0(...);
    float func_0012FF00(...);
    extern float D_001DC7F0;
    float *m = (float *)(p + 0x10);
    m[0] = func_0013E9E0(src[0]);
    *(float *)(p + 0x14) = func_0013E9E0(src[1]);
    *(float *)(p + 0x18) = func_0013E9E0(src[2]);
    *(float *)(p + 0x1c) = func_0013E9E0(src[3]);
    *(float *)(p + 0x20) = func_0013E9E0(src[4]);
    *(float *)(p + 0x24) = func_0013E9E0(src[5]);
    *(float *)(p + 0x28) = func_0013E9E0(src[6]);
    *(float *)(p + 0x2c) = func_0013E9E0(src[7]);
    *(float *)(p + 0x30) = func_0013E9E0(src[8]);
    *(float *)(p + 0x34) = func_0013E9E0(src[9]);
    *(float *)(p + 0x38) = func_0013E9E0(src[10]);
    *(float *)(p + 0x3c) = func_0013E9E0(src[11]);
    *(float *)(p + 0x40) = func_0013E9E0(src[12]);
    *(float *)(p + 0x44) = func_0013E9E0(src[13]);
    *(float *)(p + 0x48) = func_0013E9E0(src[14]);
    *(float *)(p + 0x4c) = func_0013E9E0(src[15]);
    if (func_0012FF00(m) <= D_001DC7F0)
        func_0012FF00(m);
}

void func_000EC760(int p, unsigned int *a){int func_0013E9DB(...);int func_00116A90(...);int n=func_0013E9DB(*a);int*q=(int*)func_00116A90(n<<4,1,1);*(int*)(p+0x78)=(int)q;*(int*)(p+0x64)=0;}

void _func_000EC790(int p, char **v)
{
 long double _func_0013E9E0(...);
 *(float *)(*(int *)(p+0x78)+(*(int *)(p+0x64)<<4))=(float)_func_0013E9E0(v[0]);
 *(float *)(*(int *)(p+0x78)+(*(int *)(p+0x64)<<4)+4)=(float)_func_0013E9E0(v[1]);
 *(float *)(*(int *)(p+0x78)+(*(int *)(p+0x64)<<4)+8)=(float)_func_0013E9E0(v[2]);
 ++*(int *)(p+0x64);
}

extern "C" char *strcpy(char *, const char *);
void func_0012ECD0(char *buf, float f);
float func_0012EA60(int p);
void func_000EC7F0(int param)
{
  extern float D_001D27B0, D_001D290C;
  extern char D_001DC7F4[];
  extern int D_00324588;
  int func_0012E760(...);
  int func_0012E5C0(...);
  int vec3_sub(...);
  int func_0012EE00(...);
  char buf[20];
  char *func_0013E600(char *, const char *);
  int func_001053E0(...);
  char buf2[16];
  char all[192];
  char *part3 = all;
  char *part2 = all + 64;
  char *part1 = all + 128;
  unsigned off;
  unsigned int i;
  char *p;
  long double f;
  float r;

  func_0012E760(buf);
  i = 0;
  if (*(unsigned int *)(param + 0x64) > 0) {
    off = 0;
    do {
      func_0012E5C0(buf, *(int *)(param + 0x78) + off);
      i = i + 1;
      off = off + 0x10;
    } while (i < *(unsigned int *)(param + 0x64));
  }
  f = (long double)*(int *)(param + 0x64);
  if (*(volatile int *)(param + 0x64) < 0) {
    f = f + D_001D290C;
  }
  r = (float)((long double)D_001D27B0 / f);
  func_0012ECD0(buf, r);
  vec3_sub(buf, *(int *)(param + 0x78), *(int *)(param + 0x78) + 0x20);
  vec3_sub(buf2, *(int *)(param + 0x78) + 0x10, *(int *)(param + 0x78) + 0x20);
  func_0012EE00(param + 0x68, buf, buf2);
  func_0012EA60(param + 0x68);
  strcpy(part1, *(char **)param);
  p = func_0013E600(part1, D_001DC7F4);
  strcpy(part2, p + 1);
  p = func_0013E600(p + 1, D_001DC7F4);
  strcpy(part3, p + 1);
  *func_0013E600(part2, D_001DC7F4) = 0;
  p = func_0013E600(part3, D_001DC7F4);
  if (p) {
    *p = 0;
  }
  *(int *)(param + 0x54) = func_001053E0(D_00324588, part2);
  *(int *)(param + 0x5c) = func_001053E0(D_00324588, part3);
}

void func_000EC970(void)
{
  extern undefined4 D_00324584;
  int func_00125BC0(...);
  extern undefined D_001DC8C0;
  int func_000EC1F0(...);
  int func_000EC230(...);
  int func_00125D20(...);
  extern undefined D_001D88E8;
  int func_000EC260(...);
  extern undefined D_001DC8B8;
  int func_000EC280(...);
  extern undefined D_001DC8AC;
  int func_000EC2A0(...);
  extern undefined D_001DC8A4;
  int func_000EC2C0(...);
  extern undefined D_001DC89C;
  int func_000EC3C0(...);
  extern undefined D_001D28F0;
  int func_000EC400(...);
  extern undefined D_001DC88C;
  int func_000EC470(...);
  extern undefined D_001DC880;
  extern undefined D_001DC870;
  extern undefined D_001DC864;
  extern undefined D_001D8824;
  int func_000EC540(...);
  extern undefined D_001DC858;
  extern undefined D_001DC844;
  extern undefined D_001DC834;
  extern undefined D_001DC824;
  extern undefined D_001DC810;
  int func_000EC5D0(...);
  extern undefined D_001DC808;
  int func_000EC600(...);
  int func_000EC7F0(...);
  int func_000EC660(...);
  extern undefined D_001DC800;
  int func_000EC760(...);
  extern undefined D_001DC7F8;
  int func_000EC790(...);
  undefined4 uVar1;
  
  D_00324584 = func_00125BC0(0,((undefined *)&D_001DC8C0),&func_000EC1F0,0);
  uVar1 = func_00125BC0(D_00324584,((undefined *)&D_001DC8C0),&func_000EC230,0);
  func_00125D20(uVar1,((undefined *)&D_001D88E8),&func_000EC260);
  func_00125D20(uVar1,((undefined *)&D_001DC8B8),&func_000EC280);
  func_00125D20(uVar1,((undefined *)&D_001DC8AC),&func_000EC2A0);
  func_00125D20(uVar1,((undefined *)&D_001DC8A4),&func_000EC2C0);
  func_00125D20(uVar1,((undefined *)&D_001DC89C),&func_000EC3C0);
  func_00125D20(uVar1,((undefined *)&D_001D28F0),&func_000EC400);
  func_00125D20(uVar1,((undefined *)&D_001DC88C),&func_000EC470);
  func_00125D20(uVar1,((undefined *)&D_001DC880),&func_000EC4C0);
  func_00125D20(uVar1,((undefined *)&D_001DC870),&func_000EC4E0);
  func_00125D20(uVar1,((undefined *)&D_001DC864),&func_000EC520);
  func_00125D20(uVar1,((undefined *)&D_001D8824),&func_000EC540);
  func_00125D20(uVar1,((undefined *)&D_001DC858),0xec5b0);
  func_00125D20(uVar1,((undefined *)&D_001DC844),&func_000EC5C0);
  func_00125D20(uVar1,((undefined *)&D_001DC834),&func_000EC5C0);
  func_00125D20(uVar1,((undefined *)&D_001DC824),&func_000EC500);
  func_00125D20(uVar1,((undefined *)&D_001DC810),&func_000EC5D0);
  uVar1 = func_00125BC0(D_00324584,((undefined *)&D_001DC808),&func_000EC600,&func_000EC7F0);
  func_00125D20(uVar1,((undefined *)&D_001D88E8),&func_000EC640);
  func_00125D20(uVar1,((undefined *)&D_001DC8B8),&func_000EC260);
  func_00125D20(uVar1,((undefined *)&D_001DC8A4),&func_000EC660);
  func_00125D20(uVar1,((undefined *)&D_001DC800),&func_000EC760);
  func_00125D20(uVar1,((undefined *)&D_001DC7F8),&func_000EC790);
  return;
}

void _func_000ECB20(int a, int b, int c)
{
 char _func_000FC730(...); int _func_00122BB0(...);
 extern unsigned char _D_00311518; extern int _D_00313B0C; extern int _D_00307D08;
 unsigned char flags=_D_00311518;
 int ready=_D_00313B0C;
 if((flags&1) && _func_000FC730(ready)) {
  int x=c; int y=b; int z=a; int resource=_D_00307D08;
  _func_00122BB0(resource,z,y,x);
 }
}

void func_000ECB60(void) {
    extern int D_00307D08;
    int func_00122D30(...);
    func_00122D30(D_00307D08);
}

void func_000ECB70(unsigned int param_1)
{
 int func_00122D00(...); extern int D_00307D08;
 func_00122D00(D_00307D08,param_1);
}

bool func_000ECB90(void)
{
  unsigned int func_0013B380(...);
  extern int D_00313B00, D_00313A74;
  extern unsigned int D_001E46B4;
  void func_00120E50(float, float);
  void func_00120E00(int);
  void func_00120E70(float, float, float, float);
  void func_00120EA0(int, int, int, int);
  void func_00120ED0(int, int);
  extern float D_003245A0, D_001D27B8;
  extern unsigned int D_00324594, D_00324598;
  extern char *D_0032459C;
  int get_localized_string(...);
  char func_000AFE70(...);
  extern int D_001DC8C8;
  extern short D_001DC8CC;
  extern unsigned int D_001E599C;
  extern char D_001D29C7;
  void func_00105D10(...);
  void func_00105D40(float, int);
  int func_0009A1E0(...);
  int func_000B06B0(...);
  extern int D_00313AF8, D_00313A94;
  unsigned int n;
  float t;
  float *pf;
  int p;
  char *ps;
  char *src;
  char *dst;
  char *e;
  char c;
  char buf[32];
  long double v;

  n = func_0013B380(D_00313B00);
  t = (float)n / (float)D_001E46B4;
  func_00120E50(16.0f, 16.0f);
  func_00120E00(D_00313A74);
  func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
  func_00120EA0(0, 0, 0, 0);
  func_00120ED0(4, 5);
  v = D_003245A0;
  if (v < D_001D27B8) {
    D_003245A0 = t;
  }
  t = t - D_003245A0;
  pf = (float *)(D_0032459C + 0x48 + D_00324594 * 0x28);
  v = *pf;
  for (; v < t && D_00324594 < D_00324598; D_00324594++) {
    v = pf[10];
    pf += 10;
  }
  v = *(float *)(D_0032459C + 0x24 + D_00324594 * 0x28);
  if (v <= t || D_00324598 <= D_00324594) {
    ps = &D_001D29C7;
  } else {
    ps = (char *)get_localized_string(D_0032459C + D_00324594 * 0x28);
    if (ps == 0 || func_000AFE70(D_0032459C + D_00324594 * 0x28) == 0) {
      src = D_0032459C + D_00324594 * 0x28;
      dst = buf;
      do {
        c = *src;
        dst[src - buf] = c;
        src++;
      } while (c != 0);
      e = buf - 1;
      do {
        e++;
      } while (e[1] != 0);
      *(int *)e = D_001DC8C8;
      *(short *)(e + 4) = D_001DC8CC;
      ps = (char *)get_localized_string(buf);
      if (ps == 0 || func_000AFE70(buf) == 0) {
        ps = &D_001D29C7;
        goto L1;
      }
    }
    if (D_001E599C == D_00324594) goto L2;
    D_001E599C = D_00324594;
  }
L1:
  func_00105D10(ps);
L2:
  func_00105D40(t, 1);
  func_0009A1E0();
  p = func_000B06B0();
  if (*(short *)(*(int *)(p + 0x10) + 0x10 + D_00313AF8 * 0x18) == 0 &&
      *(short *)(*(int *)(p + 0x10) + 0x10 + D_00313A94 * 0x18) == 0) {
    return 0;
  }
  return 1;
}

void _func_000ECDB0(int unused, char **arg)
{
 float _func_0013E9E0(char *);
 struct E { char name[0x20]; float a, b; };
 extern int _D_00324598; extern char *_D_0032459C; extern float _D_001D27B8;
 char *s = arg[0]; char *d = ((struct E *)_D_0032459C)[_D_00324598].name; char c;
 do { c = *s; *d = c; s++; d++; } while (c);
 ((struct E *)_D_0032459C)[_D_00324598].a = _func_0013E9E0(arg[1]);
 float v = _func_0013E9E0(arg[2]);
 int i = _D_00324598;
 struct E *e = &((struct E *)_D_0032459C)[i];
 e->b = v;
 if (v <= _D_001D27B8) *(int *)&e->b = 0x461c4000;
 v = e->a + e->b;
 _D_00324598 = i + 1;
 e->b = v;
}

void _func_000ECE40(int p)
{
 char _func_00131A10(...); int _func_00125BC0(...); int _func_00125D20(...);
 int _func_00125E80(...); int _func_00125D90(...); int _func_00105D10(...);
 extern int _D_00324598,_D_00324594,_D_003245A0,_D_0032459C;
 extern char _D_001DC8D0; extern char _D_001D29C7; extern void _func_000ECDB0(...);
 _D_00324598=0; _D_00324594=0; _D_003245A0=(int)0xbf800000;
 if(_func_00131A10(p)) {
  int a=_func_00125BC0(0,&_D_001DC8D0,0,0);
  _func_00125D20(a,&_D_001DC8D0,_func_000ECDB0);
  _func_00125E80(p,0); _func_00125D90(a);
 }
 int *e=(int *)(_D_0032459C+_D_00324598*40);
 e[8]=0x47c35000; e[9]=0;
 _func_00105D10(&_D_001D29C7);
}

void func_000ECEE0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int func_00131990(...);
  extern undefined D_001DC8DC;
  int func_0013B7E0(...);
  extern undefined D_001D29C7;
  func_00131990(((undefined *)&D_001DC8DC));
  func_0013B7E0(param_1,param_2,param_3,param_4);
  func_00131990(((undefined *)&D_001D29C7));
  return;
}
// Prototypes
extern int func_0013E9E0(int arg);
extern void func_0012FF00(float* buffer);

// External data
extern float D_001DC7F0;

// Struct definitions based on offsets (assuming 4-byte alignment for simplicity)
typedef struct {
    int f32[16]; // Used by the function to read 16 values from param_2
} S_D_000EC2C0_arg2;

// The first argument (param_1) is a buffer of floats.
// We don't need to declare it globally, just use its type in the signature.
struct S_D_000EC660_arg0 {
    float data[32]; // Covers offsets 0x10 through 0x4c (32 bytes / 4 bytes per float)
};

struct S_D_000EC660_arg1 {
    int field_0;     // +0x0
    int field_1;     // +0x4
    int field_2;     // +0x8
    int field_3;     // +0xc
    int field_4;     // +0x10
    int field_5;     // +0x14
    int field_6;     // +0x18
    int field_7;     // +0x1c
    // ... assuming 16 fields of int/pointer size based on offsets up to 0x4c
    int field_8;     // +0x20
    int field_9;     // +0x24
    int field_a;     // +0x28
    int field_b;     // +0x2c
    int field_c;     // +0x30
    int field_d;     // +0x34
    int field_e;     // +0x38
    int field_f;     // +0x3c
    int field_g;     // +0x40 (This is the 17th element, up to 0x4C)
};

extern float D_001DC7F0;
