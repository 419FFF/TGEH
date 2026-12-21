/* 17 functions from 0x00060AD0 to 0x00061804, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "xmmintrin.h"
struct Vec60 { float x,y,z,w; };
struct Ent60 { char a[16]; char b[16]; char c[28]; int kind; };

struct Entry61 { int a, b; float t0; int d, c0, c1; float t1; int z0, s0, s1; float t2; int z1, one; };
static inline bool FEq61(const float &a, const float &b) { return a == b; }
static inline float Lerp61(const float &a, const float &b, const float &t) { return (1.0f - t) * a + b * t; }

extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)

#pragma optimize("t", on)
#pragma optimize("f", on)
#pragma optimize("y", on)

void func_00061500(void)
{
  int func_0011FED0(int, float *);
  extern int D_002EEFF0;
  extern float D_002EEC50, D_002EECA8;
  __declspec(align(16)) float mat[16];

  func_0011FED0(D_002EEFF0, mat);
  D_002EEC50 = mat[0] * 2.4f;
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
