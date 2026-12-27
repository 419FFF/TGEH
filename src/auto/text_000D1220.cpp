/* 4 functions from 0x000D1220 to 0x000D2034, found by Ghidra. */
#include "common.h"

struct Mtx_D13B0 { float m[16]; };
struct Ent_D13B0 { float f; int pad[3]; short s; short pad2; int pad3; };

void _func_000D1220(void)
{
  int func_000CABE0(...);
  extern char D_0031A954, D_0031A9E0, D_0031AC84;
  extern int D_00318D10, D_00318D14, D_0031A9DC, D_0031A9D0, D_0031AA70, D_0031AA74, D_0031AA78;
  extern float D_0031A9D8;
  extern char D_001DAB1C, D_00317268;
  int func_00110060(int, void *);
  int func_0012F7A0(void *, void *);
  int func_000CAA90(void *);
  char func_000CC5F0(void *);
  int sound_find(int, void *);
  int sound_play(int, int);
  float func_000CD020(float, float, float);
  float func_0012E7B0(void *, void *);
  __declspec(align(16)) float matrix[16];
  float target[4];

  func_000CABE0();
  D_0031A954 = 1;
  if (!D_0031A9E0) {
    func_00110060(*(int *)(D_00318D10 + 0x2c), matrix);
    switch (D_0031A9DC) {
    case 1:
      if (func_000CC5F0(target)) {
        D_0031A9D8 = func_000CD020(target[0], target[1], target[2]);
        D_0031AC84 = 0;
        if (func_0012E7B0(target, &D_00317268) < 1.5f) {
          D_0031A9D8 = 0.99f;
          D_0031A9E0 = 1;
        }
      } else {
        int offset[4];
        D_0031AC84 = 1;
        sound_play(sound_find(D_00318D14, &D_001DAB1C), 0);
        D_0031A9D8 = 0.0f;
        offset[0] = D_0031AA70;
        offset[1] = D_0031AA74;
        offset[2] = D_0031AA78;
        func_0012F7A0(offset, matrix);
        func_000CAA90(offset);
      }
      break;
    case 0: {
      int offset[4];
      D_0031A9DC = 1;
      offset[0] = D_0031AA70;
      offset[1] = D_0031AA74;
      offset[2] = D_0031AA78;
      func_0012F7A0(offset, matrix);
      func_000CAA90(offset);
      D_0031AC84 = 1;
      D_0031A9D0 = 0;
      D_0031A9D8 = 0.0f;
      break;
    }
    }
  }
}

// Per-frame update of the seven pieces: their transforms (D_0031AA80) and
// visibility flags (D_0031A9A4). A state machine on D_0031A9AC moves the pieces
// in and out, the player's inputs pick which piece moves, and each piece's
// matrix is then pushed to its object.
void _func_000D13B0(void)
{
  extern char D_0031A9B4, D_0031A954, D_0031A9F4, D_0031A9F5, D_0031AC49;
  extern char D_0031A9A4[];
  extern float D_0031A9B0, D_001E461C, D_001D2808, D_001D99CC, D_001D28E4, D_0031A9FC, D_0031AA00;
  extern float D_0031AC70, D_0031AC74, D_001D27EC, D_001D288C;
  extern float D_001E4AC0[], D_001E4ADC[];
  extern int D_0031A9B8, D_0031A9AC, D_0031A9F8, D_0031AA04;
  static int D_0031A9BC;
  extern int D_00313A88, D_00313AF8, D_00313B34, D_00313AD0, D_00307D08, D_00318D14, D_00318D10;
  extern float D_00317658, D_00317640, D_0031AC40;
  extern int D_001E4BE0[5][11];
  extern int D_001E4B30[], D_001E4B14[], D_001E4AF8[];
  extern int D_0031A96C[];
  extern Mtx_D13B0 D_0031AA80[];
  extern char D_001DAB34[], D_001DAB28[], D_001D9DAC[];
  bool func_000CAD00(int, int, int, int, int);
  void func_000CB1F0(int);
  void func_000CB080(int, int, int);
  bool func_000CB150(int, int);
  void func_000CAFA0(int, int, int);
  bool func_000CC4F0(int);
  int func_001031C0(int, char *);
  void func_00103990(int, int);
  void func_00110060(int, void *);
  void func_0012F250(void *, void *, void *);
  void func_001105E0(int, void *, int);
  __declspec(align(16)) Mtx_D13B0 m;
  __declspec(align(16)) Mtx_D13B0 m2;
  __declspec(align(16)) Mtx_D13B0 view;
  __declspec(align(16)) Mtx_D13B0 out;
  int i, j;

  D_0031A954 = 1;
  if (D_0031A9B4)
    return;
  D_0031A9B0 += D_001E461C;
  D_0031A9B8++;
  if (D_0031A9AC == 2) {
    D_0031A954 = 0;
  } else {
    D_0031A954 = 1;
    D_0031A9B4 = 1;
    for (i = 0; i < 5; i++)
      for (j = 0; j < 5; j++)
        if (D_001E4BE0[i][j] == 0)
          D_0031A9B4 = 0;
    if (D_0031A9B4)
      return;
  }
  switch (D_0031A9AC) {
  case 2:
    m = D_0031AA80[0];
    D_00317658 = m.m[12];
    D_00317640 = m.m[12];
    D_0031AC40 = m.m[14];
    for (i = 0; i < 7; i++) {
      if (func_000CAD00(i, 0, 1, 0, 1)) {
        m = D_0031AA80[i];
        m.m[14] -= D_001D2808;
        D_0031AA80[i] = m;
        func_000CAD00(i, 0, 1, 0, 0);
        D_0031A9AC = 1;
      }
      for (j = 0; j < D_001E4B30[i]; j++)
        func_000CB1F0(i);
      func_000CB080(i, D_001E4AF8[i], D_001E4B14[i]);
      if (func_000CAD00(i, 0, -1, 0, 1)) {
        m2 = D_0031AA80[i];
        m2.m[14] -= D_001D99CC;
        D_0031AA80[i] = m2;
        func_000CAD00(i, 0, -1, 0, 0);
        D_0031A9AC = 0;
      }
    }
    D_0031A9AC = 0;
    D_0031A9F8 = 0;
    D_0031AC49 = 1;
    break;
  case 1:
    D_0031A9F4 = 0;
    if (D_0031A9F8 != 0) {
      m = D_0031AA80[D_0031AA04];
      m.m[12] -= D_0031A9FC * 0.25f;
      m.m[13] -= D_0031AA00 * 0.25f;
      D_0031AA80[D_0031AA04] = m;
      D_0031A9F8--;
      D_0031AC70 += D_0031A9FC * 0.25f;
      D_0031AC74 += D_0031AA00 * 0.25f;
    }
    if ((float)(*(Ent_D13B0 **)(D_00307D08 + 0x10))[D_00313A88].s > D_001D27EC)
      func_000CB1F0(D_0031A9BC);
    if (D_0031A9F8 != 0)
      break;
    if ((*(Ent_D13B0 **)(D_00307D08 + 0x10))[D_00313AF8].s > 0) {
      if (func_000CB150(D_0031A9BC, -1)) {
        D_0031A9BC = -1;
        func_00103990(func_001031C0(D_00318D14, D_001DAB34), 0);
      } else {
        func_00103990(func_001031C0(D_00318D14, D_001DAB28), 0);
      }
    }
    if (D_0031A9F8 != 0)
      break;
    if ((*(Ent_D13B0 **)(D_00307D08 + 0x10))[D_00313B34].f > D_001D27EC)
      func_000CAFA0(D_0031A9BC, -1, 0);
    else if ((*(Ent_D13B0 **)(D_00307D08 + 0x10))[D_00313B34].f < D_001D288C)
      func_000CAFA0(D_0031A9BC, 1, 0);
    else if ((*(Ent_D13B0 **)(D_00307D08 + 0x10))[D_00313AD0].f > D_001D27EC)
      func_000CAFA0(D_0031A9BC, 0, -1);
    else if ((*(Ent_D13B0 **)(D_00307D08 + 0x10))[D_00313AD0].f < D_001D288C)
      func_000CAFA0(D_0031A9BC, 0, 1);
    break;
  case 0:
    if (D_0031A9BC != -1) {
      D_0031A9AC = 1;
      break;
    }
    D_0031A9F4 = 1;
    D_0031A9F5 = 0;
    for (i = 0; i < 7; i++)
      if (func_000CC4F0(D_0031A96C[i]))
        D_0031A9F5 = 1;
    if ((*(Ent_D13B0 **)(D_00307D08 + 0x10))[D_00313AF8].s > 0) {
      int which;
      for (i = 0; i < 7; i++) {
        if (func_000CC4F0(D_0031A96C[i]))
          D_0031A9BC = i;
      }
      which = D_0031A9BC;
      if (which != -1 && func_000CAD00(which, 0, 1, 0, 1)) {
        m2 = D_0031AA80[which];
        m2.m[14] -= D_001D2808;
        D_0031AA80[which] = m2;
        func_000CAD00(which, 0, 1, 0, 0);
        D_0031A9AC = 1;
        func_00103990(func_001031C0(D_00318D14, D_001D9DAC), 0);
      }
    }
    break;
  }
  func_00110060(*(int *)(D_00318D10 + 0x2c), &view);
  for (i = 0; i < 7; i++) {
    func_0012F250(&out, &D_0031AA80[i], &view);
    func_001105E0(D_0031A96C[i], &out, 1);
    if (D_001E4AC0[i] < D_001D99CC || D_001E4AC0[i] > D_001D2808 ||
        D_001E4ADC[i] < D_001D99CC || D_001E4ADC[i] > D_001D2808)
      D_0031A9A4[i] = 0;
    else
      D_0031A9A4[i] = 1;
  }
}

extern int D_003080AC;
extern float D_001D27B8;
extern float D_0031AC58;
extern int D_0031A950;
extern char D_001DAB60[], D_001DAB58[], D_001DAB50[], D_001DAB48[], D_001DAB40[], D_001D9B80[];
extern char D_0031A9F6;
void func_000CC830(void);
void func_000A2500(float);
void func_00120E50(float, float);
char* get_localized_string(char*);
void func_0013E469(char*, char*, char*);
void func_00121990(char*);
#pragma optimize("yp", on)
void func_000D19D0(void)
{
    char buf[64];
    if (D_003080AC == 2) return;
    func_000CC830();
    func_000A2500(1.7f);
    func_00120E50(320.0f, 430.0f);
    if (D_0031AC58 != 0.0f) {
        switch (D_0031A950) {
        case 1:
            func_0013E469(buf, D_001DAB58, get_localized_string(D_001DAB60));
            func_00121990(buf);
            break;
        case 2:
            func_0013E469(buf, D_001DAB50, get_localized_string(D_001DAB60));
            func_00121990(buf);
            break;
        case 3:
            func_0013E469(buf, D_001DAB48, get_localized_string(D_001DAB60));
            func_00121990(buf);
            break;
        case 4:
            func_0013E469(buf, D_001DAB40, get_localized_string(D_001DAB60));
            func_00121990(buf);
            break;
        }
    }
    if (D_0031A9F6) {
        func_00120E50(320.0f, 232.0f);
        func_00121990(get_localized_string(D_001D9B80));
    }
}
#pragma optimize("", on)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)
void func_000D1AF0(void)
{
  struct Pair {
    int obj; char flag; char pad0[3]; int type; int obj2; int pad1;
    unsigned vec[7]; unsigned m1[16]; unsigned m2[16];
    float f; int pad2; unsigned char state; char pad3[7];
  };
  extern char D_00318E30, D_0031AC48, D_0031A954, D_0031A9F5, D_00318E44;
  extern int D_00318E40, D_00318E4C, D_0031A940, D_0031A944[], D_0031A948, D_00313AF8, D_00307D08, D_00318D10, D_00318D14;
  extern float D_0031A94C, D_001D4C68, D_001D3334, D_001D27B8, D_001E461C;
  extern char D_001DAA3C, D_001DAB78, D_001DAB68;
  void func_000CBAB0(void);
  char func_000CC4F0(int);
  void func_00110330(int, int);
  void func_000CBA10(int);
  int func_001031C0(int, void *);
  void func_00103990(int, int);
  int func_00110060(int, void *);
  int func_0012F7A0(void *, void *);
  void func_0012F5B0(void *, void *, void *);
  void func_0012E5F0(void *, void *, void *);
  void func_0012ECA0(void *, float);
  void func_00068DA0(void *, void *, void *);
  void func_001105E0(int, void *, int);
  __declspec(align(16)) unsigned tmp[16], axis[4], v1[4], v2[4], mid[4], mat[16];
  struct Pair *e, *a, *b;
  unsigned *s;
  int *p;
  int i, k, idx;
  char done;
  char *q;

  if (D_00318E30 == 0) {
    if (D_0031AC48 == 0) {
      func_000CBAB0();
      D_0031A954 = 0;
      return;
    }
    D_0031A954 = 1;
    D_0031A9F5 = 0;
    i = 0;
    p = &D_00318E4C;
    do {
      if (func_000CC4F0(p[-3]) && i != D_0031A944[0] && !*(char *)(p - 2)) {
        D_0031A9F5 = 1;
        _ReadWriteBarrier();
        func_00110330(*p, 0);
      } else
        func_00110330(*p, 1);
      p += 0x30;
      i++;
    } while (p != (int *)&D_0031A94C);
    i = 0;
    p = &D_00318E40;
    do {
      if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AF8 * 0x18 + 0x10) != 0 && func_000CC4F0(*p)) {
        func_00103990(func_001031C0(D_00318D14, &D_001DAA3C), 0);
        if (i != -1) func_000CBA10(i);
        break;
      }
      p += 0x30;
      i++;
    } while (p != &D_0031A940);
    for (k = 0; k != 2; k++) {
      idx = D_0031A944[k];
      if (idx == -1) continue;
      e = (struct Pair *)&D_00318E40 + idx;
      switch (e->state) {
      case 0:
        e->f = e->f + 0.35f;
        if (e->f >= D_001D3334) {
          e->f = 3.14159298f;
          e->state = 1;
        }
        break;
      case 1:
        if (k == 1) {
          a = (struct Pair *)&D_00318E40 + D_0031A944[0];
          b = (struct Pair *)&D_00318E40 + D_0031A948;
          D_0031A94C = 0.25f;
          _ReadWriteBarrier();
          if (a->type == b->type) {
            func_00103990(func_001031C0(D_00318D14, &D_001DAB78), 0);
            a->flag = 1;
            b->flag = 1;
            done = 1;
            q = &D_00318E44;
            do {
              if (*q == 0) done = 0;
              q += 0x180;
            } while (q != (char *)D_0031A944);
            D_00318E30 = done;
            D_0031A944[0] = -1;
            D_0031A948 = -1;
            D_0031A94C = 0.0f;
          } else {
            func_00103990(func_001031C0(D_00318D14, &D_001DAB68), 0);
            *(volatile unsigned char *)&((struct Pair *)&D_00318E40)[D_0031A944[0]].state = 2;
            ((struct Pair *)&D_00318E40)[*(volatile int *)&D_0031A948].state = 2;
          }
        }
        break;
      case 2:
        if (k == 1) {
          D_0031A94C -= D_001E461C;
          if (D_0031A94C <= D_001D27B8) {
            ((struct Pair *)&D_00318E40)[D_0031A944[0]].state = 3;
            _ReadWriteBarrier();
            ((struct Pair *)&D_00318E40)[D_0031A948].state = 3;
          }
        }
        break;
      case 3:
        e->f = e->f - 0.35f;
        if (e->f <= D_001D27B8) {
          e->f = 0.0f;
          e->state = 4;
        }
        break;
      case 4:
        if (k == 1) {
          D_0031A944[0] = -1;
          D_0031A948 = -1;
        }
        break;
      }
      func_00110060(*(int *)(D_00318D10 + 0x2c), mat);
      func_0012F5B0(axis, e->vec, mat);
      s = (unsigned *)e->obj; v1[0] = s[0]; v1[1] = s[1]; v1[2] = s[2];
      s = (unsigned *)e->obj2; v2[0] = s[0]; v2[1] = s[1]; v2[2] = s[2];
      func_0012F7A0(v1, e->m1);
      func_0012F7A0(v2, e->m2);
      func_0012E5F0(mid, v1, v2);
      func_0012ECA0(mid, 0.5f);
      s = e->m1;
      tmp[0] = s[0]; tmp[1] = s[1]; tmp[2] = s[2]; tmp[3] = s[3]; tmp[4] = s[4]; tmp[5] = s[5]; tmp[6] = s[6]; tmp[7] = s[7];
      tmp[8] = s[8]; tmp[9] = s[9]; tmp[10] = s[10]; tmp[11] = s[11]; tmp[12] = s[12]; tmp[13] = s[13]; tmp[14] = s[14]; tmp[15] = s[15];
      axis[3] = *(unsigned *)&e->f;
      func_00068DA0(tmp, axis, mid);
      func_001105E0(e->obj, tmp, 0);
      s = e->m2;
      tmp[0] = s[0]; tmp[1] = s[1]; tmp[2] = s[2]; tmp[3] = s[3]; tmp[4] = s[4]; tmp[5] = s[5]; tmp[6] = s[6]; tmp[7] = s[7];
      tmp[8] = s[8]; tmp[9] = s[9]; tmp[10] = s[10]; tmp[11] = s[11]; tmp[12] = s[12]; tmp[13] = s[13]; tmp[14] = s[14]; tmp[15] = s[15];
      axis[3] = *(unsigned *)&e->f;
      func_00068DA0(tmp, axis, mid);
      func_001105E0(e->obj2, tmp, 0);
    }
  }
  D_0031A954 = 1;
}

#pragma optimize("", on)
