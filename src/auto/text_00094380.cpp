/* 12 functions from 0x00094380 to 0x000951CC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

struct Part { int a[3]; int b[3]; float life; int next; };

struct Buf { int unk0; float *a; float *unk8; float *b; float *unk10; float *c; float *unk18; float *d; float *unk20; float *e; };

void _func_00094380(Buf **out, int obj)
{
  extern float D_001D27B0, D_001D2B64, D_001D27B8, D_001D4210, D_001D71B0;
  Buf *_func_0011CD40(int,int,int,int,int);
  float _func_00131760();
  float _func_0012EA60(...);
  void _func_0011CDF0(...);
  void _func_0011CE10(...);
  void _func_0011CE20(...);
  void _func_0011CE30(...);
  void _func_0011CE50(...);
  void _func_0011CF30(...);
  void _func_0011CFC0(...);
  unsigned int i;
  *out = _func_0011CD40(10,10,1,4,1);
  for (i = 0; i < 0x78; i += 0xc) {
    *(float *)((char *)(*out)->a + i) = _func_00131760() * 2 - D_001D27B0;
    *(float *)((char *)(*out)->a + i + 4) = _func_00131760() * 2 - D_001D27B0;
    *(float *)((char *)(*out)->a + i + 8) = _func_00131760() * 2 - D_001D27B0;
    _func_0012EA60((char *)(*out)->a + i);
    *(float *)((char *)(*out)->a + i) *= _func_00131760() * D_001D2B64;
    float *q = (float *)((char *)(*out)->a + i + 4);
    *q = (float)((double)*q * D_001D27B8);
    float *r = (float *)((char *)(*out)->a + i + 8);
    *r = _func_00131760() * *r * D_001D2B64;
  }
#define NEG(n) (*out)->b[n] = (float)(-((double)(*out)->a[n] * D_001D4210));
#define ONE(n) ((int *)(*out)->b)[n] = 0x3f800000;
  NEG(0) ONE(1) NEG(2) NEG(3) ONE(4) NEG(5) NEG(6) ONE(7) NEG(8) NEG(9) ONE(10) NEG(11)
  NEG(12) ONE(13) NEG(14) NEG(15) ONE(16) NEG(17) NEG(18) ONE(19) NEG(20) NEG(21) ONE(22) NEG(23)
  NEG(24) ONE(25) NEG(26) NEG(27) ONE(28) NEG(29);
  ((int *)(*out)->c)[0] = 0x3f000000; ((int *)(*out)->c)[1] = 0x3f000000; ((int *)(*out)->c)[2] = 0x3f000000; ((int *)(*out)->c)[3] = 0x3f800000;
  for (i = 0; i < 0x20; i += 8) {
    *(float *)((char *)(*out)->d + i) = (_func_00131760() + D_001D27B0) * D_001D71B0;
    *(float *)((char *)(*out)->d + i + 4) = (_func_00131760() + D_001D27B0) * D_001D71B0;
  }
  ((int *)(*out)->e)[0] = 0; ((int *)(*out)->e)[1] = 0; ((int *)(*out)->e)[2] = 0x3f800000; ((int *)(*out)->e)[3] = 0x3f800000;
  _func_0011CDF0(obj);
  _func_0011CE10(obj, 0);
  _func_0011CE20(obj, 0);
  _func_0011CE30(obj, 0x42700000, 0x42b40000);
  _func_0011CE50(obj, 0xbecccccd, 0xbf333333, 0xbf333333, 0xbe4ccccd);
  _func_0011CF30(obj, 0xc1700000, 0xc1700000);
  _func_0011CFC0(obj, 0x42200000);
}

void _func_00094740(void)
{
  extern int D_001D71B4;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00094380(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D71B4, _func_00094380);
  _func_0011D270(&D_001D71B4, _func_0007FC90);
  _func_0011D290(&D_001D71B4, _func_00085E20);
  _func_0011D2B0(&D_001D71B4, _func_000688D0);
}

void func_00094780(void) {
    extern int D_001D71B4;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D71B4);
}

void _func_00094790(void)
{
  extern int D_001D71C0;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00094380(...);
  int _func_00086E60(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D71C0, _func_00094380);
  _func_0011D270(&D_001D71C0, _func_00086E60);
  _func_0011D290(&D_001D71C0, _func_00085E20);
  _func_0011D2B0(&D_001D71C0, _func_000688D0);
}

void func_000947D0(void) {
    extern int D_001D71C0;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D71C0);
}

void _func_000947E0(Buf **out, int obj)
{
  extern float D_001D27B0, D_001D2B64, D_001D2BF4, D_001D411C;
  Buf *_func_0011CD40(int,int,int,int,int);
  float _func_00131760();
  float _func_0012EA60(...);
  void _func_0011CDF0(...);
  void _func_0011CE10(...);
  void _func_0011CE20(...);
  void _func_0011CE30(...);
  void _func_0011CE50(...);
  void _func_0011CF30(...);
  void _func_0011CFC0(...);
  unsigned int i, j;
  *out = _func_0011CD40(10,10,1,4,1);
  for (i = 0; i < 0x78; i += 0xc) {
    *(float *)((char *)(*out)->a + i) = _func_00131760() * 2 - D_001D27B0;
    *(float *)((char *)(*out)->a + i + 4) = _func_00131760() * 2 - D_001D27B0;
    *(float *)((char *)(*out)->a + i + 8) = _func_00131760() * 2 - D_001D27B0;
    _func_0012EA60((char *)(*out)->a + i);
    *(float *)((char *)(*out)->a + i) = (float)(_func_00131760() * (double)*(float *)((char *)(*out)->a + i) * D_001D2B64);
    *(float *)((char *)(*out)->a + i + 4) = (float)(_func_00131760() * (double)*(float *)((char *)(*out)->a + i + 4) * D_001D2B64);
    *(float *)((char *)(*out)->a + i + 8) = (float)(_func_00131760() * (double)*(float *)((char *)(*out)->a + i + 8) * D_001D2B64);
  }
#define NEG(n) (*out)->b[n] = (float)(-((double)(*out)->a[n] * D_001D2BF4));
#define ONE(n) ((int *)(*out)->b)[n] = 0x3f800000;
  NEG(0) ONE(1) NEG(2) NEG(3) ONE(4) NEG(5) NEG(6) ONE(7) NEG(8) NEG(9) ONE(10) NEG(11)
  NEG(12) ONE(13) NEG(14) NEG(15) ONE(16) NEG(17) NEG(18) ONE(19) NEG(20) NEG(21) ONE(22) NEG(23)
  NEG(24) ONE(25) NEG(26) NEG(27) ONE(28) NEG(29);
  ((int *)(*out)->c)[0] = 0x3f000000; ((int *)(*out)->c)[1] = 0x3f000000; ((int *)(*out)->c)[2] = 0x3f000000; ((int *)(*out)->c)[3] = 0x3f800000;
  for (j = 0; j < 0x20; j += 8) {
    *(float *)((char *)(*out)->d + j) = (_func_00131760() + D_001D27B0) * D_001D411C;
    *(float *)((char *)(*out)->d + j + 4) = (_func_00131760() + D_001D27B0) * D_001D411C;
  }
  ((int *)(*out)->e)[0] = 0; ((int *)(*out)->e)[1] = 0; ((int *)(*out)->e)[2] = 0x3f800000; ((int *)(*out)->e)[3] = 0x3f800000;
  _func_0011CDF0(obj);
  _func_0011CE10(obj, 0);
  _func_0011CE20(obj, 0);
  _func_0011CE30(obj, 0x42700000, 0x42b40000);
  _func_0011CE50(obj, 0xbecccccd, 0xbf333333, 0xbf333333, 0xbe4ccccd);
  _func_0011CF30(obj, 0xc1700000, 0xc1700000);
  _func_0011CFC0(obj, 0x42200000);
}

void _func_00094BB0(void)
{
  extern int D_001D71D0;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_000947E0(...);
  int _func_00086E60(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D71D0, _func_000947E0);
  _func_0011D270(&D_001D71D0, _func_00086E60);
  _func_0011D290(&D_001D71D0, _func_00085E20);
  _func_0011D2B0(&D_001D71D0, _func_000688D0);
}

void func_00094BF0(void) {
    extern int D_001D71D0;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D71D0);
}

extern "C" void _ReadWriteBarrier(void);
extern "C" void _WriteBarrier(void);
extern "C" void _ReadBarrier(void);
#pragma optimize("t", off)
#pragma optimize("y", on)
void func_00094C00(void) { extern volatile int D_00306EC0,D_00306EC4,D_00306EC8; *(volatile double *)&D_00306EC0=0.0; D_00306EC8=0; }
#pragma optimize("", on)
extern "C" void *memset(void *,int,unsigned int);
void _func_00094C20(void) { extern int D_00307BC4,D_00307BE4,D_00307BE8,D_00307B58; extern unsigned int D_00307B60[25]; extern char D_001D29C7,D_001D71DC; void _func_000688D0(void); int _func_00131990(const char *); int _func_0011BF40(const char *,int); int _func_0011BDD0(int,int); D_00307BC4=0; D_00307BE4=-1; memset(D_00307B60,0,100); _func_000688D0(); _func_00131990(&D_001D29C7); D_00307BE8=_func_0011BF40(&D_001D71DC,0); _func_00131990(&D_001D29C7); D_00307B58=_func_0011BDD0(D_00307BE8,0); _func_000688D0(); }
void func_00094C90(void)
{
  extern undefined4 D_00307BE8;
  int func_0011B990(...);
  int iVar1;
  
  iVar1 = D_00307BE8;
  *(short *)(D_00307BE8 + 0x2a) = *(short *)(D_00307BE8 + 0x2a) + -1;
  func_0011B990(iVar1);
  return;
}

void func_00094CB0(void)
{
    extern int D_00307DF8, D_00307BC4, D_003080B0, D_00307D00, D_00307CFC;
    extern int D_00307B50, D_00307B54, D_00307B5C, D_00307B58, D_00307BE4;
    extern char D_001D7138, D_001D71F0, D_001D3BC4;
    extern unsigned int D_00307B60[25];
    extern Part D_00306ED0[100];
    extern Part D_00307BC8;
    extern float D_001D29E0, D_001D27B8;
    extern int D_00332738, D_0033273C, D_00332740;
    int func_00115100(int, char *);
    int func_00110300(int, char *, int);
    void func_00115170(int, int, void *);
    void func_00110060(int, void *);
    void func_0012F2E0(void *, void *);
    void func_001383B0(void);
    void func_0012F120(void *);
    void func_001364D0(void *);
    void func_000688D0(void);
    void func_00133F30(void *);
    void func_001378E0(int, int);
    void func_00137A20(void);
    void func_00137A70(void *);
    void func_00137A90(float, float);
    void func_00137AB0(void);
    __m128 dummy = _mm_setzero_ps();
    char *used = (char *)D_00307B60;
    int m4[13];
    int cfg[20];
    int X[4], Y[4];
    int m1[16], m2[16], m3[16];
    int i, head, cur;
    Part *p, *q, *prev;
    int *pn;

    if (D_00307BC4 != D_00307DF8) {
        if (D_00307DF8 == D_003080B0) {
            D_00307B50 = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D7138);
            D_00307B54 = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D71F0);
        }
        if (D_00307DF8 == D_00307D00) {
            D_00307B50 = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D7138);
            D_00307B54 = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D71F0);
        }
        if (D_00307DF8 == D_00307CFC) {
            D_00307B50 = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D7138);
            D_00307B54 = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D71F0);
        }
        D_00307B5C = func_00110300(*(int *)(D_00307DF8 + 0x2c), &D_001D3BC4, 0);
    }
    D_00307BC4 = D_00307DF8;
    if (D_00307B50 != -1 && D_00307B54 != -1) {
        func_00115170(*(int *)(D_00307DF8 + 0x98), D_00307B50, m1);
        func_00115170(*(int *)(D_00307DF8 + 0x98), D_00307B54, m2);
        func_00110060(*(int *)(D_00307DF8 + 0x2c), m3);
        func_0012F2E0(m1, m3);
        func_0012F2E0(m2, m3);
        head = D_00307BE4;
        cur = D_00307BE4;
        if (!(*(unsigned char *)(D_00307B5C + 0x20) & 1)) {
            for (i = 0; i < 100; i++) {
                if (used[i] == 0) {
                    if (i != -1) {
                        p = &D_00306ED0[i];
                        p->a[0] = m1[12];
                        p->a[1] = m1[13];
                        p->a[2] = m1[14];
                        p->b[0] = m2[12];
                        p->b[1] = m2[13];
                        p->b[2] = m2[14];
                        p->next = D_00307BE4;
                        p->life = 1.0f;
                        D_00307BE4 = i;
                        used[i] = 1;
                        head = i;
                        cur = i;
                    }
                    break;
                }
            }
        }
        for (; head != -1; head = D_00306ED0[head].next)
            D_00306ED0[head].life -= D_001D29E0;
        prev = &D_00307BC8;
        while (cur != -1) {
            q = &D_00306ED0[prev->next];
            if (q->life < D_001D27B8) {
                used[prev->next] = 0;
                prev->next = q->next;
                q = prev;
            }
            prev = q;
            cur = prev->next;
        }
        func_001383B0();
        func_0012F120(m4);
        func_001364D0(m4);
        func_000688D0();
        cfg[0] = 2; cfg[1] = 2; cfg[19] = 2;
        cfg[2] = D_00307B58;
        cfg[6] = 0; cfg[10] = 4; cfg[11] = 5; cfg[12] = 0;
        cfg[18] = 0; cfg[17] = 0;
        func_00133F30(cfg);
        Y[0] = 0x3f800000; X[0] = 0x3f800000;
        Y[1] = 0x3f800000; X[1] = 0x3f800000;
        Y[2] = 0x3e4ccccd; X[2] = 0x3e4ccccd;
        func_001378E0(3, 7);
        prev = &D_00307BC8;
        if (D_00307BE4 != -1) {
            pn = &D_00307BE4;
            do {
                q = &D_00306ED0[*pn];
                if (prev != &D_00307BC8) {
                    X[3] = *(int *)&prev->life;
                    Y[3] = *(int *)&q->life;
                    func_00137A20();
                    D_00332738 = prev->a[0]; D_0033273C = prev->a[1]; D_00332740 = prev->a[2];
                    func_00137A70(X);
                    func_00137A90(0, 0);
                    func_00137A20();
                    D_00332738 = prev->b[0]; D_0033273C = prev->b[1]; D_00332740 = prev->b[2];
                    func_00137A70(Y);
                    func_00137A90(1.0f, 0);
                    func_00137A20();
                    D_00332738 = q->a[0]; D_0033273C = q->a[1]; D_00332740 = q->a[2];
                    func_00137A70(Y);
                    func_00137A90(0, 1.0f);
                    func_00137A20();
                    D_00332738 = prev->b[0]; D_0033273C = prev->b[1]; D_00332740 = prev->b[2];
                    func_00137A70(Y);
                    func_00137A90(1.0f, 0);
                    func_00137A20();
                    D_00332738 = q->a[0]; D_0033273C = q->a[1]; D_00332740 = q->a[2];
                    func_00137A70(Y);
                    func_00137A90(0, 1.0f);
                    func_00137A20();
                    D_00332738 = q->b[0]; D_0033273C = q->b[1]; D_00332740 = q->b[2];
                    func_00137A70(Y);
                    func_00137A90(1.0f, 1.0f);
                }
                prev = &D_00306ED0[*pn];
                pn = &prev->next;
            } while (prev->next != -1);
        }
        func_00137AB0();
    }
}
#pragma optimize("y", on)
