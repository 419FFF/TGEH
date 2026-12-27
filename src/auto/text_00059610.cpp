/* 6 functions from 0x00059610 to 0x0005A03A, found by Ghidra. */
#include "common.h"

/* One path segment: its kind, the three phases of a kind-0 path (arc, straight run, eased turn) and their inputs. */
struct Path {
    char kind;
    char pad01[0x13];
    float center[2];
    float center2[2];
    float scale;
    float from[2];
    float to[2];
    float dir[2];
    char pad40[4];
    float arc_end;
    float line_end;
    char pad4c[4];
    float axis1[2];
    float axis2[2];
    float axis3[2];
    float axis4[2];
    float sweep1;
    float sweep2;
};
#include "ghidra.h"
#include <string.h>

int _func_00059610(void *arg)
{
    int _func_00059390(...);
    *((char *)arg + 0x4c) = 0;
    return _func_00059390(arg);
}

void func_00059630(char *p, float t, float *o)
{
    int func_00059320(char *, float, float *);
    extern float float_1_0;
    extern float float_0_0;
    float __cdecl Sin(float);
    float __cdecl Cos(float);
    float s, c, a, k;

    if (*p == 0) {
        if (t < *(float *)(p + 0x44)) {
            a = *(float *)(p + 0x70) / *(float *)(p + 0x44) * t;
            s = Sin(a);
            c = Cos(a);
            o[6] = (c * *(float *)(p + 0x50) + s * *(float *)(p + 0x58)) * *(float *)(p + 0x24) + *(float *)(p + 0x14);
            o[7] = (c * *(float *)(p + 0x54) + s * *(float *)(p + 0x5c)) * *(float *)(p + 0x24) + *(float *)(p + 0x18);
            o[3] = c * *(float *)(p + 0x58) - s * *(float *)(p + 0x50);
            o[4] = c * *(float *)(p + 0x5c) - s * *(float *)(p + 0x54);
        } else if (t < *(float *)(p + 0x48)) {
            k = (t - *(float *)(p + 0x44)) / (*(float *)(p + 0x48) - *(float *)(p + 0x44));
            o[6] = (*(float *)(p + 0x30) - *(float *)(p + 0x28)) * k + *(float *)(p + 0x28);
            o[7] = (*(float *)(p + 0x34) - *(float *)(p + 0x2c)) * k + *(float *)(p + 0x2c);
            o[3] = *(float *)(p + 0x38);
            o[4] = *(float *)(p + 0x3c);
        } else {
            if (t > 1.0f)
                t = 1.0f;
            k = 1.0f - *(float *)(p + 0x48);
            if (k == float_0_0)
                k = 1.0f;
            else
                k = 1.0f - (1.0f - t) / k;
            a = k * *(float *)(p + 0x74);
            s = Sin(a);
            c = Cos(a);
            o[6] = (c * *(float *)(p + 0x60) + s * *(float *)(p + 0x68)) * *(float *)(p + 0x24) + *(float *)(p + 0x1c);
            o[7] = (c * *(float *)(p + 0x64) + s * *(float *)(p + 0x6c)) * *(float *)(p + 0x24) + *(float *)(p + 0x20);
            o[3] = c * *(float *)(p + 0x68) - s * *(float *)(p + 0x60);
            o[4] = c * *(float *)(p + 0x6c) - s * *(float *)(p + 0x64);
        }
    } else {
        func_00059320(p, t, o);
    }
    o[0] = o[4];
    o[1] = -o[3];
}

void func_00059820(void)
{
  extern undefined4 D_002EEBE8;
  int func_000688D0(...);
  extern undefined4 D_002EEBA4;
  int func_0011BF40(...);
  extern undefined D_001D5254;
  extern undefined4 D_002EEBEC;
  int func_0011BDD0(...);
  extern undefined4 D_002EEBE4;
  extern undefined4 D_00312D74;
  extern undefined D_001D5238;
  D_002EEBE8 = 0;
  func_000688D0();
  D_002EEBA4 = func_0011BF40(((undefined *)&D_001D5254),0);
  D_002EEBEC = func_0011BDD0(D_002EEBA4,0);
  D_002EEBE4 = 0;
  if (D_00312D74 == 0) {
    D_00312D74 = func_0011BF40(((undefined *)&D_001D5238),0);
  }
  func_000688D0();
  return;
}

void func_00059880(void)
{
  extern undefined4 D_002EEBA4;
  int func_0011B990(...);
  extern undefined4 D_002EEBE4;
  extern undefined4 D_00312D74;
  int iVar1;
  
  iVar1 = D_002EEBA4;
  *(short *)(D_002EEBA4 + 0x2a) = *(short *)(D_002EEBA4 + 0x2a) + -1;
  func_0011B990(iVar1);
  iVar1 = D_002EEBE4;
  if (D_002EEBE4 != 0) {
    *(short *)(D_002EEBE4 + 0x2a) = *(short *)(D_002EEBE4 + 0x2a) + -1;
    func_0011B990(iVar1);
  }
  if (D_00312D74 != 0) {
    func_0011B990(D_00312D74);
  }
  D_00312D74 = 0;
  return;
}

static __declspec(noinline) void _func_000598D0(int a, int b, int c, int d, int e, float *out)
{
  extern float float_0_0;
  extern char D_001D526C[];
  float _func_001219C0(...);
  out[0] = a ? _func_001219C0(a) : float_0_0;
  out[1] = b ? _func_001219C0(b) : float_0_0;
  out[2] = c ? _func_001219C0(c) : float_0_0;
  out[3] = d ? _func_001219C0(d) : float_0_0;
  if (c) out[2] = _func_001219C0(D_001D526C) + out[2];
  if (d) out[3] = _func_001219C0(D_001D526C) + out[3];
  out[4] = _func_001219C0(e);
}

extern int _D_002EEBC8;
extern float _D_002FA028;
extern float float_1_0;
extern float _D_001D27EC;
extern float _D_001D37AC;
extern float _D_001D527C;
extern float _D_001D27B4;
extern void func_00120F60(float);
extern void func_00120F70(float);
extern float func_00121A30(const char *);
extern float func_001219C0(const char *);
void func_00059980(const char *title, const char *first, const char *second, const char *third)
{
    extern int D_002EEBC8;
    extern float D_002FA028;
    extern int D_002FA320;
    extern void *D_0032B70C;
    extern char D_001D4E88;
    void func_00070D70(void);
    void func_00070FD0(void);
    void func_00120F60(float), func_00120F70(float), func_00120EA0(int, int, int, int);
    void func_00120F80(float, float);
    void func_00120E50(float, float), func_00121990(const char *, ...), func_0006F4D0(int);
    float func_00121A30(const char *, ...), func_001219C0(const char *, ...);
    char line[512];
    float width[5];
    float height[4];
    bool shrunk = false;
    first = *(const char *volatile *)&first;

    if (D_002EEBC8 == -1) {
        func_00120F60(0.9f);
        float pulse = D_002FA028 + 1.0f;
        func_00120F70((pulse + 0.5f) * 0.9f);
    } else {
        func_00120F60(0.9f);
        func_00120F70(0.9f);
    }
    if (title)
        height[0] = func_00121A30(title);
    else
        height[0] = 0.0f;
    if (first)
        height[1] = func_00121A30(first);
    else
        height[1] = 0.0f;
    height[2] = (260.0f - height[0] + height[1]) / 3.0f;
    height[3] = height[0] + height[1] + height[2];
    if (title)
        width[0] = func_001219C0(title);
    else
        width[0] = 0.0f;
    if (first)
        width[1] = func_001219C0(first);
    else
        width[1] = 0.0f;
    if (second)
        width[2] = func_001219C0(second);
    else
        width[2] = 0.0f;
    if (third)
        width[3] = func_001219C0(third);
    else
        width[3] = 0.0f;

    line[0] = 0;
    if (first)
        strcpy(line, first);
    if (second) {
        strcat(line, " / ");
        strcat(line, second);
        width[2] += func_001219C0(" / ");
    }
    if (third) {
        strcat(line, " / ");
        strcat(line, third);
        width[3] += func_001219C0(" / ");
    }
    width[4] = func_001219C0(line);

    if (!first && !second && !third)
        func_00120E50(190.0f, 130.0f);
    else
        func_00120E50(190.0f, 130.0f - height[3] * 0.5f + height[0] * 0.5f);
    func_00120F60(0.9f);
    func_00120F70(0.9f);
    func_00120EA0(1, 1, 1, 0);

    if (width[4] > 250.0f) {
        func_00120F60(0.75f);
        func_00120F70(0.75f);
        shrunk = width[4] > 290.0f ? true : false;
        _func_000598D0((int)title, (int)first, (int)second, (int)third, (int)line, width);
        if (shrunk) {
            height[0] -= height[1];
            func_00120E50(190.0f, 130.0f - height[3] * 0.5f + height[0] * 0.5f);
        }
    }

    func_00120F80(0.0f, 0.0f);
    D_002FA320 = 0;
    D_0032B70C = func_00070D70;
    func_00121990(title);
    D_0032B70C = 0;
    if (D_002FA320)
        func_00070FD0();

    if (shrunk)
        height[3] -= height[1] * 2.0f;

    if (first) {
        if (shrunk) {
            func_00120EA0(1, 1, 1, 0);
            func_00120E50(190.0f, 130.0f + height[3] * 0.5f - height[1] * 0.5f);
        } else {
            func_00120EA0(0, 1, 1, 0);
            func_00120E50(190.0f - width[4] * 0.5f, 130.0f + height[3] * 0.5f - height[1] * 0.5f);
        }
        if (!second && !third) {
            D_002FA320 = 0;
            D_0032B70C = func_00070D70;
            func_00121990(first);
            D_0032B70C = 0;
            if (D_002FA320)
                func_00070FD0();
        } else {
            if (D_002EEBC8 == 0)
                func_0006F4D0(1);
            func_00121990(&D_001D4E88, first);
        }
        func_0006F4D0(0);
    }
    if (second) {
        if (shrunk) {
            func_00120EA0(1, 1, 1, 0);
            func_00120E50(190.0f, 130.0f + height[3] * 0.5f - height[1] * 0.5f + height[1]);
        } else {
            func_00120EA0(0, 1, 1, 0);
            float y = 130.0f + height[3] * 0.5f - height[1] * 0.5f;
            float x = 190.0f - width[4] * 0.5f;
            func_00120E50(x + width[1], y);
            func_00121990(" / ");
            func_00120EA0(0, 1, 1, 0);
            func_00120E50(x + width[1] + func_001219C0(" / "), y);
        }
        if (D_002EEBC8 == 1)
            func_0006F4D0(1);
        func_00121990(&D_001D4E88, second);
        func_0006F4D0(0);
    }
    if (third) {
        if (shrunk) {
            func_00120EA0(1, 1, 1, 0);
            func_00120E50(190.0f, 130.0f + height[3] * 0.5f - height[1] * 0.5f + height[1] * 2.0f);
        } else {
            func_00120EA0(0, 1, 1, 0);
            float y = 130.0f + height[3] * 0.5f - height[1] * 0.5f;
            float x = 190.0f - width[4] * 0.5f;
            func_00120E50(x + width[1] + width[2] + func_001219C0(" "), y);
            func_00121990(" / ");
            func_00120EA0(0, 1, 1, 0);
            func_00120E50(x + width[1] + width[2] + func_001219C0(" / "), y);
        }
        if (D_002EEBC8 == 2)
            func_0006F4D0(1);
        func_00121990(&D_001D4E88, third);
        func_0006F4D0(0);
    }
}

