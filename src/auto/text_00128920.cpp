/* 30 functions from 0x001280C0 to 0x00129088, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
struct Desc36 { int d[9]; };
struct F108_00128A80 { char pad[0x108]; bool b0 : 1; unsigned char b1 : 1; };

static inline int inl_strlen(const char *s)
{
    const char *e = s + 1;
    char c;
    do {
        c = *s++;
    } while (c != 0);
    return (int)((unsigned)s - (unsigned)e);
}

#pragma optimize("", on)

#pragma optimize("p", off)

#pragma optimize("", on)

void func_0013AC60(int, char);
void func_0013AC60(int, bool);

void func_00128920(int p, bool b)
{
  if (b) *(unsigned int *)(p + 0x108) |= 1;
  else *(unsigned int *)(p + 0x108) &= ~1u;
  int q = *(int *)(p + 0xf0);
  if (q) func_0013AC60(q, b);
}

void func_0013AC50(int);
#pragma optimize("", on)
void func_00128960(int p, int v)
{
    void func_0013AC50(int, int);
    *(float *)(p + 0x10c) = *(float *)&v;
    p = *(int *)(p + 0xf0);
    if (p)
        func_0013AC50(p, v);
}
void func_00128990(int param_1, char param_2)
{
  if (param_2 != '\0') {
    *(uint *)(param_1 + 0x108) = *(uint *)(param_1 + 0x108) | 2;
    return;
  }
  *(uint *)(param_1 + 0x108) = *(uint *)(param_1 + 0x108) & 0xfffffffd;
  return;
}

void func_001289C0(char *obj, int idx)
{
  void func_001100A0(char *, char **);
  void func_0013AB80(int, char *);
  void func_0013ABA0(int, char *);
  extern int D_00329238;
  void vec3_sub(char *, char *, char *);
  void func_0012ECA0(char *, int);
  extern int D_001E7D28;
  void func_0012E750(char *);
  void func_0013ABC0(int, char *);
  char m[16];
  char *self = obj;
  int *slot;
  unsigned b;

  if ((self[0x108] & 2) == 0) {
    func_001100A0(self, &obj);
    slot = (int *)(self + (idx * 5 + 0x3c) * 4);
    func_0013AB80(*slot, obj + 0x20);
    func_0013ABA0(*slot, obj + 0x30);
    if (*(int *)(self + 0xd4) == D_00329238) {
      b = (unsigned char)self[0x23] & 1;
      vec3_sub(m, self + b * -0x40 + 0xb0, self + b * 0x40 + 0x70);
      func_0012ECA0(m, D_001E7D28);
    } else {
      func_0012E750(m);
    }
    func_0013ABC0(*slot, m);
  }
}

void func_00128A80(int param_1, char param_2)
{
  extern undefined D_00331AF4;
  int func_0011BDD0(...);
  int func_0013A0A0(...);
  int func_0013A020(...);
  int func_00110060(...);
  int func_0013ABE0(...);
  int func_0013AC60(int, unsigned char);
  int func_0013AC50(...);
  int func_001289C0(...);
  int func_0013AC00(int, float);
  int func_0013AD40(...);
  int func_001288B0(...);
  int func_0013AC20(...);
  int func_0013AA30(...);
  int func_0011C3E0(...);
  int func_0011C3B0(...);
  int uVar2;
  __declspec(align(16)) char local_50[64];
  if (*(int *)(param_1 + 0xec) != 0) {
    if (*(int *)(param_1 + 0xf0) == 0) {
      uVar2 = func_0011BDD0(*(int *)(param_1 + 0xec), 0);
      if ((*(unsigned char *)(param_1 + 0x108) & 2) != 0) {
        uVar2 = func_0013A020(uVar2, 0x3f800000);
      } else {
        uVar2 = func_0013A0A0(uVar2, 0x3f800000);
      }
      *(int *)(param_1 + 0xf0) = uVar2;
      ((short *)*(int *)(param_1 + 0xec))[0x15]--;
    }
    if ((*(unsigned char *)(param_1 + 0x108) & 2) == 0) {
      func_00110060(param_1, local_50);
      func_0013ABE0(*(int *)(param_1 + 0xf0), *(int *)(param_1 + 0xf8), *(int *)(param_1 + 0xfc));
      func_0013AC60(*(int *)(param_1 + 0xf0), *(unsigned char *)(param_1 + 0x108) & 1);
      func_0013AC50(*(int *)(param_1 + 0xf0), *(int *)(param_1 + 0x10c));
      func_001289C0(param_1, 0);
    }
    func_0013AC00(*(int *)(param_1 + 0xf0), (float)((longdouble)*(float *)(param_1 + 0x100) * (longdouble)*(float *)(param_1 + 0xf4)));
    func_0013AD40(*(int *)(param_1 + 0xf0), *(int *)(param_1 + 0x110));
    if (*(int *)(param_1 + 0x104) == -1) {
      uVar2 = func_001288B0(param_1);
      *(int *)(param_1 + 0x104) = uVar2;
    }
    func_0013AC20(*(int *)(param_1 + 0xf0), *(int *)(param_1 + 0x104));
    func_0013AA30(*(int *)(param_1 + 0xf0), param_2 != 0);
    func_0011C3E0(param_1 + 0xe0);
    func_0011C3B0(&D_00331AF4, param_1 + 0xe0, param_1);
  }
}

void func_00128BE0(int p) { int func_0013AAC0(...); int q=*(int *)(p+0xf0); if(q) func_0013AAC0(q); }

void func_00128C00(int param_1)
{
  extern int D_00331AE0;
  int func_0013ADF0(...);
  int func_0011C3E0(...);
  int func_0011C3B0(...);
  if (*(int *)(param_1 + 0xf0) != 0) {
    func_0013ADF0(*(int *)(param_1 + 0xf0));
    *(int *)(param_1 + 0xf0) = 0;
  }
  func_0011C3E0(param_1 + 0xe0);
  func_0011C3B0(&D_00331AE0, param_1 + 0xe0, param_1);
}

int func_00128C50(int *obj)
{
    int func_0013ACA0(int);
    for (unsigned i = 0; i < 1; ++i) {
        if (obj[60 + i * 5])
            return func_0013ACA0(obj[60 + i * 5]);
    }
    return 0;
}

void func_00128C90(char *obj)
{
    int func_001100A0(...);
    extern int D_00329238;
    int vec3_sub(...);
    int func_0012ECA0(...);
    extern int D_001E7D28;
    int func_0012E750(...);
    int func_0013ACF0(...);
    int func_0013AD10(...);
    extern int *D_00331AF4;
    extern int D_00331AE0;
    int func_0013ACA0(...);
    int func_001289C0(...);
    int func_0013ADF0(...);
    int func_0011C3E0(...);
    int func_0011C3B0(...);
    char *self = obj;
    int *node;
    int *next;
    char *e;
    unsigned char m[12];

    func_001100A0(obj, &obj);
    if (*(int *)(self + 0xd4) == D_00329238) {
        unsigned int k = *(unsigned char *)(self + 0x23) & 1;
        vec3_sub(m, self - k * 0x40 + 0xb0, self + k * 0x40 + 0x70);
        func_0012ECA0(m, D_001E7D28);
    } else {
        func_0012E750(m);
    }
    func_0013ACF0(obj);
    func_0013AD10(m);
    for (node = D_00331AF4; node != 0; node = next) {
        e = (char *)node[2];
        next = (int *)node[0];
        if (*(int *)(e + 0xf0) != 0) {
            if (func_0013ACA0(*(int *)(e + 0xf0)) != 0) {
                func_001289C0(e, 0);
                continue;
            }
            func_0013ADF0(*(int *)(e + 0xf0));
            *(int *)(e + 0xf0) = 0;
        }
        func_0011C3E0(e + 0xe0);
        func_0011C3B0(&D_00331AE0, e + 0xe0, e);
    }
}

void func_00128D90(int param_1)
{
  extern int _D_00331AEC;
  int func_0013ADD0(...);
  _D_00331AEC = param_1;
  func_0013ADD0(param_1);
}

void func_00128DB0(int a0) {
    extern int D_00331B08;
    D_00331B08 = a0;
}

void _func_00128DC0(int a)
{
  extern int D_00331AE0;
  int _func_0013ADF0(...);int _func_0011C3E0(...);int _func_0011C3B0(...);int _func_0011B990(...);int _func_0011BAE0(...);
  int e;
  if (*(int *)(a + 0xf0) != 0) {
    _func_0013ADF0(*(int *)(a + 0xf0));
    *(int *)(a + 0xf0) = 0;
  }
  e = a + 0xe0;
  _func_0011C3E0(e);
  _func_0011C3B0(&D_00331AE0, e, a);
  if (*(int *)(a + 0xf0) != 0) {
    _func_0013ADF0(*(int *)(a + 0xf0));
    *(int *)(a + 0xf0) = 0;
  }
  if (*(int *)(a + 0xec) != 0) {
    if (*(unsigned char *)(a + 0x21) & 0x40)
      _func_0011BAE0(*(int *)(a + 0xec));
    else
      _func_0011B990(*(int *)(a + 0xec));
    *(int *)(a + 0xec) = 0;
  }
  *(int *)(a + 0x104) = -1;
  _func_0011C3E0(e);
}

void func_00128E60(void)
{
  extern int D_00331B00, D_00331ADC, D_00331AE0, D_00331AE4, D_00331AF8;
  extern int *D_00331AF4;
  extern char D_001DF704;
  int func_0011C340(...);
  int func_00139D80(...);
  int func_00128DC0(...);
  int func_00110370(...);
  int func_0011B5C0(...);
  int func_001285D0(...);
  int func_001286B0(...);
  int local[7];
  if (D_00331B00 == 0) {
    func_0011C340();
    func_00139D80();
    local[4] = 0;
    local[3] = (int)func_00128DC0;
    local[1] = 0;
    local[2] = 0;
    D_00331ADC = func_00110370(local);
    func_0011B5C0(&D_001DF704, func_001285D0, func_001286B0);
    D_00331AE0 = 0;
    D_00331AE4 = 0;
    D_00331AF4 = 0;
    D_00331AF8 = 0;
  }
  D_00331B00++;
}

void func_00128EE0(int param_1, unsigned int *param_2)
{
  unsigned int *puVar2 = param_2;
  unsigned short *puVar5;
  unsigned short *pi;
  unsigned int uVar3;
  int iVar4;
  int local_8;
  unsigned int local_4;
  pi = *(unsigned short **)((char *)param_2 + 0x6c);
  puVar2[0] = 0xff7fffff;
  puVar2[1] = 0xff7fffff;
  puVar2[2] = 0xff7fffff;
  puVar2[3] = 0xff7fffff;
  puVar2[4] = 0xff7fffff;
  puVar2[5] = 0xff7fffff;
  puVar2[6] = 0xff7fffff;
  puVar2[7] = 0xff7fffff;
  puVar2[8] = 0xff7fffff;
  puVar2[9] = 0xff7fffff;
  puVar2[10] = 0xff7fffff;
  puVar2[11] = 0xff7fffff;
  puVar2[12] = 0xff7fffff;
  puVar2[13] = 0xff7fffff;
  puVar2[14] = 0xff7fffff;
  puVar2[15] = 0xff7fffff;
  puVar2[16] = 0xff7fffff;
  puVar2[17] = 0xff7fffff;
  puVar2[18] = 0xff7fffff;
  puVar2[19] = 0xff7fffff;
  puVar2[20] = 0xff7fffff;
  puVar2[21] = 0xff7fffff;
  puVar2[22] = 0xff7fffff;
  puVar2[23] = 0xff7fffff;
  puVar2[24] = 0xff7fffff;
  puVar2[25] = 0xff7fffff;
  local_4 = 0;
  if (*(unsigned short *)((char *)param_2 + 0x68) != 0) {
    do {
      local_8 = 3;
      puVar5 = pi;
      do {
        uVar3 = 0;
        iVar4 = (unsigned int)*puVar5 * 0x68;
        do {
          unsigned int *value1 = (unsigned int *)(*(int *)(param_1 + 8) + iVar4);
          if ((double)*(float *)value1 > (double)*(float *)&puVar2[uVar3]) {
            puVar2[uVar3] = *value1;
          }
          unsigned int *value2 = (unsigned int *)(*(int *)(param_1 + 8) + 4 + iVar4);
          if ((double)*(float *)value2 > (double)*(float *)&puVar2[uVar3 + 1]) {
            puVar2[uVar3 + 1] = *value2;
          }
          uVar3 = uVar3 + 2;
          iVar4 = iVar4 + 8;
        } while (uVar3 < 0x1a);
        puVar5 = puVar5 + 1;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      local_4 = local_4 + 1;
      pi = pi + 4;
    } while (local_4 < *(unsigned short *)((char *)puVar2 + 0x68));
  }
}

extern float D_001E7D70[26][3];
struct BoundsVec { float x, y, z; };
struct BoundsList { int unk0; int count; float (*rows)[26]; };
static inline float BoundsDot(const BoundsVec &a, const BoundsVec &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
void func_00129000(int *p, volatile float x, volatile float y, volatile float z)
{
  unsigned i;
  for (i = 0; i < 26; i += 2)
  {
    ((float *) p[2])[(p[1] * 26) + i] = (float) (((((double) x) * D_001E7D70[i][0]) + (((double) y) * D_001E7D70[i][1])) + (((double) z) * D_001E7D70[i][2]));
    ((float *) p[2])[(((13 * p[1]) * 2) + i) + 1] = (float) (((((double) x) * D_001E7D70[i + 1][0]) + (((double) y) * D_001E7D70[i + 1][1])) + (((double) z) * D_001E7D70[i + 1][2]));
  }

  p[1]++;
}

// Prototypes
char* _func_00131A10(char *s);
char* _func_00126120(char *s);
void __cdecl _func_00126300(char *s);
void __cdecl _func_00117100();
int _func_0012E2E0(char *param);
char* _func_00139F00(int param);
void __cdecl _func_00116FB0(void *arg);

// Global data definitions
extern undefined4 D_001DF6FC;
extern undefined4 D_001DF700;
extern char* D_00331AF0;
