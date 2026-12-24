/* 19 functions from 0x000D4920 to 0x000D58BA, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
struct Vec_D54E0 { int x,y,z; };
struct SceneObject { char pad00[0x2c]; int root; char pad30[0x10]; float pos[4]; };
/* one of the two talking heads (pinky at D_0031B860, brain at D_0031B910) */
struct TalkingHead {
    int bone;            /* 0x00 */
    SceneObject *object; /* 0x04 */
    int pad08[2];
    int matrix[12];      /* 0x10 */
    Vec_D54E0 origin;    /* 0x40 */
    int pad4c[17];
    int anim;            /* 0x90 */
    Vec_D54E0 pos;       /* 0x94 */
    int state;           /* 0xa0 */
};
void func_00110060(int obj, void *data);
void func_0012F730(float *out, int input1, void *data);
void func_000D51E0(int param1, int param2);
static __forceinline void AttachHead(TalkingHead *head, SceneObject *object)
{
    float v[4];
    func_00110060(object->root, head->matrix);
    func_0012F730(v, (int)object->pos, head->matrix);
    float *origin = (float *)&head->origin;
    float *pos = (float *)&head->pos;
    origin[0] = v[0];
    origin[1] = v[1];
    origin[2] = v[2];
    pos[0] = v[0];
    pos[1] = v[1];
    pos[2] = v[2];
    func_000D51E0((int)head->matrix, (int)head->object);
}
extern int D_0031B900, D_0031B910, D_0031B950, D_0031B954, D_0031B958, D_0031B9A4, D_0031B9A8, D_0031B9AC;
extern int D_0031B864, D_0031B860, D_0031B8A0, D_0031B8A4, D_0031B8A8, D_0031B8F4, D_0031B8F8, D_0031B8FC, D_0031B8F0;
extern char D_001DAE4C, D_001DAE44, D_001D748C, D_001DAE3C, D_0031B920, D_0031B870;
extern "C" char * __cdecl strcpy(char *,const char *);
extern "C" char * __cdecl strcat(char *,const char *);
extern "C" unsigned int __cdecl strlen(const char *);
extern "C" void * __cdecl memcpy(void *,const void *,unsigned int);
extern short D_001DAE50,D_001DAE48;
extern char D_001DAE52,D_001DAE4A;

void __fastcall func_000D4130(int);

#pragma optimize("", on)

#pragma optimize("", on)

extern "C" void func_000D5750(char c)
{
  extern char D_0031E4E0;
  extern char D_0031D530[];
  extern char D_0031BD00[][14][0x90];
  extern char *D_001E5380[];
  extern char D_0031BBC0[];
  extern char D_0031BB90[];
  extern int D_0031BB84;
  void func_0012E700(char *, char *, char *);
  void func_0012E620(char *, char *, char *);
  void part_update_transform(char *, int);
  void func_00110000(int);
  char buf[16];
  if (D_0031E4E0 == 3) func_0012E700(buf, D_0031BBC0, D_0031D530);
  else func_0012E700(buf, D_0031BBC0, D_0031BD00[0][D_001E5380[D_0031E4E0][6] + D_0031E4E0 * 14]);
  if (c == 3) func_0012E620(D_0031BBC0, buf, D_0031D530);
  else func_0012E620(D_0031BBC0, buf, D_0031BD00[c][D_001E5380[c][6]]);
  part_update_transform(D_0031BB90, D_0031BB84);
  func_00110000(D_0031BB84);
  D_0031E4E0 = c;
}

void func_000D5810(void)
{
  extern signed char D_0031E4E0;
  signed char *new_var;
  extern int D_00307D08;
  extern int D_00313AD0;
  extern int D_0031B9D0;
  extern char D_001DAE60;
  extern char D_001DAE54;
  short new_var2;
  extern signed char D_0031BCA0[];
  int func_001031C0(...);
  int func_00103990(...);
  int base;
  short d;
  if (D_0031E4E0 >= 3)
  {
    return;
  }
  new_var = &D_0031E4E0;
  base = *((int *) (D_00307D08 + 0x10));
  d = *((short *) ((base + (D_00313AD0 * 0x18)) + 0x10));
  if (d == 0)
  {
    new_var2 = base + (0x100 & 0xFFu);
    d = (*((short *) new_var2)) - (*((short *) (base + 0x118)));
  }
  if (d > 0)
  {
    func_00103990(func_001031C0(D_0031B9D0, &D_001DAE60), 0);
  }
  if (d < 0)
  {
    func_00103990(func_001031C0(D_0031B9D0, &D_001DAE54), 0);
  }
  ((char *)&D_0031BCA0)[*new_var] = ((((char *)&D_0031BCA0)[*new_var] + d) + 10) % 10;
}

extern int D_0031B914;
extern int D_0031B9A0;
extern int D_0031B9B0;
extern float D_001D290C;

extern int object_get_property(int, int, int);
extern void anim_play(int, int, int, int, int, int);
extern float func_000A2310(int);

extern int D_00313B60;
extern float D_001D27B0;
extern float D_001DAE38;
extern float D_001D5728;
extern void func_00110060(int, char*);
extern void func_0012F310(char*, char*);
extern void func_0012F730(float*, int, char*);

extern int D_0031E4E0;
extern int D_0031D530;
extern int D_001E5380;
extern int D_0031BD00;
extern int D_0031BBC0;
extern void func_0012E700(char*, int, int);
extern void func_0012E620(int, char*, int);
extern void part_update_transform(int, int);
extern void func_00110000(int);

extern int D_00307D08;
extern int D_00313AD0;
extern int D_0031B9D0;
extern float D_001DAE60;
extern float D_001DAE54;
extern int D_0031BCA0;
extern void sound_find(int, float, int);
extern void sound_play(int);

struct Object_000D5450 {
    int base;
    int* vtbl;
    int data[3];
};
extern int D_00313B60;
extern float D_001D27B0;
extern float D_001DAE38;
extern float D_001D5728;
extern int D_0031B914;
extern int D_0031B9A0;
extern float D_001D290C;
extern int D_0031B9B0;
extern int D_0031E4E0;
extern int D_0031D530;
extern int D_001E5380;
extern int D_0031BD00;
extern int D_0031BBC0;
extern int D_0031BB84;
extern int D_0031BB90;
extern int D_00307D08;
extern int D_00313AD0;
extern int D_0031B9D0;
extern float D_001DAE60;
extern float D_001DAE54;
extern int D_0031BCA0;
extern int D_00313B60;
extern float D_001D27B0;
extern float D_001DAE38;
extern float D_001D5728;

void func_00110060(int obj, void *data);
void func_0012F310(void *data1, void *data2);
void func_0012F730(float *out, int input1, void *data);
extern int D_00313B60;
extern float D_001D27B0;
extern float D_001DAE38;
extern float D_001D5728;
extern int D_00313B60;
extern float D_001D27B0;
extern float D_001DAE38;
extern float D_001D5728;
