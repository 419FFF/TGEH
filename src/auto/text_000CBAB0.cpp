/* 14 functions from 0x000CBA10 to 0x000CC9A1, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct S11 { char c[11]; };
struct V3i { int x, y, z; };
struct V3f { float x, y, z; };
struct S_00318E40 { int h0; unsigned char active; char pad5[7]; int hC; int pad10; V3i pos; char pad20[0x10]; char b30[0x40]; char b70[0x40]; int vB0; int padB4; char cB8; char padB9[7]; };
struct __declspec(align(16)) MtxCC5F0 { float m[16]; };
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcat)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

#pragma optimize("y", on)

#pragma optimize("y", on)

/* Per-frame update of the four animated bone chains: picks the chain's blend
   factor from the shared timer (playing the cue sounds at the two thresholds),
   then moves each chain's two end bones toward the midpoint of their pair. */
void func_000CBAB0(void)
{
  extern char D_00318E78, D_0031A978;
  extern unsigned D_001E4A30, D_001E4A34, D_001E4A38;
  extern volatile int g_cube_puzzle_object;
  void node_copy_front_matrix(int, void *);
  void func_0012F5B0(void *, void *, void *);
  void func_0012F7A0(void *, void *);
  void vec3_add(void *, void *, void *);
  void vec3_scale_in_place(void *, float);
  void func_00068DA0(void *, void *, void *);
  void node_set_matrix(int, void *, int);
  __declspec(align(16)) unsigned tmp[16], axis[4], v1[4], v2[4], mid[4], mat[16];
  extern unsigned char D_0031AC50, D_0031AC51, D_0031AC48;
  extern int g_cube_sound_bank;
  extern char D_001DAA3C;
  extern float frame_time, D_0031AC4C, float_half, D_001D6E94, float_1_0, float_4_0, float_0_0, D_001D286C, D_0031AC54;
  int sound_find(int, char *);
  void sound_play(int, int);
  unsigned *p;
  float f, delta;

  if (!D_0031AC50) {
    sound_play(sound_find(g_cube_sound_bank, &D_001DAA3C), 0);
    D_0031AC50 = 1;
  }
  D_0031AC4C = frame_time + D_0031AC4C;
  if (D_0031AC4C < float_half)
    f = D_0031AC4C + D_0031AC4C;
  else if (D_0031AC4C < D_001D6E94)
    f = float_1_0;
  else if (D_0031AC4C < float_4_0) {
    if (!D_0031AC51) {
      sound_play(sound_find(g_cube_sound_bank, &D_001DAA3C), 0);
      D_0031AC51 = 1;
    }
    f = float_1_0 - (D_0031AC4C - D_001D6E94) * 2;
  } else {
    f = float_0_0;
    D_0031AC48 = 1;
  }
  f = f * D_001D286C;
  delta = f - D_0031AC54;
  D_0031AC54 = f;

  p = (unsigned *)&D_00318E78;
  do {
    unsigned *a = p - 2;
    node_copy_front_matrix(p[-14], a);
    unsigned *b = p + 14;
    node_copy_front_matrix(p[-11], b);
    unsigned z = D_001E4A38, y = D_001E4A34, x = D_001E4A30;
    ((volatile unsigned *)p)[30] = *(unsigned *)&delta;
    ((volatile unsigned *)p)[-9] = x;
    ((volatile unsigned *)p)[-8] = y;
    ((volatile unsigned *)p)[-7] = z;
    node_copy_front_matrix(*(int *)(g_cube_puzzle_object + 0x2c), mat);
    func_0012F5B0(axis, p - 9, mat);
    unsigned *s = (unsigned *)p[-14];
    v1[0] = s[0];
    v1[1] = s[1];
    v1[2] = s[2];
    s = (unsigned *)p[-11];
    v2[0] = s[0];
    v2[1] = s[1];
    v2[2] = s[2];
    func_0012F7A0(v1, a);
    func_0012F7A0(v2, b);
    vec3_add(mid, v1, v2);
    vec3_scale_in_place(mid, 0.5f);
    tmp[0] = a[0]; tmp[1] = a[1]; tmp[2] = a[2]; tmp[3] = a[3];
    tmp[4] = a[4]; tmp[5] = a[5]; tmp[6] = a[6]; tmp[7] = a[7];
    tmp[8] = a[8]; tmp[9] = a[9]; tmp[10] = a[10]; tmp[11] = a[11];
    tmp[12] = a[12]; tmp[13] = a[13]; tmp[14] = a[14]; tmp[15] = a[15];
    axis[3] = p[30];
    func_00068DA0(tmp, axis, mid);
    node_set_matrix(p[-14], tmp, 0);
    tmp[0] = b[0]; tmp[1] = b[1]; tmp[2] = b[2]; tmp[3] = b[3];
    tmp[4] = b[4]; tmp[5] = b[5]; tmp[6] = b[6]; tmp[7] = b[7];
    tmp[8] = b[8]; tmp[9] = b[9]; tmp[10] = b[10]; tmp[11] = b[11];
    tmp[12] = b[12]; tmp[13] = b[13]; tmp[14] = b[14]; tmp[15] = b[15];
    axis[3] = p[30];
    func_00068DA0(tmp, axis, mid);
    node_set_matrix(p[-11], tmp, 0);
    p += 48;
  } while ((int)p < (int)&D_0031A978);
}
#pragma optimize("", on)
#pragma optimize("y", on)
int func_000CBE10(int obj, char *arr, int count)
{
  float func_0012E8C0(int, char *);
  void vec3_scale(int, char *, float);
  extern float float_0_0;
  int best;
  float bestv;
  float max;
  float v;
  int i;
  max = -1.0f;
  for (i = 0; i != count; i++)
  {
    v = func_0012E8C0(obj, arr + i * 12);
    if (v > max)
    {
      max = v;
      best = i;
      bestv = v;
    }
  }
  vec3_scale(obj, arr + best * 12, bestv > float_0_0 ? 1.0f : -1.0f);
  return best;
}
#pragma optimize("", on)

#pragma optimize("y", on)
#pragma optimize("p", off)
int func_000CBEB0(void) {
 extern int g_cube_puzzle_object,D_00307D08,D_00313A90,D_001E4A3C,g_cube_sound_bank,D_00313B60,D_00318D18;
 extern unsigned char D_0031AC64;
 extern float D_0031AC68,float_0_0,frame_time,float_0_1,D_0031AC6C,float_1_0,D_001D2D4C;
 extern char D_001DAA4C,D_001E4A40;
 extern float D_00317654,D_00317648,D_0031764C,D_00317650,D_00317260,D_00317274,D_00318570,D_00318574,D_00318578,D_0031857C;
 void node_copy_front_matrix(int,void *); float fabs_f(float); int sound_find(...);void sound_play(int,int);
 void vec3_rotate(float *,void *);int func_000CBE10(...);void func_0012F670(void *,void *,void *);
 float input;float axis[3],v[3],copy[3];MtxCC5F0 m,base;

 /* Per-frame update of the spinning object: reads the stick (or the
    pad's left/right buttons) into an input value, decays the cooldown,
    and when the input passes the threshold starts a rotation about the
    chosen axis and plays its sound. */
 node_copy_front_matrix(*(int *)(g_cube_puzzle_object+0x2c),&base);
 input=*(float *)(*(int *)(D_00307D08+0x10)+D_00313A90*24);
 if(*(short *)(*(int *)(D_00307D08+0x10)+0x130)) input=-1.0f;
 if(*(short *)(*(int *)(D_00307D08+0x10)+0x148)) input=1.0f;
 if(!D_0031AC64){
 if((double)float_0_0!=(double)D_0031AC68) {D_0031AC68-=frame_time;if(D_0031AC68<=float_0_0) D_0031AC68=0.0f;}
 else if(D_001E4A3C){--D_001E4A3C;input=1.0f;if(D_001E4A3C)D_0031AC68=0.5f;}
 }
 if(fabs_f(input)>float_0_1){
 D_0031AC6C=0.15f;sound_play(sound_find(g_cube_sound_bank,&D_001DAA4C),0);
 float old=input;input=1.0f;if(!(old>float_0_0))input=-1.0f;
 v[0]=0;v[1]=input;v[2]=0;
 if((double)float_1_0==(double)input){axis[0]=-1;axis[1]=0;axis[2]=0;}
 if((double)D_001D2D4C==(double)input){axis[0]=1;axis[1]=0;axis[2]=0;}
 node_copy_front_matrix(D_00313B60,&m);vec3_rotate(v,&m);
 ((unsigned*)copy)[0]=((unsigned*)v)[0];((unsigned*)copy)[1]=((unsigned*)v)[1];((unsigned*)copy)[2]=((unsigned*)v)[2];
 func_000CBE10(copy,&D_001E4A40,6);
 D_00317654=D_0031AC6C;D_00317648=0;D_0031764C=1.0f;D_00317650=0;D_00317260=1.57079649f;D_00317274=input;D_00318D18=2;
 func_0012F670(&D_00318570,axis,&base);
 D_00318570=0;D_00318574=0;D_00318578=0;D_0031857C=0;
 }return 0;
}
#pragma optimize("", on)
#pragma optimize("y", on)
void func_000CC130(void)
{
  extern int D_00318D20[];
  extern int D_00318D44[];
  extern int D_00318DF4;
  extern char D_0031AC4A;
  void node_copy_front_matrix(int, void *);
  void node_set_matrix(int, void *, int);
  __declspec(align(16)) unsigned local[16];
  int *p;
  D_00318DF4 = D_0031AC4A ? 0 : 3;
  p = D_00318D20;
  do
  {
    node_copy_front_matrix(*p, local);
    node_set_matrix(*p, local, 1);
    p++;
  }
  while ((int)p < (int)D_00318D44);
}
#pragma optimize("", on)

#pragma optimize("y", on)
void _func_000CC190(void)
{
    extern unsigned int D_001DAA5C, D_001DAA60;
    extern unsigned short D_001DAA64;
    extern char D_001DAA66;
    extern int g_cube_puzzle_object, D_00318D20[], D_00318D40[], D_00318DE0;
    extern char D_00318D1C;
    extern int func_00110300(int, char *, int);
    extern void node_copy_front_matrix(int, void *);
    extern void vec3_scale_in_place(float *, float);
    extern void vec3_rotate(float *, void *);
    extern void vec3_add_to(void *, float *);
    __declspec(align(16)) struct Locals {
        float v[3];
        S11 name;
        char nameSpace[0x29];
        char mat[0x30];
        char out[0x10];
    } local;
    for (int i = 0; i != 8; i++) {
        unsigned int nameStart = D_001DAA5C;
        unsigned int nameMiddle = D_001DAA60;
        unsigned short nameEnd = D_001DAA64;
        *(unsigned int *)(local.name.c + 0) = nameStart;
        char nameLast = D_001DAA66;
        *(unsigned int *)(local.name.c + 4) = nameMiddle;
        *(unsigned short *)(local.name.c + 8) = nameEnd;
        local.name.c[10] = nameLast;
        union { char c[2]; unsigned short w; } suf;
        suf.w = 0x31;
        suf.c[0] = (char)(i + 0x31);
        strcat(local.name.c, suf.c);
        int h = func_00110300(*(int *)(g_cube_puzzle_object + 0x2c), local.name.c, 0x18);
        D_00318D20[i] = h;
        node_copy_front_matrix(h, local.mat);
        D_00318D40[i * 5] = h;
        if (i == 7) {
            float radius = *(float *)(h + 0x10);
            local.v[0] = -1.0f;
            local.v[1] = 0.0f;
            local.v[2] = 0.0f;
            vec3_scale_in_place(local.v, radius + radius);
            vec3_rotate(local.v, local.mat);
            vec3_add_to(local.out, local.v);
            D_00318DE0 = 0;
        }
    }
    D_00318D1C = 0;
}
#pragma optimize("", on)
bool func_000CC2C0(void)
{
  extern int D_00318D20[];
  extern int D_00318D40[];
  extern int D_00318DE0[];
  extern char D_00318D1C;
  extern char D_0031A954;
  bool ok;
  int *a;
  int *b;
  ok = true;
  a = D_00318D20;
  b = D_00318D40;
  do
  {
    if (*a != *b)
    {
      ok = false;
    }
    b += 5;
    a++;
  }
  while (b != D_00318DE0);
  if (ok)
  {
    D_00318D1C = 1;
    D_0031A954 = 1;
  }
  return ok;
}

#pragma optimize("y", on)
void func_000CC300(int param_1)
{
  struct Cell { int occupied; int from; float dir[3]; };
  struct Board
  {
    int sounds;
    int pad4[10];
    Cell cells[9];
    int state;
    int padE4;
    int object;
    int index;
    float time;
    int start[3];
    int end[3];
  };
  int node_copy_front_matrix(...);
  extern undefined4 g_cube_puzzle_object;
  int func_0012F420(...);
  int matrix_multiply(...);
  int func_0012F5B0(...);
  int vec3_add_to(...);
  int sound_find(...);
  extern int g_cube_sound_bank;
  extern undefined D_001DAA68;
  int sound_play(...);
  int offset[3];
  __declspec(align(16)) int local[16];
  __declspec(align(16)) int inverse[16];
  __declspec(align(16)) int world[16];
#define BOARD ((Board *)&g_cube_sound_bank)

  int from = BOARD->cells[param_1].from;
  int object = BOARD->cells[param_1].occupied;
  node_copy_front_matrix(*(undefined4 *)(g_cube_puzzle_object + 0x2c), inverse);
  node_copy_front_matrix(object, world);
  func_0012F420(inverse);
  matrix_multiply(local, world, inverse);
  BOARD->start[0] = local[12];
  BOARD->start[1] = local[13];
  BOARD->start[2] = local[14];
  func_0012F5B0(offset, BOARD->cells[param_1].dir, local);
  vec3_add_to(&local[12], offset);
  BOARD->end[0] = local[12];
  BOARD->end[1] = local[13];
  BOARD->end[2] = local[14];
  BOARD->object = object;
  BOARD->index = param_1;
  BOARD->time = 0.0f;
  BOARD->state = 1;
  BOARD->cells[from].occupied = object;
  BOARD->cells[param_1].occupied = 0;
  sound_play(sound_find(BOARD->sounds, ((undefined *)&D_001DAA68)), 0);
#undef BOARD
}
void func_000CC440(void)
{
  struct Cell { int occupied; int from; float dir[3]; };
  extern int g_cube_sound_bank;
  int i;
  int col;
  for (i = 0; i != 9; i++)
  {
    ((struct Cell *)((char *)&g_cube_sound_bank + 0x2c))[i].from = -1;
  }
  for (i = 0; i != 9; i++)
  {
    struct Cell *cells = (struct Cell *)((char *)&g_cube_sound_bank + 0x2c);
    if (cells[i].occupied == 0)
    {
      col = i % 3;
      if (col - 1 >= 0)
      {
        cells[i - 1].from = i;
        cells[i - 1].dir[0] = -10.0f;
        cells[i - 1].dir[1] = 0.0f;
        cells[i - 1].dir[2] = 0.0f;
      }
      if (col + 1 <= 2)
      {
        cells[i + 1].from = i;
        cells[i + 1].dir[0] = 10.0f;
        cells[i + 1].dir[1] = 0.0f;
        cells[i + 1].dir[2] = 0.0f;
      }
      if (i - 3 >= 0)
      {
        float *d = cells[i - 3].dir;
        cells[i - 3].from = i;
        d[0] = 0.0f;
        d[1] = -10.0f;
        d[2] = 0.0f;
      }
      if (i + 3 <= 8)
      {
        cells[i + 3].from = i;
        cells[i + 3].dir[0] = 0.0f;
        cells[i + 3].dir[1] = 10.0f;
        cells[i + 3].dir[2] = 0.0f;
      }
    }
  }
}
#pragma optimize("", on)

#pragma optimize("y", on)
bool func_000CC4F0(int param_1)
{
  extern int D_00313B60;
  extern float D_0031AA0C, D_0031AA10;
  int node_copy_front_matrix(...);
  int func_0012F7A0(...);
  int func_0012F890(...);
  char func_0011B020(...);
  float a[4];
  float b[4];
  char hit[12];
  __declspec(align(16)) char m1[64];
  __declspec(align(16)) char m2[64];
  __declspec(align(16)) char out[64];
  int cam = D_00313B60;
  node_copy_front_matrix(cam, m1);
  float x = (D_0031AA0C * 0.003125f - 1.0f) / *(float *)(cam + 0xe4);
  float y = (1.0f - D_0031AA10 * 0.004166667f) / *(float *)(cam + 0xe8);
  *(int *)&a[2] = 0x3f800000;
  *(int *)&b[2] = 0x461c4000;
  a[0] = x;
  a[1] = y;
  b[0] = x * 10000.0f;
  b[1] = y * 10000.0f;
  func_0012F7A0(a, m1);
  func_0012F7A0(b, m1);
  node_copy_front_matrix(param_1, m2);
  func_0012F890(a, m2);
  func_0012F890(b, m2);
  return (bool)func_0011B020(param_1, a, b, hit, 0, out);
}

#pragma optimize("a", on)
/* Looks for the first surface the camera can see of the target object: casts a
   3x3 grid of rays from the camera through the screen (normalised coordinates,
   the lattice points) against it. Writes the hit point to hit_point and returns
   1 on a hit; otherwise zeroes hit_point and returns 0. */
char cube_pick_trace_line(float *hit_point)
{
    extern int g_cube_puzzle_object, D_00313B60;
    extern char D_001DA9F8;
    extern float D_0031AA0C, D_0031AA10;
    extern int _func_00110300(int, void *, int);
    extern int node_copy_front_matrix(int, void *);
    extern int _func_0012F7A0(void *, void *);
    extern int _func_0012F890(void *, void *);
    extern char _func_0011B020(int, void *, void *, void *, int, void *);
    int obj = _func_00110300(*(int *)(g_cube_puzzle_object + 0x2c), &D_001DA9F8, 0x18);
    int cam = D_00313B60 + (int)&D_00313B60 - (int)&D_00313B60;
    MtxCC5F0 view, target_mtx, scratch;
    float near_pt[4], far_pt[4];
    float hit[3];
    int lo, hi, i, j;
    node_copy_front_matrix(cam, &view);
    for (lo = 0, hi = 1; hi < 10; lo -= 3, hi += 3) {
        for (i = lo; i < hi; i += 3) {
            for (j = lo; j < hi; j += 3) {
                float x = ((i + D_0031AA0C) * 0.003125f - 1.0f) / *(float *)(cam + 0xe4);
                float y = (1.0f - (j + D_0031AA10) * 0.004166667f) / *(float *)(cam + 0xe8);
                near_pt[2] = 1.0f;
                far_pt[2] = 10000.0f;
                near_pt[0] = x;
                near_pt[1] = y;
                far_pt[0] = x * 10000.0f;
                far_pt[1] = y * 10000.0f;
                _func_0012F7A0(near_pt, &view);
                _func_0012F7A0(far_pt, &view);
                node_copy_front_matrix(*(int *)(g_cube_puzzle_object + 0x2c), &target_mtx);
                _func_0012F890(near_pt, &target_mtx);
                _func_0012F890(far_pt, &target_mtx);
                if (_func_0011B020(obj, near_pt, far_pt, hit, 0, &scratch)) {
                    hit_point[0] = hit[0];
                    hit_point[1] = hit[1];
                    hit_point[2] = hit[2];
                    return 1;
                }
            }
        }
    }
    hit_point[0] = 0.0f;
    hit_point[1] = 0.0f;
    hit_point[2] = 0.0f;
    return 0;
}
#pragma optimize("", on)
void func_000CC7C0(void) { int func_000A2E70(...); extern int D_001D9C74,D_001D9C54,D_0031AA18,D_0031AA40,D_0031AA0C,D_0031AA10,D_0031AA14;func_000A2E70(&D_0031AA18,&D_001D9C74,0x43a00000,0x43700000,0x42800000,0x42800000);func_000A2E70(&D_0031AA40,&D_001D9C54,0x43a00000,0x43700000,0x42800000,0x42800000);D_0031AA0C=0x43a00000;D_0031AA10=0x43700000;D_0031AA14=0;}

void func_000CC830(void)
{
  extern undefined D_0031A9F4;
  int func_000A2F00(...);
  extern undefined D_0031AA18;
  extern undefined4 D_0031AA0C;
  extern undefined4 D_0031AA10;
  extern undefined D_0031AA40;
  extern undefined4 D_003080AC;
  int func_000A2F20(...);
  extern undefined D_0031A9F5;
  if (D_0031A9F4 != '\0') {
    func_000A2F00(((undefined *)&D_0031AA18),D_0031AA0C,D_0031AA10);
    func_000A2F00(((undefined *)&D_0031AA40),D_0031AA0C,D_0031AA10);
    if (D_003080AC != 2) {
      func_000A2F20(((undefined *)&D_0031AA18));
      if (D_0031A9F5 != '\0') {
        func_000A2F20(((undefined *)&D_0031AA40));
      }
    }
  }
  return;
}

#pragma optimize("y", on)
void func_000CC8A0(void)
{
  extern int D_00307D08, D_00313AD0, D_00313B34;
  extern float D_0031AA0C, D_0031AA10;
  float func_0012E940(float *);
  int vec3_scale_in_place(float *, float);
  int func_0012E590(float *, float *);
  float v[3];
  float len;
  int base = *(int *)(D_00307D08 + 0x10);
  float y = -*(float *)(base + D_00313AD0 * 0x18);
  v[0] = *(float *)(base + D_00313B34 * 0x18);
  v[1] = y;
  v[2] = 0.0f;
  len = func_0012E940(v);
  if (len < 0.0001f)
    return;
  vec3_scale_in_place(v, len * len * 10.0f);
  func_0012E590(&D_0031AA0C, v);
  if (D_0031AA0C < 32.0f)
    D_0031AA0C = 32.0f;
  else if (D_0031AA0C > 608.0f)
    D_0031AA0C = 608.0f;
  if (D_0031AA10 < 32.0f)
    D_0031AA10 = 32.0f;
  else if (D_0031AA10 > 448.0f)
    D_0031AA10 = 448.0f;
}
#pragma optimize("", on)
