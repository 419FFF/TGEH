/* 10 functions from 0x000DA370 to 0x000DB0CF, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct S_000DA370 {
  float unk_0x0, f4, f8, fc;
  float x10, x14;
  float t18;
  float samples[16];
  char idx;
};

struct M_000DA570 { int v[16]; };
/* the stick's speed history: a ring of 16 samples and the next one's index */
struct SampleRing { float samples[16]; char idx; };
struct ClearedRing {
  float samples[16]; char idx;
  __forceinline ClearedRing() : samples(), idx(0) {}
};
struct ClearedRingHolder {
  SampleRing ring;
  __forceinline ClearedRingHolder() : ring() {}
};
struct ClearedIntRing {
  int samples[16]; char idx;
  __forceinline ClearedIntRing() : samples(), idx() {}
};
__forceinline void *operator new(unsigned int, void *place) { return place; }
extern "C" void * __cdecl memset(void *, int, unsigned int);
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)

void func_000DA370(void)
{
  extern int D_00307D08, D_00313B34, D_00313AD0;
  extern char *D_0031E514;
  extern float D_00307DB4, D_001D27B8, D_001D6744, D_001D2BB4, D_001D28C0;
  float func_00131610(float, float);
  float func_000DA320(float, float);
  S_000DA370 *p = (S_000DA370 *)(D_0031E514 + 0x910);
  float *tbl = *(float **)(D_00307D08 + 0x10);
  struct { float a, r, s, u1, u2; } values;
  values.u1 = tbl[D_00313B34 * 6];
  values.u2 = tbl[D_00313AD0 * 6];
  values.r = 0.0f;
  values.s = 0.0f;
  float *q;
  int i;
  values.a = func_00131610(p->x10, p->x14);
  float c = func_000DA320(values.a, func_00131610(values.u1, values.u2));
  float dt = D_00307DB4 - p->t18;
  if (dt > D_001D27B8) {
    values.r = c / dt;
  }
  p->samples[p->idx] = values.r;
  p->idx = (char)((p->idx + 1) % 16);
  q = p->samples;
  i = 16;
  do {
    values.s = values.s + *q;
    q++;
    i--;
  } while (i != 0);
  values.s = values.s * D_001D6744;
  p->x10 = values.u1;
  p->x14 = values.u2;
  int now = *(int *)&D_00307DB4;
  p->f4 = values.s;
  float scaled = values.s * D_001D2BB4;
  *(int *)&p->t18 = now;
  p->f8 = scaled;
  p->fc = scaled * 0.3f;
}

void func_000DA480(void)
{
  extern undefined4 D_0031E514;
  int func_0012FD80(...);
  int part_update_transform(...);
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = D_0031E514;
  iVar3 = D_0031E514 + 0xb0;
  func_0012FD80(iVar3,*(undefined4 *)(D_0031E514 + 0x918));
  part_update_transform(iVar3,*(undefined4 *)(iVar1 + 0xa4));
  iVar3 = iVar1 + 0x140;
  iVar2 = 5;
  do {
    func_0012FD80(iVar3,*(undefined4 *)(iVar1 + 0x91c));
    part_update_transform(iVar3,*(undefined4 *)(iVar3 + -0xc));
    iVar3 = iVar3 + 0x90;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

void func_000DA4E0(void) {
 int func_000A2780(int,int,int); int func_000A30A0(int,float);
 extern int D_0031E514,D_003080AC; extern float D_001DB3CC,D_001DB3C8;
 int self=D_0031E514;
 func_000A2780(0x3a,1,*(int *)(self+0xc08));
 if(D_003080AC!=2) {
   float *t=(float *)(self+0xbf4);
   if(*(float *)(self+0xbf0)-*t<0.05f) *t=*(float *)(self+0xbf0);
   else *t+=0.05f;
   func_000A30A0(self+0x9ec,*t / *(float *)(self+8)*D_001DB3CC+D_001DB3C8);
 }
}

void __cdecl _func_000DA570(void)
{
    extern int *D_0031E514;
    extern float D_001D27EC, D_001D27B0, D_001D2B64;
    float func_00131760(void);
    void func_0009D280(int);
    void func_00110330(int, int);
    char *e = (char *)D_0031E514;
    int *volatile saved;
    __declspec(align(16)) M_000DA570 a;
    __declspec(align(16)) M_000DA570 b;
    ((int *)e)[0x6a0 / 4] = 0;
    ((int *)e)[0x770 / 4] = 0;
    int count = ((int *)e)[0xc0c / 4];
    int n = ((int *)e)[0xc10 / 4];
    saved = (int *)e;
    if (count > n) goto second;
    if (count < n) {
        e += 0x5f0;
        goto selected;
    }
    if (func_00131760() > D_001D27EC) {
        e += 0x5f0;
        goto selected;
    }
second:
    e += 0x6c0;
selected:
    a = *(M_000DA570 *)(e + 0x10);
    b = *(M_000DA570 *)(e + 0x50);
    b.v[12] = a.v[12];
    b.v[13] = a.v[13];
    b.v[14] = a.v[14];
    b.v[15] = a.v[15];
    *(M_000DA570 *)(e + 0x10) = b;
    int *g = saved;
    if (e == (char *)g + 0x6c0) {
        g[0xc10 / 4]++;
    } else {
        g[0xc0c / 4]++;
        *(float *)&g[0xbfc / 4] = (func_00131760() + D_001D27B0) * D_001D2B64;
    }
    func_0009D280(*(int *)e);
    func_00110330(*(int *)(e + 4), 1);
    *(int *)(e + 0xb0) = 1;
    *(int *)(e + 0xac) = 0;
    *(int *)(e + 0xb8) = 0;
    *(char *)(e + 0xc0) = 1;
}

void func_000DA6A0(void)
{
  extern char *D_0031E514;
  extern float D_00307DB4, D_001D27FC, D_001D27B8, D_001D4DFC;
  extern char D_001DB3D0, D_0031E530;
  int func_000A27E0(float); int func_000B55C0(float); int func_001031C0(...); int func_00103990(...);
  int func_0012F120(...); int func_0012FE20(void *, int, int, float); int func_0012F5B0(...);
  int func_00011CB0(...); int func_0012E650(...); int func_0012E590(...); int func_000D5170(...);
  char *p = D_0031E514;
  float f, g;
  float v[3];
  float w[3];
  __declspec(align(16)) float m[4][4];
  __declspec(align(16)) float r[4][4];

  if (!(*(float *)(p + 0xbf0) >= *(float *)(p + 8))) {
    f = *(float *)(p + 0xc) - (D_00307DB4 - *(float *)(p + 0xbf8));
    func_000A27E0(D_001D27FC - (f / *(float *)(p + 0xc)) * D_001D27FC);
    func_000B55C0(f);
    if (f < D_001D27B8) {
      p[1] = 1;
      f = 0.0f;
      func_00103990(func_001031C0(*(int *)(D_0031E514 + 0x10), &D_001DB3D0), 0);
    }
    g = (f / *(float *)(p + 0xc)) * D_001D4DFC;
    func_0012F120(r);
    func_0012FE20(r, 0, 0, g);
    v[0] = 0.0f;
    v[1] = 2000.0f;
    v[2] = 0.0f;
    func_0012F5B0(w, v, r);
    func_00011CB0(m, &D_0031E530);
    func_0012E650(m[3], v);
    func_0012E590(m[3], w);
    func_00011CB0(p + 0x850, m);
    func_000D5170(p + 0x850, *(int *)(p + 0x844));
  }
}

extern int _D_001D8018;
extern int _D_0031E510;
extern int func_0009C590(int);
extern void func_0009D280(int);
extern void func_0009D780(int);
extern void func_0009D8D0(int);
extern void func_0009D9E0(int);
void func_000DA800(void)
{
  extern char *D_0031E514;
  extern int D_0031E510, D_0031B864, D_00313B60, D_00307DF8, D_002EECA0;
  extern int *D_0031B8F0;
  extern float D_00307DB4, D_0031E518, D_0031E51C, D_0031E520;
  extern float D_0031E530[16];
  extern M_000DA570 D_0031B870;
  static char D_0031E6B0, D_0031E6B1, D_0031E6B2;
  extern unsigned short D_0031151E;
  int func_0009C590(const char *);
  int func_0009CBE0(const char *);
  void func_0009D280(int);
  void func_0009D780(int);
  void func_0009D8D0(int);
  void func_0009D9E0(int);
  char *func_00116A90(int, int, int);
  void func_000D52C0(char *, const char *, char *);
  int func_0013E469(char *, const char *, ...);
  int func_00110300(int, const char *, int);
  void func_000A3020(char *, const char *, const char *, int, float, float, float, float);
  void func_000D54E0(int, int, int);
  int *object_get_property(int, const char *, int);
  void anim_play(int, int, int, int, int, float);
  void vec3_rotate(float *, float *);
  void func_0012E590(float *, float *);
  void func_000D5170(float *, int);
  void func_00110000(int);
  void func_0012E730(float *);
  void func_0002D7B0(int, int);
  void func_00110420(int, int);
  void func_00110480(int, int, int);
  void func_0012ECA0(float *, float);
  void func_00110330(int, int);
  void func_000A29C0(int);
  void func_000A2810(void);
  void func_000687C0(const char *);
  void func_000B5520(int);
  void func_000A2E30(int);

  D_0031E510 = 0;
  func_0009D280(func_0009C590("patbglassroom"));
  func_0009D780(func_0009C590("patbglassroom"));
  func_0009D8D0(func_0009C590("patbglassroom"));
  func_0009D9E0(func_0009C590("patbglassroom"));

  char *game = func_00116A90(0xc70, 1, 1);
  D_0031E514 = game;
  char *scene = game + 0x10;
  *(int *)scene = func_0009C590("PatBGlassRoom");
  func_000D52C0(scene, "lev3miniscene", scene);

  char *wheel = game + 0xa0;
  *(int *)wheel = func_0009C590("PatBGlassRoom.mousewheel");
  func_000D52C0(wheel, "lev3miniwheel", wheel);
  for (unsigned int i = 0; i < 5; i++) {
    char name[256];
    func_0013E469(name, "lev3miniroller0%d", i + 1);
    func_000D52C0(wheel, name, game + 0x130 + i * 0x90);
  }

  char *grinders = game + 0x400;
  *(int *)grinders = func_0009C590("PatBGlassRoom.grinders");
  func_000D52C0(grinders, "lev3minigrind01", grinders);
  func_000D52C0(grinders, "lev3minigrind02", game + 0x540);
  func_000D52C0(grinders, "lev3minigrindpost", game + 0x4b0);
  *(int *)(game + 0x4a0) = 0;

  char *marble = game + 0x6c0;
  *(int *)marble = func_0009C590("PatBGlassRoom.marble");
  func_000D52C0(marble, "lev3minimarble", marble);
  *(game + 0x774) = 0;

  char *lens = game + 0x790;
  *(int *)lens = func_0009C590("PatBGlassRoom.lens");
  func_000D52C0(lens, "lev3minilens", lens);

  char *bomb = game + 0x5f0;
  *(int *)bomb = func_0009C590("PatBGlassRoom.bomb");
  func_000D52C0(bomb, "bomb", bomb);
  *(int *)(game + 0x5f4) = *(int *)(*(int *)(game + 0x5f0) + 0x2c);
  *(game + 0x6a4) = 1;
  *(int *)(game + 0xc14) = func_00110300(*(int *)(*(int *)(game + 0x5f0) + 0x2c), "bomb", 0x18);
  *(int *)(game + 0xc18) = func_00110300(*(int *)(*(int *)(game + 0x5f0) + 0x2c), "bombred", 0x18);
  *(int *)(game + 0xc1c) = func_00110300(*(int *)(*(int *)(game + 0x5f0) + 0x2c), "glow", 0x18);
  *(int *)(game + 0xc20) = func_00110300(*(int *)(*(int *)(game + 0x5f0) + 0x2c), "glowred", 0x18);

  char *sun = game + 0x840;
  *(int *)sun = func_0009C590("PatBGlassRoom.suneclipse");
  func_000D52C0(sun, "lev3minisun", sun);
  if (!D_0031E6B1) {
    float *matrix = (float *)(game + 0x850);
    D_0031E530[0] = matrix[0];
    D_0031E530[1] = matrix[1];
    D_0031E530[2] = matrix[2];
    D_0031E530[3] = matrix[3];
    D_0031E530[4] = matrix[4];
    D_0031E530[5] = matrix[5];
    D_0031E530[6] = matrix[6];
    D_0031E530[7] = matrix[7];
    D_0031E530[8] = matrix[8];
    D_0031E530[9] = matrix[9];
    D_0031E530[10] = matrix[10];
    D_0031E530[11] = matrix[11];
    D_0031E530[12] = matrix[12];
    D_0031E530[13] = matrix[13];
    D_0031E530[14] = matrix[14];
    D_0031E530[15] = matrix[15];
  }

  char *bowl = game + 0xad0;
  *(int *)bowl = func_0009CBE0("PatBGlassRoom.BowlCentre");
  func_000D52C0(bowl, "dummy", bowl);
  char *below = game + 0xb60;
  *(int *)below = func_0009CBE0("PatBGlassRoom.BelowTable");
  func_000D52C0(below, "dummy", below);

  func_000A3020(D_0031E514 + 0x9ec, "models\\textures\\Alevel513.tga", "models\\textures\\Alevel512.tga", 1, 556.0f, 160.0f, 128.0f, 256.0f);
  func_000D54E0(*(int *)scene, 0x21, 0x22);
  int *run = object_get_property(D_0031B864, "AnimationFramesWheelRun", 0);
  D_0031B8F0 = run;
  anim_play(D_0031B864 + 0x64, 1, run[0], run[0], run[2], 0.2f);

  *(int *)(game + 0x49c) = 2;
  *(int *)(game + 0x5e4) = 1;
  float *grind = (float *)(game + 0x410);
  float lift[3];
  lift[0] = 0.0f;
  lift[1] = 400.0f;
  lift[2] = 0.0f;
  vec3_rotate(lift, grind);
  func_0012E590((float *)(game + 0x440), lift);
  func_000D5170(grind, *(int *)(game + 0x404));
  func_00110000(*(int *)(game + 0x404));

  *(int *)(game + 0x8) = *object_get_property(*(int *)scene, "NumLensesRequired", 0);
  *(int *)(game + 0xc) = *object_get_property(*(int *)scene, "SecsUntilEclipse", 0);
  *(int *)(game + 0x770) = 0;
  *(int *)(game + 0x6a0) = 0;
  if (!D_0031E6B1) {
    D_0031E518 = *(float *)(game + 0x700);
    D_0031E51C = *(float *)(game + 0x704);
    D_0031E520 = *(float *)(game + 0x708);
  }

  S_000DA370 *stick = (S_000DA370 *)(game + 0x910);
  func_0012E730(&stick->x10);
  *(int *)&stick->t18 = 0;
  int zero;
  int *samples = (int *)stick->samples;
  memset(&zero, 0, 4);
  samples[0] = zero;
  samples[1] = zero;
  samples[2] = zero;
  samples[3] = zero;
  samples[4] = zero;
  samples[5] = zero;
  samples[6] = zero;
  samples[7] = zero;
  samples[8] = zero;
  samples[9] = zero;
  samples[10] = zero;
  samples[11] = zero;
  samples[12] = zero;
  samples[13] = zero;
  samples[14] = zero;
  samples[15] = zero;
  stick->idx = (char)zero;
  *(int *)(game + 0x830) = 0;
  *(int *)(game + 0xbf4) = 0;
  *(int *)(game + 0xbf0) = 0;
  func_0002D7B0(D_00307DF8, 1);
  D_002EECA0 = 0;
  func_00110420(D_00313B60, **(int **)(D_00313B60 + 0x2c));
  func_00110480(*(int *)(*(int *)scene + 0x2c), D_00313B60, 8);
  game[3] = 0;
  game[2] = 0;
  game[1] = 0;
  game[0] = 0;
  D_0031151E |= 0x800;
  if (!D_0031E6B0) {
    func_0012ECA0((float *)(game + 0x640), 2.0f);
    func_0012ECA0((float *)(game + 0x650), 2.0f);
    func_0012ECA0((float *)(game + 0x660), 2.0f);
    D_0031E6B0 = 1;
    *(float *)(*(int *)(game + 0x5f4) + 0x10) *= 2.0f;
    *(float *)(*(int *)(game + 0x5f4) + 0x14) *= 2.0f;
    *(float *)(*(int *)(game + 0x5f4) + 0x18) *= 2.0f;
  }
  func_0009D280(*(int *)(game + 0x5f0));
  func_00110330(*(int *)(game + 0x5f4), 1);
  _func_000DA570();
  *(float *)(game + 0xbf8) = D_00307DB4;
  func_000A29C0(1);
  func_000A2810();
  D_0031E6B2 = 0;
  *(float *)(game + 0xc08) = 1.0f;
  *(int *)(game + 0xc10) = 0;
  *(int *)(game + 0xc0c) = 0;
  func_000687C0("OTRunning");
  *(M_000DA570 *)(game + 0xc30) = D_0031B870;
  func_000B5520(1);
  func_000A2E30(1);
  D_0031E6B1 = 1;
}

#pragma intrinsic(memcpy)
void *memcpy(void *, const void *, unsigned int);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void _func_000DAE60(void)
{
  extern undefined4 D_0031E514;
  extern int D_0031B864;
  extern M_000DA570 D_0031B870;
  int func_00011CB0(...);
  int part_update_transform(...);
  int func_000D51E0(...);
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = D_0031E514;
  iVar3 = iVar1 + 0x6d0;
  func_00011CB0(iVar3, iVar1 + 0x710);
  part_update_transform(iVar3, *(undefined4 *)(iVar1 + 0x6c4));
  iVar3 = iVar1 + 0xb0;
  func_00011CB0(iVar3, iVar1 + 0xf0);
  part_update_transform(iVar3, *(undefined4 *)(iVar1 + 0xa4));
  iVar3 = iVar1 + 0x7a0;
  func_00011CB0(iVar3, iVar1 + 0x7e0);
  part_update_transform(iVar3, *(undefined4 *)(iVar1 + 0x794));
  iVar3 = iVar1 + 0x410;
  func_00011CB0(iVar3, iVar1 + 0x450);
  part_update_transform(iVar3, *(undefined4 *)(iVar1 + 0x404));
  iVar3 = iVar1 + 0x4c0;
  func_00011CB0(iVar3, iVar1 + 0x500);
  part_update_transform(iVar3, *(undefined4 *)(iVar1 + 0x4b4));
  iVar3 = iVar1 + 0x550;
  func_00011CB0(iVar3, iVar1 + 0x590);
  part_update_transform(iVar3, *(undefined4 *)(iVar1 + 0x544));
  iVar3 = iVar1 + 0x144;
  iVar2 = 5;
  do {
    float *d = (float *)(iVar3 - 4);
    float *s = (float *)(iVar3 + 0x3c);
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    d[4] = s[4];
    d[5] = s[5];
    d[6] = s[6];
    d[7] = s[7];
    d[8] = s[8];
    d[9] = s[9];
    d[10] = s[10];
    d[11] = s[11];
    d[12] = s[12];
    d[13] = s[13];
    d[14] = s[14];
    d[15] = s[15];
    part_update_transform(d, *(volatile int *)(iVar3 - 0x10));
    iVar3 = iVar3 + 0x90;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  D_0031B870 = *(M_000DA570 *)(iVar1 + 0xc30);
  _ReadWriteBarrier();
  func_000D51E0(&D_0031B870, D_0031B864);
  return;
}
void func_000DAFF0(void) {
 int func_0012F120(...); int func_00011CB0(...); int func_0012E760(...); int func_0012F7A0(...); int func_00011E30(...); int func_001105E0(...);
 extern int D_0031E514,D_00313B60;
 __declspec(align(16)) float m[16]; __declspec(align(16)) float q[16]; float r[3]; float v[4];
 int self=D_0031E514;
 func_0012F120(m);
 func_00011CB0(q,self+0x20);
 func_0012E760(v);
 v[1]=140.0f;
 func_0012F7A0(v,q);
 q[12]=v[0]; q[13]=v[1]; q[14]=v[2];
 r[0]=*(float *)(*(int *)(self+0x14)+0x18)+1500.0f;
 r[1]=1.5707964f; r[2]=1.5707964f;
 func_00011E30(q,m,r);
 func_001105E0(D_00313B60,m,1);
}

void func_000DB0B0(void) {
    extern char D_0031E6B0;
    extern char D_0031E6B1;
    D_0031E6B0 = 0;
    D_0031E6B1 = 0;
}

void func_000DB0C0(void) {
    extern int D_003080AC;
    extern void func_000DA4E0(void);
    if (D_003080AC != 2) {
        func_000DA4E0();
    }
}

