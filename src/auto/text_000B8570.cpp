/* 10 functions from 0x000B8570 to 0x000B9388, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "xmmintrin.h"

#pragma optimize("y", on)

static __forceinline void PlaceAtEntity_B8570(int obj, char *ent)
{
  extern float D_001D8FAC;
  void func_0012E6D0(float *, char *, char *);
  void func_0012F610(float *, char *);
  void func_0012E590(float *, char *);
  float func_00131230(float);
  float func_00131250(float);
  void func_0012F120(float *);
  void func_0012FCF0(float *, float);
  void func_001105E0(int, float *, int);
  float vec[3];
  float pos[3];
  __m128 aligned = _mm_setzero_ps();
  float mat[16];
  float ang;
  func_0012E6D0(vec, ent + 0xd0, ent + 0x80);
  func_0012F610(vec, ent + 0x10);
  func_0012E590(vec, ent + 0x40);
  *(int *)&pos[0] = *(int *)&vec[0];
  *(int *)&pos[1] = *(int *)&vec[1];
  *(int *)&pos[2] = *(int *)&vec[2];
  pos[0] += func_00131230(*(float *)(ent + 0x134)) * D_001D8FAC;
  pos[2] += func_00131250(*(float *)(ent + 0x134)) * D_001D8FAC;
  func_0012F120(mat);
  ang = *(float *)(ent + 0x134);
  ang = (float)(ang + 3.14159274f);
  func_0012FCF0(mat, ang);
  *(int *)&mat[12] = *(int *)&pos[0];
  *(int *)&mat[13] = *(int *)&pos[1];
  *(int *)&mat[14] = *(int *)&pos[2];
  func_001105E0(*(int *)(obj + 0x2c), mat, 0);
}

static __forceinline void FinishSlot_B8570(char *base, int *slot)
{
  extern float D_003142EC;
  extern char D_003142E8;
  extern char D_001D8FD4;
  extern char D_001D8FB8;
  extern char D_001D8F58;
  extern int D_0031429C;
  int func_0009C590(char *);
  void func_000F9C00(int, char *);
  void func_0001B520(int, int, int);
  void func_000B7160(void);
  void func_00103990(int, int);
  int obj;
  slot[-10] = 1;
  slot[-5] = 1;
  slot[0] = 1;
  obj = func_0009C590(&D_001D8FB8);
  func_000F9C00(obj, &D_001D8F58);
  obj = func_0009C590(&D_001D8FD4);
  func_000F9C00(obj, &D_001D8F58);
  D_003142E8 = 0;
  func_0001B520(slot[-1], 0xff, 1);
  func_000B7160();
  func_00103990(D_0031429C, 0);
  base[0x1b22] = 0;
  base[0x1b21] = 0;
  *(float *)(base + 0x1b24) = 0.0f;
  D_003142EC = 0.0f;
}

#pragma optimize("y", on)
void func_000B8570(void)
{
  extern float D_001D8FB4;
  extern float D_001D29E0;
  extern float D_001E461C;
  extern float D_001D27EC;
  extern float D_001D8FAC;
  extern float D_001D286C;
  extern float D_001D4C98;
  extern float D_001E4758[];
  extern float D_001E4764[];
  extern float D_003142EC;
  extern char D_003142E8;
  extern char D_001D8FD4;
  extern char D_001D8FA4;
  extern char D_001D8FB8;
  extern char D_001D8F58;
  extern int D_0031429C;
  extern char *D_00314240;
  int func_001313C0(float);
  int func_0009C590(char *);
  void func_0012E6D0(float *, char *, char *);
  void func_0012F610(float *, char *);
  void func_0012E590(float *, char *);
  float func_00131230(float);
  float func_00131250(float);
  void func_0012F120(float *);
  void func_0012FCF0(float *, float);
  void func_001105E0(int, float *, int);
  void func_000F9C00(int, char *);
  void func_0001B520(int, int, int);
  void func_000B7160(void);
  void func_00103990(int, int);
  char *ent;
  int *p;
  int obj;
  char *base;
  float t;
  int k;
  unsigned char reset;
  float vec[3];
  float pos[3];
  __m128 aligned = _mm_setzero_ps();
  float mat[16];
  float ang;
  base = D_00314240;
  ent = (base + ((*((int *) (base + 0x27b0))) * 0x160)) + 0x10;
  t = (*((float *) (ent + 0x134))) * 0.159154937f;
  t = (float) (t + 0.1f);
  t = (float) (t - func_001313C0(t));
  reset = 1;
  if (((*((int *) (base + 0x27b0))) == 2) && (*(base + 0x1b22)))
  {
    p = (int *) (base + 0x158c);
    for (k = 0; k < 3; k++, p += 15)
    {
      if (((t > D_001E4758[k]) && (t < D_001E4764[k])) && ((*p) != 1))
      {
        D_003142EC = (float) (D_001E461C + D_003142EC);
        reset = 0;
        if ((!D_003142E8) && (D_003142EC > D_001D27EC))
        {
          D_003142E8 = 1;
          obj = func_0009C590(&D_001D8FD4);
          func_0012E6D0(vec, ent + 0xd0, ent + 0x80);
          func_0012F610(vec, ent + 0x10);
          func_0012E590(vec, ent + 0x40);
          *((int *) (&pos[0])) = *((int *) (&vec[0]));
          *((int *) (&pos[1])) = *((int *) (&vec[1]));
          *((int *) (&pos[2])) = *((int *) (&vec[2]));
          pos[0] += func_00131230(*((float *) (ent + 0x134))) * D_001D8FAC;
          pos[2] += func_00131250(*((float *) (ent + 0x134))) * D_001D8FAC;
          func_0012F120(mat);
          ang = *((float *) (ent + 0x134));
          ang = (float) (ang + 3.14159274f);
          func_0012FCF0(mat, ang);
          *((int *) (&mat[12])) = *((int *) (&pos[0]));
          *((int *) (&mat[13])) = *((int *) (&pos[1]));
          *((int *) (&mat[14])) = *((int *) (&pos[2]));
          func_001105E0(*((int *) (obj + 0x2c)), mat, 0);
          func_000F9C00(obj, &D_001D8FA4);
        }
        if (D_003142EC > D_001D4C98)
        {
          p[-10] = 1;
          p[-5] = 1;
          p[0] = 1;
          obj = func_0009C590(&D_001D8FB8);
          func_000F9C00(obj, &D_001D8F58);
          obj = func_0009C590(&D_001D8FD4);
          func_000F9C00(obj, &D_001D8F58);
          D_003142E8 = 0;
          func_0001B520(p[-1], 0xff, 1);
          func_000B7160();
          func_00103990(D_0031429C, 0);
          base[0x1b22] = 0;
          D_0031429C = 0x1b21;
          base[D_0031429C] = 0;
          *((float *) (base + 0x1b24)) = 0.0f;
          D_003142EC = 0.0f;
        }
      }
    }

  }
  if (reset)
  {
    D_003142EC = 0.0f;
    obj = func_0009C590(&D_001D8FD4);
    func_000F9C00(obj, &D_001D8F58);
    D_003142E8 = 0;
  }
}
#pragma optimize("", on)
