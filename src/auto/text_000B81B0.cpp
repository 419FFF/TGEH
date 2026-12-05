/* 12 functions from 0x000B75C0 to 0x000B8569, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "xmmintrin.h"
#include "string.h"

extern float D_001D27B8, D_001D2868, D_001D286C, D_001D8F48;
#pragma optimize("", on)
#pragma optimize("y", on)

extern int D_00314240,D_003142E0,D_0031405C;
extern float D_001D29F4,D_00314058,D_001D27B0,D_001D2808;
extern int D_00314170;
void func_0012E6D0(float *, char *, char *);
void func_0012F610(float *, char *);
void func_0012E590(float *, char *);
static __inline void WorldPos_B81B0(float *v, char *e)
{
  func_0012E6D0(v, e + 0xd0, e + 0x80);
  func_0012F610(v, e + 0x10);
  func_0012E590(v, e + 0x40);
}
void func_0012F120(float *);
void func_0012FCF0(float *, float);
static __inline void Facing_B81B0(float *m, char *e)
{
  func_0012F120(m);
  func_0012FCF0(m, *(float *)(e + 0x134) + 3.14159274f);
}
struct Ent_B81B0 { char pad0[0x10]; char m10[0x30]; char m40[0x40]; char m80[0x50]; char mD0[0x64]; float angle; char rest[0x28]; };
static __inline void Tick_B81B0(float *p, float d)
{
  if ((*p = *p - d) < D_001D27B8)
    *p = 0.0f;
}
static __inline int FEq_B81B0(float a, float b)
{
  return (double)a == (double)b;
}
struct Slot_B81B0 {
  int unk0;
  int pad4[3];
  int unk10;
  int unk14;
  float value;
  int pad1C[3];
  int unk28;
  int pad2C[4];
};
extern int func_0009C590(...);
extern void func_0011F8D0(...);
extern void func_0009D280(...);
extern void func_000B7C50(...);
extern void func_00110330(...);
extern void func_00103990(...);
extern void func_00110060(...);
extern void func_000400C0(...);
extern void func_001105E0(...);
extern int D_00314240;
extern int D_003142E0;
extern int D_0031405C;
#pragma optimize("y", on)

#pragma optimize("", off)

#pragma optimize("", on)

#pragma optimize("y", on)
#pragma optimize("p", on)
static inline int FloatEq_B81B0(float a, float b) { return a == b; }
#pragma optimize("", on)

void func_000B81B0(void)
{
  extern float D_001D8FB4, D_001D29E0, D_001D2BB4, D_001D27B8, D_001D8FB0, D_001D4F8C;
  extern float D_001D8FAC, D_001D286C, D_001E461C, D_001D27EC;
  extern float D_001E4758[], D_001E4764[];
  extern char D_001D8F64, D_001D8FA4, D_001D8F58;
  extern int D_0031429C, D_00314174;
  void func_00102E80(...);
  int func_001313C0(float);
  void func_0012E6D0(float *, char *, char *);
  void func_0012F610(float *, char *);
  void func_0012E590(float *, char *);
  float func_00131230(float);
  float func_00131250(float);
  void func_0012F120(float *);
  void func_0012FCF0(float *, float);
  void func_000F9C00(int, char *);
  void func_0001B520(int, int, int);
  void func_001031A0(int, float);
  float *p;
  int obj;
  char *ent;
  char *volatile saved;
  char *base;
  float t;
  int k;
  unsigned char reset;
  float vec[3];
  float pos[3];
  __m128 aligned = _mm_setzero_ps();
  float mat[16];
  float ang;

  base = (char *)D_00314240;
  ent = base + *(int *)(base + 0x27b0) * 0x160 + 0x10;
  t = *(float *)(ent + 0x134) * 0.159154937f;
  saved = base;
  t = (float)(t + 0.1f);
  t = (float)(t - func_001313C0(t));
  reset = 1;
  if (*(int *)(base + 0x27b0) == 1) {
    Tick_B81B0((float *)(base + 0x157c), D_001D2BB4);
    Tick_B81B0((float *)(base + 0x15b8), D_001D2BB4);
    Tick_B81B0((float *)(base + 0x15f4), D_001D2BB4);
    if (*(char *)(base + 0x1a81)) {
      p = (float *)(base + 0x157c);
      for (k = 0; k < 3; k++, p += 15) {
        if (t > D_001E4758[k] && t < D_001E4764[k] && *(int *)(p - 1) != 1) {
          if ((*p = (float)((D_001D8FB0 - *p) * D_001D4F8C + *p)) > D_001D27B0)
            *(int *)p = 0x3f800000;
          obj = func_0009C590(&D_001D8F64);
          func_0012E6D0(vec, ent + 0xd0, ent + 0x80);
          func_0012F610(vec, ent + 0x10);
          func_0012E590(vec, ent + 0x40);
          *(int *)&pos[0] = *(int *)&vec[0];
          *(int *)&pos[1] = *(int *)&vec[1];
          *(int *)&pos[2] = *(int *)&vec[2];
          pos[0] = (float)(func_00131230(*(float *)(ent + 0x134)) * D_001D8FAC + pos[0]);
          pos[2] = (float)(func_00131250(*(float *)(ent + 0x134)) * D_001D8FAC + pos[2]);
          func_0012F120(mat);
          ang = *(float *)(ent + 0x134);
          ang = (float)(ang + 3.14159274f);
          func_0012FCF0(mat, ang);
          *(int *)&mat[12] = *(int *)&pos[0];
          *(int *)&mat[13] = *(int *)&pos[1];
          *(int *)&mat[14] = *(int *)&pos[2];
          func_001105E0(*(int *)(obj + 0x2c), mat, 0);
          if ((double)*(float *)&D_0031405C == (double)D_001D27B8)
            func_000F9C00(obj, &D_001D8FA4);
          reset = 0;
          if ((*(float *)&D_0031405C = (float)(D_001E461C + *(float *)&D_0031405C)) > D_001D2808) {
            *(int *)(p - 6) = 1;
            *(int *)(p - 1) = 1;
            *(int *)(p + 4) = 2;
            func_000400C0(1);
            func_0001B520(*(int *)(p - 2), 0xff, 1);
            if ((D_00314058 = (float)(D_00314058 + D_001D27B0)) < D_001D2808)
              D_00314170 = 0x3f800000;
            func_00103990(D_0031429C, 0);
            char *state = (char *)D_00314240;
            state[0x1a81] = 0;
            func_00110330(*(int *)(state + 0x19f4), 0);
            func_00102E80(D_003142E0);
            D_0031405C = 0;
            obj = func_0009C590(&D_001D8F64);
            func_000F9C00(obj, &D_001D8F58);
            *(int *)(saved + 0x1a84) = 0x40400000;
          }
        }
      }
    }
  }
  if (reset && (double)*(float *)&D_0031405C != (double)D_001D27B8) {
    obj = func_0009C590(&D_001D8F64);
    func_000F9C00(obj, &D_001D8F58);
    D_0031405C = 0;
  }
  func_001031A0(D_00314174, (float)(*(float *)&D_0031405C * D_001D27EC));
}
#pragma optimize("", on)
