/* 10 functions from 0x000E7E40 to 0x000E8AAC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <math.h>
#include <string.h>
#include <xmmintrin.h>

struct __declspec(align(16)) Mat16 { int a[16]; };
extern int D_00307DF8;
extern unsigned char D_001D5450,D_001D5448,D_001DC53C;
extern float D_001D2888,D_001D28C0,D_001DC538,D_001D2B98,D_001D74E8;
extern Mat16 D_002EED70;
struct Mat16f { float m[16]; };
struct Obj_E7E40 {
  int ent;
  int state;
  float timer;
  int pad;
  Mat16f mat;
  float vel;
  float height;
  float maxHeight;
};

#pragma optimize("y", on)
void func_000E8310(char a0) {
    extern char _D_00323E48;
    _D_00323E48 = a0;
}
void func_000E8320(void)
{
  int func_000687F0(...);
  int func_000A2780(...);
  int func_0009C590(...);
  extern undefined D_001DC524;
  int func_0009D3E0(...);
  undefined4 uVar1;
  
  func_000687F0();
  func_000A2780(0x34,0,0);
  uVar1 = func_0009C590(((undefined *)&D_001DC524));
  func_0009D3E0(uVar1);
  return;
}

void __cdecl _func_000E8350(void)
{
 extern int D_003080AC; extern int D_00323B50; extern float D_001D27B4;
 extern int __cdecl func_000A2780(int, int, float);
 if (D_003080AC != 2) {
   func_000A2780(0x34, 1, (float)(3 - D_00323B50) * D_001D27B4);
 }
}

undefined4 func_000E8390(void)
{
  extern undefined4 D_003234E0;
  extern undefined D_00323E41;
  if (D_003234E0 == 6) {
    if (D_00323E41 != '\0') {
      return 1;
    }
  }
  else if ((D_003234E0 == 4) && (D_00323E41 != '\0')) {
    return 2;
  }
  return 0;
}

void func_000E83C0(void) {
 void func_00110060(int,void *); int func_00115100(int,void *);void func_00115170(int,int,void *);
 void func_0012F250(void *,void *,void *);int func_0009C590(void *);
 float func_00131610(float,float);float func_00131220(float);float func_00131230(float);float func_00131250(float);
 void func_00130620(void *,void *,void *,int);
 float dx,dz,angle,dist,sine;
 float eye[4],at[4];
 Mat16 out, first, joint, second, bone;
 func_00110060(*(int *)(D_00307DF8+0x2c),&out);
 int id=func_00115100(*(int *)(D_00307DF8+0x98),&D_001D5450);
 func_00115170(*(int *)(D_00307DF8+0x98),id,&bone);
 func_0012F250(&joint,&bone,&out);
 int h=func_0009C590(&D_001D5448);
 func_00110060(*(int *)(h+0x2c),&first);
 h=func_0009C590(&D_001DC53C);
 func_00110060(*(int *)(h+0x2c),&second);
 dx=(float)((float *)joint.a)[12]-((float *)first.a)[12];
 dz=(float)((float *)joint.a)[14]-((float *)first.a)[14];
 ((int *)eye)[0]=joint.a[12];((int *)eye)[1]=joint.a[13];((int *)eye)[2]=joint.a[14];eye[3]=1.0f;
 ((int *)at)[0]=first.a[12];((int *)at)[1]=first.a[13];((int *)at)[2]=first.a[14];at[3]=1.0f;
 angle=func_00131610(dx,dz);
 dist=func_00131220((float)dx*dx+(float)dz*dz);
 if((float)dist>D_001D2888) dist=10000.0f;
 dx=(float)((float *)second.a)[12]-at[0];
 dz=(float)((float *)second.a)[14]-at[2];
 angle=((float)func_00131610(dx,dz)-angle)*D_001D28C0+angle;
 sine=func_00131230(angle);
 float cosine=func_00131250(angle);
 float radius=*(volatile float *)&dist+D_001DC538;
 eye[0]=(float)sine*radius+at[0];eye[2]=radius*cosine+at[2];
 at[1]=(float)at[1]-D_001D2B98;
 eye[1]=(float)eye[1]+D_001D74E8;
 func_00130620(&out,eye,at,0);
 out.a[12]=((int *)eye)[0];out.a[13]=((int *)eye)[1];out.a[14]=((int *)eye)[2];
 ((float *)out.a)[3]=0.0f;((float *)out.a)[7]=0.0f;((float *)out.a)[11]=0.0f;((float *)out.a)[15]=1.0f;
 D_002EED70=out;
}

void func_000E8630(void)
{
  int func_0005CCC0(...); int func_000E83C0(...); int func_00110330(...);
  int func_001105E0(...); int func_00086AA0(...); int func_0009C7A0(...); int func_000A22B0(...);
  extern int D_00323B6C[], D_00323E3C[];
  extern float D_003234E8, D_00323AA8, D_00323AF0, D_00323E44;
  extern float D_00323B00;
  extern int D_00323B04, D_00323504[], D_00323AA4, D_00323AF4;
  extern int D_003234E4, D_003234E0;
  extern char D_00323E48, D_001D2C4C;
  extern struct Mat16 D_00323B10;
  int *p;
  int *q;
  struct Mat16 m;

  func_0005CCC0(0x14);
  func_000E83C0();
  p = D_00323B6C;
  do {
    p[-1] = 0;
    func_00110330(*(int *)(*p + 0x2c), 0);
    p += 6;
  } while (p != D_00323E3C);
  D_00323B00 = 0.0f;
  m = *(struct Mat16 *)((char *)&D_00323B00 + 0x10);
  *(volatile int *)&m.a[13] = m.a[13];
  func_001105E0(*(int *)(D_00323B04 + 0x2c), &m, 0);
  func_00086AA0(*(int *)&D_00323B00);
  p = D_00323504;
  do {
    if (*p != 1) {
      *p = 8;
      p[1] = 0;
      func_00110330(*(int *)(p[-1] + 0x2c), 0);
      D_003234E8 = 0.0f;
    }
    p += 0x18;
  } while ((int)p < (int)&D_00323AA4);
  D_00323AA4 = 4;
  D_00323AA8 = 0.0f;
  D_00323AF0 = 0.0f;
  D_00323AF4 = 0xc3480000;
  q = (int *)func_0009C7A0(D_003234E4, &D_001D2C4C, 0);
  func_000A22B0(D_003234E4 + 100, 2, q[0], q[1], q[2], 0x3e4ccccd);
  D_00323E48 = 0;
  D_003234E0 = 1;
  D_003234E8 = 0.0f;
  D_00323E44 = 0.0f;
}

void func_000E8780(void)
{
 int func_00103210(...); extern unsigned char D_0031151C; extern char D_001DC55C, D_001DC548;
 int func_00102E80(...); int func_0009C590(...); int func_00044C90(...); int func_000E8630(...); int func_000A4010(...);
 unsigned char v; int local[3]; int obj;
 func_00102E80(func_00103210(&D_001DC55C)); v=D_0031151C; obj=func_0009C590(&D_001DC548); local[0]=0;local[1]=0;local[2]=0x42c80000;
 func_00044C90(obj,local);func_000E8630();func_000A4010(v);
}

void func_000E87E0(void)
{
    extern char D_001DC5A4, D_001DC59C, D_001D29C7, D_001DC494, D_001DC484, D_001DC474, D_001DC460, D_001DC450, D_001DC58C, D_001DC578, D_001DC524, D_001D9CF8;
    extern unsigned char D_00323AA8[], D_003234E8[], D_00323AF0[], D_00323E44[];
    extern int D_00323504[], D_00323AA4, D_00323AF4, D_00323B04, D_003234E4, D_003234E0, D_003234EC, D_00323AA0, D_003234F0, D_00323B50, D_00313B60;
    extern struct Mat16 D_00323B10;
    extern int D_00323B68[];
    extern char D_00323E48, D_00323E49, D_00323E41;
    int func_0009C590(...), func_00131990(...), func_000A1BB0(...), func_0013E469(...), func_0009CBE0(...);
    int func_001105E0(...), func_00110060(...), func_0009D3E0(...), func_00103210(...);
    int func_00110420(...), func_00110480(...), func_0009D280(...), func_000687C0(...), func_000A0690(...);
    int func_0005CCC0(...), func_000E83C0(...);
    int func_00110330(int, float);
    int iVar1, iVar2, iVar4;
    int *puVar5;
    int local_254;
    struct __declspec(align(16)) { char b[52]; float f; } local_250;
    char local_210[256];
    char local_110[256];

    D_003234E4 = func_0009C590(&D_001D5448);
    func_00131990(&D_001DC5A4);
    D_003234EC = func_000A1BB0(D_003234E4, &D_001DC59C);
    func_00131990(&D_001D29C7);
    iVar4 = 1;
    puVar5 = D_00323504;
    local_254 = 0xf;
    do {
        func_0013E469(local_210, &D_001DC494, iVar4);
        iVar1 = func_0009CBE0(local_210);
        puVar5[1] = 0;
        puVar5[0x13] = 0;
        puVar5[0x14] = 0;
        puVar5[-1] = iVar1;
        *puVar5 = 1;
        func_001105E0(*(int *)(iVar1 + 0x2c), puVar5 + 3, 0);
        func_0013E469(local_210, &D_001DC484, iVar4);
        iVar1 = func_0009CBE0(local_210);
        func_00110060(*(int *)(iVar1 + 0x2c), &local_250);
        *(float *)&puVar5[0x15] = *(float *)&puVar5[0x10] - local_250.f;
        func_0009D3E0(iVar1);
        func_00110330(*(int *)(iVar1 + 0x2c), 0.0f);
        iVar4 = iVar4 + 1;
        puVar5 = puVar5 + 0x18;
        local_254 = local_254 - 1;
    } while (local_254 != 0);
    D_00323AA0 = func_0009CBE0(&D_001DC474);
    D_00323AA4 = 4;
    *(float *)D_00323AA8 = 0.0f;
    *(float *)D_00323AF0 = 0.0f;
    D_00323AF4 = 0xc3480000;
    iVar4 = func_0009CBE0(&D_001DC460);
    func_00110060(*(int *)(iVar4 + 0x2c), &local_250);
    D_00323B04 = func_0009C590(&D_001DC450);
    func_001105E0(*(int *)(D_00323B04 + 0x2c), &D_00323B10, 0);
    D_003234E0 = 0;
    *(int *)D_003234E8 = 0;
    D_00323B50 = 0;
    D_003234F0 = 0;
    *(int *)D_00323E44 = 0;
    D_00323E41 = 0;
    D_00323E48 = 0;
    iVar1 = 1;
    puVar5 = D_00323B68;
    iVar4 = 0x1e;
    do {
        func_0013E469(local_110, &D_001DC58C, iVar1);
        iVar2 = func_0009CBE0(local_110);
        puVar5[1] = iVar2;
        *(float *)puVar5 = 0.0f;
        func_00110330(*(int *)(iVar2 + 0x2c), 0.0f);
        func_0013E469(local_110, &D_001DC578, iVar1);
        puVar5[3] = func_00103210(local_110);
        iVar1 = iVar1 + 1;
        puVar5 = puVar5 + 6;
        iVar4 = iVar4 - 1;
    } while (iVar4 != 0);
    if (**(int **)(D_00313B60 + 0x2c) != 0)
        func_00110420(**(int **)(D_00313B60 + 0x2c), D_00313B60);
    iVar4 = func_0009C590(&D_001D5448);
    func_00110480(**(int **)(*(int *)(iVar4 + 0x2c) + 0x2c), D_00313B60, 8);
    func_0005CCC0(0x14);
    func_000E83C0();
    D_00323E49 = 0;
    func_0009D280(func_0009C590(&D_001DC524));
    func_000687C0(&D_001D9CF8);
    func_000A0690(1);
}

#pragma optimize("y", on)
void _func_000E8A70(int param_1)
{
  int func_00110060(...);
  int func_000E78A0(...);
  Mat16 mat;
  int i;

  func_00110060(*(undefined4 *)(param_1 + 0x2c), &mat);
  for (i = 0; i != 30; i++) {
    func_000E78A0(param_1, &mat, i);
  }
}
#pragma optimize("", on)
