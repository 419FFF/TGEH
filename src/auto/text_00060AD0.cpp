/* 17 functions from 0x00060AD0 to 0x00061804, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "xmmintrin.h"
struct Vec60 { float x,y,z,w; };
struct Ent60 { char a[16]; char b[16]; char c[28]; int kind; };

struct Entry61 { int a, b; float t0; int d, c0, c1; float t1; int z0, s0, s1; float t2; int z1, one; };
static inline bool FEq61(const float &a, const float &b) { return a == b; }
static inline float Lerp61(const float &a, const float &b, const float &t) { return (1.0f - t) * a + b * t; }

unsigned char func_00060AD0(int param_1, int param_2, int param_3){int func_001100A0(...);int func_0012F810(...);unsigned char func_0011B020(...);int func_0012F730(...);char local_30[16],local_20[16],local_10[16];int pos;if(*(unsigned char *)(param_1+0xd0)&2)return 0;func_001100A0(param_1,&pos);func_0012F810(local_20,param_2,pos);func_0012F810(local_30,param_3,pos);if(func_0011B020(param_1,local_20,local_30,local_10,0,0)){func_0012F730(param_3,local_10,pos);return 1;}return 0;}

unsigned char func_00060B60(int p1, int *p2, int *p3)
{
  extern int *D_002EEF74; extern unsigned int D_002EEF78; extern int *D_00307C08;
  int func_00060AD0(...);
  int v[4];
  unsigned char result = 0;
  unsigned int i;
  v[0] = p2[0]; v[1] = p2[1]; v[2] = p2[2]; v[3] = p2[3];
  for (i = 0; i < D_002EEF78; i++) {
    if (D_002EEF74 == D_00307C08) {
      int *q = *(int **)(D_002EEF74[i] + 0x2c);
      if (q && (*(unsigned char *)(*q + 0x20) & 1))
        continue;
    }
    if ((unsigned char)func_00060AD0(D_002EEF74[i], p1, v)) {
      if (p3 == 0)
        return 1;
      result = 1;
    }
  }
  if (p3) {
    p3[0] = v[0]; p3[1] = v[1]; p3[2] = v[2]; p3[3] = v[3];
  }
  return result;
}

unsigned char func_00060C20(int p1,unsigned int *p2,unsigned int *p3){
extern unsigned int D_002EEF78; extern int D_002EEF74,D_00313B1C,D_0032F724,D_0032F72C,D_0032F718,D_0032F71C,D_0032F714; extern int *D_0032F710; extern float D_0032F73C,D_0032F738,D_0032F734,D_0032F740; extern unsigned char D_0032F720,D_0032F728,D_0032F730;
unsigned char func_00060AD0(...); int func_00110A80(...);
int v[4],l[4];
unsigned char result=0;
v[0]=p2[0];v[1]=p2[1];v[2]=p2[2];v[3]=p2[3];
p2=0;
if(D_002EEF78>0){
do{
D_0032F710=(int*)D_00313B1C; l[0]=v[0];l[1]=v[1];l[2]=v[2];l[3]=v[3];
D_0032F720=1;D_0032F724=0;D_0032F728=0;D_0032F72C=0;D_0032F730=0;D_0032F718=1000;D_0032F71C=0x40;D_0032F714=0;D_0032F73C=0;D_0032F738=0;D_0032F734=0;D_0032F740=0;
if(func_00060AD0(*(int*)(D_002EEF74+(int)p2*4),p1,l)!=0){
unsigned int n=D_0032F714;int *e=D_0032F710+8;unsigned int j=0;
if(n>0){
do{
if(e[7]!=0x11){
if(p3==0){
D_0032F720=0;D_0032F724=0;D_0032F728=0;D_0032F72C=0;D_0032F730=0;D_0032F710=0;D_0032F718=0;D_0032F71C=0;D_0032F714=0;D_0032F73C=0;D_0032F738=0;D_0032F734=0;D_0032F740=0;
return 1;}
func_00110A80(p1,v,e-8,e-4,e,v,0);
result=1;}
j++;e+=16;
}while(j<n);
}}
p2=(unsigned int*)((int)p2+1);
D_0032F720=0;D_0032F724=0;D_0032F728=0;D_0032F72C=0;D_0032F730=0;D_0032F710=0;D_0032F718=0;D_0032F71C=0;D_0032F714=0;D_0032F73C=0;D_0032F738=0;D_0032F734=0;D_0032F740=0;
}while((unsigned int)p2<D_002EEF78);
}
if(p3){p3[0]=v[0];p3[1]=v[1];p3[2]=v[2];p3[3]=v[3];}
return result;}

void func_00060E70(void) { extern int D_00326110,D_002EEF80,D_002EEFF0; extern float D_002EEFD8,D_002EEFDC,D_002EEFE0,D_002EEFE4; extern char D_001D5424; int func_0010F750(...); D_002EEF80=0; D_002EEFF0=func_0010F750(&D_001D5424,D_00326110,0xe0); D_002EEFD8=0.0f; D_002EEFDC=0.0f; D_002EEFE0=0.0f; D_002EEFE4=1.0f; }

void func_00060EC0(void) {
    extern int D_002EEFF0;
    int func_00110760(...);
    func_00110760(D_002EEFF0);
}

void func_00060ED0(void)
{
  extern int D_00313B60, D_002EF008, D_00307DB4, D_002EF010, D_002EF000;
  extern char D_002EEFED;
  int func_00110420(...);
  int func_0009DAC0(...);
  int func_00110480(...);
  int func_00110060(...);
  int func_001105E0(...);
  int func_00110000(...);
  __declspec(align(16)) float mat[16];

  int parent = **(int **)(D_00313B60 + 0x2c);
  if (parent)
    func_00110420(parent, D_00313B60);
  int node = func_0009DAC0(D_002EF008);
  func_00110480(node, D_00313B60, 0);
  func_00110060(*(int *)(D_002EF008 + 0x2c), mat);
  func_001105E0(D_00313B60, mat, 0);
  func_00110000(D_00313B60);
  *(float *)&D_002EF010 = *(float *)&D_00307DB4;
  *(float *)&D_002EF000 = *(float *)&D_00307DB4;
  D_002EEFED = 1;
}

void func_00060F60(void)
{
  int func_00101360(...);
  int func_000A7B80(...);
  int func_00060ED0(...);
  func_00101360();
  func_000A7B80();
  func_00060ED0();
  return;
}

void func_00060F70(void) {
 int func_00060980(...),func_001100A0(...);
 extern int D_002EEF74,D_002EEF78,D_00307C08,D_00307C04,D_00313B60,D_002EEFD8,D_002EEFDC;
 extern unsigned char D_002EEFED,D_002EEFD0,D_002EEFEC;
 extern float D_002EEFD4,D_001D2888;
 int p; Vec60 a,b; int saved1,saved0;
 func_00060980();
 saved1=D_002EEF78; saved0=D_002EEF74;
 D_002EEF74=D_00307C08; D_002EEF78=D_00307C04;
 func_001100A0(D_00313B60,&p);
 if(D_002EEFED) {
 a.x=*(float*)(p+48);a.y=*(float*)(p+52);a.z=*(float*)(p+56); b.x=*(float*)(p+48);b.y=*(float*)(p+52);b.z=*(float*)(p+56);a.y+=10000.0f;
 D_002EEFEC=func_00060B60((int)&a,(int*)&b,0);
 if(D_002EEFD0 && !D_002EEFEC) {D_002EEFEC=1;D_002EEFD4=10000.0f;}
 D_002EEFED=0;
 } else if(func_00060B60((int)&D_002EEFD8,(int*)(p+48),0)) {
 if(*(float*)&D_002EEFDC>*(float*)(p+52)) D_002EEFEC=1;
 else {D_002EEFEC=0;D_002EEFD4=0;goto done;}
 }
 if(!D_002EEFEC) {D_002EEFD4=0;goto done;}
 a.x=*(float*)(p+48);a.y=*(float*)(p+52);a.z=*(float*)(p+56); b.x=*(float*)(p+48);b.y=*(float*)(p+52);b.z=*(float*)(p+56);a.y+=10000.0f;
 if(func_00060B60((int)&a,(int*)&b,(int*)&b)) {
 if(b.y>*(float*)(p+52)) D_002EEFD4=b.y-*(float*)(p+52);
 }else D_002EEFD4=10000.0f;
 done: D_002EEF74=saved0;D_002EEF78=saved1;{ extern __int64 func_00060AA0(void); func_00060AA0(); }
}

extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
void func_00061130(void) {
 extern float D_002EF000,D_002EF004,D_00307DB4,D_002EF010,D_002EF014,D_002EF018,D_002EF01C,D_002EF020,D_002EF024;
 extern unsigned int D_002EEF80;
 extern int D_002EEFFC,D_002EF008,D_002EF00C,D_002EF028,D_00313B60,D_002EEFF0,D_002EEFD8,D_002EEFDC,D_002EEFE0,D_002EEFE4;
 extern Entry61 D_002EEFF8[];
 int func_00060ED0(...),func_001100A0(...),func_0012F7A0(...),func_0012E590(...),func_00110060(...),func_00130620(...),func_001105E0(...),func_00110000(...);
 int func_0012ECA0(void*,float); int func_0011F270(int,float,void*,int);
 float func_00131230(float); char func_000B56A0(void);
 int p; float t; Vec60 a,b,c; __declspec(align(16)) float m[16];
 if(D_002EF004+D_002EF000<D_00307DB4 && D_002EEF80>1){
  unsigned int i;
  D_002EEF80--;
  for(i=0;i<D_002EEF80;i++) D_002EEFF8[i]=D_002EEFF8[i+1];
  func_00060ED0();
 }
 func_001100A0(D_00313B60,&p);
 D_002EEFD8=*(int*)(p+0x30); D_002EEFDC=*(int*)(p+0x34); D_002EEFE0=*(int*)(p+0x38); D_002EEFE4=*(int*)(p+0x3c);
 func_001100A0(*(int*)(D_002EF008+0x2c),&p);
 a.x=*(float*)(D_002EF008+0x40); a.y=*(float*)(D_002EF008+0x44); a.z=*(float*)(D_002EF008+0x48);
 a.y+=*(float*)(D_002EF008+0x34)*0.5f; a.w=1.0f;
 func_0012F7A0(&a,p);
 if(D_002EF014>0.0f){
  func_001100A0(*(int*)(D_002EF00C+0x2c),&p);
  b.x=*(float*)(D_002EF00C+0x40); b.y=*(float*)(D_002EF00C+0x44); b.z=*(float*)(D_002EF00C+0x48);
  b.y+=*(float*)(D_002EF00C+0x34)*0.5f; b.w=1.0f;
  func_0012F7A0(&b,p);
  float f=(D_00307DB4-D_002EF010)/D_002EF014;
  if(f>1.0f) f=1.0f;
  float s=func_00131230(f*1.5707964f-1.5707964f);
  t=1.0f-s*s;
  func_0012ECA0(&a,1.0f-t);
  func_0012ECA0(&b,t);
  func_0012E590(&a,&b);
 }
 if(func_000B56A0()) D_002EF000=D_00307DB4-D_002EF004-0.04f;
 if(FEq61(D_002EF004,0.0f)) t=0.0f;
 else t=(float)(unsigned int)(*(int*)(D_002EEFF8[0].a+4)-1)*((D_00307DB4-D_002EF000)/D_002EF004);
 func_0011F270(D_002EEFF8[0].a+4,t,&c,0);
 c.w=1.0f;
 func_00110060(*(int*)(D_002EEFFC+0x2c),m);
 func_0012F7A0(&c,m);
 func_00130620(m,&c,&a,0);
 m[12]=c.x; m[13]=c.y; m[14]=c.z;
 m[3]=0; m[7]=0; m[11]=0; m[15]=1.0f;
 func_001105E0(D_00313B60,m,1);
 float g;
 if(FEq61(D_002EF024,0.0f)) g=D_002EF018;
 else {
  float f=(D_00307DB4-D_002EF020)/D_002EF024;
  if(f<0.0f) f=0.0f; else if(f>1.0f) f=1.0f;
  g=Lerp61(D_002EF018,D_002EF01C,f);
 }
 m[0]=g;
 func_001105E0(D_002EEFF0,m,0);
 if(D_002EF028){ func_00110000(D_00313B60); func_00110000(D_002EEFF0); D_002EF028=0; }
}

#pragma optimize("y", on)
void func_00061500(void)
{
  int func_0011FED0(int, float *);
  extern int D_002EEFF0;
  extern float D_002EEC50, D_002EECA8;
  __declspec(align(16)) float mat[16];
  float x;

  func_0011FED0(D_002EEFF0, mat);
  x = mat[0];
  D_002EEC50 = x * 2.4f;
  D_002EECA8 = mat[0] * 3.2f;
}
#pragma optimize("", on)
void func_00061540(int a0, int a1) {
    extern int D_002EF00C;
    extern int D_00307DB4;
    extern int D_002EF008;
    extern int D_002EF010;
    extern int D_002EF014;
    D_002EF008 = D_002EF00C;
    D_002EF00C = a0;
    D_002EF010 = D_00307DB4;
    D_002EF014 = a1;
}

void func_00061570(float a, float b,float c){extern float D_00307DB4,D_002EF01C,D_002EF018,D_002EF020,D_002EF024;extern unsigned D_002EEF80;extern float D_002EF050;D_002EF018=a;D_002EF01C=b;D_002EF020=D_00307DB4;D_002EF024=c;for(unsigned i=1;i<D_002EEF80;i++){(&D_002EF050)[i*13-14]=b;(&D_002EF050)[i*13-13]=b;}}

void func_000615C0(void) { extern int D_00307DF8,D_002EEF80,D_002EEC50,D_002EECA8; extern unsigned char D_002EEFEC,D_002EEFD0; void func_0002DF20(...); void func_000A7BE0(...); func_0002DF20(D_00307DF8); D_002EEF80=0; D_002EEC50=0x4019999a; D_002EECA8=0x404ccccd; D_002EEFEC=0; D_002EEFD0=0; func_000A7BE0(); }

void func_00061600(void) {
    extern int D_002EEF80;
    D_002EEF80 = 0;
}

unsigned char func_00061610(void)
{
  extern int D_002EEC00, D_002EECA0, D_002EEF80;
  extern float D_002EF004, D_002EF000, D_00307DB4;

  if (D_002EEC00 == 6 || D_002EECA0 == 6) {
    if ((unsigned)D_002EEF80 > 1)
      return 1;
    if ( D_002EF000 + D_002EF004 >= D_00307DB4)
      return 1;
  }
  return 0;
}

void _func_00061650(int a, int b, int c, int d)
{
    extern int D_002EEC00, D_002EECA0, D_002EEFE8, D_00307DF8;
    extern unsigned int D_002EEF80;
    extern float D_002EF004, D_002EF000, D_00307DB4;
    extern char D_002EEF90, D_001D2968;
    extern Entry61 D_002EEFF8[];
    extern void func_0002D7B0(int, int);
    extern void func_00110060(int, void *);
    extern int *func_0009C7A0(int, void *, int);
    extern void func_000A22B0(int, int, int, int, int, int);
    extern void func_0005CCC0(int);
    extern void func_00060ED0(void);
    unsigned int n;
    Entry61 *e;

    if ((D_002EEC00 != 6 && D_002EECA0 != 6) ||
        ((n = D_002EEF80, D_002EEF80 <= 1) && !(D_002EF000 + D_002EF004 >= D_00307DB4))) {
        int *p;
        D_002EEF80 = 0;
        D_002EEFE8 = **(int **)(D_00307DF8 + 0x110);
        func_0002D7B0(D_00307DF8, 0);
        func_00110060(*(int *)(D_00307DF8 + 0x2c), &D_002EEF90);
        p = func_0009C7A0(D_00307DF8, &D_001D2968, 0);
        func_000A22B0(D_00307DF8 + 100, 2, p[0], p[1], p[2], 0);
        n = D_002EEF80;
    }
    e = &D_002EEFF8[n];
    e->a = a;
    e->b = b;
    e->t0 = D_00307DB4;
    e->d = d;
    e->c0 = c;
    e->c1 = c;
    e->t1 = D_00307DB4;
    e->s0 = 0x3f800000;
    e->s1 = 0x3f800000;
    n++;
    D_002EEF80 = n;
    e->z0 = 0;
    e->t2 = D_00307DB4;
    e->z1 = 0;
    e->one = 1;
    if (n > 1) {
        int v = D_002EEFF8[n - 2].s1;
        e->s0 = v;
        e->s1 = D_002EEFF8[n - 2].s1;
        func_0005CCC0(6);
        return;
    }
    func_00060ED0();
    func_0005CCC0(6);
}
