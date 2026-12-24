/* 4 functions from 0x000A0780 to 0x000A1698, found by Ghidra. */
#include "common.h"
#include <string.h>
#include "xmmintrin.h"

/* Sets the camera's target and position, `smooth` keeping the position at most 100 units from the target. The same
   function as in text_0009F370.cpp: the game passes its arguments in al, edi and esi, which the compiler does only
   for a static function whose body it sees, so the file that calls it has it here. */
static __declspec(noinline) void func_0009F8F0(bool smooth, float *position, float *target)
{
    extern float D_003115B4[3], D_003115A0[3];
    extern float D_00307DB4, D_0031154C;
    extern int D_00311548;
    extern void func_0012E6D0(float *, float *, float *), func_0012ECA0(float *, float), func_0012E5F0(float *, float *, float *);
    extern float func_0012EA60(float *);
    float offset[3];

    if (smooth) {
        func_0012E6D0(offset, target, position);
        func_0012EA60(offset);
        func_0012ECA0(offset, 100.0f);
        func_0012E5F0(D_003115B4, position, offset);
    } else {
        D_003115B4[0] = position[0];
        D_003115B4[1] = position[1];
        D_003115B4[2] = position[2];
    }
    D_00311548 = 1;
    D_0031154C = D_00307DB4 + 0.1f;
    D_003115A0[0] = target[0];
    D_003115A0[1] = target[1];
    D_003115A0[2] = target[2];
}

struct CamKey_000A0780 {
    float weight;
    int unk_0x04[5];
};

struct CamTrack_000A0780 {
    int unk_0x00[4];
    CamKey_000A0780 *keys;
};

/* The weight of the current key of the camera's track. */
static __forceinline float func_000A0780_Weight()
{
    extern CamTrack_000A0780 *D_00307D08;
    extern int D_00313B4C;

    return D_00307D08->keys[D_00313B4C].weight;
}

struct Vec3_000A0780 {
    float x, y, z;
};

static __forceinline void Set3(float *v, float x, float y, float z)
{
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

static __forceinline void Set4(float *v, float x, float y, float z, float w)
{
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
}

static __forceinline void Copy3(float *v, const float *s)
{
    v[0] = s[0];
    v[1] = s[1];
    v[2] = s[2];
}

static __forceinline void AddScaled(float *v, const float *s, float k)
{
    v[0] += s[0] * k;
    v[1] += s[1] * k;
    v[2] += s[2] * k;
}

#pragma optimize("", on)
#pragma optimize("y", on)
void _func_000A0780(void)
{
    extern int D_00311548, D_003115C0, D_00307DF8, D_00311554, D_002EEC00, D_002EF478, D_00313B60, D_00311530;
    extern unsigned int D_001E4618;
    extern unsigned char D_002EB02D, D_001E4630, D_002EF4AC;
    extern float D_002EF4B0[3], D_003115AC, D_00311534, D_003115D0, D_00311544;
    extern float D_003115DC, D_001E4638, D_001E4634, D_003115CC, D_0031154C, D_00307DB4;
    extern CamTrack_000A0780 *D_00307D08;
    extern int D_00313B4C;
    extern unsigned char func_0009F820();
    extern int func_00083200(int), func_0009F990(), func_00110060(int, void *), func_00011CB0(void *, void *), func_00063090(void *);
    extern int func_0009F890(float, float, void *), func_0012ECA0(void *, float), func_0012F7A0(void *, void *), func_000A05D0(bool);
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float basis[16];
    __declspec(align(16)) float origin[4];
    __declspec(align(16)) float direction[4];
    Vec3_000A0780 pos;
    int *p;

    D_00311548 = 0;
    if (!(func_0009F820() & 0x40)) {
        if (D_003115C0 < 0)
            D_003115C0 = 0;
        else if (D_003115C0 < 175)
            D_003115C0 += 2;
        else
            D_003115C0 = 175;
        return;
    }
    p = *(int **)(D_00307DF8 + 0x110);
    if (*p != 0x58) {
        if (!func_00083200(D_00311554) || D_002EEC00 != 4) {
            func_0009F990();
            return;
        }
        if (D_002EF478 != 1) {
            func_0009F990();
            return;
        }
    } else if (p[0xc4] != 1) {
        func_0009F990();
        return;
    }
    func_00110060(D_00313B60, m);
    func_00011CB0(basis, m);
    origin[3] = 1.0f;
    basis[12] += basis[0] * D_003115DC;
    basis[13] += basis[1] * D_003115DC;
    basis[14] += basis[2] * D_003115DC;
    basis[12] += basis[4] * D_001E4638;
    basis[13] += basis[5] * D_001E4638;
    basis[14] += basis[6] * D_001E4638;
    pos.x = basis[12] + basis[8] * D_001E4634;
    pos.y = basis[13] + basis[9] * D_001E4634;
    basis[14] += basis[10] * D_001E4634;
    origin[0] = pos.x;
    origin[1] = pos.y;
    *(int *)&origin[2] = *(int *)&basis[14];
    if (D_002EF4AC) {
        direction[0] = D_002EF4B0[0];
        direction[1] = D_002EF4B0[1];
        direction[2] = D_002EF4B0[2];
    } else {
        float angles[2];

        func_00063090(angles);
        func_0009F890(angles[0] + 320.0f, angles[1] + 240.0f, direction);
        func_0012ECA0(direction, 5000.0f);
        func_0012F7A0(direction, m);
    }
    func_000A05D0(D_00307D08->keys[D_00313B4C].weight != 0.0f && D_001E4630);
    if (D_00307D08->keys[D_00313B4C].weight != 0.0f && D_001E4630) {
        float step, twice;

        D_003115AC = D_00311534;
        D_003115D0 = D_00311544;
        step = 1.0f / D_001E4618;
        twice = step + step;
        D_00311534 -= twice;
        D_00311544 -= step;
        if (D_003115AC < -1.0f) {
            D_003115AC = 0.0f;
            D_00311534 = -twice;
        }
        if (D_003115D0 < -1.0f) {
            D_003115D0 = 0.0f;
            D_00311544 = -step;
        }
        if (!D_002EB02D && D_003115C0 > 44)
            D_00311530--;
        else
            D_00311530 = 5;
        if (D_00311530 > 0) {
            D_003115CC += twice;
            if (D_003115CC > 1.0f)
                D_003115CC = 1.0f;
        } else {
            D_003115CC -= twice;
            if (D_003115CC < 0.0f)
                D_003115CC = 0.0f;
        }
        if (D_003115C0 > 40) {
            func_0009F8F0(*p != 0x58, origin, direction);
            D_003115C0--;
        } else if (D_003115C0 > 44) {
            if (D_003115C0 & 1)
                func_0009F8F0(*p != 0x58, origin, direction);
            D_003115C0--;
        } else if (D_003115C0 > 0) {
            if ((D_003115C0 & 3) == 3)
                func_0009F8F0(*p != 0x58, origin, direction);
            D_003115C0--;
        }
    } else {
        D_003115CC = 0.0f;
        D_00311530 = 0;
        func_0009F990();
    }
    if (D_0031154C < D_00307DB4)
        D_00311548 = 0;
}
#pragma optimize("y", on)
void _func_000A1480(int param_1, int param_2)
{
  int _func_00116A90(...);
  *(int *)(param_1 + 0x14) = _func_00116A90(param_2 * 0x18, 1, 1);
}

char *_func_000A14A0(char *self, char *name, int index, int type, int arg)
{
  extern char D_001D73E4[], *D_00307D18;
  extern char *func_0013E600(char *, char *);
  extern char *func_001053E0(char *, char *);
  extern int func_00115380(char *, int), func_00125470(void), func_00124F00(void), func_00115100(int, int), func_00117100(void), func_00115410(int, int), func_00117130(void), func_00115AB0(int, int), func_001153F0(int);
  char path[128];
  char buf[128];
  char *entry;
  char *p;
  char *copy;

  entry = *(char **)(self + 0x14) + (*(int *)(self + 0x10))++ * 0x18;
  strcpy(buf, name + strlen(*(char **)(self + 0xc)));
  p = func_0013E600(buf, D_001D73E4);
  if (p) *p = 0;
  copy = func_001053E0(D_00307D18, buf);
  *(char **)(entry + 0xc) = copy;
  *(int *)(entry + 0x14) = type;
  switch (type) {
  case 1:
    strcpy(path, *(char **)(self + 0xc));
    strcat(path, copy);
    strcat(path, ".skl");
    *(int *)(self + 0x34) = *(int *)(entry + 0x10) = func_00115380(path, arg);
    break;
  case 2:
    *(int *)(entry + 0x10) = func_00125470();
    *(int *)(*(int *)(entry + 0x10) + 0x1c) |= 2;
    break;
  case 3:
  case 4:
    if (*(int *)(self + 0x34) == 0)
      goto load;
    if (func_00115100(*(int *)(self + 0x34), index) == -1) {
load:
      func_00117100();
      func_00115410(*(int *)(self + 0x34), 0);
      func_00117130();
      func_00115100(*(int *)(self + 0x34), index);
      *(int *)(entry + 0x10) = func_00115AB0(*(int *)(self + 0x34), func_00115100(*(int *)(self + 0x34), index));
      func_001153F0(*(int *)(self + 0x34));
    } else {
      *(int *)(entry + 0x10) = func_00115AB0(*(int *)(self + 0x34), func_00115100(*(int *)(self + 0x34), index));
    }
    break;
  case 5:
    *(int *)(entry + 0x10) = func_00124F00();
    break;
  }
  return entry;
}

