/* 63 functions from 0x000FB670 to 0x000FC655, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" unsigned int strlen(const char*);
extern "C" char* strcpy(char*, const char*);
extern "C" char* strcat(char*, const char*);
extern int _D_0032511C;
extern float _D_001D27B0;

static inline void set_float_pair(float first, float second)
{
    void func_00099E10(float);
    void func_00099E30(float);
    func_00099E10(first);
    func_00099E30(second);
}

#pragma optimize("y", on)
unsigned char func_000FB670(unsigned int a, int **p)
{
  extern int *D_00307DF8;
  extern float D_00307DB4;
  extern float D_001E3A48;
  int func_0009DAC0(...);
  int *func_000F8F40(...);
  int func_00110060(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00110420(...);
  int func_00110480(...);
  int func_000F8FA0(...);
  __declspec(align(16)) float local[16];
  int **node = (int **)p[0][11];
  int child = p[2][11];
  if (p[0] == D_00307DF8)
  {
    D_001E3A48 = D_00307DB4;
  }
  int *r = func_000F8F40(func_0009DAC0(p[2]));
  func_00110060(child, local);
  func_001105E0(node, local, 0);
  func_00110000(node);
  if (node[11])
  {
    func_00110420(node, *node[11]);
  }
  if (r)
  {
    func_00110480(r[56], node, 8);
  }
  func_000F8FA0(p[0]);
  return 1;
}
unsigned char func_000FB720(unsigned int param_1, int p) { int func_000F91D0(...); int i=func_000F91D0(**(int**)(p+4)); if(*(char*)(i+0x284)) **(unsigned int**)(p+12)=0x3f800000; else **(unsigned int**)(p+12)=0; return 1; }

unsigned char func_000FB760(unsigned int param_1,int *p) { int func_00124BE0(...); int a=*p,b=*(int*)(a+0x60); if(b)func_00124BE0(b,*(int*)p[3]); return 1; }

unsigned char func_000FB780(unsigned int param_1,int *p){int func_001313C0(...),func_00124BB0(...);int v=func_001313C0(*(int*)p[3]);if(v==0){func_00124BB0(*(int*)(*p+0x60),0);return 1;}func_00124BB0(*(int*)(*p+0x60),1);return 1;}

unsigned char func_000FB7C0(int param_1, int *param_2)
{
  extern float D_001D57F0;
  int func_0007E570(...);
  int func_00116FB0(...);
  int func_00124B30(int, float, float, int);
  int func_0011B4F0(...);
  int func_00124BB0(...);
  int func_00124BE0(...);
  int func_0008F840(...);
  extern char D_001D734C, D_001D42F0, D_001D7348, D_001DCE38, D_001DCE2C, D_001DCE24;
  int iVar1;
  float fVar2;
  float fVar3;
  fVar2 = (float)((longdouble)*(float *)param_2[3] * (longdouble)D_001D57F0);
  iVar1 = *param_2;
  fVar3 = (float)((longdouble)*(float *)param_2[5] * (longdouble)D_001D57F0);
  if ((*(unsigned short *)(iVar1 + 0x10) & 0x2000) == 0) {
    if (*(int *)(iVar1 + 0x60) != 0) {
      return 1;
    }
  } else {
    func_0007E570(*(int *)(iVar1 + 0x60));
    func_00116FB0(*(int *)(iVar1 + 0x60));
    *(unsigned short *)(iVar1 + 0x10) &= ~0x2000;
  }
  *(int *)(iVar1 + 0x60) = func_00124B30(*(int *)(iVar1 + 0x2c), fVar2, fVar3, (int)(longdouble)*(float *)param_2[7]);
  if (func_0011B4F0(*(int *)(iVar1 + 0xc), &D_001D734C) == 0 ||
      func_0011B4F0(*(int *)(iVar1 + 0xc), &D_001D42F0) == 0 ||
      func_0011B4F0(*(int *)(iVar1 + 0xc), &D_001D7348) == 0 ||
      func_0011B4F0(*(int *)(iVar1 + 0xc), &D_001DCE38) == 0 ||
      func_0011B4F0(*(int *)(iVar1 + 0xc), &D_001DCE2C) == 0 ||
      func_0011B4F0(*(int *)(iVar1 + 0xc), &D_001DCE24) == 0) {
    func_00124BB0(*(int *)(iVar1 + 0x60), 1);
    func_00124BE0(*(int *)(iVar1 + 0x60), 0x43480000);
    *(unsigned char *)(*(int *)(iVar1 + 0x60) + 0x13) |= 0x10;
  }
  func_0008F840(*(int *)(iVar1 + 0x2c), 1);
  return 1;
}

unsigned char func_000FB8F0(unsigned int a,int *p){extern float D_001D27B8;int func_0008F840(...);int obj=*p;if(*(int*)(obj+0x60)){double x=*(float*)p[3];func_0008F840(*(int*)(obj+0x2c),(double)D_001D27B8!=x?1:0);}return 1;}

unsigned char func_000FB940(unsigned int param_1, int *p)
{
  int func_0007E4F0(...);
  int a = *p;
  if (*(int *)(a + 0x60) == 0) {
    struct { int x; float y; } v;
    float *s = (float *)p[3];
    double d = *s;
    v.x = *(int *)s;
    v.y = (float)d;
    func_0007E4F0(a, &v);
  }
  return 1;
}

unsigned char func_000FB980(unsigned int param_1, int *p)
{
  int func_0007E4F0(...);
  int a = *p;
  if (*(int *)(a + 0x60) == 0) {
    struct { int x; float y; } v;
    double d = *(float *)p[5];
    v.x = *(int *)p[3];
    v.y = (float)d;
    func_0007E4F0(a, &v);
  }
  return 1;
}

unsigned char func_000FB9C0(unsigned int a,int *p){int o=*p;if(*(unsigned char*)(o+0x11)&0x20){int *q=(int*)p[3];*(int*)(*(int*)(o+0x60)+0x30)=*q;}return 1;}

unsigned char func_000FB9E0(unsigned int a,int p){extern float D_001D6008;int func_00123170(float,float,float);func_00123170((float)((double)**(float**)(p+4)*D_001D6008),(float)((double)**(float**)(p+0xc)*D_001D6008),(float)((double)**(float**)(p+0x14)*D_001D6008));return 1;}

unsigned char func_000FBA20(unsigned int a,float **p){int func_000ACFB0(...);switch((unsigned int)*p[1]){case 0:func_000ACFB0(3,1);break;case 1:func_000ACFB0(4,1);break;case 2:func_000ACFB0(5,1);break;case 3:func_000ACFB0(6,1);break;case 4:func_000ACFB0(7,1);break;case 5:func_000ACFB0(8,1);}return 1;}

#pragma intrinsic(strlen, strcpy, strcat)
unsigned char func_000FBAB0(int a, int *p, int c)
{
  extern unsigned short D_001D73E4;
  extern int D_00308158;
  int func_0013E600(...), func_0009C590(...), func_00110300(...), func_00100270(...);
  int* func_000F9280(...);
  char buf[128];
  int vals[3];
  char *name = *(char**)(*(int*)(a + 0xc) + 0xc);
  char *cur, *q, *s, *d;
  char ch;
  int r;
  if (strlen(name) != 0) {
    s = name; d = buf;
    do { ch = *s++; *d++ = ch; } while (ch);
    strcat(buf, "\\");
    strcat(buf, **(char***)(p + 1));
  } else {
    s = **(char***)(p + 1); d = buf;
    do { ch = *s++; *d++ = ch; } while (ch);
  }
  cur = buf;
  do {
    q = cur;
    r = func_0013E600(q, &D_001D73E4);
    if (r == 0) break;
    cur = (char*)(r + 1);
  } while (cur != 0);
  if (q != buf) {
    q[-1] = 0;
    r = func_0009C590(buf);
  } else {
    r = D_00308158;
  }
  vals[0] = **(int**)(p + 3);
  vals[1] = **(int**)(p + 5);
  vals[2] = **(int**)(p + 7);
  if (r == D_00308158) {
    int *z = func_000F9280(q);
    func_00100270(*z, z, vals, **(int**)(p + 9), c);
    return 1;
  }
  int u = func_00110300(*(int*)(r + 0x2c), q, 8);
  func_00100270(u, 0, vals, **(int**)(p + 9), c);
  return 1;
}
void func_000FBC20(int a0, int a1) {
    int func_000FBAB0(...);
    func_000FBAB0(a0, a1, 1);
}

void func_000FBC40(int a0, int a1) {
    int func_000FBAB0(...);
    func_000FBAB0(a0, a1, 0);
}

unsigned char func_000FBC60(unsigned int a,int p){extern float D_001D2BC0;int *func_000F9280(int);int func_00100340(int,int*,float*,float,int);float v[3];v[0]=(double)**(float**)(p+0xc)*D_001D2BC0;v[1]=(double)**(float**)(p+0x14)*D_001D2BC0;v[2]=(double)**(float**)(p+0x1c)*D_001D2BC0;int *q=func_000F9280(**(int**)(p+4));func_00100340(*q,q,v,(double)**(float**)(p+0x24)*D_001D2BC0,1);return 1;}

unsigned char func_000FBCD0(unsigned int a,unsigned int *p){int func_00012D60(...);func_00012D60(*p,10);return 1;}

unsigned char func_000FBCF0(unsigned int a,unsigned int *p){int func_00012D60(...);func_00012D60(*p,11);return 1;}

unsigned char func_000FBD10(unsigned int a,int *p){int func_00012D60(...);*(int*)(*p+0x130)=p[3]+4;func_00012D60(*p,12);return 1;}

unsigned char func_000FBD40(unsigned int a,int *p){int func_00012D60(...);*(int*)(*p+0x130)=p[3]+4;func_00012D60(*p,0x48);return 1;}

unsigned char func_000FBD70(unsigned int a,int* p){extern int func_001060A0(...);extern int func_00012D60(...);int* out=(int*)(*p+0x130);out[1]=func_001060A0(*(int*)(p[3]+0x40));out[2]=*(int*)p[5];func_00012D60(*p,13);return 1;}

unsigned char func_000FBDB0(unsigned int a,int* p){extern int func_001060A0(...);extern int func_00012D60(...);int* out=(int*)(*p+0x130);out[1]=func_001060A0(*(int*)(p[3]+0x40));out[2]=*(int*)p[5];func_00012D60(*p,0x2b);return 1;}

unsigned char func_000FBDF0(unsigned int a,int* p){extern int func_001060A0(...);extern int func_00012D60(...);int* out=(int*)(*p+0x130);out[1]=func_001060A0(*(int*)(p[3]+0x40));out[2]=*(int*)p[5];func_00012D60(*p,0x2c);return 1;}

unsigned char func_000FBE30(unsigned int a,int* p){extern int func_001060A0(...);extern int func_00012D60(...);int* out=(int*)(*p+0x130);out[1]=func_001060A0(*(int*)(p[3]+0x40));out[2]=*(int*)p[5];func_00012D60(*p,14);return 1;}

unsigned char func_000FBE70(unsigned int a,int *p){int func_001060A0(...),func_00012D60(...);int *base=(int*)(*p+0x130);base[0]=p[3]+4;int x=func_001060A0(*(int*)(p[5]+0x40));base[1]=x;base[2]=*(int*)p[7];func_00012D60(*p,15);return 1;}

unsigned char func_000FBEB0(unsigned int a,int *p){int func_001060A0(...);int func_00012D60(...);int *out=(int*)(*p+0x130);out[0]=p[3]+4;out[1]=func_001060A0(*(int*)(p[5]+0x40));out[2]=*(int*)p[7];func_00012D60(*p,0x10);return 1;}

unsigned char func_000FBEF0(unsigned int a,int *p){int func_001060A0(...);int func_00012D60(...);int *out=(int*)(*p+0x130);out[1]=func_001060A0(*(int*)(p[3]+0x40));func_00012D60(*p,0x11);return 1;}

unsigned char func_000FBF20(unsigned int a,int *p){int func_001060A0(...);int func_00012D60(...);int *out=(int*)(*p+0x130);out[1]=func_001060A0(*(int*)(p[3]+0x40));func_00012D60(*p,0x12);return 1;}

unsigned char func_000FBF50(unsigned int a,int *p){int func_001060A0(...);int func_00012D60(...);int *out=(int*)(*p+0x130);out[1]=func_001060A0(*(int*)(p[3]+0x40));out[2]=*(int*)p[5];func_00012D60(*p,0x3b);return 1;}

unsigned char func_000FBF90(unsigned int a,int *p){int func_001060A0(...);int func_00012D60(...);int *out=(int*)(*p+0x130);out[0]=func_001060A0(*(int*)(p[3]+0x40));out[1]=*(int*)p[5];func_00012D60(*p,0x33);return 1;}

unsigned char func_000FBFD0(unsigned int a,int *p){int func_001060A0(...);int func_00012D60(...);int *out=(int*)(*p+0x130);out[0]=p[3]+4;out[1]=func_001060A0(*(int*)(p[5]+0x40));out[2]=*(int*)p[7];func_00012D60(*p,0x35);return 1;}

unsigned char func_000FC010(unsigned int a,int *p){int func_001060A0(...);int func_00012D60(...);int *out=(int*)(*p+0x130);out[0]=p[3]+4;out[1]=func_001060A0(*(int*)(p[5]+0x40));out[2]=*(int*)p[7];func_00012D60(*p,0x36);return 1;}

unsigned char func_000FC050(unsigned int a,int *p){int func_001060A0(...);int func_00012D60(...);int *out=(int*)(*p+0x130);out[0]=p[3]+4;out[1]=func_001060A0(*(int*)(p[5]+0x40));out[2]=*(int*)p[7];func_00012D60(*p,0x37);return 1;}

unsigned char func_000FC090(unsigned int a,unsigned int *p){int func_00012D60(...);func_00012D60(*p,0x38);return 1;}

unsigned char func_000FC0B0(unsigned int a,int *p){int func_001060A0(...);int func_00012D60(...);int *out=(int*)(*p+0x130);out[0]=p[3]+4;out[1]=func_001060A0(*(int*)(p[5]+0x40));out[2]=*(int*)p[7];func_00012D60(*p,0x39);return 1;}

unsigned char func_000FC0F0(unsigned int a,unsigned int *p){int func_00012D60(...);func_00012D60(*p,0x47);return 1;}

unsigned char func_000FC110(unsigned int a,int *p){int func_001060A0(...);int func_00012D60(...);int *out=(int*)(*p+0x130);out[0]=p[3]+4;out[1]=func_001060A0(*(int*)(p[5]+0x40));out[2]=*(int*)p[7];func_00012D60(*p,0x3a);return 1;}

unsigned char func_000FC150(unsigned int a,int *p){int func_001060A0(...);int func_00012D60(...);int *out=(int*)(*p+0x130);out[1]=func_001060A0(*(int*)(p[3]+0x40));out[2]=*(int*)p[5];func_00012D60(*p,0x3c);return 1;}

unsigned char func_000FC190(unsigned int a,unsigned int *p){int func_00012D60(...);func_00012D60(*p,0x41);return 1;}

unsigned char func_000FC1B0(unsigned int a,unsigned int *p){int func_00012D60(...);func_00012D60(*p,0x42);return 1;}

unsigned char func_000FC1D0(unsigned int a,int *p){int func_00012D60(...);*(int*)(*p+0x130)=p[3]+4;func_00012D60(*p,0x43);return 1;}

unsigned char func_000FC200(unsigned int a,unsigned int *p){int func_00012D60(...);func_00012D60(*p,0x44);return 1;}

unsigned char func_000FC220(unsigned int a,int *p){int func_001060A0(...);int func_00012D60(...);int *out=(int*)(*p+0x130);out[0]=func_001060A0(*(int*)(p[3]+0x40));out[1]=*(int*)p[5];func_00012D60(*p,0x45);return 1;}

char func_000FC260(void *param_1, int *param_2)
{
  int func_001313C0(int);
  int func_000A8FD0(int);
  func_000A8FD0(func_001313C0(*(int *)*(int **)((char *)param_2 + 4)));
  return 1;
}

undefined1 func_000FC280(void)
{
  extern undefined4 D_00312DDC;
  D_00312DDC = D_00312DDC + 1;
  return 1;
}

undefined1 func_000FC290(void)
{
  extern undefined4 D_00312DDC;
  D_00312DDC = D_00312DDC + -1;
  return 1;
}

unsigned char func_000FC2A0(unsigned int a,int *p){int func_00012D60(...);int *out=(int*)(*p+0x130);out[0]=p[3]+4;out[1]=*(int*)p[5];out[2]=*(int*)p[7];func_00012D60(*p,0x13);return 1;}

extern int D_001D27B8;
unsigned char func_000FC2E0(unsigned int param_1, unsigned int *param_2) { int func_000459A0(...); func_000459A0(*param_2,1); return 1; }

unsigned char func_000FC300(unsigned int param_1, unsigned int *param_2)
{
  int func_000459A0(...);
  func_000459A0(*param_2, 0);
  return 1;
}

char func_000FC320(int unused, int **args)
{
    void func_00099D40(int, int, int, int);
    void func_00099D70(int, int, int, int);
    void func_00099DA0(int, int, int, int);
    void func_00099DD0(int, int, int, int);
    int func_001313C0(int);
    volatile int c;
    volatile int b;
    volatile int a;
    a = *args[3];
    b = *args[5];
    c = *args[7];
    volatile int d = *args[9];
    switch (func_001313C0(*args[1])) {
    case 1: func_00099D40(a, b, c, d); return 1;
    case 2: func_00099D70(a, b, c, d); return 1;
    case 3: func_00099DA0(a, b, c, d); return 1;
    case 4: func_00099DD0(a, b, c, d); return 1;
    }
    return 1;
}

#pragma optimize("a", on)
unsigned char func_000FC400(void *unused, float **args)
{
    set_float_pair(*args[1], *args[3]);
    return 1;
}
#pragma optimize("", on)
char func_000FC430(void) {
    int func_00099E50(...);
    func_00099E50();
    return 1;
}

extern int _D_0032511C;
unsigned char func_000FC440(void *a,int *p){int func_00105F80(...);int func_00106B00(...);func_00105F80();func_00106B00(**(int **)((char*)p+4),&_D_0032511C);return 1;}

extern int _D_0032511C;
extern float _D_001D27B0;
unsigned char func_000FC460(void *a, int *p)
{
    int func_00012D60(...);
    struct Out { int value; int id; bool flag; };
    Out *out = (Out *)(*p + 0x130);
    out->value = p[3] + 4;
    out->id = *(int *)p[5];
    out->flag = *(float *)p[7] == 1.0f;
    func_00012D60(*p, 0x16);
    return 1;
}

unsigned char func_000FC4C0(unsigned int a,int *p){int obj=*p;if(*(int*)(obj+0x11c)!=2){*(unsigned short*)(obj+0x10)|=0x80;return 0;}*(unsigned short*)(obj+0x10)&=~0x80;return 1;}

unsigned char func_000FC4E0(unsigned int a,int *p){int obj=*p;int *q=*(int**)(obj+0x110);if(q[0]==4&&q[0x26]!=0x10){*(unsigned char*)(obj+0x10)|=0x80;return 0;}*(unsigned char*)(obj+0x10)&=0x7f;return 1;}

unsigned char func_000FC510(unsigned int a,unsigned int *p){int func_00103180(...);func_00103180(*p,p[3]);return 1;}

unsigned char func_000FC530(unsigned int a,int *p)
{
    extern int func_001060A0(...);
    extern int func_00106150(int, int, unsigned int);
    int x = func_001060A0(*(int *)p[1]);
    func_00106150(x, p[2], (unsigned int)*(float *)p[5]);
    return 1;
}

unsigned char func_000FC560(unsigned short a, int *p)
{
  int new_var;
  int func_000F8F40(...);
  *(*((unsigned int **) (((char *) p) + 4))) = 0x40400000;
  *(*((unsigned int **) (((char *) p) + 4))) = 0x40400000;
  int *q;
  int obj = func_000F8F40((*((int **) (a + 0xc)))[0xb]);
  new_var = 1;
  *((unsigned char *) (obj + 0x308)) = 1;
  return new_var;
}

bool func_000FC570(int p) { int func_000F8F40(int); int r = func_000F8F40(*(int *)(*(int *)(p + 0xc) + 0x2c)); *(unsigned char *)(r + 0x308) = 1; return 1; }

unsigned char func_000FC590(int *p){extern unsigned int _D_00324840;int func_0009A0D0(...);_D_00324840=*(unsigned int*)((char*)p+0xc);func_0009A0D0(3);return 1;}

unsigned char func_000FC5B0(unsigned int a,int *p){int func_001060A0(...);int func_00012D60(...);int *out=(int*)(*p+0x130);out[0]=func_001060A0(*(int*)(p[3]+0x40));out[1]=*(int*)p[5];func_00012D60(*p,0x18);return 1;}

unsigned char func_000FC5F0(void *self, float **args)
{
    int func_000ECB20(unsigned int, float, float);
    func_000ECB20((unsigned int)*args[1], *args[3], *args[5]);
    return 1;
}

int func_000FC620(int a, int *b){int func_000ABE30(int); double d = **(float **)(b + 1); return func_000ABE30((int)d);}

unsigned char func_000FC640(unsigned int a,unsigned int *p){int func_00101680(int);func_00101680(*(unsigned int*)p[1]);return 1;}
extern undefined4 L000FC3F0;
extern undefined4 L000FC369;
extern undefined4 L000FC38A;
extern undefined4 L000FC3AB;
extern undefined4 L000FC3CC;
