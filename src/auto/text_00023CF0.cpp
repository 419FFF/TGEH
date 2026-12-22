/* 6 functions from 0x00023CF0 to 0x00024901, found by Ghidra. */
#include "common.h"
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" unsigned int strlen(const char *);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(strcpy, strcat, strlen, memset)
#include <xmmintrin.h>
struct Vec3_23CF0 { float x, y, z; };

#pragma optimize("y", on)
void func_00023CF0(int param_1)
{
  int func_00116A90(...);
  int func_0009CBF0(...);
  int func_0013E469(...);
  int func_0009CBE0(...);
  int func_0011F270(...);
  float func_0012EA60(...);
  int func_0012F120(...);
  int func_0006B640(...);
  int func_001105E0(...);
  int func_00110000(...);
  int *object_get_property(...);
  int func_00045A60(...);
  int func_000A1BB0(...);
  int func_00131990(...);
  extern int D_00308158;
  int *obj;
  int i, len;
  int *slot;
  char last[4];
  char base[104];
  char path[104];
  char tmp[116];
  __declspec(align(16)) int vp[7];
  float mat[15];

  obj = (int *)func_00116A90(0x54, 1, 1);
  *(int **)(param_1 + 0x110) = obj;
  obj[0] = 0;
  strcpy(base, *(char **)(param_1 + 0xc));
  len = strlen(base);
  last[0] = base[len - 1];
  base[len - 1] = 0;
  last[1] = 0;
  strcpy(path, base);
  strcat(path, "Path");
  strcat(path, last);
  obj[1] = func_0009CBF0(D_00308158, path) + 4;
  i = 0;
  slot = obj + 2;
  do {
    int n = i + 1;
    *slot = 0;
    func_0013E469(tmp, "%sTrigger%s_%i", base, last, n);
    *slot = func_0009CBE0(tmp);
    i = n;
    slot++;
  } while (i != 4);
  obj[6] = **(int **)(*(int *)(param_1 + 0x2c) + 0x2c);
  func_0011F270(obj[1], 0, vp + 4, vp);
  vp[1] = 0;
  func_0012EA60(vp);
  func_0012F120(mat);
  func_0006B640(mat, vp);
  *(Vec3_23CF0 *)&mat[12] = *(Vec3_23CF0 *)(vp + 4);
  func_001105E0(*(int *)(param_1 + 0x2c), mat, 1);
  func_00110000(*(int *)(param_1 + 0x2c));
  *(char *)(obj + 0x14) = 0;
  obj[0xb] = *object_get_property(param_1, "SpeedRun", 0);
  obj[0xc] = 0;
  func_00045A60(param_1);
  obj[7] = func_000A1BB0(param_1, "turn180");
  func_00131990("");
}
#pragma optimize("", on)
void func_00023F00(int param_1) { volatile int marker=10; }

#pragma optimize("y", on)
void func_00024550(void *p)
{
    void func_000A1C00(...);
    void func_00116FB0(int);
    func_000A1C00(*(int *)(*(char **)((char *)p + 0x110) + 0x1c));
    func_00116FB0(*(int *)((char *)p + 0x110));
}
#pragma optimize("y", off)

#pragma optimize("y", on)
static __declspec(noinline) void func_00024580(int *p)
{
    int *q = p + 0x17c / 4;
    q[0] = 0;
    q[1] = 0x3f800000;
    q[2] = 0;
    q[3] = 0;
    q[4] = 0;
    q[5] = 0;
    q[6] = 0;
    q[7] = 0;
    q[8] = 0;
    q[9] = 0;
}
#pragma optimize("y", off)
static __declspec(noinline) void func_000245D0(int *p)
{
    int *q = p + 0x17c / 4;
    q[0] = 0;
    q[1] = 0x3f800000;
    q[2] = 0x3f800000;
    q[3] = 0x3f800000;
    q[4] = 0x3f800000;
    q[5] = 0;
    q[6] = 0x3f800000;
    q[7] = 0x3f800000;
    q[8] = 0;
    q[9] = 0;
}

/* Not in the original here: the real callers are in other text_*.cpp files. A call the compiler can see gives
   the static func_00024580 and func_000245D0 their register convention (p in eax). Remove it once the callers
   share this file. */
void func_00024580_callers(int *p)
{
    func_00024580(p);
    func_000245D0(p);
}

