/* 17 functions from 0x000452F0 to 0x000461C1, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

struct V3 { int x, y, z; };

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void _WriteBarrier(void);
extern "C" void _ReadBarrier(void);
extern "C" unsigned int __cdecl _rotl(unsigned int, int);
#pragma intrinsic(_WriteBarrier, _ReadBarrier, _rotl)

/* Per-frame player check. In state 0x47 it ends the state once its timer runs out. Otherwise, while
   the stored pose is active, it finishes that pose when it is done. Otherwise it sweeps the
   player's last position to the current one against the collision boxes in D_002EEB08: a hit puts
   the player in state 0x46, then the last position is saved for the next frame. */
void player_check_move_hits(void)
{
    extern int g_player; extern float g_game_time;
    int sound_stop(...); int func_00044E50(...); int node_get_front_matrix(...); float func_0012E870(...);
    int vec3_sub(...); char segment_clip_aabb(...); int func_001096F0(...); int func_00044C90(...);
    int func_000400C0(...); int func_00109670(...);
    extern char D_002EEB74, D_002EEAFC; extern int D_002EEAF0; extern void (*D_002EEB58)();
    extern int D_001D4D38; extern unsigned int D_002EEAF8; extern int D_002EEB08[];
    extern int D_002EEB5C, D_002EEB60, D_002EEB64, D_002EEB68;
    struct Vec3 { float x, y, z; };
    int *player_state = *(int**)(g_player + 0x110);
    unsigned int i;
    int player_mtx;
    if (*player_state == 0x47) {
        if (*(float*)((char*)player_state + 0x334) < g_game_time) {
            sound_stop(*(int*)((char*)player_state + 0x320));
            func_00044E50();
            return;
        }
    } else {
        i = 0;
        if (D_002EEB74 != 0) {
            if (func_001096F0() == 2) {
                Vec3 pos;
                if (*(char*)(D_002EEAF0 + 0x13) == '*') {
                    pos.x = 0.0f;
                    pos.y = 0.0f;
                    pos.z = 0.0f;
                } else {
                    pos.x = 0.0f;
                    pos.y = 0.0f;
                    pos.z = 100.0f;
                }
                if (D_002EEB58) D_002EEB58();
                func_00044C90(D_002EEAF0, &pos);
                D_002EEB58 = 0;
                func_000400C0(0);
                func_00109670(&D_001D4D38, 0x3f800000);
                D_002EEB74 = 0;
                return;
            }
        } else {
            node_get_front_matrix(*(int*)(g_player + 0x2c), &player_mtx);
            if (D_002EEAFC != 0) {
                D_002EEAFC = 0;
            } else {
                if (func_0012E870(&D_002EEB5C, player_mtx + 0x30) > 1.0f) {
                    for (; i < D_002EEAF8; i++) {
                        Vec3 to, from, hit;
                        int e = D_002EEB08[i];
                        int q = e + 0x48;
                        vec3_sub(&from, &D_002EEB5C, q);
                        vec3_sub(&to, player_mtx + 0x30, q);
                        if (segment_clip_aabb(&from, &to, e + 0x54, &hit)) {
                            *player_state = 0x46;
                            D_002EEAFC = 1;
                            break;
                        }
                    }
                }
            }
            D_002EEB5C = *(int*)(player_mtx + 0x30);
            D_002EEB60 = *(int*)(player_mtx + 0x34);
            D_002EEB64 = *(int*)(player_mtx + 0x38);
            D_002EEB68 = *(int*)(player_mtx + 0x3c);
        }
    }
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void _func_000454B0(int p){extern int g_player,_D_0000FFFF,_D_002EDDE8;extern float frame_time,_D_001D2BE8;int _func_000A1D10(...),_func_0006D7A0(...);int s=*(int*)(g_player+0x110);_func_000A1D10(*(int*)(s+0x2b0),1,0,(int)&_D_0000FFFF,0x41c00000,0x3dcccccd);*(int*)s=0x56;__declspec(align(16)) int a[0x58];memset(a,0,sizeof(a));*(float*)(a+2)=(float)((double)_D_001D2BE8*frame_time);a[0]=9;a[4]=0x41f00000;a[0x53]=(int)&_D_002EDDE8;_func_0006D7A0(p,s+0x10,a);}
void func_00045550(undefined4 param_1, undefined4 *param_2)
{
  int func_000A1F50(...);
  int func_00130590(...);
  int func_0012E750(...);
  int iVar1;
  
  iVar1 = func_000A1F50(param_2[0xac]);
  if (iVar1 == 0) {
    func_00130590(param_2 + 4);
    *param_2 = 2;
    param_2[0x6e] = 0xffffffff;
    func_0012E750(param_2 + 0x26);
  }
  return;
}

// Sets up the camera link record for the owner: copies its spec, aims a frame from the
// link's first point along its direction, places the owner's camera node on that frame,
// and looks up the four per-link node names (D_001D4D9C, D_001D4D88, D_001D4D78, D_001D4D64).
void _func_000455A0(int owner)
{
  int func_00116A90(...);
  int vec3_sub(...);
  float func_0012EA60(...);
  int func_0012F120(...);
  int vec3_cross(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  float vec3_point_distance(...);
  int func_0013E469(...);
  int sound_find_by_path(...);
  extern char D_001D4D9C, D_001D4D88, D_001D4D78, D_001D4D64;
  struct Vec3 { float x, y, z; };
  struct __declspec(align(16)) Mtx { float m[16]; };
  struct Params { int node, a, b; };
  Params *spec;
  int *link;
  Vec3 *origin;
  Vec3 dir;
  Vec3 up;
  Mtx frame;
  char path[64];

  link = (int *)func_00116A90(0x38, 1, 1);
  spec = (Params *)(owner + 0x130);
  *(int **)(owner + 0x110) = link;
  *(Params *)link = *spec;
  vec3_sub(&dir, *(int *)(*link + 4) + 0x10, *(int *)(*link + 4));
  func_0012EA60(&dir);
  up.x = 0.0f;
  up.y = 1.0f;
  up.z = 0.0f;
  func_0012F120(&frame);
  *(Vec3 *)&frame.m[8] = dir;
  vec3_cross(&frame.m[0], &up, &dir);
  func_0012EA60(&frame.m[0]);
  vec3_cross(&frame.m[4], &frame.m[8], &frame.m[0]);
  func_0012EA60(&frame.m[4]);
  vec3_cross(&frame.m[0], &frame.m[4], &frame.m[8]);
  func_0012EA60(&frame.m[0]);
  origin = *(Vec3 **)(*link + 4);
  *(Vec3 *)&frame.m[12] = *origin;
  node_set_matrix(*(int *)(owner + 0x2c), &frame, 0);
  node_commit_matrix(*(int *)(owner + 0x2c));
  link[7] = **(int **)(*(int *)(owner + 0x2c) + 0x2c);
  link[3] = 0;
  *(float *)(link + 9) = vec3_point_distance(*(int *)(*link + 4), *(int *)(*link + 4) + 0x10);
  *(char *)(link + 6) = 0;
  func_0013E469(path, &D_001D4D9C, *(int *)(owner + 0xc));
  link[10] = sound_find_by_path(path);
  func_0013E469(path, &D_001D4D88, *(int *)(owner + 0xc));
  link[12] = sound_find_by_path(path);
  func_0013E469(path, &D_001D4D78, *(int *)(owner + 0xc));
  link[11] = sound_find_by_path(path);
  func_0013E469(path, &D_001D4D64, *(int *)(owner + 0xc));
  link[13] = sound_find_by_path(path);
}

// Runs one step of a path-following mover (a moving platform). States: 0 = start, snap to the
// first path point and play the start sound; 1 = move along the path by time / length; 2 = play
// the end sound; 3 = wait `delay` seconds (unless paused or delay is -1), then back to 0.
void func_00045790(int param_1)
{
  struct Vec { int x, y, z; };
  struct S { int *path; float speed; float delay; int state; float wait; float waitEnd; char paused; int anim;
             float time; float length; int startSound[2]; int endSound[2]; };
  void node_copy_front_matrix(int, float *);
  void node_unlink(int, int);
  void node_link(int, int, int);
  void node_set_matrix(int, float *, int);
  void node_commit_matrix(int);
  int func_00131310(void);
  void func_00103990(int, int);
  void func_0012E6D0(Vec *, int, int);
  void vec3_scale_in_place(Vec *, float);
  void func_0012E590(Vec *, int);
  extern float frame_time;
  S *mover;
  int h;
  unsigned int u;
  float t;
  Vec v;
  __declspec(align(16)) float m[16];

  mover = *(S **)(param_1 + 0x110);
  node_copy_front_matrix(*(int *)(param_1 + 0x2c), m);
  switch (mover->state) {
  case 0:
    h = **(int **)(*(int *)(param_1 + 0x2c) + 0x2c);
    if (h != 0) {
      node_unlink(h, *(int *)(param_1 + 0x2c));
    }
    node_link(mover->anim, *(int *)(param_1 + 0x2c), 8);
    *(Vec *)&m[12] = *(Vec *)mover->path[1];
    node_set_matrix(*(int *)(param_1 + 0x2c), m, 0);
    node_commit_matrix(*(int *)(param_1 + 0x2c));
    mover->state = 1;
    mover->time = 0;
    if (mover->startSound[0] != 0) {
      u = func_00131310() & 1;
      while (mover->startSound[u] == 0) {
        u = (u - 1) & 1;
      }
      func_00103990(mover->startSound[u], 0);
      return;
    }
    break;
  case 1:
    mover->time += frame_time * mover->speed;
    t = mover->time / mover->length;
    extern float float_1_0;
    if (t > float_1_0) {
      t = 1.0f;
      mover->state = 2;
    }
    func_0012E6D0(&v, mover->path[1] + 0x10, mover->path[1]);
    vec3_scale_in_place(&v, t);
    func_0012E590(&v, mover->path[1]);
    *(Vec *)&m[12] = v;
    node_set_matrix(*(int *)(param_1 + 0x2c), m, 1);
    return;
  case 2:
    mover->wait = 0;
    mover->waitEnd = mover->delay;
    mover->state = 3;
    if (mover->endSound[0] != 0) {
      u = func_00131310() & 1;
      while (mover->endSound[u] == 0) {
        u = (u - 1) & 1;
      }
      func_00103990(mover->endSound[u], 0);
      return;
    }
    break;
  case 3:
    if (*(int *)&mover->delay != 0xbf800000 && !mover->paused) {
      mover->wait += frame_time;
      if (mover->wait > mover->waitEnd) {
        mover->state = 0;
      }
    }
  }
}

void func_000459A0(int param_1, undefined1 param_2)
{
  *(undefined1 *)(*(int *)(param_1 + 0x110) + 0x18) = param_2;
  return;
}

static __declspec(noinline) void func_000459C0(float *normal, float (*tri)[4])
{
    void vec3_sub(float *, const float *, const float *);
    void vec3_cross(float *, const float *, const float *);
    float func_0012EA60(float *);
    float a[3], b[3];

    vec3_sub(a, tri[1], tri[0]);
    vec3_sub(b, tri[2], tri[0]);
    vec3_cross(normal, a, b);
    func_0012EA60(normal);
}

unsigned char _func_00045A10(int s,int* b){int _func_00106070(...);int a=b[0];if(a&&a!=*(int*)(s+0x68)-1){int c=b[1];if(c&&c!=*(int*)(s+0x6c)-1){int x=_func_00106070(*(int*)(s+0x68),b);struct F{unsigned char a:2,f:1;};return ((struct F*)(x+*(int*)(s+0xc4)))->f;}}return 1;}

extern unsigned int _D_001D2E34, _D_001D2E38;
extern unsigned short _D_001D2E30;
extern float float_0_0, _D_001D290C;
void set_asset_path(char *);
void _func_000A2310(void *);
void anim_play(void *, int, int, int, int, int, int);
void _func_000A2350(void *, float);
void _func_000A22D0(void *);
extern unsigned int _D_001D2E34;
extern unsigned int _D_001D2E38;
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcat)
void set_actor_model_path(void *p) {
 int set_asset_path(...);
 char s[128] = "models/";
 strcat(s, *(char **)((char*)p+0x70));
 strcat(s, "/");
 set_asset_path(s);
}

void func_00045AF0(int p, unsigned int *c, char mode)
{
  int func_000A2310(int);
  int func_000A22B0(int, int, int, int, int, int);
  int func_000A2350(int, float);
  int q = p + 0x64;
  float t = ((float (__cdecl *)(int)) func_000A2310)(q);
  unsigned short *z = (unsigned short *) **(int **)(*(int *)(p + 0x84) + 0x10);
  float lo = z[0xc];
  float hi = z[0xd];
  float f = (lo == hi) ? 0.0f : (t - lo) / (hi - lo);
  float a = c[0];
  float b = c[1];
  float r = (b - a) * f + a;
  if (mode)
    func_000A22B0(q, 2, c[0], c[1], c[2], 0x3e4ccccd);
  else
    func_000A22B0(q, 1, c[0], c[1], c[2], 0x3e4ccccd);
  func_000A2350(q, r);
}

int func_000A2310(int);
int anim_play(int,int,int,int,int,int);
int func_000A2350(int,float);
int func_000A22D0(int);
void func_00045BC0(int p,char mode) { if(mode) { int q=p+0x64; float t=((float (__cdecl *)(int))func_000A2310)(q); int z=**(int **)(*(int *)(p+0x84)+0x10); anim_play(q,1,*(unsigned short *)(z+0x18),*(unsigned short *)(z+0x1a),*(int *)(z+0x1c),0); func_000A2350(q,t); } else func_000A22D0(p+0x64); }

int _func_001068B0(int,int,int,int,int);
int _func_00106AC0(int,int,int *);
int _func_00106070(int,int *);
int path_flood_fill(int,int,int);
void _func_00045C20(unsigned char *p, int a, int b)
{
  int new_var[2];
 _func_001068B0((int) (p + 4), (int) (p + 0x110), (int) (p + 0x108), a, b); _func_00106AC0((int) (p + 4), (int) (p + 0xfc), &new_var[0]);
  p[0] = 0;
  if ((((new_var[0] >= 0) && (new_var[0] < (*((int *) (p + 0xc))))) && (new_var[1] >= 0)) && (new_var[1] < (*((int *) (p + 0xc)))))
  {
    int x = _func_00106070(*((int *) (p + 0xc)), &new_var[0]);
    if ((*((unsigned char *) (((*((int *) ((*((int *) (p + 0x28))) + 4))) + (x * 4)) + 2))) & 0x10)
    {
      path_flood_fill(*((int *) (p + 0x28)), new_var[0], new_var[1]);
      p[0] = 1;
    }
  }
}

void func_00045CC0(int param_1, float *param_2)
{
  int func_00106410(...);
  float *d = (float *)(param_1 + 0xf0);
  d[0] = param_2[0];
  d[1] = param_2[1];
  d[2] = param_2[2];
  func_00106410(*(int *)(param_1 + 8), param_2, param_1 + 0x110);
}

int _func_00106410(int,int,int);
int _func_000A2310(int);
int anim_play(int,int,int,int,int,int);
int _func_000A2350(int,float);
int _func_000A22D0(int);
extern unsigned int D_001D2E34, D_001D2E38;
extern unsigned short D_001D2E30;
extern float float_0_0, D_001D290C;
void func_00045D00(int param_1, float *param_2)
{
  int func_00106410(...);
  float *d = (float *)(param_1 + 0xfc);
  d[0] = param_2[0];
  d[1] = param_2[1];
  d[2] = param_2[2];
  func_00106410(*(int *)(param_1 + 8), param_2, param_1 + 0x108);
}

void _func_00045D40(int a, float *start, float *end, float f0, float f1, float v, float *dir, int flag)
{
  float _func_0012EA60(float *);
  int _func_00058890(int, float *);
  float path[7];
  if (!flag)
  {
    path[0] = start[0];
    path[1] = start[2];
    path[2] = end[0];
    path[3] = end[2];
    if (dir[1] != 0.0f)
    {
      dir[1] = 0.0f;
      _func_0012EA60(dir);
    }
    path[5] = dir[0];
    path[6] = dir[2];
    path[4] = v;
    _func_00058890(a, path);
    *(char *)(a + 0x78) = 1;
  }
  *(int *)(a + 0x7c) = 0;
  *(float *)(a + 0x84) = f0;
  *(float *)(a + 0x80) = v;
  *(float *)(a + 0x88) = f1 / f0;
}

bool func_00045E00(int param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
{
  struct Cell2 { int x, y; };
  struct Flt2 { float x, y; };
  struct Flt3 { float x, y, z; };
  int func_00106AC0(...);
  float func_0012E840(...);
  int func_00106210(...);
  int func_0012E6D0(...);
  float func_0012EA60(...);
  int func_00045D40(...);
  Cell2 pos;
  Cell2 cell;
  Flt2 out;
  Flt3 v;
  Flt3 dir;
  unsigned char *tile;
  float best;
  int bestIndex;
  int index;
  int x, y;

  func_00106AC0(param_1 + 4, param_3, &pos);
  tile = *(unsigned char **)(*(int *)(param_1 + 0x28) + 4);
  index = 0;
  bestIndex = -1;
  best = 3.4028235e+38f;
  for (y = 0; y != *(int *)(param_1 + 0xc); y++) {
    for (x = 0; x != *(int *)(param_1 + 0xc); x++) {
      if ((tile[2] & 0x50) == 0x50) {
        Flt2 a, b;
        a.x = (float)pos.x;
        a.y = (float)pos.y;
        b.x = (float)x;
        b.y = (float)y;
        float dist = func_0012E840(&a, &b);
        if (dist < best) {
          best = dist;
          bestIndex = index;
          cell.x = x;
          cell.y = y;
        }
      }
      index++;
      tile += 4;
    }
  }
  if (bestIndex == -1)
    return false;
  func_00106210(param_1 + 4, &cell, &out);
  v.x = out.x;
  v.z = out.y;
  v.y = *(float *)(param_3 + 4);
  func_0012E6D0(&dir, &v, param_3);
  func_0012EA60(&dir);
  func_00045D40(param_2, param_3, &v, param_5, param_6, param_7, &dir, param_8);
  return true;
}

/* The call to func_000459C0 in func_000621F0: func_000459C0 takes its arguments in registers, which this
   compiler only does for a static function with a caller in the same file. Not a function of the game. */
void func_000621F0_standin(float *normal)
{
    extern float D_002EF464[3][4];
    func_000459C0(normal, D_002EF464);
}

// Plans a path for a unit to the nearest walkable cell to target_pos (a world position) and stores the
// unit's position and waypoints (count at +0x5c8, buffer at +0x118). Returns 0 on success, 1 if target_pos
// is off the grid, 2 if there is no reachable cell or the path is too short, 3 if the unit is inactive.
int func_00045F80(char *unit, float *target_pos)
{
  struct Cell2 { int x, y; };
  struct Flt2 { float x, y; };
  struct Flt3 { float x, y, z; };
  int func_00106830(...);
  int func_00106080(...);
  int func_00106070(int, Cell2 *);
  float func_0012E840(...);
  int func_00105F20(...);
  int func_00026F50(...);
  int func_00026EA0(...);
  Cell2 best;
  int tile, best_index, i, row, col, path_len;
  unsigned char *cell_flags;
  float best_dist;

  if (!*unit)
    return 3;
  tile = func_00106830(*(int *)(unit + 8), target_pos);
  if (tile != -1) {
    Cell2 from_cell;
    Cell2 target_cell;
    {
      Cell2 &ref = target_cell;
      func_00106080(*(int *)(*(int *)(unit + 8) + 0x68), tile, &ref);
      from_cell.x = ref.x - *(int *)(unit + 0x18);
      (&from_cell.x)[1] = ref.y - *(int *)(unit + 0x1c);
    }
    int py;
    if (from_cell.x >= 0 && from_cell.x < *(int *)(unit + 0xc) && (py = from_cell.y, py >= 0) && py < *(int *)(unit + 0xc)) {
      func_00106070(*(int *)(unit + 0xc), &from_cell);
      i = 0;
      best_dist = 0.0f;
      best_index = -1;
      cell_flags = *(unsigned char **)(*(int *)(unit + 0x28) + 4);
      for (row = 0; row != *(int *)(unit + 0xc); row++) {
        for (col = 0; col != *(int *)(unit + 0xc); col++) {
          if ((cell_flags[2] & 0x50) == 0x50) {
            Flt2 from, to;
            from.x = (float)from_cell.x;
            from.y = (float)from_cell.y;
            to.x = (float)col;
            to.y = (float)row;
            float dist = func_0012E840(&from, &to);
            if (dist > best_dist) {
              best_dist = dist;
              best_index = i;
              best.x = col;
              best.y = row;
            }
          }
          i++;
          cell_flags += 4;
        }
      }
      if (best_index == -1)
        return 2;
      Flt3 out;
      target_cell.x = *(int *)(unit + 0x18) + best.x;
      target_cell.y = *(int *)(unit + 0x1c) + best.y;
      func_00105F20(*(int *)(unit + 8), func_00106070(*(int *)(*(int *)(unit + 8) + 0x68), &target_cell), &out);
      out.x += *(float *)(*(int *)(unit + 8) + 0xb0);
      out.z = out.y + *(float *)(*(int *)(unit + 8) + 0xb8);
      out.y = 0.0f;
      Flt3 *position = (Flt3 *)(unit + 0x5d4);
      position->x = out.x;
      position->y = out.y;
      position->z = out.z;
      path_len = func_00026F50(*(int *)(unit + 0x28), best_index, (unsigned int *)(unit + 0x118), 300);
      if (path_len < 3)
        return 2;
      *(int *)(unit + 0x5c8) = func_00026EA0(*(int *)(unit + 0x28), unit + 0x118, path_len);
      return 0;
    }
  }
  return 1;
}

