/* 20 functions from 0x000D7540 to 0x000D84FA, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct T_000D7540 { int f0, f4, f8, pc, p10, p14, f18, p1c, p20, p24, f28, f2c, f30, p34, p38, p3c, p40, f44, f48, f4c; };
void func_0011E4A0(float, float, float, float, void *, void *, int, float);
struct E_001E5488 { unsigned char a, b; short x, y; unsigned char z, pad; };
extern int D_001E54E8;
extern int D_0031E508;
extern unsigned char D_001E53A8[];
void func_000D7540(int param_1, float *param_2, float *param_3, int param_4, int param_5, char param_6)
{
  extern float D_001D27EC;
  int func_00133F30(...);
  int func_001383B0(...);
  int B0, B1, A0, A1;
  float x, y;
  T_000D7540 t;

  x = *param_2 - *param_3 * D_001D27EC;
  y = param_2[1] - param_3[1] * D_001D27EC;
  switch (param_6) {
  case 0:
    A0 = 0;
    A1 = 0;
    B0 = 0x3f800000;
    B1 = 0x3f800000;
    break;
  case 1:
    A1 = 0;
    B1 = 0x3f800000;
    goto L1;
  case 2:
    A0 = 0;
    A1 = 0x3f800000;
    B0 = 0x3f800000;
    B1 = 0;
    break;
  case 3:
    A1 = 0x3f800000;
    B1 = 0;
L1:
    A0 = 0x3f800000;
    B0 = 0;
  }
  t.f0 = 1;
  t.f4 = 1;
  t.f8 = *(int *)(param_1 + 4);
  t.f18 = 3;
  t.f28 = param_4;
  t.f2c = param_5;
  t.f30 = 0;
  t.f48 = 6;
  t.f44 = 0;
  t.f4c = 0;
  func_00133F30(&t);
  func_001383B0();
  func_0011E4A0(x, y, x + *param_3, y + param_3[1], &A0, &B0, 0, 1.0f);
}

extern "C" double __cdecl fabs(double);
void func_000D76B0(void)
{
  extern float D_001D27B8;
  extern float D_001D27B0;
  extern char D_001DB1E8[];
  int *func_000D72B0(char *, float *, int, int);
  int func_001031C0(int, char *, float);
  void func_001031A0(int);
  char *g = (char *)D_0031E508;
  float sum = D_001D27B8;
  float tmp = sum;
  char *p = g + 0xe955;
  int i = 0x32;
  do {
    if (*(int *)(p + 7) != 0) {
      if (*func_000D72B0(p - 1, &tmp, 0, 0) == 2 && g[0xd804] == p[-1] && g[0xd805] == p[0]) {
        sum += D_001D27B0 / (float)(fabs((float)(g[0xd807] - p[2])) + fabs((float)(g[0xd806] - p[1])));
      }
    }
    p += 0x1c;
  } while (--i);
  tmp = sum;
  if (sum > D_001D27B0)
    tmp = 1.0f;
  func_001031A0(func_001031C0(*(int *)(g + 0xefec), D_001DB1E8, tmp));
}

void func_000D7790(void)
{
  extern int D_0031E508;
  int func_000688D0(...);
  void func_000D7540(int param_1, float *param_2, float *param_3, int param_4, int param_5, char param_6);
  int base = D_0031E508;
  char c2 = *(char *)(base + 0xd804);
  char c1 = *(char *)(base + 0xd805);
  float size[2];
  float pos[2];
  int x, y;
  size[0] = *(float *)(base + 0xefe4) * 40.0f;
  size[1] = *(float *)(base + 0xefe8) * 40.0f;
  func_000688D0();
  char *e = (char *)(base + 0xdce9);
  int i = 0x96;
  do {
    if (*(int *)(e + 7) > 1 && e[-1] == c2 && e[0] == c1) {
      x = e[1];
      y = e[2];
      pos[0] = ((float)x + 0.5f) * *(float *)(base + 0xefe4) * 40.0f;
      pos[1] = ((float)y + 0.5f) * *(float *)(base + 0xefe8) * 40.0f;
      func_000D7540(base + 0xdcd4, pos, size, 4, 5, 0);
    }
    e += 0x14;
  } while (--i);
}

void func_000D7870(signed char *p){if(p){int i=(((p[1]+p[0]*6)*0x10+p[2])*0xc+p[3])*0xc;*(int*)(D_0031E508+i+4)=0;*(int*)(p+8)=1;}}

void func_000D78C0(void)
{
    extern int D_0031E508;
    extern float D_001D313C, D_001D27EC, D_00307DB4;
    int __ftol2(...);
    int func_000688D0(...);
    int func_000D7540(...);
    char c1, c2;
    unsigned int r;
    int base, n;
    char *p;
    float dt;
    float v[2];
    int ix, iy;

    base = D_0031E508;
    dt = (D_00307DB4 - *(float *)(base + 0xda8c)) * D_001D313C;
    r = __ftol2();
    v[0] = *(float *)(base + 0xefe4) * D_001D313C;
    c1 = *(char *)(base + 0xd805);
    c2 = *(char *)(base + 0xd804);
    v[1] = *(float *)(base + 0xefe8) * D_001D313C;
    func_000688D0();
    p = (char *)(base + 0xe955);
    n = 0x32;
    do {
        if (*(int *)(p + 7) != 0 && p[-1] == c2 && *p == c1) {
            float w[2];
            ix = p[1];
            iy = p[2];
            w[0] = ((float)ix + D_001D27EC) * *(float *)(base + 0xefe4) * D_001D313C;
            w[1] = ((float)iy + D_001D27EC) * *(float *)(base + 0xefe8) * D_001D313C;
            func_000D7540(base + 0xe8b4 + (r & 7) * 0x14, w, v, 4, 5, 0);
        }
        p += 0x1c;
        n--;
    } while (n != 0);
}

char func_000D79D0(signed char *a, signed char *b, int value)
{
  char *base = (char *) D_0031E508;
  int off = ((((((a[0] * 6) + a[1]) * 16) + a[2]) * 12) + a[3]) * 12;
  if ((*((int *) ((base + off) + 4))) == value)
  {
    *((int *) (((((((((a[0] * 6) + a[1]) * 16) + a[2]) * 12) + a[3]) * 12) + ((char *) D_0031E508)) + 4)) = 0;
  }
  if (((((b[0] == 1) && (b[1] == 5)) && (b[3] == 11)) && (b[2] >= 9)) && (b[2] <= 10))
  {
    *base = 1;
    return 1;
  }
  *((int *) ((((char *) D_0031E508) + (((((((b[0] * 6) + b[1]) * 16) + b[2]) * 12) + b[3]) * 12)) + 4)) = value;
  return *base;
}

void func_000D7A80(void)
{
  extern int D_0031E508;
  extern float D_00307DB4;
  int func_000688D0(...);
  void func_000D7540(int param_1, float *param_2, float *param_3, int param_4, int param_5, char param_6);
  int base = D_0031E508;
  float size[2];
  float pos[2];
  int x, y;
  unsigned int f;
  if (*(char *)(base + 0xda98) == 0) return;
  f = (unsigned int)((D_00307DB4 - *(float *)(base + 0xda8c)) * 20.0f);
  if (f >= 8) f = 0;
  x = *(char *)(base + 0xd806);
  y = *(char *)(base + 0xd807);
  size[0] = *(float *)(base + 0xefe4) * 40.0f;
  size[1] = *(float *)(base + 0xefe8) * 40.0f;
  pos[0] = ((float)x + 0.5f) * *(float *)(base + 0xefe4) * 40.0f;
  pos[1] = ((float)y + 0.5f) * *(float *)(base + 0xefe8) * 40.0f;
  func_000688D0();
  func_000D7540(base + 0xd80c + (f + *(char *)(base + 0xda90) * 8) * 0x14, pos, size, 4, 5, 0);
}

#pragma optimize("y", on)
void func_000D7B60(void)
{
    extern int D_0031E508;
    int func_000688D0(...);
    void func_000D7540(int param_1, float *param_2, float *param_3, int param_4, int param_5, char param_6);
    int object = D_0031E508;
    float cur[2];
    float step[2];
    float start;
    int rows, cols;
    char *row;
    char *cell;
    step[0] = *(float *)(object + 0xefe4) * 40.0f;
    step[1] = *(float *)(object + 0xefe8) * 40.0f;
    cell = (char *)(object + (*(signed char *)(object + 0xd804) * 6 + *(signed char *)(object + 0xd805)) * 0x900 + 4);
    start = step[0] * 0.5f;
    cur[0] = start;
    cur[1] = step[1] * 0.5f;
    func_000688D0();
    row = cell + 4;
    rows = 12;
    do {
        cell = row;
        cols = 16;
        do {
            int id = *(int *)cell;
            if (id != 0x14 && id != 0x15) {
                int *e = (int *)object + id * 5;
                func_000D7540((int)(e + 0x36c2), cur, step, e[0x36c5], e[0x36c6], *(unsigned char *)(cell + 4));
            }
            cell += 0x90;
            cur[0] = cur[0] + step[0];
        } while (--cols);
        cur[1] = cur[1] + step[1];
        row += 12;
        cur[0] = start;
    } while (--rows);
}
#pragma optimize("", on)

void func_000D7C70(void){extern void func_000688D0(...); extern void func_000D7540(...); int *s=(int*)D_0031E508; signed char r=*(signed char*)((char*)s+0xd805),c=*(signed char*)((char*)s+0xd804); char b=D_001E53A8[c+r*4]; unsigned int a[4]; a[2]=0x43a00000; a[3]=0x43700000; a[0]=0x44200000; a[1]=0x43f00000;func_000688D0();func_000D7540((char*)s+0xdaa4+b*0x14,&a[2],&a[0],1,0,0);}

void func_000D7CF0(void) {
    extern E_001E5488 D_001E5488[]; extern char D_001DB1F4;
    int func_001031C0(...); int func_000688D0(...); int func_00103130(...); int func_00103990(...); int func_00102E80(...);
    void func_000D7540(int param_1, float *param_2, float *param_3, int param_4, int param_5, char param_6);
    char *g = (char *)D_0031E508;
    bool done = false;
    int h = func_001031C0(*(int *)(g + 0xefec), &D_001DB1F4);
    float sz[2]; float pos[2]; int x, y;
    func_000688D0();
    if (D_001E5488[0].a != 0xff) {
        E_001E5488 *e = D_001E5488;
        do {
            if ((unsigned char)g[0xd804] == e->a && (unsigned char)g[0xd805] == e->b) {
                x = e->x; y = e->y;
                sz[0] = 320.0f; sz[1] = 320.0f;
                pos[0] = (float)x;
                pos[1] = (float)y;
                func_000D7540((int)(g + 0xe8a0), pos, sz, 4, 5, e->z);
                if ((char)func_00103130(h)) func_00103990(h, 1);
                done = true;
            }
        } while ((++e)->a != 0xff);
        if (done) return;
    }
    func_00102E80(h);
}

void func_000D7DE0(void)
{
 extern int D_0031E508;
 int func_000688D0(...),func_000D7540(...);
 int p=D_0031E508;
 unsigned int local[4];
 local[0]=0x44200000;
 local[1]=0x41f00000;
 local[2]=0x43a00000;
 func_000688D0();
 if(*(unsigned char *)(p+0xd805)==0) {
  local[3]=0x42520000;
  func_000D7540(p+0xdcc0,&local[2],&local[0],4,5,0);
 }
}

#pragma optimize("y", on)
void func_000D7E40(void)
{
    extern int D_0031E508;
    int func_000688D0(...);
    int func_000D7540(...);
    int object = D_0031E508;
    __declspec(align(8)) float coords[4];
    int i;
    int n;
    float x;
    coords[2] = *(float *)(object + 0xefe4) * 40.0f;
    coords[0] = 40;
    coords[1] = 56;
    coords[3] = *(float *)(object + 0xefe8) * 40.0f;
    func_000688D0();
    i = 0;
    if (*(int *)(object + 0xdaa0) > 0) {
        do {
            func_000D7540(object + 0xd80c, coords, coords + 2, 4, 5, 0);
            x = coords[0] + 40.0f;
            n = *(int *)(object + 0xdaa0);
            i++;
            coords[0] = x;
        } while (i < n);
    }
}

void func_000D7EE0(void)
{
  extern int D_0031E508;
  int func_000688D0(...);
  extern float D_00307DB4;
  extern float D_001D411C;
  void func_000D7540(int param_1, float *param_2, float *param_3, int param_4, int param_5, char param_6);
  int base = D_0031E508;
  float size[2];
  float pos[2];
  int x, y;
  short n;
  func_000688D0();
  char *e = (char *)(base + 0xeece);
  int i = 10;
  do {
    if (e[-2] != 0 && e[-1] == *(char *)(base + 0xd804) && e[0] == *(char *)(base + 0xd805)) {
      x = e[1];
      y = e[2];
      size[0] = 160.0f;
      size[1] = 160.0f;
      pos[0] = ((float)x + 0.5f) * *(float *)(base + 0xefe4) * 40.0f;
      pos[1] = ((float)y + 0.5f) * *(float *)(base + 0xefe8) * 40.0f;
      n = (short)((D_00307DB4 - *(float *)(e + 6)) * D_001D411C);
      if (n < 8)
        func_000D7540(base + 0xef44 + n * 0x14, pos, size, 4, 5, 0);
      else
        e[-2] = 0;
    }
    e += 0xc;
  } while (--i);
}

#pragma optimize("", on)
unsigned char func_000D7FE0(int *p){int *x;if(p[1]!=20){x=&D_001E54E8;while(*x!=-1){if(*x++==p[1])goto done;}if(*p==0)return 1;}done:return 0;}

void func_000D8020(char *p)
{
  extern int D_0031E508;
  extern char D_001DB200[];
  int func_000D7390(...);
  int func_001031C0(...);
  int func_00103990(...);
  int r = func_000D7390(p);
  if (r != 0) {
    *(int *)(D_0031E508 + 4 + ((((p[0] * 6 + p[1]) * 16 + p[2]) * 12 + p[3]) * 12)) = 0;
    *(int *)(r + 8) = 0;
  }
  func_00103990(func_001031C0(*(int *)(D_0031E508 + 0xefec), D_001DB200), 0);
}

extern char D_001DB228, D_001DB20C, D_001DB1E8;
extern int D_00307DF8, D_002EECA0, D_00308158, D_003251A4;
void _func_000D8090(void)
{
    int func_00103210(...);
    int func_001031A0(...);
    int func_001033A0(...);
    int func_001031C0(...);
    int func_00102E80(...);
    int func_00136450(...);
    int func_000688D0(...);
    int func_0011B990(...);
    int func_00110760(...);
    int func_0009D3E0(...);
    int func_0009D640(...);
    int func_0002DF20(...);
    int func_00107C40(...);
    int func_00116FB0(...);
    int func_0010F8A0(...);
    int func_0011BE30(...);
    int func_000F8B60(...);
    int func_000A2E30(...);
    char *base = (char *)D_0031E508;
    int *p, *q;
    int i, j;
    func_001031A0(func_00103210(&D_001DB228), 0x3f19999a);
    func_001031A0(func_00103210(&D_001DB20C), 0x3ecccccd);
    func_001033A0(0);
    func_00102E80(func_001031C0(*(int *)(base + 0xefec), &D_001DB1E8));
    func_00136450();
    p = (int *)(base + 0xdaa4);
    i = 5;
    do {
        func_000688D0();
        *(short *)(*p + 0x2a) = *(short *)(*p + 0x2a) - 1;
        func_0011B990(*p);
        func_00110760(p[2]);
        func_000688D0();
        p += 5;
    } while (--i);
    p = (int *)(base + 0xdb08);
    i = 0xe;
    do {
        func_000688D0();
        *(short *)(*p + 0x2a) = *(short *)(*p + 0x2a) - 1;
        func_0011B990(*p);
        func_00110760(p[2]);
        func_000688D0();
        p += 5;
    } while (--i);
    func_000688D0();
    *(short *)(*(int *)(base + 0xd8ac) + 0x2a) = *(short *)(*(int *)(base + 0xd8ac) + 0x2a) - 1;
    func_0011B990(*(int *)(base + 0xd8ac));
    func_00110760(*(int *)(base + 0xd8b4));
    func_000688D0();
    p = (int *)(base + 0xd820);
    j = 4;
    do {
        i = 7;
        q = p;
        do {
            func_000688D0();
            *(short *)(*q + 0x2a) = *(short *)(*q + 0x2a) - 1;
            func_0011B990(*q);
            func_00110760(q[2]);
            func_000688D0();
            q += 5;
        } while (--i);
        p += 40;
    } while (--j);
    p = (int *)(base + 0xef44);
    i = 8;
    do {
        func_000688D0();
        *(short *)(*p + 0x2a) = *(short *)(*p + 0x2a) - 1;
        func_0011B990(*p);
        func_00110760(p[2]);
        func_000688D0();
        p += 5;
    } while (--i);
    func_000688D0();
    *(short *)(*(int *)(base + 0xdcc0) + 0x2a) = *(short *)(*(int *)(base + 0xdcc0) + 0x2a) - 1;
    func_0011B990(*(int *)(base + 0xdcc0));
    func_00110760(*(int *)(base + 0xdcc8));
    func_000688D0();
    func_000688D0();
    *(short *)(*(int *)(base + 0xe8a0) + 0x2a) = *(short *)(*(int *)(base + 0xe8a0) + 0x2a) - 1;
    func_0011B990(*(int *)(base + 0xe8a0));
    func_00110760(*(int *)(base + 0xe8a8));
    func_000688D0();
    func_000688D0();
    *(short *)(*(int *)(base + 0xdcd4) + 0x2a) = *(short *)(*(int *)(base + 0xdcd4) + 0x2a) - 1;
    func_0011B990(*(int *)(base + 0xdcd4));
    func_00110760(*(int *)(base + 0xdcdc));
    func_000688D0();
    p = (int *)(base + 0xe8b4);
    i = 8;
    do {
        func_000688D0();
        *(short *)(*p + 0x2a) = *(short *)(*p + 0x2a) - 1;
        func_0011B990(*p);
        func_00110760(p[2]);
        func_000688D0();
        p += 5;
    } while (--i);
    func_0009D3E0(*(int *)(base + 0xefec));
    func_0009D640(*(int *)(base + 0xefec));
    func_0002DF20(D_00307DF8);
    D_002EECA0 = 1;
    if (*base) func_00107C40(D_003251A4, D_00308158, D_00308158);
    func_00116FB0(base);
    func_0010F8A0();
    func_0010F8A0();
    func_0010F8A0();
    func_0011BE30();
    func_0011BE30();
    func_0011BE30();
    func_000F8B60(1, 0);
    func_000A2E30(0);
}

void func_000D8370(void)
{
  int func_000B5650(...);
  int func_000D7C70(...);
  int func_000D7B60(...);
  int func_000D7790(...);
  int func_000D7CF0(...);
  int func_000D78C0(...);
  int func_000D7A80(...);
  int func_000D7EE0(...);
  int func_000D7DE0(...);
  int func_000688D0(...);
  char cVar1;
  
  cVar1 = func_000B5650(6);
  if (cVar1 != '\0') {
    func_000D7C70();
    func_000D7B60();
    func_000D7790();
    func_000D7CF0();
    func_000D78C0();
    func_000D7A80();
    func_000D7EE0();
    func_000D7DE0();
    func_000688D0();
    return;
  }
  return;
}

void func_000D83B0(void)
{
  extern undefined4 D_003080AC;
  int func_000D7E40(...);
  if (D_003080AC != 2) {
    func_000D7E40();
    return;
  }
  return;
}

void func_000D83C0(unsigned int *p)
{
 int func_000D72B0(...),func_000D79D0(...);
 if(p[2]==4) func_000D72B0(p,p+1,0xffffffff,0);
 else if(p[2]==5) func_000D72B0(p,p+1,1,0);
 func_000D79D0(p,p+1,1);
 p[0]=p[1];
 p[2]=2;
}

char _func_000D8410(char *param_1, char param_2)
{
    int *func_000D72B0(...);
    char func_000D74D0(...);
    int func_000D7340(...);
    void func_000D83C0(...);
    char a[4];
    int *piVar2;
    int iVar3;
    a[0] = param_1[0]; a[1] = param_1[1]; a[2] = param_1[2]; a[3] = param_1[3];
    if (param_2 == 2) {
        piVar2 = func_000D72B0(a, &param_2, -1, 0);
        if (piVar2[1] != 0x14) {
            if (func_000D74D0(piVar2) == 0 && *piVar2 == 0) {
                iVar3 = func_000D7340(a);
                if (iVar3 != 0) {
                    *(int *)(iVar3 + 8) = 4;
                    func_000D83C0(iVar3);
                    return 1;
                }
            }
        }
    } else if (param_2 == 3) {
        piVar2 = func_000D72B0(a, &param_2, 1, 0);
        if (piVar2[1] != 0x14) {
            if (func_000D74D0(piVar2) == 0 && *piVar2 == 0) {
                iVar3 = func_000D7340(a);
                if (iVar3 != 0) {
                    *(int *)(iVar3 + 8) = 5;
                    func_000D83C0(iVar3);
                    return 1;
                }
            }
        }
    }
    return 0;
}

