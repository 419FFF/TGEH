/* 11 functions from 0x000D2040 to 0x000D2FEB, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
static unsigned D_00311524;
extern unsigned D_00313B60, g_cube_sound_bank, g_cube_puzzle_object, D_0031A9AC, D_0031A9E8, g_cube_trace_progress;
extern float D_0031A9B0, D_0031A9C4;
extern bool D_0031A9F6, D_0031A9F4, D_0031A9F5, D_0031A954, D_0031A955, D_0031A9E4;
extern char D_0031AC49, D_00318D1C, D_00318E30, D_0031A9B4, g_cube_trace_complete, D_001DAA80, D_001DAA94;
extern unsigned short D_0031151E;
struct S_0031B3C0 { int key; char val; char pad[0x3b]; };
extern S_0031B3C0 D_0031B3C0[16];
struct V3_D2DF0 { float x, y, z; };
struct Mover_D2BC0 {
  int obj; char pad4[0x90];
  V3_D2DF0 pos; int kind; char padA4[0xc];
  V3_D2DF0 target; char padBC[4];
  V3_D2DF0 dir; char padCC[4];
  float speed; char active; char padD5[0xb]; char half_speed; char padE1[0x23];
  char state; unsigned char timer; char pad106[0xa];
};
extern Mover_D2BC0 D_0031B090[3];
extern int D_00318D44;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

#pragma optimize("y", on)
/* One frame of the camera/intro state machine (state in D_00318DF4): picks the next target
   from the table at D_00318D40 and blends the camera toward it over time. */
void _func_000D2040(void)
{
  extern int D_00318DF4;
  extern int D_00318DF8;
  extern int D_00318D40;
  extern int D_00313AF8;
  extern int D_0031AC90;
  extern int D_0031AC8C;
  extern int D_0031AC88;
  extern unsigned D_00318DFC;
  extern unsigned D_00307D08;
  extern unsigned frame_rate;
  extern float D_00318E20;
  extern float D_00318E04;
  extern float D_00318E08[3];
  extern float D_00318E14[3];
  extern float float_1_0;
  extern char D_0031AC4A;
  char _func_000CC2C0(void);
  void _func_000CC440(void);
  char _func_000CC4F0(int);
  void _func_000CC300(int);
  unsigned _func_0009A880(void);
  void fabs_f(float);
  int _func_0013E3F4(void);
  void node_copy_front_matrix(unsigned, float *);
  void _func_0012F310(float *, float *);
  void matrix_multiply(float *, float *, float *);
  void _func_0012E6D0(float *, float *, float *);
  void vec3_scale_in_place(float *, float);
  void _func_0012E5F0(float *, float *, float *);
  void MatrixMultiplyInPlace(float *, float *);
  void node_set_matrix(unsigned, float *, int);
  unsigned target;
  int *entry;
  int index;
  int slot;
  bool found;
  float offset[3];
  __declspec(align(16)) float view[16];
  __declspec(align(16)) float proj[16];
  __declspec(align(16)) float mdl[16];
  __declspec(align(16)) float blend[16];
  if (D_00318D1C)
  {
    _ReadWriteBarrier();
    D_0031A954 = 1;
    return;
  }
  D_0031A954 = D_00318DF4 != 3;
  switch (D_00318DF4)
  {
    case 0:
      if (_func_000CC2C0())
    {
      D_0031A954 = 1;
      return;
    }
      _func_000CC440();
      D_0031A9F5 = 0;
      entry = &D_00318D40;
      do
    {
      if (((*entry) != 0) && _func_000CC4F0(*entry))
      {
        D_0031A9F5 = 1;
      }
      entry += 5;
    }
    while (entry != (&D_00318DF4));
      if ((*((short *) (((*((int *) (D_00307D08 + 0x10))) + 0x10) + (D_00313AF8 * 0x18)))) != 0)
    {
      found = false;
      index = 0;
      entry = &D_00318D44;
      do
      {
        if ((((!found) && (0 != entry[-1])) && _func_000CC4F0(entry[-1])) && ((*entry) != (-1)))
        {
          _func_000CC300(index);
          D_00318E20 = 0.25f;
          D_0031AC90 = 0;
          found = true;
        }
        entry += 5;
        index++;
      }
      while (entry != (&D_00318DF8));
    }
      return;

    case 3:
      D_0031A954 = 0;
      D_00318DF4 = 2;
      D_0031AC8C = 0;
      D_00318DF8 = 0x14;
      D_0031AC88 = 0;
      return;

    case 2:
      D_0031A954 = 0;
      _func_000CC440();
      if (D_0031AC8C != D_00318DF8)
    {
      do
      {
        fabs_f((float) _func_0009A880());
        slot = _func_0013E3F4() % 9;
        if (((&D_00318D40)[(slot * 5) + 1] != (-1)) && (D_0031AC88 != (&D_00318D40)[slot * 5]))
        {
          D_0031AC88 = (&D_00318D40)[slot * 5];
          _func_000CC300(slot);
          D_00318E20 = 0.01f;
          D_0031AC90 = 2;
          D_0031AC8C = D_0031AC8C + 1;
          return;
        }
      }
      while (D_0031AC8C != D_00318DF8);
    }
      D_00318DF4 = 0;
      D_0031AC4A = 1;
      return;

    case 1:
      target = D_00318DFC;
      D_0031A954 = 0;
      node_copy_front_matrix(target, view);
      node_copy_front_matrix(*((unsigned *) (g_cube_puzzle_object + 0x2c)), proj);
      _func_0012F310(mdl, proj);
      matrix_multiply(blend, view, mdl);
      D_00318E04 = ((float_1_0 / ((float) frame_rate)) / D_00318E20) + D_00318E04;
      if (D_00318E04 >= float_1_0)
    {
      D_00318E04 = 1.0f;
      D_00318DF4 = D_0031AC90;
    }
      _func_0012E6D0(offset, D_00318E14, D_00318E08);
      vec3_scale_in_place(offset, D_00318E04);
      _func_0012E5F0(blend + 12, D_00318E08, offset);
      MatrixMultiplyInPlace(blend, proj);
      node_set_matrix(target, blend, 1);
      return;

  }

}

extern "C" void __cdecl _func_000D2360_unused(void);
// Per-frame update of the four-position rotating platform: counts its turn down,
// steps it through the quarter-turn positions, and updates the objects riding it.
void RotatingPlatform_Update(void)
{
    extern unsigned D_00307DF8, D_00307D08;
    extern float D_0031AC58, frame_time, float_0_0, D_00317260, D_0031AC6C, D_00317274, D_0031AA08;
    extern float D_00318D00, D_0031857C, g_cube_trace_state, D_001E4A2C, D_001D2A10;
    extern int D_00318D18, D_001E4A3C, D_0031A950, D_00313AF4;
    extern bool D_0031A9E6;
    extern char D_001DAB88;
    void object_activate(unsigned);
    void node_set_enabled(unsigned, int);
    void func_000CC8A0(void);
    void func_000CCB40(void);
    void func_000CB2F0(void);
    void func_000CBEB0(void);
    void func_000D2040(void);
    void func_000D1AF0(void);
    void func_000D13B0(void);
    void cube_update_trace_puzzle(void);
    void node_copy_front_matrix(unsigned, float *);
    void func_0012F120(float *);
    void func_0012FCF0(float *, float);
    void node_set_matrix(unsigned, float *, int);
    int func_001031C0(unsigned, char *);
    void func_00103990(int, int);
    void func_000B6600(int);
    float mtx_c[16], mtx_b[16];
    __declspec(align(16)) float mtx_a[16];

    object_activate(D_00307DF8);
    node_set_enabled(*(unsigned *)(D_00307DF8 + 0x2c), 0);
    D_0031AC58 -= frame_time;
    if (D_0031AC58 < float_0_0)
        D_0031AC58 = 0.0f;
    if (D_0031A9F6) {
        *(float *)&D_0031A9E8 -= frame_time;
        if (*(float *)&D_0031A9E8 < float_0_0) {
            D_0031A9E6 = true;
            *(float *)&D_0031A9E8 = 0.0f;
            D_0031A9F6 = false;
            D_0031A9E4 = true;
            func_000B6600(7);
        }
    } else {
        if (D_0031A955)
            func_000CC8A0();
        func_000CCB40();
        func_000CB2F0();
        switch (D_00318D18) {
        case 2:
            D_0031A954 = false;
            node_copy_front_matrix(*(unsigned *)(g_cube_puzzle_object + 0x2c), mtx_b);
            if (D_00317260 > D_0031AC6C) {
                D_00317260 -= D_0031AC6C;
                D_0031AA08 += D_00317274 * D_0031AC6C;
            } else {
                D_00317260 = 0.0f;
                D_00318D00 = 0.0f;
                D_0031857C = 0.0f;
                D_00318D18 = 1;
                D_0031A950 = (((int)D_00317274 + D_0031A950 - 1) & 3) + 1;
                switch (D_0031A950) {
                case 1:
                    D_0031A950 = 1;
                    D_0031AA08 = 0.0f;
                    break;
                case 2:
                    D_0031A950 = 2;
                    D_0031AA08 = 1.5707964f;
                    break;
                case 3:
                    D_0031A950 = 3;
                    D_0031AA08 = 3.1415927f;
                    break;
                case 4:
                    D_0031A950 = 4;
                    g_cube_trace_state = 0.0f;
                    D_0031AA08 = 4.712389f;
                    break;
                }
                D_0031AC58 = 1.0f;
            }
            break;
        case 0:
        case 1:
            if (D_0031A954 || D_001E4A3C)
                func_000CBEB0();
            switch (D_0031A950) {
            case 1:
                if (!D_001E4A3C) {
                    D_0031A9F4 = true;
                    func_000D2040();
                }
                break;
            case 2:
                if (!D_001E4A3C) {
                    D_0031A9F4 = true;
                    func_000D1AF0();
                }
                break;
            case 3:
                if (!D_001E4A3C)
                    func_000D13B0();
                break;
            case 4:
                if (!D_001E4A3C) {
                    D_0031A9F4 = true;
                    D_0031A9F5 = true;
                    cube_update_trace_puzzle();
                }
                break;
            case 0:
                D_0031A9F4 = true;
                D_0031A954 = true;
                break;
            }
            break;
        }
        func_0012F120(mtx_a);
        func_0012FCF0(mtx_a, D_001D2A10 * D_001E4A2C + D_0031AA08);
        node_copy_front_matrix(*(unsigned *)(g_cube_sound_bank + 0x2c), mtx_c);
        mtx_a[12] = mtx_c[12];
        mtx_a[13] = mtx_c[13];
        mtx_a[14] = mtx_c[14];
        node_set_matrix(*(unsigned *)(g_cube_puzzle_object + 0x2c), mtx_a, 1);
        if (D_0031A954) {
            int activeCount = 0;
            if (D_00318D1C)
                activeCount = 1;
            if (D_00318E30)
                activeCount++;
            if (D_0031A9B4)
                activeCount++;
            if (g_cube_trace_complete)
                activeCount++;
            D_0031A9F6 = false;
            if (activeCount == 4) {
                D_0031A9F6 = true;
                func_00103990(func_001031C0(g_cube_sound_bank, &D_001DAB88), 0);
            }
            if (*(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AF4 * 0x18) > float_0_0) {
                D_0031A9E6 = activeCount > 0;
                if (activeCount == 4)
                    D_0031A9E4 = true;
                func_000B6600(7);
            }
        }
    }
}

void _func_000D2750(void)
{
    extern unsigned D_00308158, g_player;
    int sound_find_by_path(...); int sound_stop(...); int node_unlink(...); int node_link(...);
    int node_set_enabled(...); int node_copy_front_matrix(...); int node_set_matrix(...); int node_commit_matrix(...);
    int func_000CC130(...); int func_000CD0A0(...); int object_get_property(...); int func_000CC7C0(...);
    int func_0005CCC0(...); int func_0002D7B0(...); int object_activate(...); int func_001033A0(...);
    int func_000CCB10(...); int func_00100C30(...);
    float parent_mtx[16], child_mtx[16];
    __declspec(align(16)) float cam_mtx[16];

    /* Scene setup: resets the flags and timers for the two linked props, lines
       them up with their parents, reads the scene's settings from its property
       table, then makes the player active. */
    D_0031A9F6=0; D_0031A9F4=1; D_0031A9F5=0;
    D_00311524 |= 2;
    sound_stop(sound_find_by_path(&D_001DAA80));
    if (**(unsigned **)(D_00313B60+0x2c)) node_unlink(**(unsigned **)(D_00313B60+0x2c),D_00313B60);
    node_link(**(unsigned **)(*(unsigned *)(g_cube_sound_bank+0x2c)+0x2c),D_00313B60,0);
    node_set_enabled(*(unsigned *)(g_cube_sound_bank+0x2c),0);
    node_set_enabled(*(unsigned *)(g_cube_puzzle_object+0x2c),1);
    node_copy_front_matrix(*(unsigned *)(g_cube_puzzle_object+0x2c),child_mtx);
    child_mtx[12]=0;child_mtx[13]=0;child_mtx[14]=0;
    node_set_matrix(*(unsigned *)(g_cube_puzzle_object+0x2c),child_mtx,1);
    node_commit_matrix(*(unsigned *)(g_cube_puzzle_object+0x2c));
    unsigned parent=**(unsigned **)(*(unsigned *)(g_cube_puzzle_object+0x2c)+0x2c);
    if(parent) node_unlink(parent,*(unsigned *)(g_cube_puzzle_object+0x2c));
    node_link(**(unsigned **)(*(unsigned *)(g_cube_sound_bank+0x2c)+0x2c),*(unsigned *)(g_cube_puzzle_object+0x2c),8);
    func_000CC130();
    D_0031A9B0=0;D_0031A9C4=0;
    D_0031A9AC=((D_0031AC49!=0)-1)&2;
    func_000CD0A0();
    D_0031A9E8=0x3fa00000;
    float *prop=(float *)object_get_property(D_00308158,&D_001DAA94,0);
    if(prop){
        unsigned flags=(int)*prop;
        D_00318D1C=flags&1;D_00318E30=(flags>>1)&1;D_0031A9B4=(flags>>2)&1;g_cube_trace_complete=(flags>>3)&1;
    }
    if(g_cube_trace_complete) g_cube_trace_progress=0x3f7d70a4;
    node_copy_front_matrix(*(unsigned *)(g_cube_sound_bank+0x2c),parent_mtx);
    node_copy_front_matrix(*(unsigned *)(g_cube_puzzle_object+0x2c),cam_mtx);
    cam_mtx[12]=parent_mtx[12];cam_mtx[13]=parent_mtx[13];cam_mtx[14]=parent_mtx[14];
    node_set_matrix(*(unsigned *)(g_cube_puzzle_object+0x2c),cam_mtx,1);
    node_commit_matrix(*(unsigned *)(g_cube_puzzle_object+0x2c));
    func_000CC7C0();
    D_0031A954=1;D_0031A955=1;D_0031A9E4=0;
    func_0005CCC0(8);
    func_0002D7B0(g_player,1);
    D_0031151E|=8;
    object_activate(g_player);
    node_set_enabled(*(unsigned *)(g_player+0x2c),0);
    func_001033A0(&func_000CCB10);
    func_00100C30(0x3f000000);
}
#pragma optimize("", on)
void func_000D2A00(void)
{
  int func_00136450(...);
  int func_0002DF20(...);
  extern undefined4 g_player;
  int func_0005CCC0(...);
  int func_000A29C0(...);
  int func_000A2840(...);
  int node_set_matrix(...);
  extern undefined4 D_0031AD00;
  extern undefined D_0031AD50;
  extern undefined4 D_0031ADF0;
  extern undefined D_0031AE40;
  extern undefined4 D_0031B7E8;
  extern undefined D_0031B7F0;
  int node_commit_matrix(...);
  int find_object_by_name(...);
  extern undefined D_001D7BD4;
  int object_activate(...);
  int func_0009D640(...);
  extern undefined D_0031ACA0;
  int func_00107C40(...);
  extern undefined4 D_003251DC;
  extern undefined4 D_00308158;
  int func_00110760(...);
  extern undefined4 D_0031B844;
  extern undefined4 g_scene_callback;
  extern undefined4 D_0031B848;
  int func_00124AD0(...);
  int func_00101110(...);
  extern undefined4 D_00313B54;
  int func_001052A0(...);
  int func_000687F0(...);
  undefined4 uVar1;
  
  func_00136450();
  func_0002DF20(g_player);
  func_0005CCC0(1);
  func_000A29C0(0);
  func_000A2840();
  node_set_matrix(D_0031AD00,((undefined *)&D_0031AD50),0);
  node_set_matrix(D_0031ADF0,((undefined *)&D_0031AE40),0);
  node_set_matrix(*(undefined4 *)(D_0031B7E8 + 0x2c),((undefined *)&D_0031B7F0),0);
  node_commit_matrix(D_0031AD00);
  node_commit_matrix(D_0031ADF0);
  uVar1 = find_object_by_name(((undefined *)&D_001D7BD4));
  object_activate(uVar1);
  uVar1 = find_object_by_name(((undefined *)&D_001D7BD4));
  func_0009D640(uVar1);
  if (D_0031ACA0 != '\0') {
    func_00107C40(D_003251DC,D_00308158,D_00308158);
  }
  func_00110760(D_0031B844);
  g_scene_callback = D_0031B848;
  func_00124AD0();
  func_00101110(D_00313B54);
  func_001052A0();
  func_000687F0();
  return;
}

#pragma optimize("y", on)
char func_000D2AF0(void* o) { extern float _D_001DABA0,_D_001DAB9C; float _func_0009A8A0(); void node_copy_front_matrix(int, float*); float fabs_f(float);
 char done=0; int count=10; float f; char found;
 do {
  if(count-- <= 0) goto out;
  f=_D_001DAB9C-_func_0009A8A0()*_D_001DABA0; found=0;
  for(int i=0;i<3;i++) {
   Mover_D2BC0 *m = &D_0031B090[i];
   if(m->active) { __declspec(align(16)) float v[16]; node_copy_front_matrix(m->obj, v);
    float x=*(float*)(*(char**)((char*)m+4)+0x30);
    if(fabs_f(*(float*)((char*)m+0xdc)-f) < x*4.0f) found=1; }
  }
 } while(found);
 done=1;
out:
 *(float*)((char*)o+0xdc)=f; return done; }
void func_000D2BC0(void)
{
  extern char D_001D2A60;
  int func_000A29C0(...);
  void func_0012ED50(float *, V3_D2DF0 *, float);
  void func_0012E5C0(float *, float *);
  float func_0012E780(float *, V3_D2DF0 *);
  char func_000D4FB0(Mover_D2BC0 *, char *, float, float, int, float);
  void vec3_sub_out(float *, float *, V3_D2DF0 *);
  float func_0012E970(float *);
  int node_copy_front_matrix(...);
  int node_set_matrix(...);
  char hit = 0;
  float speed;
  float dist;
  __declspec(align(16)) float step[3];
  __declspec(align(16)) float mat[16];

  func_000A29C0(1);
  for (int i = 0; i < 3; i++) {
    Mover_D2BC0 *m = &D_0031B090[i];
    if (m->active) {
      switch (m->state) {
      case 0:
        if (m->timer > 0)
          m->timer--;
        else
          m->state = 1;
        break;
      case 1:
        if (m->half_speed)
          speed = m->speed * 0.5f;
        else
          speed = m->speed;
        node_copy_front_matrix(m->obj, mat);
        func_0012ED50(step, &m->dir, speed);
        func_0012E5C0(&mat[12], step);
        node_set_matrix(m->obj, mat, 0);
        dist = func_0012E780(&mat[12], &m->pos);
        switch (m->kind) {
        case 0:
          hit = func_000D4FB0(m, &D_001D2A60, dist, 25.0f, 1, 0.2f);
          break;
        case 1:
          hit = func_000D4FB0(m, &D_001D2A60, dist, 25.0f, 1, 0.2f);
          break;
        }
        if (hit) {
          V3_D2DF0 *pos = &m->pos;
          pos->x = mat[12];
          pos->y = mat[13];
          pos->z = mat[14];
        }
        vec3_sub_out(step, &mat[12], &m->target);
        if (func_0012E970(step) > 2400.0f)
          m->active = 0;
        break;
      }
    }
  }
}

#pragma optimize("y", on)
int func_000D2D40(int key)
{
 int i = 0;
 for (S_0031B3C0 *p = D_0031B3C0; (int)p < (int)(D_0031B3C0 + 16); p++, i++)
  if (key == p->key) return D_0031B3C0[i].val;
 return -1;
}
#pragma optimize("", on)
#pragma optimize("y", on)
unsigned char func_000D2D70(char *p, int a, int b)
{
    extern float float_0_0, float_1_0;
    struct Slot { char on; float time; };
    struct Fader { char pad[0xe0]; char active; Slot slot[1]; };
    Fader *f = (Fader *)p;
    f->active = 1;
    if (f->slot[a].on) {
        if (f->slot[a].time > float_0_0) {
            f->slot[a].time -= float_1_0;
        } else {
            f->slot[a].on = 0;
            return 1;
        }
    } else if (f->slot[b].on) {
        if (f->slot[b].time > float_0_0) {
            f->slot[b].time -= float_1_0;
        } else {
            f->slot[b].on = 0;
            return 1;
        }
    }
    return 0;
}

char _func_000D2DF0(int *pos, int *dst)
{
    struct V { float x, y, z; void set(float a, float b, float c) { x = a; y = b; z = c; } };
    struct W { int key; char active; char pad5[3]; V pos; V vel; V angles; V spin; char pad38[8]; };
    extern S_0031B3C0 D_0031B7C0[];
    void node_copy_front_matrix(unsigned, float *);
    float _func_0009A8A0(void);
    void matrix_set_euler_rotation(float *, float, float, float);
    void node_set_matrix(unsigned, float *, int);
    void node_commit_matrix(unsigned);
    __declspec(align(16)) float m[16];
    W *e = (W *)D_0031B3C0;
    do {
        if (!e->active) {
            node_copy_front_matrix(e->key, m);
            ((int *)m)[12] = pos[0]; ((int *)m)[13] = pos[1]; ((int *)m)[14] = pos[2];
            e->spin.set(0.0f, 0.0f, _func_0009A8A0() * 6.2831855f - 3.1415927f);
            e->angles.set(1.5707964f, 0.0f, _func_0009A8A0() * 6.2831855f - 3.1415927f);
            matrix_set_euler_rotation(m, e->angles.x, e->angles.y, e->angles.z);
            node_set_matrix(e->key, m, 0);
            node_commit_matrix(e->key);
            ((int *)&e->pos)[0] = dst[0]; ((int *)&e->pos)[1] = dst[1]; ((int *)&e->pos)[2] = dst[2];
            e->vel.set(0.0f, 0.0f, 0.0f);
            e->active = 1;
            return 1;
        }
        e++;
    } while ((int)e < (int)D_0031B7C0);
    return 0;
}

void func_000D2ED0(void* obj,void* out) {
 extern char _D_0031AF24[],_D_0031B0A4[],_D_0031AF14[];
 extern float _D_001D29FC,_D_001DABB0,float_0_0,_D_001DABAC,_D_001DABA8;
 float _func_0009A8A0(...); void matrix_set_euler_rotation(...);
 char *p; int i; int idx=-1; float *f; int *s;
 i=0; p=_D_0031AF24;
 do { if (!*p) { idx=i; break; } p+=0x18; i++; } while ((int)p < (int)_D_0031B0A4);
 _D_0031AF24[idx*0x18]=1; *(char*)((char*)obj+4)=5; *(int*)((char*)obj+0x3c)=0;
 f=(float*)((char*)obj+0x38);
 *f=_func_0009A8A0()*_D_001D29FC-_D_001DABB0;
 *f += (*f < 0.0f) ? _D_001DABAC : _D_001DABA8;
 ((void(*)(void*,int,int,float))matrix_set_euler_rotation)(out,0,0,*f);
 s=(int*)(_D_0031AF14+i*0x18);
 *(int*)((char*)out+0x30)=s[0];
 *(int*)((char*)out+0x34)=s[1];
 *(int*)((char*)out+0x38)=s[2];
 *(int*)((char*)out+0x3c)=s[3];
}

#pragma optimize("y", on)
void func_000D2F90(void* param_1) {
 int node_copy_front_matrix(...); extern int D_0031ACB0;
 int vec3_rotate(...); extern char D_0031B870;
 int vec3_add(...); extern char D_0031AE30;
 __m128 dummy = _mm_setzero_ps();
 unsigned int v[3];
 int a[16];
 node_copy_front_matrix(D_0031ACB0,a);
 v[0]=0; v[1]=0xc38c0000; v[2]=0xc2f00000;
 vec3_rotate(v,&D_0031B870);
 vec3_add(param_1,&D_0031AE30,v);
}
#pragma optimize("y", off)

