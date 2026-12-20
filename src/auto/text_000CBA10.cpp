/* 14 functions from 0x000CBA10 to 0x000CC9A1, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct S11 { char c[11]; };
struct V3i { int x, y, z; };
struct V3f { float x, y, z; };
struct S_00318E40 { int h0; unsigned char active; char pad5[7]; int hC; int pad10; V3i pos; char pad20[0x10]; char b30[0x40]; char b70[0x40]; int vB0; int padB4; char cB8; char padB9[7]; };
struct __declspec(align(16)) MtxCC5F0 { float m[16]; };
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcat)

void func_000CBA10(int param_1) { extern unsigned char D_00318E44; extern int D_0031A944,D_0031A948,D_001E4A30,D_001E4A34,D_001E4A38; extern char D_00318E54,D_00318E5C,D_00318E58,D_00318E70,D_00318EF0,D_00318EF8,D_00318E40,D_00318E4C,D_00318EB0; int func_00110060(...); int off=param_1*0xc0;if(*((unsigned char*)&D_00318E44+off))return;if(D_0031A944==-1){D_0031A944=param_1;}else{if(D_0031A948!=-1||D_0031A944==param_1)return;D_0031A948=param_1;}*(int*)(&D_00318E54+off)=D_001E4A30;*(int*)(&D_00318E58+off)=D_001E4A34;*(int*)(&D_00318E5C+off)=D_001E4A38;*(int*)(&D_00318EF0+off)=0;*(&D_00318EF8+off)=0;func_00110060(*(int*)(&D_00318E40+off),&D_00318E70+off);func_00110060(*(int*)(&D_00318E4C+off),&D_00318EB0+off);}

#pragma optimize("y", on)
void func_000CBAB0(void) {
 extern char D_00318E78,D_0031A978;extern unsigned D_001E4A30,D_001E4A34,D_001E4A38;extern volatile int D_00318D10;
 void func_00110060(int,void *);void func_0012F5B0(void *,void *,void *);void func_0012F7A0(void *,void *);void func_0012E5F0(void *,void *,void *);void func_0012ECA0(void *,float);void func_00068DA0(void *,void *,void *);void func_001105E0(int,void *,int);
 __declspec(align(16)) unsigned tmp[16],axis[4],v1[4],v2[4],mid[4],mat[16];
 extern unsigned char D_0031AC50,D_0031AC51,D_0031AC48;
 extern int D_00318D14;
 extern char D_001DAA3C;
 extern float D_001E461C,D_0031AC4C,D_001D27EC,D_001D6E94,D_001D27B0,D_001D2A2C,D_001D27B8,D_001D286C,D_0031AC54;
 int func_001031C0(int,char *);void func_00103990(int,int);
 if(!D_0031AC50){func_00103990(func_001031C0(D_00318D14,&D_001DAA3C),0);D_0031AC50=1;}
 D_0031AC4C=D_001E461C+D_0031AC4C;
 float f;
 if(D_0031AC4C<D_001D27EC)f=D_0031AC4C+D_0031AC4C;
 else if(D_0031AC4C<D_001D6E94)f=D_001D27B0;
 else if(D_0031AC4C<D_001D2A2C){
 if(!D_0031AC51){func_00103990(func_001031C0(D_00318D14,&D_001DAA3C),0);D_0031AC51=1;}
 f=D_001D27B0-(D_0031AC4C-D_001D6E94)*2;
 }else{f=D_001D27B8;D_0031AC48=1;}
 f=f*D_001D286C;
 float delta=f-D_0031AC54;D_0031AC54=f;
 
 unsigned *p=(unsigned *)&D_00318E78;
 do {
 unsigned *a=p-2;func_00110060(p[-14],a);
 unsigned *b=p+14;func_00110060(p[-11],b);
 unsigned z=D_001E4A38,y=D_001E4A34,x=D_001E4A30;((volatile unsigned *)p)[30]=*(unsigned*)&delta;((volatile unsigned *)p)[-9]=x;((volatile unsigned *)p)[-8]=y;((volatile unsigned *)p)[-7]=z;
 func_00110060(*(int *)(D_00318D10+0x2c),mat);func_0012F5B0(axis,p-9,mat);
 unsigned *s=(unsigned *)p[-14];v1[0]=s[0];v1[1]=s[1];v1[2]=s[2];
 s=(unsigned *)p[-11];v2[0]=s[0];v2[1]=s[1];v2[2]=s[2];
 func_0012F7A0(v1,a);func_0012F7A0(v2,b);func_0012E5F0(mid,v1,v2);func_0012ECA0(mid,0.5f);
 tmp[0]=a[0];tmp[1]=a[1];tmp[2]=a[2];tmp[3]=a[3];tmp[4]=a[4];tmp[5]=a[5];tmp[6]=a[6];tmp[7]=a[7];tmp[8]=a[8];tmp[9]=a[9];tmp[10]=a[10];tmp[11]=a[11];tmp[12]=a[12];tmp[13]=a[13];tmp[14]=a[14];tmp[15]=a[15];
 axis[3]=p[30];func_00068DA0(tmp,axis,mid);func_001105E0(p[-14],tmp,0);
 tmp[0]=b[0];tmp[1]=b[1];tmp[2]=b[2];tmp[3]=b[3];tmp[4]=b[4];tmp[5]=b[5];tmp[6]=b[6];tmp[7]=b[7];tmp[8]=b[8];tmp[9]=b[9];tmp[10]=b[10];tmp[11]=b[11];tmp[12]=b[12];tmp[13]=b[13];tmp[14]=b[14];tmp[15]=b[15];
 axis[3]=p[30];func_00068DA0(tmp,axis,mid);func_001105E0(p[-11],tmp,0);
 p+=48;
 }while((int)p<(int)&D_0031A978);
}
#pragma optimize("", on)
#pragma optimize("y", on)
int func_000CBE10(int obj, char *arr, int count)
{
  float func_0012E8C0(int, char *);
  void func_0012ED20(int, char *, float);
  extern float D_001D27B8;
  int best;
  float bestv;
  float max;
  float v;
  int i;
  max = -1.0f;
  for (i = 0; i != count; i++)
  {
    v = func_0012E8C0(obj, arr + i * 12);
    if (v > max)
    {
      max = v;
      best = i;
      bestv = v;
    }
  }
  func_0012ED20(obj, arr + best * 12, bestv > D_001D27B8 ? 1.0f : -1.0f);
  return best;
}
#pragma optimize("", on)

#pragma optimize("y", on)
#pragma optimize("p", off)
int func_000CBEB0(void) {
 extern int D_00318D10,D_00307D08,D_00313A90,D_001E4A3C,D_00318D14,D_00313B60,D_00318D18;
 extern unsigned char D_0031AC64;
 extern float D_0031AC68,D_001D27B8,D_001E461C,D_001D29E0,D_0031AC6C,D_001D27B0,D_001D2D4C;
 extern char D_001DAA4C,D_001E4A40;
 extern float D_00317654,D_00317648,D_0031764C,D_00317650,D_00317260,D_00317274,D_00318570,D_00318574,D_00318578,D_0031857C;
 void func_00110060(int,void *); float func_00131210(float); int func_001031C0(...);void func_00103990(int,int);
 void func_0012F610(float *,void *);int func_000CBE10(...);void func_0012F670(void *,void *,void *);
 float input;float axis[3],v[3],copy[3];MtxCC5F0 m,base;
 func_00110060(*(int *)(D_00318D10+0x2c),&base);
 input=*(float *)(*(int *)(D_00307D08+0x10)+D_00313A90*24);
 if(*(short *)(*(int *)(D_00307D08+0x10)+0x130)) input=-1.0f;
 if(*(short *)(*(int *)(D_00307D08+0x10)+0x148)) input=1.0f;
 if(!D_0031AC64){
 if((double)D_001D27B8!=(double)D_0031AC68) {D_0031AC68-=D_001E461C;if(D_0031AC68<=D_001D27B8) D_0031AC68=0.0f;}
 else if(D_001E4A3C){--D_001E4A3C;input=1.0f;if(D_001E4A3C)D_0031AC68=0.5f;}
 }
 if(func_00131210(input)>D_001D29E0){
 D_0031AC6C=0.15f;func_00103990(func_001031C0(D_00318D14,&D_001DAA4C),0);
 float old=input;input=1.0f;if(!(old>D_001D27B8))input=-1.0f;
 v[0]=0;v[1]=input;v[2]=0;
 if((double)D_001D27B0==(double)input){axis[0]=-1;axis[1]=0;axis[2]=0;}
 if((double)D_001D2D4C==(double)input){axis[0]=1;axis[1]=0;axis[2]=0;}
 func_00110060(D_00313B60,&m);func_0012F610(v,&m);
 ((unsigned*)copy)[0]=((unsigned*)v)[0];((unsigned*)copy)[1]=((unsigned*)v)[1];((unsigned*)copy)[2]=((unsigned*)v)[2];
 func_000CBE10(copy,&D_001E4A40,6);
 D_00317654=D_0031AC6C;D_00317648=0;D_0031764C=1.0f;D_00317650=0;D_00317260=1.57079649f;D_00317274=input;D_00318D18=2;
 func_0012F670(&D_00318570,axis,&base);
 D_00318570=0;D_00318574=0;D_00318578=0;D_0031857C=0;
 }return 0;
}
#pragma optimize("", on)
#pragma optimize("y", on)
void func_000CC130(void)
{
  extern int D_00318D20[];
  extern int D_00318D44[];
  extern int D_00318DF4;
  extern char D_0031AC4A;
  void func_00110060(int, void *);
  void func_001105E0(int, void *, int);
  __declspec(align(16)) unsigned local[16];
  int *p;
  D_00318DF4 = D_0031AC4A ? 0 : 3;
  p = D_00318D20;
  do
  {
    func_00110060(*p, local);
    func_001105E0(*p, local, 1);
    p++;
  }
  while ((int)p < (int)D_00318D44);
}
#pragma optimize("", on)

#pragma optimize("y", on)
void _func_000CC190(void)
{
    extern unsigned int D_001DAA5C, D_001DAA60;
    extern unsigned short D_001DAA64;
    extern char D_001DAA66;
    extern int D_00318D10, D_00318D20[], D_00318D40[], D_00318DE0;
    extern char D_00318D1C;
    extern int func_00110300(int, char *, int);
    extern void func_00110060(int, void *);
    extern void func_0012ECA0(float *, float);
    extern void func_0012F610(float *, void *);
    extern void func_0012E590(void *, float *);
    __declspec(align(16)) struct Locals {
        float v[3];
        S11 name;
        char nameSpace[0x29];
        char mat[0x30];
        char out[0x10];
    } local;
    for (int i = 0; i != 8; i++) {
        unsigned int nameStart = D_001DAA5C;
        unsigned int nameMiddle = D_001DAA60;
        unsigned short nameEnd = D_001DAA64;
        *(unsigned int *)(local.name.c + 0) = nameStart;
        char nameLast = D_001DAA66;
        *(unsigned int *)(local.name.c + 4) = nameMiddle;
        *(unsigned short *)(local.name.c + 8) = nameEnd;
        local.name.c[10] = nameLast;
        union { char c[2]; unsigned short w; } suf;
        suf.w = 0x31;
        suf.c[0] = (char)(i + 0x31);
        strcat(local.name.c, suf.c);
        int h = func_00110300(*(int *)(D_00318D10 + 0x2c), local.name.c, 0x18);
        D_00318D20[i] = h;
        func_00110060(h, local.mat);
        D_00318D40[i * 5] = h;
        if (i == 7) {
            float radius = *(float *)(h + 0x10);
            local.v[0] = -1.0f;
            local.v[1] = 0.0f;
            local.v[2] = 0.0f;
            func_0012ECA0(local.v, radius + radius);
            func_0012F610(local.v, local.mat);
            func_0012E590(local.out, local.v);
            D_00318DE0 = 0;
        }
    }
    D_00318D1C = 0;
}
#pragma optimize("", on)
bool func_000CC2C0(void)
{
  extern int D_00318D20[];
  extern int D_00318D40[];
  extern int D_00318DE0[];
  extern char D_00318D1C;
  extern char D_0031A954;
  bool ok;
  int *a;
  int *b;
  ok = true;
  a = D_00318D20;
  b = D_00318D40;
  do
  {
    if (*a != *b)
    {
      ok = false;
    }
    b += 5;
    a++;
  }
  while (b != D_00318DE0);
  if (ok)
  {
    D_00318D1C = 1;
    D_0031A954 = 1;
  }
  return ok;
}

void func_000CC300(int param_1)
{
  extern undefined D_00318D44;
  extern undefined D_00318D40;
  int func_00110060(...);
  extern undefined4 D_00318D10;
  int func_0012F420(...);
  int func_0012F250(...);
  extern undefined4 D_00318E08;
  extern undefined4 D_00318E0C;
  extern undefined4 D_00318E10;
  int func_0012F5B0(...);
  extern undefined D_00318D48;
  int func_0012E590(...);
  extern undefined4 D_00318E18;
  extern undefined4 D_00318E14;
  extern undefined4 D_00318E1C;
  extern undefined4 D_00318E00;
  extern undefined4 D_00318E04;
  extern undefined4 D_00318DF4;
  extern undefined4 D_00318DFC;
  int func_001031C0(...);
  extern undefined4 D_00318D14;
  extern undefined D_001DAA68;
  int func_00103990(...);
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_dc [12];
  undefined1 local_d0 [48];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  iVar3 = param_1 * 0x14;
  iVar1 = *(int *)(((undefined *)&D_00318D44) + iVar3);
  uVar2 = *(undefined4 *)(((undefined *)&D_00318D40) + iVar3);
  func_00110060(*(undefined4 *)(D_00318D10 + 0x2c),local_90);
  func_00110060(uVar2,local_50);
  func_0012F420(local_90);
  func_0012F250(local_d0,local_50,local_90);
  D_00318E08 = local_a0;
  D_00318E0C = local_9c;
  D_00318E10 = local_98;
  func_0012F5B0(local_dc,((undefined *)&D_00318D48) + iVar3,local_d0);
  func_0012E590(&local_a0,local_dc);
  D_00318E18 = local_9c;
  D_00318E14 = local_a0;
  D_00318E1C = local_98;
  D_00318E00 = param_1;
  D_00318E04 = 0;
  D_00318DF4 = 1;
  D_00318DFC = uVar2;
  *(undefined4 *)(((undefined *)&D_00318D40) + iVar1 * 0x14) = uVar2;
  *(undefined4 *)(((undefined *)&D_00318D40) + iVar3) = 0;
  uVar2 = func_001031C0(D_00318D14,((undefined *)&D_001DAA68),0);
  func_00103990(uVar2);
  return;
}

#pragma optimize("y", on)
void func_000CC440(void)
{
  struct Cell { int occupied; int from; float dir[3]; };
  extern int D_00318D14;
  int i;
  int col;
  for (i = 0; i != 9; i++)
  {
    ((struct Cell *)((char *)&D_00318D14 + 0x2c))[i].from = -1;
  }
  for (i = 0; i != 9; i++)
  {
    struct Cell *cells = (struct Cell *)((char *)&D_00318D14 + 0x2c);
    if (cells[i].occupied == 0)
    {
      col = i % 3;
      if (col - 1 >= 0)
      {
        cells[i - 1].from = i;
        cells[i - 1].dir[0] = -10.0f;
        cells[i - 1].dir[1] = 0.0f;
        cells[i - 1].dir[2] = 0.0f;
      }
      if (col + 1 <= 2)
      {
        cells[i + 1].from = i;
        cells[i + 1].dir[0] = 10.0f;
        cells[i + 1].dir[1] = 0.0f;
        cells[i + 1].dir[2] = 0.0f;
      }
      if (i - 3 >= 0)
      {
        float *d = cells[i - 3].dir;
        cells[i - 3].from = i;
        d[0] = 0.0f;
        d[1] = -10.0f;
        d[2] = 0.0f;
      }
      if (i + 3 <= 8)
      {
        cells[i + 3].from = i;
        cells[i + 3].dir[0] = 0.0f;
        cells[i + 3].dir[1] = 10.0f;
        cells[i + 3].dir[2] = 0.0f;
      }
    }
  }
}
#pragma optimize("", on)

#pragma optimize("y", on)
bool func_000CC4F0(int param_1)
{
  extern int D_00313B60;
  extern float D_0031AA0C, D_0031AA10;
  int func_00110060(...);
  int func_0012F7A0(...);
  int func_0012F890(...);
  char func_0011B020(...);
  float a[4];
  float b[4];
  char hit[12];
  __declspec(align(16)) char m1[64];
  __declspec(align(16)) char m2[64];
  __declspec(align(16)) char out[64];
  int cam = D_00313B60;
  func_00110060(cam, m1);
  float x = (D_0031AA0C * 0.003125f - 1.0f) / *(float *)(cam + 0xe4);
  float y = (1.0f - D_0031AA10 * 0.004166667f) / *(float *)(cam + 0xe8);
  *(int *)&a[2] = 0x3f800000;
  *(int *)&b[2] = 0x461c4000;
  a[0] = x;
  a[1] = y;
  b[0] = x * 10000.0f;
  b[1] = y * 10000.0f;
  func_0012F7A0(a, m1);
  func_0012F7A0(b, m1);
  func_00110060(param_1, m2);
  func_0012F890(a, m2);
  func_0012F890(b, m2);
  return (bool)func_0011B020(param_1, a, b, hit, 0, out);
}

char _func_000CC5F0(int *out)
{
    extern int D_00318D10, D_00313B60;
    extern char D_001DA9F8;
    extern float D_0031AA0C, D_0031AA10, D_001D68EC, D_001D27B0, D_001D6014, D_001D2888;
    extern int _func_00110300(int, void *, int);
    extern int _func_00110060(int, void *);
    extern int _func_0012F7A0(void *, void *);
    extern int _func_0012F890(void *, void *);
    extern char _func_0011B020(int, void *, void *, void *, int, void *);
    int obj = _func_00110300(*(int *)(D_00318D10 + 0x2c), &D_001DA9F8, 0x18);
    int cam = D_00313B60;
    MtxCC5F0 m1, m2, m3;
    float p[4], q[4];
    int hit[3];
    int a, b, c, n;
    _func_00110060(cam, &m1);
    a = 0;
    n = 1;
    c = a;
    do {
        for (; c < n; c += 3) {
            b = a;
            do {
                float x, y;
                x = (((float)c + D_0031AA0C) * D_001D68EC - D_001D27B0) / *(float *)(cam + 0xe4);
                y = (D_001D27B0 - ((float)b + D_0031AA10) * D_001D6014) / *(float *)(cam + 0xe8);
                p[0] = x;
                p[1] = y;
                p[2] = 1.0f;
                q[0] = D_001D2888 * x;
                q[1] = D_001D2888 * y;
                q[2] = 10000.0f;
                _func_0012F7A0(p, &m1);
                _func_0012F7A0(q, &m1);
                _func_00110060(*(int *)(D_00318D10 + 0x2c), &m2);
                _func_0012F890(p, &m2);
                _func_0012F890(q, &m2);
                if (_func_0011B020(obj, p, q, hit, 0, &m3)) {
                    out[0] = hit[0];
                    out[1] = hit[1];
                    out[2] = hit[2];
                    return 1;
                }
                b += 3;
            } while (b < n);
        }
        c = a - 3;
        n += 3;
        a = c;
    } while (n < 10);
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    return 0;
}

#pragma optimize("", on)
void func_000CC7C0(void) { int func_000A2E70(...); extern int D_001D9C74,D_001D9C54,D_0031AA18,D_0031AA40,D_0031AA0C,D_0031AA10,D_0031AA14;func_000A2E70(&D_0031AA18,&D_001D9C74,0x43a00000,0x43700000,0x42800000,0x42800000);func_000A2E70(&D_0031AA40,&D_001D9C54,0x43a00000,0x43700000,0x42800000,0x42800000);D_0031AA0C=0x43a00000;D_0031AA10=0x43700000;D_0031AA14=0;}

void func_000CC830(void)
{
  extern undefined D_0031A9F4;
  int func_000A2F00(...);
  extern undefined D_0031AA18;
  extern undefined4 D_0031AA0C;
  extern undefined4 D_0031AA10;
  extern undefined D_0031AA40;
  extern undefined4 D_003080AC;
  int func_000A2F20(...);
  extern undefined D_0031A9F5;
  if (D_0031A9F4 != '\0') {
    func_000A2F00(((undefined *)&D_0031AA18),D_0031AA0C,D_0031AA10);
    func_000A2F00(((undefined *)&D_0031AA40),D_0031AA0C,D_0031AA10);
    if (D_003080AC != 2) {
      func_000A2F20(((undefined *)&D_0031AA18));
      if (D_0031A9F5 != '\0') {
        func_000A2F20(((undefined *)&D_0031AA40));
      }
    }
  }
  return;
}

#pragma optimize("y", on)
void func_000CC8A0(void)
{
  extern int D_00307D08, D_00313AD0, D_00313B34;
  extern float D_0031AA0C, D_0031AA10;
  float func_0012E940(V3f *);
  int func_0012ECA0(V3f *, float);
  int func_0012E590(float *, V3f *);
  V3f v;
  float len;
  int base = *(int *)(D_00307D08 + 0x10);
  float y = -*(float *)(base + D_00313AD0 * 0x18);
  float x = *(float *)(base + D_00313B34 * 0x18);
  v.z = 0.0f;
  v.x = x;
  v.y = y;
  len = func_0012E940(&v);
  if (len < 0.0001f)
    return;
  func_0012ECA0(&v, len * len * 10.0f);
  func_0012E590(&D_0031AA0C, &v);
  if (D_0031AA0C < 32.0f)
    D_0031AA0C = 32.0f;
  else if (D_0031AA0C > 608.0f)
    D_0031AA0C = 608.0f;
  if (D_0031AA10 < 32.0f)
    D_0031AA10 = 32.0f;
  else if (D_0031AA10 > 448.0f)
    D_0031AA10 = 448.0f;
}
#pragma optimize("", on)
