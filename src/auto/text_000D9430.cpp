/* 9 functions from 0x000D9430 to 0x000DA36F, found by Ghidra. */
#include "common.h"
struct D9FB0_Obj { char pad0[2]; char flag; char pad3; float f4; char pad8[0x28]; float f30, f34, f38; };
__declspec(align(16)) struct D9FB0_Mat { float f[16]; };
struct E570_Ent { int a; int b; float f[6]; };
struct ShakeVec { float x, y, z; void set(float a, float b, float c) { x = a; y = b; z = c; } };
struct ShakePart { int node; char *pos; ShakeVec move; ShakeVec turn; };
static inline void E570_Set(int *e, int a, int b, int c0, int c1, int c2, int c3, int c4, int c5) { e[0] = a; e[2] = c0; e[3] = c1; e[4] = c2; e[5] = c3; e[6] = c4; e[7] = c5; e[1] = b; }
struct D9FB0_Ent { int d; D9FB0_Obj *obj; float vx, vy, vz; int a, b, c; };
struct D9430_Ent { int a, b, c, d, e; void Set(const D9430_Ent *o) { a = o->a; b = o->b; c = o->c; int x = o->d, y = o->e; d = x; e = y; } };
extern "C" int func_0011BF40(...);
extern "C" int func_0011BDD0(...);
extern "C" int object_create(...);
extern "C" void set_asset_path(...);
extern "C" void func_000688D0(...);
extern int D_00326110;
extern char D_001DB1DC, D_001D29C7;
/* The part of the game's state that holds its models. */
struct D9430_State {
  char unk0[0xd80c];
  D9430_Ent sets[4][8];
  char unkda8c[0xdaa4 - 0xda8c];
  D9430_Ent icons[5];
  D9430_Ent items[27];
};
static __forceinline void D9430_Load(D9430_Ent *e, char *name)
{
  func_000688D0();
  set_asset_path(&D_001DB1DC);
  e->a = func_0011BF40(name, 0);
  set_asset_path(&D_001D29C7);
  e->b = func_0011BDD0(e->a, 0);
  e->c = object_create(name, D_00326110, 0xe0);
  func_000688D0();
}

extern "C" int find_area_by_name(...);
extern "C" void func_000F86E0(...);
extern "C" void func_0010F8A0(...);
extern "C" void func_0011BE30(...);
extern "C" char *func_00116A90(...);
extern "C" void func_0013E469(...);
extern "C" int find_object_by_name(...);
extern "C" void object_deactivate(...);
extern "C" void func_0009D780(...);
extern "C" void func_0009D8D0(...);
extern "C" void func_0009D9E0(...);
extern "C" void func_000D9230(...);
extern "C" void func_0002D7B0(...);
extern "C" void func_000A2E30(...);
extern "C" int sound_find(...);
extern "C" void sound_play(...);
extern "C" int sound_find_by_path(...);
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
  extern unsigned short D_0031151E;
  char *g;
  D9430_Ent *e;
  D9430_State *st;
  char *name;
  unsigned int i;
  unsigned int k;
  char buf[256];

  func_000F86E0(find_area_by_name(&D_001DB330));
  func_000F86E0(find_area_by_name(&D_001D7F04));
  func_000F86E0(find_area_by_name(&D_001DB324));
  func_000F86E0(find_area_by_name(&D_001DB318));
  func_000F86E0(find_area_by_name(&D_001D7F1C));
  func_000F86E0(find_area_by_name(&D_001DB30C));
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
  st = (D9430_State *)g;
  st->items[15] = st->items[8];
  st->items[16] = st->items[8];
  st->items[17] = st->items[8];
  st->items[18] = st->items[9];
  st->items[19] = st->items[13];
  e = (D9430_Ent *)(g + 0xd8ac);
  D9430_Load(e, &D_001DB2F0);
  st->sets[0][0] = st->sets[1][0];
  st->sets[2][0] = st->sets[1][0];
  st->sets[3][0] = st->sets[1][0];
  for (k = 0; k < 4; k++) {
    for (i = 1; i < 8; i++) {
      func_0013E469(buf, &D_001DB2E0, D_001E54B0[k], i + 1, &D_001DB2E8);
      D9430_Load(&st->sets[k][i], buf);
    }
  }
  func_000688D0();
  *(int *)(g + 0xefec) = find_object_by_name(&D_001DB1D0);
  object_deactivate(*(int *)(g + 0xefec));
  func_0009D780(*(int *)(g + 0xefec));
  func_0009D8D0(*(int *)(g + 0xefec));
  func_0009D9E0(*(int *)(g + 0xefec));
  func_000688D0();
  i = 0;
  e = (D9430_Ent *)(g + 0xef44);
  for (; i < 8; i++, e++) {
    func_0013E469(buf, &D_001DB2CC, i + 1);
    D9430_Load(e, buf);
  }
  for (i = 0; i < 10; i++)
    *(g + 0xeecc + i * 0xc) = 0;
  D9430_Load((D9430_Ent *)(g + 0xdcc0), &D_001DB2BC);
  D9430_Load((D9430_Ent *)(g + 0xe8a0), &D_001DB2AC);
  D9430_Load((D9430_Ent *)(g + 0xdcd4), &D_001DB29C);
  i = 0;
  e = (D9430_Ent *)(g + 0xe8b4);
  for (; i < 8; i++, e++) {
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
  func_001031A0(sound_find_by_path(&D_001DB228), 0);
  func_001031A0(sound_find_by_path(&D_001DB20C), 0);
  func_001033A0(func_000D7500);
  func_000B5520(1);
}

void __cdecl _func_000D9B60(void) {
  extern int _D_0031E508;
  extern float g_game_time, float_3_0;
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
  if (!p[0xda98] && g_game_time - *(float *)(p + 0xda9c) > float_3_0) {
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

void __cdecl _func_000D9BF0(int p) { extern int _D_0031E514; extern char _D_001DB33C; extern int __cdecl sound_find(int,void*); extern void __cdecl sound_play(int,int); extern void __cdecl node_copy_front_matrix(int,void*); extern void __cdecl Burst_Spawn(int,void*); extern void __cdecl _func_00063F60(int,int,int); __declspec(align(16)) float m[16]; sound_play(sound_find(*(int *)(_D_0031E514+0x10),&_D_001DB33C),0); node_copy_front_matrix(p,m); Burst_Spawn(0x43960000,&m[12]); _func_00063F60(0,0x40a00000,0x3f800000); }

#pragma optimize("", on)
// Resets the camera shake: fills the ten shake parts (the node each one moves, the position it
// moves from, and its move and turn amounts), then clears the shake's flag and time.
void __cdecl _func_000D9C50(void)
{
  extern char *D_0031E514;
  extern int _D_0031B860;
  extern char _D_0031B870[];
  extern ShakePart _D_0031E570[10];
  char *g = D_0031E514;
  _D_0031E570[0].node = *(int *)(g + 0x404);
  _D_0031E570[0].pos = g + 0x410;
  _D_0031E570[0].move.set(0.0f, -200.0f, 0.0f);
  _D_0031E570[0].turn.set(0.1f, 0.1f, 0.05f);
  _D_0031E570[1].node = *(int *)(g + 0x4b4);
  _D_0031E570[1].pos = g + 0x4c0;
  _D_0031E570[1].move.set(-400.0f, 400.0f, -800.0f);
  _D_0031E570[1].turn.set(0.04f, 0.0f, 0.07f);
  _D_0031E570[2].node = *(int *)(g + 0x544);
  _D_0031E570[2].pos = g + 0x550;
  _D_0031E570[2].move.set(400.0f, 600.0f, 800.0f);
  _D_0031E570[2].turn.set(0.02f, 0.0f, 0.1f);
  _D_0031E570[3].node = *(int *)(g + 0x134);
  _D_0031E570[3].pos = g + 0x140;
  _D_0031E570[3].move.set(400.0f, 400.0f, 300.0f);
  _D_0031E570[3].turn.set(0.02f, 0.04f, 0.04f);
  _D_0031E570[4].node = *(int *)(g + 0x1c4);
  _D_0031E570[4].pos = g + 0x1d0;
  _D_0031E570[4].move.set(-400.0f, 800.0f, 400.0f);
  _D_0031E570[4].turn.set(-0.04f, -0.05f, 0.04f);
  _D_0031E570[5].node = *(int *)(g + 0x254);
  _D_0031E570[5].pos = g + 0x260;
  _D_0031E570[5].move.set(300.0f, -200.0f, -500.0f);
  _D_0031E570[5].turn.set(-0.06f, -0.03f, 0.04f);
  _D_0031E570[6].node = *(int *)(g + 0x2e4);
  _D_0031E570[6].pos = g + 0x2f0;
  _D_0031E570[6].move.set(200.0f, 600.0f, 300.0f);
  _D_0031E570[6].turn.set(0.03f, -0.08f, 0.05f);
  _D_0031E570[7].node = *(int *)(g + 0x374);
  _D_0031E570[7].pos = g + 0x380;
  _D_0031E570[7].move.set(-600.0f, 200.0f, 200.0f);
  _D_0031E570[7].turn.set(-0.04f, 0.03f, 0.05f);
  _D_0031E570[8].node = *(int *)(g + 0xa4);
  _D_0031E570[8].pos = g + 0xb0;
  _D_0031E570[8].move.set(0.0f, 1500.0f, 200.0f);
  _D_0031E570[8].turn.set(0.0f, 0.05f, 0.2f);
  _D_0031E570[9].node = _D_0031B860;
  _D_0031E570[9].pos = _D_0031B870;
  _D_0031E570[9].move.set(0.0f, 1500.0f, 200.0f);
  _D_0031E570[9].turn.set(0.0f, 0.05f, 0.2f);
  g[3] = 1;
  *(float *)(g + 4) = 0.0f;
}
void _func_000D9FB0(void)
{
  extern D9FB0_Obj *D_0031E514;
  extern D9FB0_Ent D_0031E570[10];
  extern float frame_time, D_001D3AE4, float_3_0;
  extern void func_0012F120(D9FB0_Mat *);
  extern void matrix_set_euler_rotation(D9FB0_Mat *, int, int, int);
  extern void MatrixMultiplyInPlace(D9FB0_Mat *, D9FB0_Obj *);
  extern void part_update_transform(D9FB0_Obj *, int);
  D9FB0_Mat m;
  D9FB0_Obj *g = D_0031E514;
  D9FB0_Ent *e;
  g->f4 = frame_time + g->f4;
  for (e = D_0031E570; (int)&e->obj < (int)&D_0031E570[10].obj; e++) {
    e->vy = e->vy - frame_time * 1500.0f;
    e->obj->f30 = frame_time * e->vx + e->obj->f30;
    e->obj->f34 = frame_time * e->vy + e->obj->f34;
    e->obj->f38 = frame_time * e->vz + e->obj->f38;
    func_0012F120(&m);
    matrix_set_euler_rotation(&m, e->a, e->b, e->c);
    MatrixMultiplyInPlace(&m, e->obj);
    *(D9FB0_Mat *)e->obj = m;
    part_update_transform(e->obj, e->d);
  }
  if (g->f4 > float_3_0) g->flag = 1;
}

void __cdecl _func_000DA0A0(void) { extern int _D_0031E514; extern char _D_001DB34C; extern float _D_001DB348; extern int __cdecl sound_find(int,void*); extern void __cdecl sound_play(int,int); extern void __cdecl _func_000D9C50(void); int p=_D_0031E514; sound_play(sound_find(*(int *)(p+0x10),&_D_001DB34C),0); float *t=(float *)(p+0xc08); *t-=_D_001DB348; if(*t<0.0f){ *t=0.0f; _func_000D9C50(); } }

static float D_0031E6B4;

/* Ping-pongs the animation of the object at _D_0031B864 between its first and last frames
   while the mode is 0x21: the accumulator D_0031E6B4 moves with the frame speed, and each time
   it passes +1 or -1 the frame steps once (wrapping at the ends of the range) and the bounce
   sound plays. */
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
    int game = _D_0031E514;
    int anim_info;
    int frame_index;
    float frame;

    if (_D_0031B900 == 0x21) {
        anim_info = _func_0009C7A0(_D_0031B864, &_D_001DB370, 0);
        frame = _func_000A2310(_D_0031B864 + 100);
        D_0031E6B4 += *(float *)(game + 0x918) * 5.0f;
        if (D_0031E6B4 >= 1.0f) {
            frame += 1.0f;
            if (frame > _D_0031B8F0[1])
                frame = (float)_D_0031B8F0[0];
            frame_index = (int)frame;
            _func_000A22B0(_D_0031B864 + 100, 1, frame_index, frame_index, *(int *)(anim_info + 8), 0.2f);
            D_0031E6B4 = 0.0f;
            sound_play(sound_find(*(int *)(_D_0031E514 + 0x10), &_D_001DB360), 0);
        } else if (D_0031E6B4 <= -1.0f) {
            frame -= 1.0f;
            if (frame < _D_0031B8F0[0])
                frame = (float)_D_0031B8F0[1];
            frame_index = (int)frame;
            _func_000A22B0(_D_0031B864 + 100, 1, frame_index, frame_index, *(int *)(anim_info + 8), 0.2f);
            D_0031E6B4 = 0.0f;
            sound_play(sound_find(*(int *)(_D_0031E514 + 0x10), &_D_001DB360), 0);
        }
    }
}

unsigned char func_000DA2A0(char *p) { extern float D_001D27F4,D_001D3ADC; extern float fabs_f(float); extern void matrix_set_euler_rotation(void*,int,int,float); extern int part_update_transform(...); float f=(*(float *)(p+0x130)-*(float *)(p+0x12c))*D_001D27F4; if(fabs_f(f)>D_001D3ADC) { f=f+*(float *)(p+0x12c); *(float *)(p+0x12c)=f; matrix_set_euler_rotation(p+0xa0,0,0,f); part_update_transform(p+0xa0,*(int *)(p+0x94)); return 0; } return 1; }

float __cdecl _func_000DA320(float a,float b) { extern float _D_001D286C,_D_001D2868; if(b>a){ float d=b-a; if(d<_D_001D286C) return d; return d-_D_001D2868; } if(a-b<_D_001D286C) return b-a; return (b-a)+_D_001D2868; }

