/* 2 functions from 0x000DB0D0 to 0x000DBDFB, found by Ghidra. */
#include "common.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern int D_0031E514, D_0031E518, D_0031E51C, D_0031E520;
struct V3 {
  float x, y, z;
  void set(const V3 &o) { x = o.x; y = o.y; z = o.z; }
  void set(float a, float b, float c) { x = a; y = b; z = c; }
};
struct V4 {
  float x, y, z, w;
  void set(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
};
struct Obj_DB0D0 {
  int obj; int node; int pad8[2]; float m10[12]; union { float pos[4]; V4 pos4; };
  char pad50[0x4c]; float vel[3]; float a8; float ac; int state;
  char b4; char padb5[7]; int bc; char c0;
};
void func_0012E750(void*);
void part_update_transform(int,void*);
extern float D_001D7B70, D_001D27D4, D_001D27B0;
int func_000DA570(...);
extern int D_0031E514,D_0031E518,D_0031E51C,D_0031E520;
extern float D_001DB5B4, D_001D2B64, D_001D28E4, D_001D2A28, D_001D7FA0, D_001D3AE4, D_001D27F8, D_001D27B8, D_001D4270, D_001D288C, D_001D2B60;
extern char D_001DB5A8[], D_001DB59C[], D_001DB58C[], D_001DB580[], D_001DB570[];
void func_0012E5C0(float *, float *);
void vec3_rotate(float *, void *);
void vec3_add(float *, float *, float *);
void vec3_add_to(float *, float *);
void func_000696A0(float *, float, int *, int);
char func_00069E60(float *, float *, int *, float *, int);
float func_0012E7B0(float *, float *);
void func_000D9BF0(int);
void func_000DA0A0(void);
void func_0012F120(void *);
int func_001313C0(float);
void func_00110330(int, int);
void func_00011CB0(float *, float *);
void vec3_scale(float *, int, float);
void func_0012F7A0(float *, float *);
void func_001105E0(int, float *, int);
void func_00110000(int);
int sound_find(int, const void *);
void sound_play(int, int);
#define HOME_X (*(float *)&D_0031E518)
#define HOME_Y (*(float *)&D_0031E51C)
#define HOME_Z (*(float *)&D_0031E520)
#define POS (*(V3 *)s->pos)
#define VEL (*(V3 *)s->vel)
#define GO_HOME() POS.set(*(V3 *)&D_0031E518)
#define PLAY(name) sound_play(sound_find(*(int *)(D_0031E514 + 0x10), name), 0)
#pragma optimize("y", on)
void func_000DB0D0(Obj_DB0D0 *s)
{
#define V 15
#include "wdb0d0_body.h"
}

#pragma optimize("", on)
extern float D_001D7B70, D_001D27D4, D_001D27B0;
extern char D_001DB5B8[];
int vec3_add_to(...);
int func_0012FE20(...);
int func_0012FD80(...);
int sound_find(...);
int sound_play(...);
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
      vec3_add_to(s + 0x7d0, s + 0x820);
      break;
    case 3:
      *((float *) (s + 0x820)) *= 0.98f;
      *((float *) (s + 0x824)) -= D_001D27D4;
      vec3_add_to(s + 0x7d0, s + 0x820);
      func_0012FD80(s + 0x7a0, *((int *) (s + 0x82c)));
      if (*((float *) (s + 0x7d4)) < *((float *) (s + 0xb14)))
      {
        sound_play(sound_find(*((int *) (D_0031E514 + 0x10)), D_001DB5B8), 0);
        *((float *) (s + 0xbf0)) += 1.0f;
        *((int *) (s + 0x830)) = 0;
        func_000DA570();
      }
      break;
  }
  part_update_transform((int) (s + 0x7a0), (void *) (*((int *) (s + 0x794))));
  if (b)
    func_00110000(*((int *) (s + 0x794)));
}
#pragma optimize("", on)
