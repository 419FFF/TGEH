/* 2 functions from 0x000DB0D0 to 0x000DBDFB, found by Ghidra. */
#include "common.h"

extern int D_0031E514, D_0031E518, D_0031E51C, D_0031E520;
struct Obj_DB0D0 {
  int obj; int node; int pad8[2]; float m10[12]; float pos[4];
  char pad50[0x4c]; float vel[3]; float a8; float ac; int state;
  char b4; char padb5[7]; int bc; char c0;
};
void func_0012E750(void*);
void func_000D5170(int,void*);
extern float D_001D7B70, D_001D27D4, D_001D27B0;
int func_000DA570(...);
extern int D_0031E514,D_0031E518,D_0031E51C,D_0031E520;
extern float D_001DB5B4, D_001D2B64, D_001D28E4, D_001D2A28, D_001D7FA0, D_001D3AE4, D_001D27F8, D_001D27B8, D_001D4270, D_001D288C, D_001D2B60;
extern char D_001DB5A8[], D_001DB59C[], D_001DB58C[], D_001DB580[], D_001DB570[];
void func_0012E5C0(float *, float *);
void func_0012F610(float *, void *);
void func_0012E5F0(float *, float *, float *);
void func_0012E590(float *, float *);
void func_000696A0(float *, float, int *, int);
char func_00069E60(float *, float *, int *, float *, int);
float func_0012E7B0(float *, float *);
void func_000D9BF0(int);
void func_000DA0A0(void);
void func_0012F120(void *);
int func_001313C0(float);
void func_00110330(int, int);
void func_00011CB0(float *, float *);
void func_0012ED20(float *, int, float);
void func_0012F7A0(float *, float *);
void func_001105E0(int, float *, int);
void func_00110000(int);
int func_001031C0(int, const void *);
void func_00103990(int, int);
#pragma optimize("y", on)
void func_000DB0D0(Obj_DB0D0 *s)
{
    char *g = (char *)D_0031E514;
    float v1[4];
    float v2[4];
    float lim;
    float v3[3];
    float a[3];
    float b[3];
    float tv[4];
    float hit[0x14];
    float mtx[16];
    int buf[0x25f];
    int iv, k;

    switch (s->state) {
    case 0:
        return;
    case 1:
        func_0012E750(s->vel);
        s->a8 = 0.0f;
        *(int *)&s->pos[0] = D_0031E518;
        *(int *)&s->pos[1] = D_0031E51C;
        *(int *)&s->pos[2] = D_0031E520;
        func_000D5170((int)s->m10, (void *)s->node);
        s->c0 = 1;
        s->state = 2;
        break;
    case 2:
        s->vel[1] -= D_001D27D4;
        v1[0] = s->pos[0];
        v1[1] = s->pos[1];
        v1[2] = s->pos[2];
        v1[3] = s->pos[3];
        v1[1] -= *(float *)(s->node + 0x14);
        v2[0] = 0.0f;
        v2[1] = s->vel[1];
        v2[2] = 0.0f;
        v2[3] = 1.0f;
        func_0012E5C0(v2, v1);
        lim = -910.0f;
        if (!s->b4)
            lim = -885.0f;
        s->pos[1] += s->vel[1];
        lim = *(float *)&D_0031E51C + lim;
        if (s->pos[1] < lim) {
            v3[2] = *(float *)&D_0031E520;
            s->pos[0] = v3[0] = *(float *)&D_0031E518;
            s->pos[1] = v3[1] = lim + D_001D27B0;
            s->pos[2] = v3[2];
            s->vel[1] *= D_001DB5B4;
            if (!s->b4)
                func_00103990(func_001031C0(*(int *)(D_0031E514 + 0x10), D_001DB5A8), 0);
            else
                func_00103990(func_001031C0(*(int *)(D_0031E514 + 0x10), D_001DB59C), 0);
            if (s->vel[1] < D_001D2B64)
                s->state = 3;
        }
        break;
    case 3:
        a[1] = 0.0f;
        a[2] = 0.0f;
        s->a8 = a[0] = (s->a8 + D_001D28E4) - *(float *)(g + 0x91c) * D_001D2B64;
        func_0012F610(a, g + 0x20);
        func_0012E5F0(v2, s->pos, a);
        v2[1] -= *(float *)(s->node + 0x14);
        v1[0] = 0.0f;
        v1[1] = 100.0f;
        v1[2] = 0.0f;
        func_0012E590(v1, v2);
        b[0] = 0.0f;
        b[1] = -100.0f;
        b[2] = 0.0f;
        func_0012E590(b, v2);
        func_000696A0(v1, 5000.0f, buf, s->obj);
        if (func_00069E60(v1, b, buf, hit, 0)) {
            s->pos[0] = hit[18];
            s->pos[1] = hit[19];
            s->pos[2] = hit[20];
        } else {
            s->pos[0] = v2[0];
            s->pos[1] = v2[1];
            s->pos[2] = v2[2];
        }
        s->pos[1] += *(float *)(s->node + 0x14);
        if (s->pos[0] < *(float *)(g + 0x3b0)) {
            *(int *)&s->vel[0] = 0xc1700000;
            *(int *)&s->vel[1] = 0x42200000;
            *(int *)&s->vel[2] = 0;
            s->state = 5;
            s->bc = 3;
        } else if (s->pos[0] > *(float *)(g + 0x170)) {
            *(int *)&s->vel[0] = 0x41200000;
            *(int *)&s->vel[1] = 0x41200000;
            *(int *)&s->vel[2] = 0;
            s->state = 0xc;
        }
        break;
    case 5:
        s->vel[0] *= D_001D7B70;
        s->vel[1] -= D_001D27D4;
        v1[0] = s->pos[0];
        v1[1] = s->pos[1];
        v1[2] = s->pos[2];
        v1[3] = s->pos[3];
        v1[1] -= *(float *)(s->node + 0x14);
        v2[0] = 0.0f;
        v2[1] = s->vel[1];
        v2[2] = 0.0f;
        v2[3] = 1.0f;
        func_0012E5C0(v2, v1);
        if (s->bc)
            s->bc--;
        func_000696A0(s->pos, 5000.0f, buf, s->obj);
        if (s->bc == 0 && func_00069E60(v1, v2, buf, hit, 0)) {
            if (*(int *)(g + 0x5e4) == 1) {
                k = *(int *)(g + 0x49c);
                if (k == 2 || !(*(float *)&D_0031E51C - D_001D7FA0 < s->pos[1])) {
                    s->pos[0] = v3[0] = hit[18];
                    s->pos[1] = v3[1] = hit[19] + D_001D27B0;
                    s->pos[2] = v3[2] = hit[20];
                    s->pos[1] += *(float *)(s->node + 0x14);
                    s->vel[1] *= D_001DB5B4;
                    s->vel[0] *= D_001D2A28;
                    if (func_0012E7B0(v1, v3) < D_001D2B64) {
                        s->state = 6;
                        func_00103990(func_001031C0(*(int *)(D_0031E514 + 0x10), D_001DB5A8), 0);
                    }
                } else if (k == 3 || k == 4) {
                    s->state = 8;
                    func_00103990(func_001031C0(*(int *)(D_0031E514 + 0x10), D_001DB580), 0);
                    *(int *)&s->vel[0] = 0xc1f00000;
                    *(int *)&s->vel[1] = 0xc1f00000;
                    *(int *)&s->vel[2] = 0;
                } else {
                    s->state = 8;
                    func_00103990(func_001031C0(*(int *)(D_0031E514 + 0x10), D_001DB580), 0);
                    *(int *)&s->vel[0] = 0xc1f00000;
                    *(int *)&s->vel[1] = 0x42480000;
                    *(int *)&s->vel[2] = 0;
                }
            } else if (!s->b4) {
                func_00103990(func_001031C0(*(int *)(D_0031E514 + 0x10), D_001DB580), 0);
                *(int *)&s->vel[0] = 0xc1f00000;
                *(int *)&s->vel[1] = 0x42480000;
                *(int *)&s->vel[2] = 0;
                s->state = 8;
            } else {
                func_000D9BF0(s->node);
                func_000DA0A0();
                *(int *)&s->pos[0] = D_0031E518;
                *(int *)&s->pos[1] = D_0031E51C;
                *(int *)&s->pos[2] = D_0031E520;
                func_000DA570();
            }
        } else {
            func_0012E590(s->pos, s->vel);
        }
        break;
    case 6:
        s->state = 7;
        break;
    case 8:
        s->vel[0] *= D_001D7B70;
        s->vel[1] -= D_001D27D4;
        func_0012E590(s->pos, s->vel);
        if (!s->b4) {
            if (*(float *)&D_0031E51C - D_001D3AE4 > s->pos[1]) {
                func_00103990(func_001031C0(*(int *)(D_0031E514 + 0x10), D_001DB58C), 0);
                *(int *)&s->pos[0] = D_0031E518;
                *(int *)&s->pos[1] = D_0031E51C;
                *(int *)&s->pos[2] = D_0031E520;
                func_000DA570();
            }
        } else if (*(float *)&D_0031E51C - D_001D27F8 > s->pos[1]) {
            func_000D9BF0(s->node);
            func_000DA0A0();
            if (*(float *)(g + 0xbf0) != D_001D27B8) {
                *(float *)(g + 0xbf0) -= D_001D27B0;
                func_00103990(func_001031C0(*(int *)(D_0031E514 + 0x10), D_001DB570), 0);
            }
            *(int *)&s->pos[0] = D_0031E518;
            *(int *)&s->pos[1] = D_0031E51C;
            *(int *)&s->pos[2] = D_0031E520;
            func_000DA570();
        }
        break;
    case 9:
        func_0012E750(g + 0x820);
        *(int *)(g + 0x830) = 1;
        func_0012F120(g + 0x7a0);
        *(float *)(g + 0x7d0) = s->pos[0];
        *(float *)(g + 0x7d4) = s->pos[1];
        *(float *)(g + 0x7d8) = s->pos[2];
        *(float *)(g + 0x7d4) -= D_001D4270;
        func_000D5170((int)(g + 0x7a0), (void *)*(int *)(g + 0x794));
        func_00110000(*(int *)(g + 0x794));
        s->state = 0xb;
        *(int *)&s->pos[0] = D_0031E518;
        *(int *)&s->pos[1] = D_0031E51C;
        *(int *)&s->pos[2] = D_0031E520;
        s->c0 = 1;
        break;
    case 10:
        func_000D9BF0(s->node);
        func_000DA0A0();
        *(int *)&s->pos[0] = D_0031E518;
        *(int *)&s->pos[1] = D_0031E51C;
        *(int *)&s->pos[2] = D_0031E520;
        s->c0 = 1;
        func_000DA570();
        break;
    case 0xc:
        s->vel[1] -= D_001D27D4;
        v1[0] = s->pos[0];
        v1[1] = s->pos[1];
        v1[2] = s->pos[2];
        v1[3] = s->pos[3];
        v1[1] -= *(float *)(s->node + 0x14);
        v2[0] = 0.0f;
        v2[1] = s->vel[1];
        v2[2] = 0.0f;
        v2[3] = 1.0f;
        func_0012E5C0(v2, v1);
        func_000696A0(s->pos, 5000.0f, buf, s->obj);
        if (s->vel[1] < D_001D27B8 && func_00069E60(v1, v2, buf, hit, 0)) {
            s->pos[0] = v3[0] = hit[18];
            s->pos[1] = v3[1] = hit[19] + D_001D27B0;
            s->pos[2] = v3[2] = hit[20];
            s->pos[1] += *(float *)(s->node + 0x14);
            s->vel[1] *= D_001D288C;
            func_0012E590(s->pos, s->vel);
            if (!s->b4)
                func_00103990(func_001031C0(*(int *)(D_0031E514 + 0x10), D_001DB5A8), 0);
            else
                func_00103990(func_001031C0(*(int *)(D_0031E514 + 0x10), D_001DB59C), 0);
        } else {
            func_0012E590(s->pos, s->vel);
            if (s->pos[1] < *(float *)(g + 0xba4)) {
                if (!s->b4)
                    func_00103990(func_001031C0(*(int *)(D_0031E514 + 0x10), D_001DB58C), 0);
                func_000DA570();
            }
        }
        break;
    }

    if (s->b4 == 1) {
        iv = func_001313C0((*(float *)(g + 0xbfc) - s->ac) * D_001D2B60);
        k = 1;
        if (iv > 1) {
            do {
                k += k;
            } while (k < iv);
        }
        k >>= 6;
        if (k < 2)
            k = 2;
        if (iv <= 200 && iv % k == 0) {
            if (*(int *)(g + 0xc14)) func_00110330(*(int *)(g + 0xc14), 0);
            if (*(int *)(g + 0xc1c)) func_00110330(*(int *)(g + 0xc1c), 0);
            if (*(int *)(g + 0xc18)) func_00110330(*(int *)(g + 0xc18), 1);
            if (*(int *)(g + 0xc20)) func_00110330(*(int *)(g + 0xc20), 1);
        } else {
            if (*(int *)(g + 0xc14)) func_00110330(*(int *)(g + 0xc14), 1);
            if (*(int *)(g + 0xc1c)) func_00110330(*(int *)(g + 0xc1c), 1);
            if (*(int *)(g + 0xc18)) func_00110330(*(int *)(g + 0xc18), 0);
            if (*(int *)(g + 0xc20)) func_00110330(*(int *)(g + 0xc20), 0);
        }
        if (s->ac > *(float *)(g + 0xbfc)) {
            func_000D9BF0(s->node);
            func_000DA0A0();
            *(int *)&s->pos[0] = D_0031E518;
            *(int *)&s->pos[1] = D_0031E51C;
            *(int *)&s->pos[2] = D_0031E520;
            func_000DA570();
        }
    }
    func_00011CB0(mtx, s->m10);
    func_0012ED20(tv, s->node, -1.0f);
    func_0012F7A0(tv, s->m10);
    mtx[12] = tv[0];
    mtx[13] = tv[1];
    mtx[14] = tv[2];
    func_001105E0(s->node, mtx, 0);
    if (s->c0) {
        func_00110000(s->node);
        s->c0 = 0;
    }
}

#pragma optimize("", on)
extern float D_001D7B70, D_001D27D4, D_001D27B0;
extern char D_001DB5B8[];
int func_0012E590(...);
int func_0012FE20(...);
int func_0012FD80(...);
int func_001031C0(...);
int func_00103990(...);
int func_000DA570(...);
int func_00110000(...);
#pragma optimize("p", on)
void func_000DBCB0(void)
{
  char *s = (char *) D_0031E514;
  char b = 0;
  switch (*((int *) (s + 0x830)))
  {
    case 0:
      *((int *) (s + 0x7d0)) = D_0031E518;
      *((int *) (s + 0x7d4)) = D_0031E51C;
      *((int *) (s + 0x7d8)) = D_0031E520;
      func_0012FE20(s + 0x7a0, 0, 0, 0);
      b = 1;
      break;
    case 1:
      func_0012E590(s + 0x7d0, s + 0x820);
      break;
    case 3:
      *((float *) (s + 0x820)) *= 0.98f;
      *((float *) (s + 0x824)) -= D_001D27D4;
      func_0012E590(s + 0x7d0, s + 0x820);
      func_0012FD80(s + 0x7a0, *((int *) (s + 0x82c)));
      if (*((float *) (s + 0x7d4)) < *((float *) (s + 0xb14)))
      {
        func_00103990(func_001031C0(*((int *) (D_0031E514 + 0x10)), D_001DB5B8), 0);
        *((float *) (s + 0xbf0)) += 1.0f;
        *((int *) (s + 0x830)) = 0;
        func_000DA570();
      }
      break;
  }
  func_000D5170((int) (s + 0x7a0), (void *) (*((int *) (s + 0x794))));
  if (b)
    func_00110000(*((int *) (s + 0x794)));
}
#pragma optimize("", on)
