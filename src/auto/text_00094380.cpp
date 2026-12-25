/* 12 functions from 0x00094380 to 0x000951CC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

struct Part { int a[3]; int b[3]; float life; int next; };

struct Buf { int unk0; float *a; float *unk8; float *b; float *unk10; float *c; float *unk18; float *d; float *unk20; float *e; };

void _func_00094380(Buf **out, int obj)
{
  extern float D_001D27B0, D_001D27B8, D_001D4210, D_001D71B0;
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
  float f;
  *out = _func_0011CD40(10,10,1,4,1);
  for (i = 0; i < 0x78; i += 0xc) {
    f = _func_00131760();
    *(float *)(i + (char *)(*out)->a) = f + f - D_001D27B0;
    f = _func_00131760();
    *(float *)((char *)(*out)->a + 4 + i) = f + f - D_001D27B0;
    f = _func_00131760();
    *(float *)((char *)(*out)->a + 8 + i) = f + f - D_001D27B0;
    _func_0012EA60((float *)((char *)(*out)->a + i));
    *(float *)((char *)(*out)->a + i) = _func_00131760() * *(float *)((char *)(*out)->a + i) * 5.0f;
    *(float *)((char *)(*out)->a + 4 + i) = (float)((double)*(float *)((char *)(*out)->a + 4 + i) * D_001D27B8);
    *(float *)((char *)(*out)->a + 8 + i) = _func_00131760() * *(float *)((char *)(*out)->a + 8 + i) * 5.0f;
  }
#define NEG(o) *(float *)((char *)(*out)->b + (o)) = (float)-((double)*(float *)((char *)(*out)->a + (o)) * D_001D4210)
#define ONE(o) *(int *)((char *)(*out)->b + (o)) = 0x3f800000
  NEG(0); ONE(4); NEG(8);
  NEG(0xc); ONE(0x10); NEG(0x14);
  NEG(0x18); ONE(0x1c); NEG(0x20);
  NEG(0x24); ONE(0x28); NEG(0x2c);
  NEG(0x30); ONE(0x34); NEG(0x38);
  NEG(0x3c); ONE(0x40); NEG(0x44);
  NEG(0x48); ONE(0x4c); NEG(0x50);
  NEG(0x54); ONE(0x58); NEG(0x5c);
  NEG(0x60); ONE(0x64); NEG(0x68);
  NEG(0x6c); ONE(0x70); NEG(0x74);
#undef NEG
#undef ONE
  ((int *)(*out)->c)[0] = 0x3f000000; ((int *)(*out)->c)[1] = 0x3f000000; ((int *)(*out)->c)[2] = 0x3f000000; ((int *)(*out)->c)[3] = 0x3f800000;
  for (i = 0; i < 0x20; i += 8) {
    *(float *)(i + (char *)(*out)->d) = (_func_00131760() + D_001D27B0) * D_001D71B0;
    *(float *)((char *)(*out)->d + 4 + i) = (_func_00131760() + D_001D27B0) * D_001D71B0;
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
  extern float D_001D27B0, D_001D2BF4, D_001D411C;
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
  float f;
  *out = _func_0011CD40(10,10,1,4,1);
  for (i = 0; i < 0x78; i += 0xc) {
    f = _func_00131760();
    *(float *)(i + (char *)(*out)->a) = f + f - D_001D27B0;
    f = _func_00131760();
    *(float *)((char *)(*out)->a + 4 + i) = f + f - D_001D27B0;
    f = _func_00131760();
    *(float *)((char *)(*out)->a + 8 + i) = f + f - D_001D27B0;
    _func_0012EA60((float *)((char *)(*out)->a + i));
    *(float *)((char *)(*out)->a + i) = _func_00131760() * *(float *)((char *)(*out)->a + i) * 5.0f;
    *(float *)((char *)(*out)->a + 4 + i) = _func_00131760() * *(float *)((char *)(*out)->a + 4 + i) * 5.0f;
    *(float *)((char *)(*out)->a + 8 + i) = _func_00131760() * *(float *)((char *)(*out)->a + 8 + i) * 5.0f;
  }
#define NEG(o) *(float *)((char *)(*out)->b + (o)) = (float)-((double)*(float *)((char *)(*out)->a + (o)) * D_001D2BF4)
#define ONE(o) *(int *)((char *)(*out)->b + (o)) = 0x3f800000
  NEG(0); ONE(4); NEG(8);
  NEG(0xc); ONE(0x10); NEG(0x14);
  NEG(0x18); ONE(0x1c); NEG(0x20);
  NEG(0x24); ONE(0x28); NEG(0x2c);
  NEG(0x30); ONE(0x34); NEG(0x38);
  NEG(0x3c); ONE(0x40); NEG(0x44);
  NEG(0x48); ONE(0x4c); NEG(0x50);
  NEG(0x54); ONE(0x58); NEG(0x5c);
  NEG(0x60); ONE(0x64); NEG(0x68);
  NEG(0x6c); ONE(0x70); NEG(0x74);
#undef NEG
#undef ONE
  ((int *)(*out)->c)[0] = 0x3f000000; ((int *)(*out)->c)[1] = 0x3f000000; ((int *)(*out)->c)[2] = 0x3f000000; ((int *)(*out)->c)[3] = 0x3f800000;
  for (i = 0; i < 0x20; i += 8) {
    *(float *)(i + (char *)(*out)->d) = (_func_00131760() + D_001D27B0) * D_001D411C;
    *(float *)((char *)(*out)->d + 4 + i) = (_func_00131760() + D_001D27B0) * D_001D411C;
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
void func_00094C00(void) { extern float D_00306EC0,D_00306EC4,D_00306EC8; D_00306EC0=0.0f; D_00306EC4=0.0f; D_00306EC8=0.0f; }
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
  extern int g_player, D_00307BC4, D_003080B0, D_00307D00, D_00307CFC;
  extern int D_00307B50, D_00307B54, D_00307B5C, D_00307B58, D_00307BE4;
  extern char D_001D7138, D_001D71F0, D_001D3BC4;
  extern char D_00307B60[100];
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
  __declspec(align(16)) int mm[2][16];
  __declspec(align(16)) int m3[16];
  __declspec(align(16)) int m4[16];
  int cfg[20];
  float C[10];
  int i, j;
  Part *p, *q, *prev;
  int *pn;

  if (D_00307BC4 != g_player) {
    if (g_player == D_003080B0) {
      D_00307B50 = func_00115100(*(int *)(g_player + 0x98), &D_001D7138);
      D_00307B54 = func_00115100(*(int *)(g_player + 0x98), &D_001D71F0);
    }
    if (g_player == D_00307D00) {
      D_00307B50 = func_00115100(*(int *)(g_player + 0x98), &D_001D7138);
      D_00307B54 = func_00115100(*(int *)(g_player + 0x98), &D_001D71F0);
    }
    if (g_player == D_00307CFC) {
      D_00307B50 = func_00115100(*(int *)(g_player + 0x98), &D_001D7138);
      D_00307B54 = func_00115100(*(int *)(g_player + 0x98), &D_001D71F0);
    }
    D_00307B5C = func_00110300(*(int *)(g_player + 0x2c), &D_001D3BC4, 0);
  }
  D_00307BC4 = g_player;
  if (D_00307B50 == -1 || D_00307B54 == -1)
    return;
  func_00115170(*(int *)(g_player + 0x98), D_00307B50, mm[0]);
  func_00115170(*(int *)(g_player + 0x98), D_00307B54, mm[1]);
  func_00110060(*(int *)(g_player + 0x2c), m3);
  func_0012F2E0(mm[0], m3);
  func_0012F2E0(mm[1], m3);
  if (!(*(unsigned char *)(D_00307B5C + 0x20) & 1)) {
    for (i = 0; i < 100; i++) {
      if (D_00307B60[i] == 0) {
        if (i != -1) {
          D_00306ED0[i].a[0] = mm[0][12];
          D_00306ED0[i].a[1] = mm[0][13];
          D_00306ED0[i].a[2] = mm[0][14];
          D_00306ED0[i].b[0] = mm[1][12];
          D_00306ED0[i].b[1] = mm[1][13];
          D_00306ED0[i].b[2] = mm[1][14];
          D_00306ED0[i].next = D_00307BE4;
          D_00306ED0[i].life = 1.0f;
          D_00307BE4 = i;
          D_00307B60[i] = 1;
        }
        break;
      }
    }
  }
  j = D_00307BE4;
  for (i = j; i != -1; i = D_00306ED0[i].next)
    D_00306ED0[i].life -= D_001D29E0;
  prev = &D_00307BC8;
  if (j != -1) {
    do {
      i = prev->next;
      q = &D_00306ED0[i];
      if (D_00306ED0[i].life < D_001D27B8) {
        D_00307B60[i] = 0;
        prev->next = q->next;
      } else
        prev = q;
    } while (prev->next != -1);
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
  C[6] = 1.0f; C[2] = 1.0f;
  C[7] = 1.0f; C[3] = 1.0f;
  C[8] = 0.2f; C[4] = 0.2f;
  func_001378E0(3, 7);
  prev = &D_00307BC8;
  if (D_00307BE4 != -1) {
    pn = &D_00307BE4;
    do {
      q = &D_00306ED0[*pn];
      if (prev != &D_00307BC8) {
        C[3] = prev->life;
        C[7] = q->life;
        func_00137A20();
        D_00332738 = prev->a[0]; D_0033273C = prev->a[1]; D_00332740 = prev->a[2];
        func_00137A70(C);
        func_00137A90(0, 0);
        func_00137A20();
        D_00332738 = prev->b[0]; D_0033273C = prev->b[1]; D_00332740 = prev->b[2];
        func_00137A70(C);
        func_00137A90(1.0f, 0);
        func_00137A20();
        D_00332738 = q->a[0]; D_0033273C = q->a[1]; D_00332740 = q->a[2];
        func_00137A70(&C[4]);
        func_00137A90(0, 1.0f);
        func_00137A20();
        D_00332738 = prev->b[0]; D_0033273C = prev->b[1]; D_00332740 = prev->b[2];
        func_00137A70(C);
        func_00137A90(1.0f, 0);
        func_00137A20();
        D_00332738 = q->a[0]; D_0033273C = q->a[1]; D_00332740 = q->a[2];
        func_00137A70(&C[4]);
        func_00137A90(0, 1.0f);
        func_00137A20();
        D_00332738 = q->b[0]; D_0033273C = q->b[1]; D_00332740 = q->b[2];
        func_00137A70(&C[4]);
        func_00137A90(1.0f, 1.0f);
      }
      prev = &D_00306ED0[*pn];
      pn = &prev->next;
    } while (prev->next != -1);
  }
  func_00137AB0();
}
#pragma optimize("y", on)
