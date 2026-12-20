/* 17 functions from 0x0004EA60 to 0x0004F9A9, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

int _func_00045BC0(...);
int _func_00116A90(...);
int _func_0004FA80(...);
int __ftol2(...);
int _func_00048720(...);
int _func_00056D50(...);
int _func_000A2310(...);
int _func_000A23B0(...);
int _func_001100A0(...);
int _func_0012F7A0(...);
int _func_0012E6D0(...);
int _func_0012EA60(...);
int _func_00047510(...);
extern int _D_00307D10;
extern float _D_001D505C;
extern float _D_001D290C;
void func_0004EA60(void)
{
  extern int D_002EEB80;
  extern int *D_002EEB84;
  char __fastcall func_00089430(int);
  int func_001100A0(...);
  int func_0012F250(...);
  int func_0012F7A0(...);
  int func_001383B0(...);
  int func_00133F30(...);
  int func_00136AE0(...);
  __declspec(align(16)) int A[24];
  int B[50][48];
  int local_8;
  int local_c;
  int i;
  int iVar1;
  int *piVar2;
  int *obj;
  int *q;
  int *p;

  local_c = 0;
  if (D_002EEB80 != 0) {
    i = 0;
    q = &B[0][10];
    do {
      obj = (int *)D_002EEB84[i];
      if (obj != 0) {
        piVar2 = *(int **)((char *)obj + 0x110);
        if (*piVar2 == 2) {
          iVar1 = *(int *)((char *)obj + 0x2c);
          if (func_00089430(0) != 0 || (*(unsigned char *)(iVar1 + 0x124) & 1) == 0) {
            q[-2] = 0x3f000000;
            q[-1] = 0x3f000000;
            q[0] = 0x3f000000;
            q[1] = 0x3f000000;
            q[0x16] = 0x3f000000;
            q[0x17] = 0x3f000000;
            q[0x18] = 0x3f000000;
            q[0x19] = 0x3f000000;
            func_001100A0(*(int *)(D_002EEB84[i] + 0x2c), &local_8);
            func_0012F250(A, piVar2 + 0xac, local_8);
            q[-10] = A[12];
            q[-9] = A[13];
            q[-8] = A[14];
            p = (int *)(D_002EEB84[i] + 0xe8);
            q[0xe] = p[0];
            q[0xf] = p[1];
            q[0x10] = p[2];
            func_0012F7A0(&q[0xe], local_8);
            local_c = local_c + 1;
            q += 0x30;
          }
        }
      }
      i++;
    } while (i != D_002EEB80);
    if (local_c != 0) {
      func_001383B0();
      A[0] = 0;
      A[1] = 0;
      A[2] = 0;
      A[6] = 0;
      A[11] = 0;
      A[12] = 0;
      A[18] = 0;
      A[10] = 1;
      A[17] = 1;
      A[19] = 2;
      func_00133F30(A);
      func_00136AE0(1, local_c * 2, B);
    }
  }
}

#pragma optimize("t", off)
#pragma optimize("y", on)
void func_0004EBF0(int p){ int *s=(int*)(p+0x110); int *o=(int*)_func_00116A90(0x254,1,1); *s=(int)o; p=(int)(s-0x44); o[0x18]=*(int*)(p+0x134); _func_0004FA80(p,o); float d=*(float*)(p+0x138); int b=*(int*)(p+0x130); d/=*(float*)(b+0x74); o[0x1a]=_func_00048720(*(volatile int*)&_D_00307D10,(int)d<<1,b,p); *o=5; _func_00056D50(p,o); int *f=(int*)(p+0x17c); f[0]=0; f[1]=0x3f800000; f[2]=0;f[3]=0;f[4]=0;f[5]=0;f[6]=0;f[7]=0;f[8]=0x3f800000;f[9]=0;*(unsigned char*)(p+0x10)|=0x80;}
#pragma optimize("", on)
void _func_0004ECA0(int a, int b)
{
    if (*(int *)(b + 0x58))
        _func_00045BC0(a, 1);
    else
        _func_00045BC0(a, 0);
}
#pragma optimize("", on)
void _func_0004ECC0(int a, int b)
{
    float _func_000A2310(int);
    void _func_000A23B0(int, float);
    int id = *(unsigned short *)(**(int **)(*(int *)(a + 0x84) + 0x10) + 0x18);
    _func_000A2310(a + 0x64);
    int *v = *(int **)(b + 0x48);
    float f = (id == *v) ? *(float *)(v + 2) : *(float *)(*(int *)(b + 0x50) + 8);
    float s = *(float *)(*(int *)(b + 0x68) + 0x600);
    if (s < _D_001D505C)
        s = _D_001D505C;
    _func_000A23B0(a + 0x64, s * f);
}

#pragma optimize("p", off)
void func_0004ED30(int actor,int state,char active) {
 extern int D_00307DF8,D_00307D04;
 extern float D_001D286C,D_001D2868,D_001D27B8,D_001D2C00,D_001D4F28,D_001D4F24;
 void func_0012F120(void *);void func_001100A0(int,int *);void func_0012F7A0(float *,int);float func_0012EA60(float *);void func_0012F6D0(float *,int);float func_00047510(float,float);
 void func_001156D0(int);void func_00068DA0(void *,float *,int);void func_00116800(int);void func_001155F0(int,int,void *);void func_00116820();
 int h;float h2;float delta[3];__declspec(align(16)) float other[3];__declspec(align(16)) float vec[4];__declspec(align(16)) char mat[64];
 float angle;
 func_0012F120(mat);
 if(active){
 *(char *)(state+0x171)=0;
 ((int*)vec)[0]=*(int *)(actor+0xe8);((int*)vec)[1]=*(int *)(actor+0xec);((int*)vec)[2]=*(int *)(actor+0xf0);
 func_001100A0(*(int *)(actor+0x2c),&h);func_0012F7A0(vec,h);
 ((int*)other)[0]=*(int *)(D_00307DF8+0xe8);((int*)other)[1]=*(int *)(D_00307DF8+0xec);((int*)other)[2]=*(int *)(D_00307DF8+0xf0);
 func_001100A0(*(int *)(D_00307DF8+0x2c),(int*)&h2);func_0012F7A0(other,*(int*)&h2);
 delta[0]=other[0]-vec[0];delta[1]=0;delta[2]=other[2]-vec[2];func_0012EA60(delta);func_0012F6D0(delta,h);
 angle=func_00047510(delta[0],delta[2]);if(angle>D_001D286C)angle-=D_001D2868;
 }else if(!*(char *)(state+0x171)){
 if(D_001D27B8==(double)*(volatile float *)(state+0x160)){*(char *)(state+0x171)=1;func_001156D0(*(int *)(actor+0x98));}
 angle=D_001D27B8;
 }else angle=h2;
 if(!*(char *)(state+0x171)){
 if(angle-D_001D2C00>*(volatile float *)(state+0x160))angle=(double)*(volatile float *)(state+0x160)+D_001D2C00;
 else if(angle+D_001D2C00<*(volatile float *)(state+0x160))angle=*(volatile float *)(state+0x160)-D_001D2C00;
 *(volatile float *)(state+0x160)=(float)angle;
 if(*(volatile float *)(state+0x160)>D_001D4F28)*(volatile float *)(state+0x160)=0.785398185f;
 else if(*(volatile float *)(state+0x160)<D_001D4F24)*(volatile float *)(state+0x160)=-0.785398185f;
 vec[0]=0;vec[1]=1;vec[2]=0;((int*)vec)[3]=*(int *)(state+0x160);
 func_00068DA0(mat,vec,0);func_00116800(D_00307D04);func_001155F0(*(int *)(actor+0x98),*(int *)(state+0x16c),mat);func_00116820();
 }
}
#pragma optimize("", on)
void func_0004EF90(int param_1)
{
  int func_001100A0(...); extern int D_00307DF8; int func_0012F7A0(...); int func_0012E6D0(...);
  float func_0012EA60(...); int func_00047510(...);
  int s1, s2, r[3], v2[4], v1[4];
  func_001100A0(*(int*)(D_00307DF8 + 0x2c), &s1);
  func_001100A0(*(int*)(param_1 + 0x2c), &s2);
  v1[0] = *(int*)(D_00307DF8 + 0xe8);
  v1[1] = *(int*)(D_00307DF8 + 0xec);
  v1[2] = *(int*)(D_00307DF8 + 0xf0);
  v2[0] = *(int*)(param_1 + 0xe8);
  v2[1] = *(int*)(param_1 + 0xec);
  v2[2] = *(int*)(param_1 + 0xf0);
  func_0012F7A0(v1, s1);
  func_0012F7A0(v2, s2);
  func_0012E6D0(r, v1, v2);
  r[1] = 0;
  func_0012EA60(r);
  func_00047510(r[0], r[2]);
}

void _func_0004F060(int p,int q){ int t; int m[3]; int v[4]; _func_001100A0(*(int*)(p+0x2c),&t); v[0]=*(int*)(p+0xe8);v[1]=*(int*)(p+0xec);v[2]=*(int*)(p+0xf0); _func_0012F7A0(v,t); _func_0012E6D0(m,q,v); m[1]=0; ((float(*)(int*))_func_0012EA60)(m); _func_00047510(m[0],m[2]); }

void func_0004F0F0(int a, int b, int c)
{
  int func_00110060(...); int func_0012E6D0(...); float func_0012E9D0(...);
  extern float D_001D280C; int func_00047F00(...); int func_00048240(...);
  __declspec(align(16)) float m[16];
  float v[3];
  int t;
  if (*(char *)(c + 0x173) != 0) return;
  func_00110060(*(int *)(a + 0x2c), m);
  func_0012E6D0(v, b + 0x30, &m[12]);
  if (!(func_0012E9D0(v) > 2.0f)) return;
  if (*(unsigned char *)(a + 0x10) & 0x20) {
    if (*(int *)(c + 0x68) == 0) return;
    t = *(int *)(*(int *)(c + 0x68) + 8);
    if (t == 0) return;
    func_00048240(a, b, c + 0x138, t, *(int *)(c + 0x84));
    return;
  }
  if (*(char *)(c + 0x94))
    func_00047F00(a, b, c + 0x138, *(int *)(c + 0x84), c + 0x144, 0, *(int *)(c + 0x8c));
  else
    func_00047F00(a, b, c + 0x138, *(int *)(c + 0x84), 0, 0, 0);
}

unsigned char func_0004F1D0(int p) {
 extern unsigned char D_00311512,D_002EEB9C,D_002EEB9D;
 extern int D_002EEB8C[3],D_002EEB98;
 int *s; int i; char k;
 if (D_00311512 & 8) { *(char *)(p+0x174)=1; *(int *)(p+0x178)=1; *(int *)(p+0x168)=0x437f0000; return 0; }
 for(s=D_002EEB8C;(int)s<(int)(D_002EEB8C+3);s++) { if(*s==p) return 1; }
 if(*(char *)(p+0x15)==0x3e && D_002EEB9C) return 0;
 if(*(char *)(p+0x15)==0x3d && D_002EEB9D) return 0;
 if(D_002EEB98>=3) return 0;
 for(i=0;i<3;i++) {
  if(D_002EEB8C[i]==0) { D_002EEB8C[i]=p; break; }
 }
 i=D_002EEB98;
 k=*(char *)(p+0x15);
 D_002EEB98=i+1;
 if(k==0x3e) D_002EEB9C=1;
 else if(k==0x3d) D_002EEB9D=1;
 return 1;
}

void func_0004F290(int p) {
 extern int D_002EEB8C[3],D_002EEB98; extern unsigned char D_002EEB9C,D_002EEB9D;
 int i; unsigned char c;
 for(i=0;i<3;i++)if(D_002EEB8C[i]==p) {
   int count=D_002EEB98;
   D_002EEB8C[i]=0;
   c=*(unsigned char *)(p+0x15);
   --count; D_002EEB98=count;
   if(c==0x3e){D_002EEB9C=0;return;}
   if(c==0x3d){D_002EEB9D=0;return;}
   return;
 }
}

void func_0004F2E0(void) {
    extern int D_002EEB8C;
    extern int D_002EEB90;
    extern int D_002EEB94;
    extern int D_002EEB98;
    extern char D_002EEB9C;
    extern char D_002EEB9D;
    D_002EEB8C = 0;
    D_002EEB90 = 0;
    D_002EEB94 = 0;
    D_002EEB98 = 0;
    D_002EEB9C = 0;
    D_002EEB9D = 0;
}

void func_0004F310(int obj, int *st)
{
  extern void (*D_002EAF80)(int *);
  extern float D_001D288C;
  extern float D_001D280C;
  extern float D_001D314C;
  extern float D_001D290C;
  int func_000471B0(...);
  int func_00047040(...);
  int func_00012D60(...);
  int func_0004F290(...);
  float func_00011D40(...);
  int func_00028B40(...);
  int func_000120B0(...);
  int func_000A22B0(...);
  int func_000A22D0(...);
  int lo, hi;
  int loc[8];
  int i;
  float dt, f;
  float *p;
  int *q;
  unsigned x;
  int diff;

  if (st[0x1a]) {
    func_000471B0(st[0x1a], st + 0x4e, 1);
    func_00047040(st[0x1a]);
  }
  *(char *)(obj + 0x174) = 0;
  switch (st[0]) {
  case 0:
    if (*(char *)(obj + 0x13) == 'V') {
      func_00012D60(obj, 0x2e);
      return;
    }
    for (i = 0; i < 11; i++)
      ((int *)(obj + 0x150))[i] = 0;
    return;
  default:
    hi = (int)st;
    lo = (int)st;
    break;
  case 2: hi = 0x1c; lo = 0x17; break;
  case 3: hi = 0x2a; lo = 0x26; break;
  case 4: hi = 0xf; lo = 0xd; break;
  case 5: hi = 0x39; lo = 0x32; break;
  case 6: hi = 0x46; lo = 0x42; break;
  case 7: hi = 0x53; lo = 0x4d; break;
  case 8: hi = 0x5c; lo = 0x5a; break;
  case 10: hi = 0x6d; lo = 0x65; break;
  case 11: hi = 0x76; lo = 0x72; break;
  case 12: hi = 0x7e; lo = 0x7c; break;
  }
  if (st[0x4d]) {
    if (D_002EAF80) {
      loc[2] = *(int *)(obj + 0x150);
      loc[3] = *(int *)(obj + 0x154);
      loc[4] = *(int *)(obj + 0x158);
      loc[0] = *(int *)(obj + 0x160);
      loc[7] = 0;
      loc[6] = 0;
      loc[5] = 0;
      loc[1] = obj;
      D_002EAF80(loc);
    }
    func_0004F290(obj);
    dt = func_00011D40(obj);
    *(int *)(obj + 0x160) = 0;
    p = (float *)st[0x4d];
    if (*p > D_001D288C && dt > D_001D280C) {
      st[0x5a] = *(int *)p;
      *p = *p - dt;
      p = (float *)st[0x4d];
      if (*p < D_001D314C) {
        func_00028B40(obj);
        st[0x26] = 0x81;
        func_000120B0(obj + 0x150, 0xbf800000, 0, 0);
        *(int *)st[0x4d] = 0;
        return;
      }
    }
    q = (int *)st[7];
    if (q) {
      x = 0x3e4ccccd;
      if (!*(char *)((int)st + 0x96))
        x = 0;
      func_000A22B0(obj + 0x64, 1, q[0], q[1], q[2], x);
      st[0x26] = hi;
      diff = q[1] - q[0];
      f = (float)diff;
      if (diff < 0)
        f = f + D_001D290C;
      f = f / *(float *)(q + 2);
      if (*(float *)st[0x4d] > D_001D288C)
        func_000120B0(obj + 0x150, *(unsigned *)&f, 1, 1);
      else
        func_000120B0(obj + 0x150, *(unsigned *)&f, 0, 0);
      return;
    }
    st[0x26] = lo;
    if (*p > D_001D288C)
      func_000120B0(obj + 0x150, 0x3f800000, 1, 1);
    else
      func_000120B0(obj + 0x150, 0x3f800000, 0, 0);
    func_000A22D0(obj + 0x64);
  }
}

void func_0004F660(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  int func_00046C10(...);
  int func_00045F80(...);
  if ((*(int **)(param_2 + 0x5c) != (int *)0x0) && (**(int **)(param_2 + 0x5c) == 0x3f800000)) {
    func_00046C10(*(undefined4 *)(param_2 + 0x68),param_4,param_3);
    return;
  }
  func_00045F80(*(undefined4 *)(param_2 + 0x68),param_4);
  return;
}

void func_0004F6A0(int a,int b,int c) {
 float _func_000A2310(int);
 int _func_00048430(...);
 float _func_0012EA60(int *);
 float _func_00047510(int, int);
 unsigned int *r; float x; int out[3];
 if(*(int *)(b+0x58)!=0) {
  x=_func_000A2310(a+100); r=*(unsigned int **)(b+0x58);
  if(!(x>(float)r[0] && x<(float)r[1]))return;
 }
 _func_00048430(*(int *)(b+0x60),c,b+0x138,out,**(int **)(b+0x4c),3);
 out[1]=0;
 _func_0012EA60(out);
 *(float *)(b+0x158)=_func_00047510(out[0],out[2]);
}

bool func_0004F750(int a,int b) {
 float _func_000A2310(int);
 bool _func_00048AE0(int,int,int);
 unsigned int *r; float x;
 if(*(int *)(b+0x58)!=0) {
  x=_func_000A2310(a+100); r=*(unsigned int **)(b+0x58);
  if(!(x>(float)r[0] && x<(float)r[1]))goto fail;
 }
 if(_func_00048AE0(b+0x9c,b+0x138,b+0x158)) return true;
fail:
 return false;
}

#pragma optimize("s", on)
unsigned char func_0004F7D0(int a, int b, int *c) {
 int func_000476A0(...);
 float func_000A2310(...);
 extern float D_001D290C, D_001E461C, D_001D28E4;
 unsigned int *r; float x; unsigned char z; float t, d;
 z = (unsigned char)a;
 if (*(int *)(b+0x58) == 0) {
  z = func_000476A0(c, b+0x138, b+0x158);
 } else {
  x = func_000A2310(a+100);
  r = *(unsigned int **)(b+0x58);
  if ((double)r[0] < x && x < (double)r[1]) { z = func_000476A0(c, b+0x138, b+0x158); }
 }
 if (*(int *)(b+0x84) == -0x40800000) {
  int i = c[0x14];
  if (i == *(int *)c[0]) i = 0;
  t = *(float *)(*(int *)(c[0]+4) + 4 + i*0x10);
  d = D_001E461C * *(float *)(c+0x18) * D_001D28E4;
  if (*(float *)(b+0x13c) <= t) {
   d += *(float *)(b+0x13c);
   if (t <= d) *(float *)(b+0x13c) = t; else *(float *)(b+0x13c) = d;
  } else {
   d = *(float *)(b+0x13c) - d;
   if (d <= t) *(float *)(b+0x13c) = t; else *(float *)(b+0x13c) = d;
  }
 }
 return z;
}
#pragma optimize("", on)
int _func_000492F0(...);
int func_0004F910(int a,int b,int c) {
 float _func_000A2310(int);
 int _func_000492F0(int,int,int);
 unsigned int *r; float x; int ret=0;
 if(*(int *)(b+0x58)!=0) {
  x=_func_000A2310(a+100); r=*(unsigned int **)(b+0x58);
  if(x>(float)r[0] && x<(float)r[1]) ret=_func_000492F0(c,b+0x138,b+0x158);
 }
 else ret=_func_000492F0(c,b+0x138,b+0x158);
 return ret;
}

