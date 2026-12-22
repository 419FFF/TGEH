/* 13 functions from 0x0008F780 to 0x000905B8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
struct Burst { V3 pos[25]; V3 vel[25]; int life; int handle; };

void func_0008F780(void)
{
  int func_0009C590(...);
  extern undefined D_00302DB0;
  int func_00124BE0(...);
  extern undefined4 D_001E3FBC;
  int func_00124700(...);
  int iVar1;
  
  iVar1 = func_0009C590(((undefined *)&D_00302DB0));
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x60) != 0)) {
    func_00124BE0(*(int *)(iVar1 + 0x60),D_001E3FBC);
  }
  func_00124700();
  return;
}

void func_0008F7B0(void){int func_000688D0(...);int func_00124A10(...);char func_001226C0(...);int func_001226B0(char);int func_0007E720(...);func_000688D0();func_00124A10();char x=func_001226C0();func_001226B0(1);func_0007E720();func_001226B0(x);}

void func_0008F7E0(int p){extern int D_00325314;extern int D_001D6F84;int func_0013F2E9(...);struct N{int a,b,c;struct N*next;};unsigned short f;if(*(int*)((char*)&D_00325314+(*(unsigned char*)(p+0x22))*0x1c)&&(f=*(unsigned short*)(p+0x20),!(f&1))&&(f&0x80)&&func_0013F2E9(&D_001D6F84,*(int*)(p+0x38))==0)*(unsigned char*)(p+0x20)&=0x7f;for(N*n=*(N**)(p+0x28);n;n=n->next)if(!(*(unsigned char*)((char*)n+6)&0x10))func_0008F7E0(n->a);}

void func_0008F840(undefined4 param_1, undefined4 param_2)
{
  int func_00123480(...);
  int func_0008F7E0(...);
  func_00123480(param_1,param_2);
  func_0008F7E0(param_1);
  return;
}

void func_0008F860(void){extern int D_00303C80[0x130];extern int D_00304140;extern int D_00303EDC[];extern int D_0030439C[];int func_0008C380(...);for(int i=0;i<0x130;i++)D_00303C80[i]=0;D_00304140=0;struct A{int a;float b;int c,d,e;float f;int g;char h,i,j,k,l,m;int n;} a;a.a=8;a.b=10.0f;a.c=(int)0xff5d7df5;a.d=(int)0xff7fb6f5;a.e=0;a.f=2.0f;a.g=0x19;a.h=0;a.i=0;a.j=0;a.k=0;a.l=0;a.m=0;a.n=1;int*p=D_00303EDC;do{*p=func_0008C380(&a);p+=0x98;}while((int)p<(int)D_0030439C);}

void func_0008F900(float *p)
{
  extern int D_00304140; extern int D_00303C80[0x130];
  extern float D_001D27EC, D_001D54E4, D_001D2E24, D_001D4270;
  float func_00131760(void);
  int func_0008C660(...);
  struct O { float pos[25][3]; float vel[25][3]; int n; int h; } *o;
  float *cur;
  int i;
  if (D_00304140 < 2) {
    o = (O *)D_00303C80 + D_00304140++;
    o->n = 0x14;
    i = 0;
    cur = o->pos[0];
    do {
      float *v = o->vel[i];
      o->pos[i][0] = p[0];
      o->pos[i][1] = p[1];
      o->pos[i][2] = p[2];
      v[0] = (func_00131760() - D_001D27EC) * 16.0f;
      v[1] = func_00131760() * D_001D2E24 + D_001D4270;
      v[2] = (func_00131760() - D_001D27EC) * 16.0f;
      func_0008C660(o->h, cur, 0x3f800000, i, 0x3e000000, 0x3f800000);
      i++;
      cur += 3;
    } while (i < 0x19);
  }
}

extern "C" void *memcpy(void *, const void *, unsigned int);
void func_0008F9E0(void)
{
  extern int D_00304140;
  extern char D_00303C80, D_00303EDC, D_00303ED8, D_00303DB0;
  extern float D_001D2B64;
  int func_0008C660(...);
  int idx, i;
  volatile int saved;
  char *cur, *pf, *ex;
  int *ctr;
  float *bp, *ep;

  idx = 0;
  if (D_00304140 > 0) {
    cur = &D_00303C80;
    pf = &D_00303EDC;
    ctr = (int *)&D_00303ED8;
    ex = &D_00303DB0;
    do {
      if (--*ctr == 0) {
        saved = *(int *)pf;
        --D_00304140;
        memcpy(cur, &D_00303C80 + D_00304140 * 0x260, 0x260);
        *(int *)(&D_00303EDC + D_00304140 * 0x260) = saved;
        idx = idx - 1;
        ctr = (int *)((char *)ctr - 0x260);
        pf -= 0x260;
        cur -= 0x260;
        ex -= 0x260;
      } else {
        i = 0;
        bp = (float *)cur;
        ep = (float *)ex;
        do {
          *bp = (float)((long double)ep[-1] + (long double)*bp);
          ep[-0x4b] = (float)((long double)*ep + (long double)ep[-0x4b]);
          ep[-0x4a] = (float)((long double)ep[1] + (long double)ep[-0x4a]);
          *ep = (float)((long double)*ep - (long double)D_001D2B64);
          func_0008C660(*(int *)pf, (int *)bp, 0x3f800000, i, 0x3e4ccccd, 0x3f800000);
          i = i + 1;
          bp += 3;
          ep += 3;
        } while (i < 25);
      }
      idx = idx + 1;
      ctr = (int *)((char *)ctr + 0x260);
      pf += 0x260;
      cur += 0x260;
      ex += 0x260;
    } while (idx < D_00304140);
  }
}

void func_0008FB40(void){extern int D_00302E20[0x380],D_001D6F98,D_00304144,D_00304148,D_00303C50,D_00303C54,D_00303C58,D_00303C70,D_00303C6C,D_00303C78,D_00303C20,D_00303C28,D_00303C2C,D_00303C74,D_00303C30,D_00303C40;int func_0011BF40(...);int func_0011BDD0(...);void func_0008F860(void);D_00304144=0;for(int i=0;i<0x380;i++)D_00302E20[i]=0;D_00304148=func_0011BF40(&D_001D6F98,0);D_00303C20=func_0011BDD0(D_00304148,0);D_00303C50=1;D_00303C54=1;D_00303C58=0;D_00303C70=0;D_00303C6C=0;D_00303C78=0;D_00303C28=2;D_00303C2C=2;D_00303C74=2;D_00303C30=D_00303C20;D_00303C40=3;func_0008F860();}

void func_0008FBD0(void)
{
  extern undefined4 D_00304148;
  int func_0011B990(...);
  extern undefined4 D_00303C20;
  int iVar1;
  
  iVar1 = D_00304148;
  *(short *)(D_00304148 + 0x2a) = *(short *)(D_00304148 + 0x2a) + -1;
  func_0011B990(iVar1);
  D_00303C20 = 0;
  return;
}

void func_0008FBF0(void) { struct S { int a[3]; float c; int d; float t; int r[22]; }; extern int D_00304144; extern int D_00302E20[0x380]; extern float D_001D27B8; int func_0008F9E0(...); S *p=(S*)D_00302E20; if(D_00304144){ int i=0; int n=D_00304144; if(n>0){ S *q=p; S *end=p+n; do { if((p->t-=p->c)<D_001D27B8){ D_00304144=--n; end--; *q=*end; i--; n=*(volatile int*)&D_00304144; q--; p=q; } i++; q++; p++; } while(i<n); } } func_0008F9E0(); }

#pragma optimize("y", on)
void func_0008FC60(void)
{
  extern int D_00304144;
  extern char D_00303C28;
  extern unsigned char D_00302E80[];
  extern V3 D_00332738;
  int func_0012F120(...);
  int func_001364D0(...);
  int func_00138440(...);
  int func_00133F30(...);
  int func_001378E0(...);
  int func_00137870(float, float, float, float);
  int vec3_rotate(...);
  int func_00137A20(...);
  int func_00137A60(...);
  int func_00137A90(float, float);
  int func_00137AB0(...);
  __m128 dummy = _mm_setzero_ps();
  unsigned char *p;
  float a, b;
  int uVar6, n;
  unsigned char last;
  float c1, c2, c3, c4;
  V4 v0, v1, v2, v3;
  float ox, oy;
  V3 off;
  V3 t;
  char mtx[76];

  last = 8;
  if (D_00304144 != 0) {
    func_0012F120(mtx);
    func_001364D0(mtx);
    func_00138440(0);
    func_00133F30(&D_00303C28);
    func_001378E0(3, 7);
    n = 0;
    if (0 < D_00304144) {
      p = D_00302E80;
      do {
        if (last != *p) {
          switch (*p) {
          case 0: c3 = 0.0f; c2 = 0.0f; c1 = 0.5f; c4 = 0.5f; break;
          case 1: c2 = 0.0f; c4 = 0.5f; goto L;
          case 2: c3 = 0.0f; c2 = 0.5f; c1 = 0.5f; c4 = 1.0f; break;
          case 3: c2 = 0.5f; c4 = 1.0f;
          L: c3 = 0.5f; c1 = 1.0f;
          }
          last = *p;
        }
        a = *(float *)(p - 0x4c) * *(float *)(p - 0x4c);
        b = *(float *)(p - 0x50) - a * *(float *)(p - 0x50);
        uVar6 = func_00137870(a * *(float *)(p - 0x60), a * *(float *)(p - 0x5c), a * *(float *)(p - 0x58), 1.0f);
        v0.x = v0.y = v2.x = v3.y = -b;
        v1.x = v1.y = v2.y = v3.x = b;
        v0.z = v1.z = v2.z = v3.z = 0.0f;
        v0.w = v1.w = v2.w = v3.w = 0.0f;
        vec3_rotate(&v0, p - 0x40);
        vec3_rotate(&v1, p - 0x40);
        vec3_rotate(&v2, p - 0x40);
        vec3_rotate(&v3, p - 0x40);
        ox = *(float *)(p - 0x10);
        oy = *(float *)(p - 0xc);
        off.z = *(float *)(p - 0x8);
        v0.x += ox; v0.y += oy; v0.z += off.z;
        v1.x += ox; v1.y += oy; v1.z += off.z;
        v2.x += ox; v2.y += oy; v2.z += off.z;
        v3.x += ox; v3.y += oy; v3.z += off.z;
        t = *(V3 *)&v0; func_00137A20(); D_00332738 = t;
        func_00137A60(uVar6); func_00137A90(c3, c2);
        t = *(V3 *)&v1; func_00137A20(); D_00332738 = t;
        func_00137A60(uVar6); func_00137A90(c1, c2);
        t = *(V3 *)&v2; func_00137A20(); D_00332738 = t;
        func_00137A60(uVar6); func_00137A90(c3, c4);
        t = *(V3 *)&v1; func_00137A20(); D_00332738 = t;
        func_00137A60(uVar6); func_00137A90(c1, c2);
        t = *(V3 *)&v3; func_00137A20(); D_00332738 = t;
        func_00137A60(uVar6); func_00137A90(c1, c4);
        t = *(V3 *)&v2; func_00137A20(); D_00332738 = t;
        func_00137A60(uVar6); func_00137A90(c3, c4);
        n++;
        p += 0x70;
      } while (n < D_00304144);
    }
    func_00137AB0();
    func_00138440(1);
  }
}
#pragma optimize("y", off)
void func_00090180(int *p1, int *p2, int p3, float p4, unsigned int col, char p6)
{
  extern int D_00304144;
  extern char D_00302E20[];
  extern float D_001D290C, D_001D6008, D_001D27B0, D_001D3200, D_001D27AC;
  extern unsigned int D_001E4618;
  float func_00131210(int);
  float func_00131760(void);
  float func_00131250(float);
  float func_00131230(float);
  float func_0012EA60(float *);
  void func_0012EE00(float *, float *, float *);
  float a[3];
  int b[3];
  float c[3];
  float ang, t1;
  int *q;
  int t;
  if (D_00304144 < 0x20) {
    q = (int *)(D_00302E20 + D_00304144 * 0x70);
    ((float *)q)[0] = (float)((col >> 16) & 0xff) * D_001D6008;
    ((float *)q)[1] = (float)((col >> 8) & 0xff) * D_001D6008;
    ((float *)q)[2] = (float)(col & 0xff) * D_001D6008;
    q[4] = p3;
    q[5] = 0x3f800000;
    ((float *)q)[3] = D_001D27B0 / ((float)D_001E4618 * p4);
    if (func_00131210(p1[1]) > D_001D3200) {
      ang = func_00131760() * D_001D27AC;
      b[0] = p1[0]; b[1] = p1[1]; b[2] = p1[2];
      t = b[1];
      if (t == 0x3f800000) {
        t1 = func_00131250(ang);
        a[0] = func_00131230(ang);
        a[2] = t1;
      } else {
        a[0] = 1.0f;
        a[2] = 0.0f;
      }
      a[1] = 0.0f;
      func_0012EE00(c, (float *)b, a);
      func_0012EA60(c);
      func_0012EE00(a, c, (float *)b);
      func_0012EA60(a);
    } else {
      b[0] = p1[0]; b[1] = p1[1]; b[2] = p1[2];
      c[0] = 0.0f; ((int *)c)[1] = 0x3f800000; c[2] = 0.0f;
      func_0012EE00(a, (float *)b, c);
      func_0012EA60(a);
      func_0012EE00(c, a, (float *)b);
      func_0012EA60(c);
    }
    q[9] = ((int *)a)[1];
    q[13] = ((int *)c)[1];
    q[8] = ((int *)a)[0];
    q[17] = b[1];
    q[10] = ((int *)a)[2];
    q[14] = ((int *)c)[2];
    q[16] = b[0];
    q[12] = ((int *)c)[0];
    q[18] = b[2];
    q[20] = p2[0];
    q[21] = p2[1];
    q[22] = p2[2];
    ((char *)q)[0x60] = p6;
    D_00304144++;
    q[23] = 0x3f800000;
  }
}

void func_000903F0(int *param_1, undefined4 param_2)
{
  int func_0011CD40(...);
  float func_00131760(void);
  extern float D_001D27EC;
  extern float D_001D2B64;
  extern float D_001D27B0;
  extern float D_001D31C8;
  int func_0011CDF0(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  register uint uVar4;
  double lVar5;
  
  iVar3 = func_0011CD40(1,5,1,5,4);
  *param_1 = iVar3;
  **(undefined4 **)(iVar3 + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 4) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 4) + 8) = 0;
  uVar4 = 0;
  do {
    lVar5 = (double)func_00131760() - D_001D27EC;
    *(float *)(uVar4 + *(int *)(*param_1 + 0xc)) =
         (float)(lVar5 * (double)D_001D2B64);
    lVar5 = (double)func_00131760();
    *(float *)(*(int *)(*param_1 + 0xc) + 4 + uVar4) =
         (float)((lVar5 + (double)D_001D27B0)*2.0);
    lVar5 = func_00131760();
    lVar5 -= D_001D27EC;
    uVar4 = uVar4 + 0xc;
    *(float *)(*(int *)(*param_1 + 0xc) + -4 + uVar4) =
         (float)(lVar5 * (double)D_001D2B64);
  } while (uVar4 < 0x3c);
  **(undefined4 **)(*param_1 + 0x14) = 0x3f4ccccd;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 4) = 0x3f4ccccd;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 8) = 0x3f4ccccd;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3e800000;
  uVar4 = 0;
  do {
    lVar5 = (double)func_00131760() + D_001D27B0;
    *(float *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4) =
         (float)(lVar5 * (double)D_001D31C8);
    puVar2 = (undefined4 *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4);
    puVar1 = (undefined4 *)(*(int *)(*param_1 + 0x1c) + uVar4);
    uVar4 = uVar4 + 8;
    *puVar1 = *puVar2;
  } while (uVar4 < 0x28);
  **(undefined4 **)(*param_1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x10) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x14) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x18) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x1c) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x20) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x24) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x28) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x2c) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x30) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x34) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x38) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x3c) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE20(param_2,0x3f19999a);
  func_0011CE10(param_2,0);
  func_0011CE30(param_2,0x42200000,0x42200000);
  func_0011CE50(param_2,0,0,0,0xbecccccd);
  func_0011CF30(param_2,0x42a00000,0x42a00000);
  func_0011CFC0(param_2,0x447a0000);
  return;
}
struct S_00302E20 { int a[3]; float c; int d; float t; int r[22]; };
