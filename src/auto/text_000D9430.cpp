/* 9 functions from 0x000D9430 to 0x000DA36F, found by Ghidra. */
#include "common.h"
struct D9FB0_Obj { char pad0[2]; char flag; char pad3; float f4; char pad8[0x28]; float f30, f34, f38; };
__declspec(align(16)) struct D9FB0_Mat { float f[16]; };
struct E570_Ent { int a; int b; float f[6]; };
static inline void E570_Set(int *e, int a, int b, int c0, int c1, int c2, int c3, int c4, int c5) { e[0] = a; e[2] = c0; e[3] = c1; e[4] = c2; e[5] = c3; e[6] = c4; e[7] = c5; e[1] = b; }
struct D9FB0_Ent { int d; D9FB0_Obj *obj; float vx, vy, vz; int a, b, c; };
struct D9430_Ent { int a, b, c, d, e; void Set(const D9430_Ent *o) { a = o->a; b = o->b; c = o->c; int x = o->d, y = o->e; d = x; e = y; } };
extern "C" int func_0011BF40(...);
extern "C" int func_0011BDD0(...);
extern "C" int func_0010F750(...);
extern "C" void func_00131990(...);
extern "C" void func_000688D0(...);
extern int D_00326110;
extern char D_001DB1DC, D_001D29C7;
static inline void D9430_Copy(D9430_Ent *d, D9430_Ent *s)
{
  *d = *s;
}
static inline void D9430_Copy2(D9430_Ent *d, D9430_Ent *s)
{
  *d = *s;
}
/* The part of the game's state that holds its models. */
struct D9430_State {
  char unk0[0xd80c];
  D9430_Ent sets[4][8];
  char unkda8c[0xdaa4 - 0xda8c];
  D9430_Ent icons[5];
  D9430_Ent items[27];
};
struct D9430_Flags { unsigned char b0 : 6; unsigned char b6 : 1; unsigned char b7 : 1; };
static __forceinline void D9430_Load(D9430_Ent *e, char *name)
{
  func_000688D0();
  func_00131990(&D_001DB1DC);
  e->a = func_0011BF40(name, 0);
  func_00131990(&D_001D29C7);
  e->b = func_0011BDD0(e->a, 0);
  e->c = func_0010F750(name, D_00326110, 0xe0);
  func_000688D0();
}

extern "C" int func_000F91D0(...);
extern "C" void func_000F86E0(...);
extern "C" void func_0010F8A0(...);
extern "C" void func_0011BE30(...);
extern "C" char *func_00116A90(...);
extern "C" void func_0013E469(...);
extern "C" int func_0009C590(...);
extern "C" void func_0009D280(...);
extern "C" void func_0009D780(...);
extern "C" void func_0009D8D0(...);
extern "C" void func_0009D9E0(...);
extern "C" void func_000D9230(...);
extern "C" void func_0002D7B0(...);
extern "C" void func_000A2E30(...);
extern "C" int sound_find(...);
extern "C" void sound_play(...);
extern "C" int func_00103210(...);
extern "C" void func_001031A0(...);
extern "C" void func_001033A0(...);
extern "C" void func_000B5520(...);
extern "C" void func_000D7500(void);
void func_000D9430(void)
{
    int func_001031C0(...);
    int func_00103990(...);
  extern char D_001DB330, D_001D7F04, D_001DB324, D_001DB318, D_001D7F1C, D_001DB30C;
  extern char *D_001E5394[];
  extern int D_001E53C0[][3];
  extern char *D_001E54B0[];
  extern char D_001DB2F0, D_001DB2E8, D_001DB2E0, D_001DB1D0, D_001DB2CC, D_001DB2BC, D_001DB2AC, D_001DB29C, D_001DB284;
  extern char D_001DB1E8, D_001DB228, D_001DB20C;
  extern char *D_0031E508;
  extern int D_00307DF8, D_002EECA0;
  extern unsigned char D_0031151E;
  char *g;
  D9430_Ent *e;
  D9430_Ent *s;
  D9430_Ent *row;
  char **names;
  char *name;
  unsigned int i;
  int k;
  char buf[256];

  func_000F86E0(func_000F91D0(&D_001DB330));
  func_000F86E0(func_000F91D0(&D_001D7F04));
  func_000F86E0(func_000F91D0(&D_001DB324));
  func_000F86E0(func_000F91D0(&D_001DB318));
  func_000F86E0(func_000F91D0(&D_001D7F1C));
  func_000F86E0(func_000F91D0(&D_001DB30C));
  func_0010F8A0();
  func_0010F8A0();
  func_0010F8A0();
  func_0011BE30();
  func_0011BE30();
  func_0011BE30();
  g = func_00116A90(0xeff0, 1, 1);
  D_0031E508 = g;
  *(float *)(g + 0xefe4) = 1.0f;
  *(float *)(g + 0xefe8) = 1.0f;
  e = (D9430_Ent *)(g + 0xdaa4);
  for (i = 0; i < 5; i++, e++) {
    name = D_001E5394[i];
    D9430_Load(e, name);
  }
  e = (D9430_Ent *)(g + 0xdb08);
  for (i = 0; i < 14; i++, e++) {
    name = (char *)D_001E53C0[i][0];
    D9430_Load(e, name);
    e->d = D_001E53C0[i][1];
    e->e = D_001E53C0[i][2];
  }
  s = (D9430_Ent *)(g + 0xdba8);
  { D9430_Ent *ss = s; D9430_Copy2((D9430_Ent *)(g + 0xdc34), ss); }
  { D9430_Ent *ss = s; D9430_Copy2((D9430_Ent *)(g + 0xdc48), ss); }
  D9430_Copy2((D9430_Ent *)(g + 0xdc5c), s);
  D9430_Copy2((D9430_Ent *)(g + 0xdc70), (D9430_Ent *)(g + 0xdbbc));
  D9430_Copy2((D9430_Ent *)(g + 0xdc84), (D9430_Ent *)(g + 0xdc0c));
  e = (D9430_Ent *)(g + 0xd8ac);
  D9430_Load(e, &D_001DB2F0);
  D9430_Copy2((D9430_Ent *)(g + 0xd80c), e);
  D9430_Copy2((D9430_Ent *)(g + 0xd94c), e);
  D9430_Copy((D9430_Ent *)(g + 0xd9ec), e);
  names = D_001E54B0;
  row = (D9430_Ent *)(g + 0xd820);
  k = 4;
  do {
    e = row;
    for (i = 1; i < 8; i++, e++) {
      func_0013E469(buf, &D_001DB2E0, *names, i + 1, &D_001DB2E8);
      D9430_Load(e, buf);
    }
    row += 8;
    names++;
  } while (--k);
  func_000688D0();
  *(int *)(g + 0xefec) = func_0009C590(&D_001DB1D0);
  func_0009D280(*(int *)(g + 0xefec));
  func_0009D780(*(int *)(g + 0xefec));
  func_0009D8D0(*(int *)(g + 0xefec));
  func_0009D9E0(*(int *)(g + 0xefec));
  func_000688D0();
  e = (D9430_Ent *)(g + 0xef44);
  for (i = 0; i < 8; i++, e++) {
    func_0013E469(buf, &D_001DB2CC, i + 1);
    D9430_Load(e, buf);
  }
  for (i = 0; i < 10; i++)
    *(g + 0xeecc + i * 0xc) = 0;
  D9430_Load((D9430_Ent *)(g + 0xdcc0), &D_001DB2BC);
  D9430_Load((D9430_Ent *)(g + 0xe8a0), &D_001DB2AC);
  D9430_Load((D9430_Ent *)(g + 0xdcd4), &D_001DB29C);
  e = (D9430_Ent *)(g + 0xe8b4);
  for (i = 0; i < 8; i++, e++) {
    func_0013E469(buf, &D_001DB284, i + 1);
    D9430_Load(e, buf);
  }
  g[0xd808] = 1;
  g[0xd809] = 0;
  g[0xd80a] = 2;
  g[0xd80b] = 3;
  *(int *)(g + 0xdaa0) = 3;
  func_000D9230();
  func_0002D7B0(D_00307DF8, 1);
  D_002EECA0 = 0;
  *g = 0;
  D_0031151E |= 0x40;
  func_000A2E30(1);
  func_00103990(func_001031C0(*(int *)(g + 0xefec), &D_001DB1E8), 1);
  func_001031A0(func_00103210(&D_001DB228), 0);
  func_001031A0(func_00103210(&D_001DB20C), 0);
  func_001033A0(func_000D7500);
  func_000B5520(1);
}

void __cdecl _func_000D9B60(void) {
  extern int _D_0031E508;
  extern float _D_00307DB4, _D_001D2808;
  extern void __cdecl _func_000D8EC0(void);
  extern void __cdecl _func_000D8C60(void);
  extern void __cdecl _func_000D92E0(void);
  extern void __cdecl _func_000D76B0(void);
  extern void __cdecl _func_000D9230(void);
  extern char __cdecl _func_000D5120(void);
  extern void __cdecl _func_000B6C80(void);
  extern void __cdecl _func_000B6BE0(void);
  char *p = (char *)_D_0031E508;
  _func_000D8EC0();
  _func_000D8C60();
  _func_000D92E0();
  _func_000D76B0();
  if (!p[0xda98] && _D_00307DB4 - *(float *)(p + 0xda9c) > _D_001D2808) {
    --*(int *)(p + 0xdaa0);
    _func_000D9230();
  }
  if (_func_000D5120() || *p) {
    *p = 1;
    if (*(char *)_D_0031E508)
      _func_000B6BE0();
    else
      _func_000B6C80();
  } else if (*(int *)(p + 0xdaa0) < 0) {
    if (*(char *)_D_0031E508)
      _func_000B6BE0();
    else
      _func_000B6C80();
  }
}

void __cdecl _func_000D9BF0(int p) { extern int _D_0031E514; extern char _D_001DB33C; extern int __cdecl sound_find(int,void*); extern void __cdecl sound_play(int,int); extern void __cdecl _func_00110060(int,void*); extern void __cdecl _func_0007F4C0(int,void*); extern void __cdecl _func_00063F60(int,int,int); __declspec(align(16)) float m[16]; sound_play(sound_find(*(int *)(_D_0031E514+0x10),&_D_001DB33C),0); _func_00110060(p,m); _func_0007F4C0(0x43960000,&m[12]); _func_00063F60(0,0x40a00000,0x3f800000); }

#pragma optimize("s", on)
void __cdecl _func_000D9C50(void)
{
  extern int _D_0031E514;
  extern int _D_0031B860;
  extern char _D_0031B870;
  int new_var2;
  extern int _D_0031E570[10][8];
  int new_var;
  int g = _D_0031E514;
  int (*A)[8] = _D_0031E570;
  A[0][0] = *((int *) (g + 0x404));
  A[0][2] = 0;
  A[0][3] = 0xc3480000;
  A[0][4] = 0;
  new_var2 = *((int *) (g + 0x4b4));
  A[0][5] = 0x3dcccccd;
  A[0][6] = 0x3dcccccd;
  A[0][7] = 0x3d4ccccd;
  A[0][1] = g + 0x410;
  A[1][0] = new_var2;
  A[1][3] = 0x43c80000;
  A[1][4] = 0xc4480000;
  A[1][5] = 0x3d23d70a;
  A[1][6] = 0;
  A[1][7] = 0x3d8f5c29;
  A[1][1] = g + 0x4c0;
  A[2][0] = *((int *) (g + 0x544));
  A[2][2] = 0x43c80000;
  A[2][3] = 0x44160000;
  A[2][4] = 0x44480000;
  A[2][5] = 0x3ca3d70a;
  A[2][6] = 0;
  A[5][1] = g + 0x260;
  A[2][7] = 0x3dcccccd;
  A[2][1] = g + 0x550;
  A[3][0] = *((int *) (g + 0x134));
  A[3][1] = g + 0x140;
  A[3][2] = 0x43c80000;
  A[3][3] = 0x43c80000;
  A[3][4] = 0x43960000;
  A[3][5] = 0x3ca3d70a;
  A[3][6] = 0x3d23d70a;
  A[3][7] = 0x3d23d70a;
  A[4][0] = *((int *) (g + 0x1c4));
  A[4][1] = g + 0x1d0;
  A[4][2] = 0xc3c80000;
  A[4][3] = 0x44480000;
  A[4][4] = 0x43c80000;
  A[4][5] = 0xbd23d70a;
  A[4][6] = 0xbd4ccccd;
  A[4][7] = 0x3d23d70a;
  A[5][0] = *((int *) (g + 0x254));
  A[5][2] = 0x43960000;
  A[5][3] = 0xc3480000;
  A[5][4] = 0xc3fa0000;
  A[5][5] = 0xbd75c28f;
  A[5][6] = 0xbcf5c28f;
  A[5][7] = 0x3d23d70a;
  A[6][0] = *((int *) (g + 0x2e4));
  A[6][1] = g + 0x2f0;
  A[6][2] = 0x43480000;
  A[6][3] = 0x44160000;
  A[6][4] = 0x43960000;
  A[6][5] = 0x3cf5c28f;
  A[6][6] = 0xbda3d70a;
  A[6][7] = 0x3d4ccccd;
  A[7][0] = *((int *) (g + 0x374));
  A[7][1] = g + 0x380;
  A[7][2] = 0xc4160000;
  A[9][2] = 0;
  A[7][3] = 0x43480000;
  A[7][4] = 0x43480000;
  A[7][5] = 0xbd23d70a;
  A[7][6] = 0x3cf5c28f;
  A[7][7] = 0x3d4ccccd;
  A[8][0] = *((int *) (g + 0xa4));
  A[1][2] = 0xc3c80000;
  A[8][1] = g + 0xb0;
  _D_0031B870 = 8;
  A[_D_0031B870][2] = 0;
  A[8][3] = 0x44bb8000;
  A[8][4] = 0x43480000;
  A[8][5] = 0;
  A[8][6] = 0x3d4ccccd;
  new_var = 3;
  A[8][7] = 0x3e4ccccd;
  A[9][0] = _D_0031B860;
  A[9][1] = (int) (&_D_0031B870);
  A[9][new_var] = 0x44bb8000;
  A[9][4] = 0x43480000;
  A[9][5] = 0;
  A[9][6] = 0x3d4ccccd;
  A[9][7] = 0x3e4ccccd;
  *((char *) (g + 3)) = 1;
  *((int *) (g + 4)) = 0;
}
#pragma optimize("", on)
void _func_000D9FB0(void)
{
  extern D9FB0_Obj *D_0031E514;
  extern D9FB0_Ent D_0031E570[10];
  extern float D_001E461C, D_001D3AE4, D_001D2808;
  extern void func_0012F120(D9FB0_Mat *);
  extern void func_0012FE20(D9FB0_Mat *, int, int, int);
  extern void func_0012F2E0(D9FB0_Mat *, D9FB0_Obj *);
  extern void part_update_transform(D9FB0_Obj *, int);
  D9FB0_Mat m;
  D9FB0_Obj *g = D_0031E514;
  D9FB0_Ent *e;
  g->f4 = D_001E461C + g->f4;
  for (e = D_0031E570; (int)&e->obj < (int)&D_0031E570[10].obj; e++) {
    e->vy = e->vy - D_001E461C * D_001D3AE4;
    e->obj->f30 = D_001E461C * e->vx + e->obj->f30;
    e->obj->f34 = D_001E461C * e->vy + e->obj->f34;
    e->obj->f38 = D_001E461C * e->vz + e->obj->f38;
    func_0012F120(&m);
    func_0012FE20(&m, e->a, e->b, e->c);
    func_0012F2E0(&m, e->obj);
    *(D9FB0_Mat *)e->obj = m;
    part_update_transform(e->obj, e->d);
  }
  if (g->f4 > D_001D2808) g->flag = 1;
}

void __cdecl _func_000DA0A0(void) { extern int _D_0031E514; extern char _D_001DB34C; extern float _D_001DB348; extern int __cdecl sound_find(int,void*); extern void __cdecl sound_play(int,int); extern void __cdecl _func_000D9C50(void); int p=_D_0031E514; sound_play(sound_find(*(int *)(p+0x10),&_D_001DB34C),0); float *t=(float *)(p+0xc08); *t-=_D_001DB348; if(*t<0.0f){ *t=0.0f; _func_000D9C50(); } }

static float D_0031E6B4;

void __cdecl _func_000DA100(void)
{
    extern int _D_0031E514, _D_0031B864, _D_0031B900;
    extern unsigned int *_D_0031B8F0; /* first and last frame */
    extern char _D_001DB360, _D_001DB370;
    extern int __cdecl _func_0009C7A0(int, void *, int);
    extern float __cdecl _func_000A2310(int);
    extern void __cdecl _func_000A22B0(int, int, int, int, int, float);
    extern int __cdecl sound_find(int, void *);
    extern void __cdecl sound_play(int, int);
    int g = _D_0031E514;
    int anim;
    int target;
    float frame;

    if (_D_0031B900 == 0x21) {
        anim = _func_0009C7A0(_D_0031B864, &_D_001DB370, 0);
        frame = _func_000A2310(_D_0031B864 + 100);
        D_0031E6B4 += *(float *)(g + 0x918) * 5.0f;
        if (D_0031E6B4 >= 1.0f) {
            frame += 1.0f;
            if (frame > _D_0031B8F0[1])
                frame = (float)_D_0031B8F0[0];
            target = (int)frame;
            _func_000A22B0(_D_0031B864 + 100, 1, target, target, *(int *)(anim + 8), 0.2f);
            D_0031E6B4 = 0.0f;
            sound_play(sound_find(*(int *)(_D_0031E514 + 0x10), &_D_001DB360), 0);
        } else if (D_0031E6B4 <= -1.0f) {
            frame -= 1.0f;
            if (frame < _D_0031B8F0[0])
                frame = (float)_D_0031B8F0[1];
            target = (int)frame;
            _func_000A22B0(_D_0031B864 + 100, 1, target, target, *(int *)(anim + 8), 0.2f);
            D_0031E6B4 = 0.0f;
            sound_play(sound_find(*(int *)(_D_0031E514 + 0x10), &_D_001DB360), 0);
        }
    }
}

unsigned char func_000DA2A0(char *p) { extern float D_001D27F4,D_001D3ADC; extern float func_00131210(float); extern void func_0012FE20(void*,int,int,float); extern int part_update_transform(...); float f=(*(float *)(p+0x130)-*(float *)(p+0x12c))*D_001D27F4; if(func_00131210(f)>D_001D3ADC) { f=f+*(float *)(p+0x12c); *(float *)(p+0x12c)=f; func_0012FE20(p+0xa0,0,0,f); part_update_transform(p+0xa0,*(int *)(p+0x94)); return 0; } return 1; }

float __cdecl _func_000DA320(float a,float b) { extern float _D_001D286C,_D_001D2868; if(b>a){ float d=b-a; if(d<_D_001D286C) return d; return d-_D_001D2868; } if(a-b<_D_001D286C) return b-a; return (b-a)+_D_001D2868; }

