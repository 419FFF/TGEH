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
#define FRAME 21
#define MOVE 28
#define STEP 0
#include "camera_aim_body.h"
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

