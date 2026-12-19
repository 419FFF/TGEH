/* 15 functions from 0x0005CFA0 to 0x0005DE21, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void _func_0005CFA0(void) { }

void func_0005D3F0(void) {
    int func_00063780(...);
    func_00063780();
}

void func_0005D400(void) {
    int func_00063360(...);
    func_00063360();
}

void _func_0005D410(int a, int *b, int *c)
{
  extern int D_002EEE48, D_002EEDB0, D_002EEDB4, D_002EEDB8, D_002EEDBC, D_002EED04, D_002EED08, D_002EED0C, D_002EEE44, D_002EED10;
  D_002EEE48 = a;
  D_002EEDB0 = b[0];
  D_002EEDB4 = b[1];
  D_002EEDB8 = b[2];
  D_002EEDBC = b[3];
  D_002EED04 = c[0];
  D_002EED08 = c[1];
  D_002EED0C = c[2];
  int t = c[3];
  D_002EEE44 = 0;
  D_002EED10 = t;
}

void _func_0005D480(int param_1, int *param_2, int *param_3)
{
    extern float D_002EEE44, D_001E461C, D_002EEE48, D_001D27B8, D_001D27B0;
    extern char D_002EED04, D_002EEDB0;
    extern void func_0012ED80(int *, char *, int *, float);
    extern void func_0012F120(int);
    extern void func_0012E6D0(int, int *, int *);
    extern float func_0012EA60(int);
    extern void func_0012EE00(int, int *, int);
    int a[3];
    int b[3];
    int up[4];
    float f;
    int m;

    D_002EEE44 = D_001E461C + D_002EEE44;
    if (D_002EEE48 == D_001D27B8 || (f = D_002EEE44 / D_002EEE48, D_001D27B0 <= f)) {
        a[0] = param_3[0];
        a[1] = param_3[1];
        a[2] = param_3[2];
        b[0] = param_2[0];
        b[1] = param_2[1];
        b[2] = param_2[2];
        D_002EEE48 = 0.0f;
    } else {
        func_0012ED80(a, &D_002EED04, param_3, f);
        func_0012ED80(b, &D_002EEDB0, param_2, f);
    }
    up[0] = 0;
    up[1] = 0x3f800000;
    up[2] = 0;
    up[3] = 0;
    func_0012F120(param_1);
    m = param_1 + 0x20;
    func_0012E6D0(m, b, a);
    func_0012EA60(m);
    func_0012EE00(param_1, up, m);
    func_0012EA60(param_1);
    func_0012EE00(param_1 + 0x10, (int *)m, param_1);
    func_0012EA60(param_1 + 0x10);
    *(int *)(param_1 + 0x30) = a[0];
    *(int *)(param_1 + 0x34) = a[1];
    *(int *)(param_1 + 0x38) = a[2];
}

void func_0005D5D0(int *param_1)
{
  void func_0012E6D0(void *out, int a, int b);
  extern void func_0012EE00(int, int *, int);
  extern float func_0012EA60(int);
  int *piVar1;
  int iVar2;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  iVar2 = *param_1;
  piVar1 = param_1 + 1;
  func_0012E6D0((void *)(local_c), (int)(iVar2 + 0x10), (int)(iVar2));
  func_0012E6D0((void *)(local_18), (int)(iVar2 + 0x20), (int)(iVar2));
  func_0012EE00((int)(piVar1), (int *)(local_c), (int)(local_18));
  func_0012EA60((int)(piVar1));
  func_0012E6D0((void *)(local_24), (int)(*param_1), (int)(*param_1 + 0x10));
  func_0012EE00((int)(param_1 + 5), (int *)(local_24), (int)(piVar1));
  func_0012E6D0((void *)(local_24), (int)(*param_1 + 0x10), (int)(*param_1 + 0x20));
  func_0012EE00((int)(param_1 + 9), (int *)(local_24), (int)(piVar1));
  func_0012E6D0((void *)(local_24), (int)(*param_1 + 0x20), (int)(*param_1));
  func_0012EE00((int)(param_1 + 0xd), (int *)(local_24), (int)(piVar1));
  return;
}

extern float _D_001D27B8;
void func_0012E6D0(void *out, int a, int b);
float func_0012E8C0(void *a, void *b);
bool _func_0005D690(int *p, int q)
{
    char tmp[12];
    func_0012E6D0(tmp, q, *p);
    float a = func_0012E8C0(tmp, p + 5);
    func_0012E6D0(tmp, q, *p + 0x10);
    float b = func_0012E8C0(tmp, p + 9);
    func_0012E6D0(tmp, q, *p + 0x20);
    float c = func_0012E8C0(tmp, p + 13);
    if (a <= _D_001D27B8 && b <= _D_001D27B8 && c <= _D_001D27B8)
        return true;
    return a >= _D_001D27B8 && b >= _D_001D27B8 && c >= _D_001D27B8;
}

extern void func_0012ED20(void *, void *, float);
extern void func_0012E590(void *, void *);
extern void func_0012ECA0(void *, float);
extern float func_0012E940(void *);
extern void func_0005D5D0(int *);
extern bool _func_0005D690(int *p, int q);
extern float _D_001D27B0;
void _func_0005D780(int *p, int *out)
{
    int t[3];
    bool hit;
    float s, d, la, lb, lc;
    int *src;

    func_0005D5D0(p);
    s = func_0012E8C0((void *)*p, p + 1);
    func_0012ED20(out, p + 1, s);
    if (!_func_0005D690(p, (int)out)) {
        hit = false;
        func_0012E6D0(t, *p, *p + 0x10);
        d = func_0012E8C0(t, (void *)(*p + 0x10));
        if (!((s = -(d / func_0012E8C0(t, t))) < _D_001D27B8) && !(s > _D_001D27B0)) {
            func_0012ED20(out, t, s);
            func_0012E590(out, (void *)(*p + 0x10));
            hit = true;
        }
        func_0012E6D0(t, *p + 0x10, *p + 0x20);
        d = func_0012E8C0(t, (void *)(*p + 0x20));
        if (!((s = -(d / func_0012E8C0(t, t))) < _D_001D27B8) && !(s > _D_001D27B0)) {
            if (hit) {
                func_0012ECA0(t, s);
                func_0012E590(t, (void *)(*p + 0x20));
                if (func_0012E940(t) < func_0012E940(out)) {
                    out[0] = t[0]; out[1] = t[1]; out[2] = t[2];
                }
            } else {
                func_0012ED20(out, t, s);
                func_0012E590(out, (void *)(*p + 0x20));
                hit = true;
            }
        }
        func_0012E6D0(t, *p + 0x20, *p);
        d = func_0012E8C0(t, (void *)*p);
        if (!((s = -(d / func_0012E8C0(t, t))) < _D_001D27B8) && !(s > _D_001D27B0)) {
            if (hit) {
                func_0012ECA0(t, s);
                func_0012E590(t, (void *)*p);
                if (func_0012E940(t) < func_0012E940(out)) {
                    out[0] = t[0]; out[1] = t[1]; out[2] = t[2];
                }
            } else {
                func_0012ED20(out, t, s);
                func_0012E590(out, (void *)*p);
                return;
            }
        }
        if (!hit) {
            la = func_0012E940((void *)*p);
            lb = func_0012E940((void *)(*p + 0x10));
            lc = func_0012E940((void *)(*p + 0x10));
            if (lb > la && lc > la) src = (int *)*p;
            else if (lc > lb) src = (int *)(*p + 0x10);
            else src = (int *)(*p + 0x20);
            out[0] = src[0]; out[1] = src[1]; out[2] = src[2];
        }
    }
}

extern float _D_001D2BC0;
extern float _D_002EEE80;
void _func_0005DA70(float value)
{
    double result = value;
    result = result * _D_001D2BC0;
    _D_002EEE80 = (float)result;
}

void _func_0005DA90(float *out) { extern float D_002EEE6C, D_002EEEDC, D_002EEEE0, D_001D27EC; extern float D_002EEEE8[3]; extern float D_002EEEF8[3]; float t = D_002EEE6C * D_002EEEDC * D_002EEEE0 * D_001D27EC; out[0] = (D_002EEEF8[0] - D_002EEEE8[0]) * t + D_002EEEE8[0]; out[1] = (D_002EEEF8[1] - D_002EEEE8[1]) * t + D_002EEEE8[1]; out[2] = (D_002EEEF8[2] - D_002EEEE8[2]) * t + D_002EEEE8[2]; }

void func_0005DC60(void) {
 extern float D_002EEEDC,D_001D27B0,D_001D27FC,D_001D2BB4; extern int D_002EEF0C,D_002EEF08,D_002EEF10,D_002EEF14,D_002EEE94;
 float func_0012E940(...); int func_0012ECA0(...); int func_00060B60(...); int x[4]; float v;
 if (D_002EEEDC < D_001D27B0) { x[0]=D_002EEF08; x[1]=D_002EEF0C; x[2]=D_002EEF10; x[3]=D_002EEF14;
 v=func_0012E940(x); func_0012ECA0(&x[1],(D_001D27FC+v)/v);
 if (!func_00060B60(0,&x[0],0)) { D_002EEEDC+=D_001D2BB4; if (D_002EEEDC >= D_001D27B0) D_002EEEDC=1.0f; }}
}

void func_0005DD10(void) { int func_0012E6D0(...); extern int D_002EEF08,D_002EEE94; float func_0012E940(...); extern float D_002EEEAC,D_001D27B8,D_001D5418,D_001D5414; int func_0012EA60(...),func_0012ECA0(...),func_0012E590(...); extern int D_002EEECC; char local[16]; func_0012E6D0(local,0x4000,&D_002EEF08); float v=func_0012E940(local)-D_002EEEAC; func_0012EA60(local); float scale=v<D_001D27B8?D_001D5418:D_001D5414; func_0012ECA0(local,v*scale); func_0012E590(&D_002EEECC,local); }

void func_0005DDA0(void) {
 extern int D_002EEF08,D_002EEF10,D_002EEF14; extern float D_002EEE98,D_002EEEA8,D_001D31C8,D_002EEF0C,D_001D314C,D_002EEED0;
 int func_00060B60(...); int a[8]; double q;
 q=(double)D_002EEEA8+D_002EEE98+D_001D31C8;
 a[0]=D_002EEF08; a[2]=D_002EEF10; a[3]=D_002EEF14; a[4]=D_002EEF08; a[5]=D_002EEF10; a[6]=D_002EEF14;
 *(float *)&a[1]=(float)q;
 func_00060B60(&a[4],&a[0],&a[0]);
 q=((double)D_002EEEA8+D_002EEE98-D_002EEF0C)*D_001D314C+D_002EEED0;
 D_002EEED0=(float)q;
}

