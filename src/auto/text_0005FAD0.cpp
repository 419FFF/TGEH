/* 12 functions from 0x0005FAD0 to 0x00060ACC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct Ent60980 { char pad[0x13]; unsigned char k13; unsigned char k14; char pad2[0x17]; void *p2c; };
struct Node60980 { struct Node60980 *next; int pad; struct Ent60980 *ent; };
struct Item60980 { char pad[0x28e]; char flag; char pad2[5]; struct Node60980 *l0; char pad3[0x20]; struct Node60980 *l1; };
struct World60980 { char pad[0xe4]; unsigned int count; struct { struct Item60980 *item; unsigned int type; } e[1]; };
extern int D_002EED64;
extern float D_001D5420;
extern int D_002EEF08;
extern unsigned char D_002EEEA4;
int func_00110060(int,void *);
unsigned char func_000604D0(void *,void *);
void func_0005F310(int);
#define U(x) (*(unsigned int *)&(x))
#pragma optimize("y", on)
char func_0005FAD0(float *p, float *q, float *r) {
    float func_0012E8A0(float*, float*);
    extern float D_001D27B8; extern float D_001D27B0;
    float a = func_0012E8A0(p, r) - func_0012E8A0(q, r);
    float b = func_0012E8A0(p + 2, r) - func_0012E8A0(q, r);
    if (a <= D_001D27B8) {
        if (b > D_001D27B8) {
            double t = a / (a - b);
            double u = D_001D27B0 - t;
            p[2] = t * p[2] + u * p[0];
            p[3] = t * p[3] + u * p[1];
        }
        return 1;
    }
    if (b <= D_001D27B8) {
        double t = a / (a - b);
        double u = D_001D27B0 - t;
        p[0] = t * p[0] + u * p[2];
        p[1] = t * p[1] + u * p[3];
        return 1;
    }
    return 0;
}

unsigned int func_0005FBC0(float *a, unsigned int n)
{
    unsigned int i;
    for (i = n; i != 0; i--) {
        unsigned int j = 1;
        float *p;
        if ((int)(n - 1) >= 4) {
            unsigned int k = ((n - 5) >> 2) + 1;
            j = k * 4 + 1;
            p = a;
            do {
                if (p[0] > p[2]) { float t = p[2]; p[2] = p[0]; p[0] = t; t = p[3]; p[3] = p[1]; p[1] = t; }
                if (p[2] > p[4]) { float t = p[4]; p[4] = p[2]; p[2] = t; t = p[5]; p[5] = p[3]; p[3] = t; }
                if (p[4] > p[6]) { float t = p[6]; p[6] = p[4]; p[4] = t; t = p[7]; p[7] = p[5]; p[5] = t; }
                if (p[6] > p[8]) { float t = p[8]; p[8] = p[6]; p[6] = t; t = p[9]; p[9] = p[7]; p[7] = t; }
                p += 8;
            } while (--k != 0);
        }
        if (j < n) {
            unsigned int m = n - j;
            p = a + j * 2 - 2;
            do {
                if (p[0] > p[2]) { float t = p[2]; p[2] = p[0]; p[0] = t; t = p[3]; p[3] = p[1]; p[1] = t; }
                p += 2;
            } while (--m != 0);
        }
    }
    return n;
}

int _func_0005FCE0(float *a, unsigned int count)
{
  unsigned int i = 1;
  int n = 0;
  if ((int)(count - 1) >= 4) {
    int blocks = ((count - 5) >> 2) + 1;
    i = blocks * 4 + 1;
    float *cur = a + 1;
    float *nx = a + 3;
    do {
      if (nx[-1] > cur[0]) { n++; cur += 2; a[n * 2] = nx[-1]; cur[0] = nx[0]; }
      else if (nx[0] > cur[0]) { cur[0] = nx[0]; }
      if (nx[1] > cur[0]) { n++; cur += 2; a[n * 2] = nx[1]; cur[0] = nx[2]; }
      else if (nx[2] > cur[0]) { cur[0] = nx[2]; }
      if (nx[3] > cur[0]) { n++; cur += 2; a[n * 2] = nx[3]; cur[0] = nx[4]; }
      else if (nx[4] > cur[0]) { cur[0] = nx[4]; }
      if (nx[5] > cur[0]) { n++; cur += 2; a[n * 2] = nx[5]; cur[0] = nx[6]; }
      else if (nx[6] > cur[0]) { cur[0] = nx[6]; }
      nx += 8;
      blocks--;
    } while (blocks != 0);
  }
  if (i < count) {
    int rem = count - i;
    float *cur = a + 1 + n * 2;
    float *nx = a + 1 + i * 2;
    do {
      if (nx[-1] > cur[0]) { n++; cur[1] = nx[-1]; cur += 2; cur[0] = nx[0]; }
      else if (nx[0] > cur[0]) { cur[0] = nx[0]; }
      nx += 2;
      rem--;
    } while (rem != 0);
  }
  return n + 1;
}

float func_0005FE10(float *p,int n)
{
 extern float D_001D4C9C,D_001D2D4C,D_001D27B0,D_001D288C;
 extern unsigned char D_002EEF70;
 if(*(int*)p==(int)0xbf800000 && *(int*)(p+1)==0x3f800000)return D_001D4C9C;
 double lo=D_001D2D4C;
 float first=p[0];
 double hi=first;
 double best=(float)(hi-(long double)D_001D2D4C);
 int total=n-1; unsigned i=0;
 float *v;
 if((int)total>=4){
 unsigned k=((unsigned)(n-5)>>2)+1;
 v=p+2;i=k*4;
 do {
 {float gap=(float)((long double)v[0]-(long double)v[-1]);if(gap>best){best=gap;lo=v[-1];hi=v[0];}}
{float gap=(float)((long double)v[2]-(long double)v[1]);if(gap>best){best=gap;lo=v[1];hi=v[2];}}
{float gap=(float)((long double)v[4]-(long double)v[3]);if(gap>best){best=gap;lo=v[3];hi=v[4];}}
{float gap=(float)((long double)v[6]-(long double)v[5]);if(gap>best){best=gap;lo=v[5];hi=v[6];}}
v+=8;}while(--k);
 }
 if(i<(unsigned)total){unsigned k=total-i;v=p+i*2+2;do{float gap=(float)((long double)*v-(long double)v[-1]);if(gap>best){best=gap;lo=v[-1];hi=*v;}v+=2;}while(--k);}

 if((long double)D_001D27B0-p[n*2-1]>best){lo=p[n*2-1];hi=D_001D27B0;}
 if(lo==(long double)D_001D2D4C)return (float)((long double)D_001D27B0-hi);
 if(hi==(long double)D_001D27B0)return (float)((long double)D_001D2D4C-lo);
 D_002EEF70=1;
 return (float)((hi+lo)*(long double)D_001D288C);
}

float func_0005FFD0(float *p1, float *p2, float *p3, int p4)
{
    extern float D_001D2E24, D_001D27EC, D_001D27B0, D_001D2D4C, D_001D27B8;
    extern unsigned char D_0032F720, D_0032F728, D_0032F730;
    extern unsigned int D_0032F724, D_0032F72C, D_0032F710, D_00313B1C, D_0032F718, D_0032F71C, D_0032F714;
    extern unsigned int D_0032F73C, D_0032F738, D_0032F734, D_0032F740;
    extern unsigned int D_002EEF78;
    extern unsigned int *D_002EEF74;
    float func_0012E7B0(float *, float *);
    void func_0012F120(void *);
    void func_00130620(void *, float *, float *, int);
    void func_0012E5F0(float *, float *, float *);
    void func_0012ECA0(float *, float);
    void func_001100A0(unsigned int, unsigned int *);
    void func_0011AFD0(unsigned int, void *, float *, unsigned int);
    float func_0012EA00(float *);
    char func_0005F8E0(void *, void *, float *, int);
    char func_0005FAD0(float *, float *, float *);
    unsigned int func_0005FBC0(float *, unsigned int);
    unsigned int func_0005FCE0(float *, unsigned int);
    float func_0005FE10(float *, unsigned int);

    float out[201];
    float q[4];
    float a[2], b[2], z[2];
    float pl[7];
    float vec[3];
    unsigned char mat[48];
    unsigned int tmp;
    float f1, f2, f3, t;
    long double l, u;
    unsigned int i, n, cnt, k;
    char *ent;

    f1 = (float)(long double)func_0012E7B0(p2, p3);
    l = (long double)func_0012E7B0(p1, p2) - D_001D2E24;
    f2 = (float)l;
    D_0032F720 = 1; D_0032F724 = 0; D_0032F728 = 0; D_0032F72C = 0; D_0032F730 = 0;
    D_0032F710 = D_00313B1C; D_0032F718 = 1000; D_0032F71C = 0x40; D_0032F714 = 0;
    D_0032F73C = 0; D_0032F738 = 0; D_0032F734 = 0; D_0032F740 = 0;
    f3 = (float)((l * f1) / (f1 - (long double)D_001D2E24));
    func_0012F120(mat);
    func_00130620(mat, p2, p1, 0);
    func_0012E5F0(vec, p1, p2);
    func_0012ECA0(vec, 0.5f);
    U(pl[0]) = 0; U(pl[1]) = 0;
    pl[p4] = f1;
    pl[2] = (float)(f2 * (long double)D_001D27EC);
    for (i = 0; i < D_002EEF78; i++) {
        unsigned int e = D_002EEF74[i];
        if ((*(unsigned char *)(e + 0xd0) & 2) == 0) {
            func_001100A0(e, &tmp);
            func_0011AFD0(D_002EEF74[i], mat, pl, tmp);
        }
    }
    cnt = D_0032F714;
    ent = (char *)D_0032F710;
    n = 0;
    if (cnt == 0) {
        D_0032F720 = 0; D_0032F724 = 0; D_0032F728 = 0; D_0032F72C = 0; D_0032F730 = 0;
        D_0032F710 = 0; D_0032F718 = 0; D_0032F71C = 0; D_0032F714 = 0;
        D_0032F73C = 0; D_0032F738 = 0; D_0032F734 = 0; D_0032F740 = 0;
        return D_001D27B8;
    }
    U(pl[5]) = 0; U(z[0]) = 0; U(z[1]) = 0; U(pl[3]) = 0; U(pl[4]) = 0x3f800000;
    U(a[0]) = 0x3f000000; U(a[1]) = 0xbf800000;
    U(pl[6]) = U(f2);
    func_0012EA00(a);
    U(b[0]) = 0x3f000000; U(b[1]) = 0xbf800000;
    func_0012EA00(b);
    U(vec[0]) = U(p2[0]); U(vec[1]) = U(p2[1]); U(vec[2]) = U(p2[2]);
    for (k = 0; k < cnt; k++, ent += 0x40) {
        if (n >= 50) break;
        if (*(int *)(ent + 0x3c) != 0x11
            && func_0005F8E0(ent, mat, q, p4)
            && func_0005FAD0(q, pl + 5, pl + 3)
            && func_0005FAD0(q, z, a)
            && func_0005FAD0(q, z, b)) {
            t = (float)(q[0] / ((f3 - (long double)q[1]) * (D_001D27B0 / (long double)f3) * f1));
            if (t < D_001D2D4C) U(t) = 0xbf800000;
            else if (t > D_001D27B0) U(t) = 0x3f800000;
            u = q[2] / ((f3 - (long double)q[3]) * (D_001D27B0 / (long double)f3) * f1);
            if (u < D_001D2D4C) u = D_001D2D4C;
            else if (u > D_001D27B0) u = D_001D27B0;
            if ((t != D_001D2D4C || u != D_001D2D4C) && (t != D_001D27B0 || u != D_001D27B0)) {
                if (t <= u) { out[n * 2] = t; }
                else { out[n * 2] = (float)u; u = t; }
                out[n * 2 + 1] = (float)u;
                n++;
                if (n == 50) {
                    n = func_0005FCE0(out, func_0005FBC0(out, 50));
                }
            }
        }
    }
    D_0032F720 = 0; D_0032F724 = 0; D_0032F728 = 0; D_0032F72C = 0; D_0032F730 = 0;
    D_0032F710 = 0; D_0032F718 = 0; D_0032F71C = 0; D_0032F714 = 0;
    D_0032F73C = 0; D_0032F738 = 0; D_0032F734 = 0; D_0032F740 = 0;
    if (n != 0) {
        int r = func_0005FCE0(out, func_0005FBC0(out, n));
        if (r != 0)
            return func_0005FE10(out, r);
    }
    return D_001D27B8;
}

char func_000604D0(int p1, int p2)
{
    extern int D_002EEC00, D_002EECA0;
    extern char D_002EEF70, D_002EEF28, D_002EEF29;
    extern float D_001D27B8, D_001D4C9C;
    extern char D_002EEE58;
    void func_0012E6D0(...);
    void func_0012EDC0(...);
    float func_0012EA60(...);
    void func_0012ECA0(...);
    void func_0012E5F0(...);
    void func_0012E590(...);
    float func_0005FFD0(...);
    float a[3], b[3], c[3];
    float r1, r2;
    if (D_002EEC00 == 1 || D_002EECA0 == 1) {
        func_0012E6D0(a, p2, p1);
        b[0] = 0; b[1] = 1.0f; b[2] = 0;
        func_0012EDC0(a, b);
        func_0012EA60(a);
        func_0012ECA0(a, 100.0f);
        func_0012E5F0(c, a, p1);
        D_002EEF70 = 0;
        r1 = func_0005FFD0(p2, p1, c, 0);
        if (D_002EEF70) D_002EEF28 = 1;
        if (r1 != D_001D27B8 && r1 != D_001D4C9C) {
            func_0012ECA0(a, r1);
            func_0012E590(&D_002EEE58, a);
        }
        a[0] = 0; a[1] = 0; a[2] = 0;
        func_0012E5F0(b, p1, a);
        a[0] = 0; a[1] = 75.0f; a[2] = 0;
        func_0012E5F0(c, b, a);
        r2 = func_0005FFD0(p2, b, c, 1);
        if (r2 != D_001D27B8 && r2 != D_001D4C9C) {
            func_0012ECA0(a, -r2);
            func_0012E590(&D_002EEE58, a);
            D_002EEF29 = 1;
        }
        if (r1 == D_001D4C9C && r2 == D_001D4C9C)
            return 0;
    }
    return 1;
}

#pragma optimize("y", off)
void func_000606C0(unsigned int *param_1)
{
    unsigned char local_50[48];
    unsigned int local_20;
    float local_1c;
    unsigned int local_18;
    func_00110060(*(unsigned int *)(D_002EED64+0x2c),local_50);
    *param_1=local_20;
    local_1c=local_1c+D_001D5420;
    param_1[2]=local_18;
    param_1[1]=*(unsigned int *)&local_1c;
}

unsigned int func_00060700(void)
{
    unsigned int local_60;
    float local_5c;
    unsigned int local_58;
    unsigned char local_50[48];
    unsigned int local_20;
    float local_1c;
    unsigned int local_18;
    func_00110060(*(unsigned int *)(D_002EED64+0x2c),local_50);
    local_5c=local_1c+D_001D5420;
    local_60=local_20;
    local_58=local_18;
    if (!func_000604D0(&D_002EEF08,&local_60)) {
        if (!D_002EEEA4) {
            D_002EEEA4=1;
            func_0005F310(0);
            D_002EEEA4=0;
        }
        return 0;
    }
    return 1;
}

#pragma optimize("y", on)
void _func_00060980(void) {
    float func_0012E7B0(float *, float *);
    void func_0012E5F0(float *, float *, float *);
    void func_0012ECA0(float *, float);
    void func_00060880(void *, float *, float);
    void func_00060780(void *, float *, float);
    extern int D_002EEE94;
    extern struct World60980 *D_002EED18;
    extern int D_00313B54;
    extern int D_00313454;
    float vec[4];
    float dist;
    unsigned int i;

    dist = func_0012E7B0((float *)&D_002EEE94, (float *)&D_002EEF08);
    func_0012E5F0(vec, (float *)&D_002EEE94, (float *)&D_002EEF08);
    func_0012ECA0(vec, 0.5f);
    for (i = 0; i < D_002EED18->count; i++) {
        unsigned int type = D_002EED18->e[i].type;
        struct Item60980 *item;
        unsigned int b;
        if (type > 2)
            return;
        item = D_002EED18->e[i].item;
        if (type != 2 || item->flag != 0) {
            func_00060880(item, vec, dist);
            for (b = 0; b < 2; b++) {
                struct Node60980 *node = b == 0 ? item->l0 : item->l1;
                while (node != 0) {
                    struct Ent60980 *ent = node->ent;
                    if (ent->k14 == 1 && ent->k13 != 12 && (int)ent != D_002EED64 &&
                        (D_00313B54 != 6 || (int)ent != D_00313454)) {
                        func_00060780(ent->p2c, vec, dist);
                    }
                    node = node->next;
                }
            }
        }
    }
}
#pragma optimize("y", off)

void func_00060AA0(void)
{
  int func_0005CFA0(...);
  extern undefined4 D_002EEF74;
  int func_00116FB0(...);
  extern undefined4 D_002EEF78;
  func_0005CFA0();
  if (D_002EEF74 != 0) {
    func_00116FB0(D_002EEF74);
    D_002EEF74 = 0;
  }
  D_002EEF78 = 0;
  return;
}
extern unsigned int D_003268B0;
extern unsigned int D_002EEF78;
extern unsigned int D_002EEF74;
