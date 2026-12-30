/* 6 functions from 0x000BF200 to 0x000BFCCA, found by Ghidra. */
#include "common.h"
struct Mtx { __declspec(align(16)) float f[12]; };

void _func_000BF200(void){
 extern int g_scratchbride;
 int *p=(int *)(*(int *)(g_scratchbride+0x110)+8);
 int n=3;
 do{
  int *q=p-1;
  int a=*q; unsigned char f=*(unsigned char *)(*(int *)(a+0x2c)+0x20); *(int *)(a+0x110)=((f&1)?0:10);
  a=p[0]; f=*(unsigned char *)(*(int *)(a+0x2c)+0x20); *(int *)(a+0x110)=((f&1)?0:10);
  a=p[1]; f=*(unsigned char *)(*(int *)(a+0x2c)+0x20); *(int *)(a+0x110)=((f&1)?0:10);
  a=p[2]; f=*(unsigned char *)(*(int *)(a+0x2c)+0x20); *(int *)(a+0x110)=((f&1)?0:10);
  a=p[3]; f=*(unsigned char *)(*(int *)(a+0x2c)+0x20); *(int *)(a+0x110)=((f&1)?0:10);
  p+=5; --n;
 }while(n);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#pragma optimize("y", on)
/* Sets up the level object: allocates its 0x484-byte state block, loads the named lookup
   tables and asset list into it, and sets or clears bit 0 of the flag word on the parts of
   the level's model nodes. */
void _func_000BF2B0(void)
{
  int find_object_by_name(...);
  extern int g_scratchbride, D_00307D04, D_00307D10, D_00314D94, D_00314E40, D_00314DE0, D_00314DBC;
  extern char s_scratchbrideName, D_001D98B8, D_001D98AC, D_001D98A0, D_001D9894, D_001D9888, D_001D69C8;
  extern char D_001D9874, D_001D9860, D_001D984C, D_001D9830, D_001D9814, D_001D97F8, D_001D97E0;
  extern char D_001D9688, D_001D97D4, D_001D29C7, D_001D97BC, D_0000FFFE;
  void _func_00116800(int);
  int *_func_00116A90(int, int, int);
  int _func_0013E469(char *, char *, ...);
  int _func_0009CBE0(char *);
  void asset_list_load(int, void *);
  int _func_001060A0(char *);
  int _func_00048720(int, int, int, int);
  int _func_00110300(int, char *, int);
  int *_func_0009C7A0(int, char *, int);
  void set_asset_path(char *);
  int actor_build_anim_set(int, char *);
  int _func_0011BF40(char *, int);
  void _func_00116820(void);
  struct Data { int unk0; int a[15]; int b[45]; int unkF4; int unkF8; int unkFC; int unk100; char unk104[0x68]; int unk16C; };
  int level_obj;
  Data *level;
  int elem;
  int other_obj;
  int i;
  int mask;
  char buf[104];

  level_obj = find_object_by_name(&s_scratchbrideName);
  g_scratchbride = level_obj;
  _func_00116800(D_00307D04);
  level = (Data *)_func_00116A90(0x484, 1, 1);
  *(Data **)(level_obj + 0x110) = level;
  for (i = 0; i < 15; i++) {
    _func_0013E469(buf, &D_001D98B8, i + 1);
    level->a[i] = _func_0009CBE0(buf);
  }
  for (i = 0; i < 45; i++) {
    _func_0013E469(buf, &D_001D98AC, i + 1);
    level->b[i] = _func_0009CBE0(buf);
  }
  level->unk0 = 0x11;
  asset_list_load(level_obj, level->unk104);
  level->unk16C = _func_00048720(D_00307D10, 0x11, _func_001060A0(&D_001D98A0), level_obj);
  level->unkFC = 0;

  elem = _func_00110300(*(int *)(level_obj + 0x2c), &D_001D9894, 0);
  mask = (int)&D_0000FFFE;
  *(unsigned short *)(elem + 0x20) &= mask;
  elem = _func_00110300(*(int *)(level_obj + 0x2c), &D_001D9888, 0);
  *(unsigned short *)(elem + 0x20) &= mask;
  elem = _func_00110300(*(int *)(level_obj + 0x2c), &D_001D69C8, 0);
  *(unsigned short *)(elem + 0x20) &= mask;
  other_obj = _func_0009CBE0(&D_001D9874);
  elem = _func_00110300(*(int *)(other_obj + 0x2c), &D_001D9894, 0);
  *(unsigned short *)(elem + 0x20) |= 1;
  elem = _func_00110300(*(int *)(other_obj + 0x2c), &D_001D9888, 0);
  *(unsigned short *)(elem + 0x20) |= 1;
  elem = _func_00110300(*(int *)(other_obj + 0x2c), &D_001D69C8, 0);
  *(unsigned short *)(elem + 0x20) |= 1;
  other_obj = _func_0009CBE0(&D_001D9860);
  elem = _func_00110300(*(int *)(other_obj + 0x2c), &D_001D9894, 0);
  *(unsigned short *)(elem + 0x20) |= 1;
  elem = _func_00110300(*(int *)(other_obj + 0x2c), &D_001D9888, 0);
  *(unsigned short *)(elem + 0x20) |= 1;
  elem = _func_00110300(*(int *)(other_obj + 0x2c), &D_001D69C8, 0);
  *(unsigned short *)(elem + 0x20) |= 1;
  other_obj = _func_0009CBE0(&D_001D984C);
  elem = _func_00110300(*(int *)(other_obj + 0x2c), &D_001D9894, 0);
  *(unsigned short *)(elem + 0x20) |= 1;
  elem = _func_00110300(*(int *)(other_obj + 0x2c), &D_001D9888, 0);
  *(unsigned short *)(elem + 0x20) |= 1;
  elem = _func_00110300(*(int *)(other_obj + 0x2c), &D_001D69C8, 0);
  *(unsigned short *)(elem + 0x20) |= 1;
  *(int *)(*(int *)(level_obj + 0x110) + 0x470) = *_func_0009C7A0(level_obj, &D_001D9830, 0);
  *(int *)(*(int *)(level_obj + 0x110) + 0x474) = *_func_0009C7A0(level_obj, &D_001D9814, 0);
  *(int *)(*(int *)(level_obj + 0x110) + 0x478) = *_func_0009C7A0(level_obj, &D_001D97F8, 0);
  D_00314D94 = 0;
  *(char *)(*(int *)(level_obj + 0x110) + 0x480) = 0;
  set_asset_path(&D_001D97E0);
  D_00314E40 = actor_build_anim_set(level_obj, &D_001D9688);
  D_00314DE0 = actor_build_anim_set(level_obj, &D_001D97D4);
  set_asset_path(&D_001D29C7);
  D_00314DBC = _func_0011BF40(&D_001D97BC, 0);
  _func_00116820();
  _ReadWriteBarrier();
}
// Turns the actor at param_1 to face the player, by at most max_turn radians this step, and
// points its model along the new heading. Returns 1 when it already faces the player.
int func_000BF580(int param_1, float max_turn)
{
  struct Vec {
    float x, y, z;
    void set(const Vec &o) { x = o.x; y = o.y; z = o.z; }
  };
  struct Object { char pad0[0x2c]; int model; char pad30[0xb8]; Vec pos; };
  struct State { char pad0[0x23c]; Vec pos; char pad248[0x14]; float angle; };
  struct Placement { Vec pos; __declspec(align(16)) float mat[16]; };
  extern int D_00307DF8;
  extern int g_scratchbride;
  int node_get_front_matrix(...);
  int func_0012F7A0(...);
  float func_0012EA60(...);
  float angle_from_xz(float, float);
  float func_00012070(float, float);
  int func_000475E0(void *, void *, void *, float, void *);
  int node_set_matrix(...);
  float fabs_f(float);
  State *state = (State *)param_1;
  Placement target;
  Vec up;
  Vec p;
  Vec d;
  int matrix;
  float r;
  float s;

  node_get_front_matrix(((Object *)D_00307DF8)->model, &matrix);
  target.pos.set(((Object *)D_00307DF8)->pos);
  target.pos.y = 0.0f;
  func_0012F7A0(&target.pos, matrix);
  d.x = target.pos.x - state->pos.x;
  d.y = 0.0f;
  d.z = target.pos.z - state->pos.z;
  func_0012EA60(&d);
  r = angle_from_xz(d.x, d.z);
  s = func_00012070(state->angle, r);
  Object *obj;
  if (s > max_turn) {
    state->angle += max_turn;
    obj = (Object *)g_scratchbride;
  } else if (s < -max_turn) {
    state->angle -= max_turn;
    obj = (Object *)g_scratchbride;
  } else {
    state->angle = r;
    obj = (Object *)g_scratchbride;
  }
  up.x = 0.0f;
  up.y = 1.0f;
  up.z = 0.0f;
  p.set(((Object *)g_scratchbride)->pos);
  p.y = 0.0f;
  func_000475E0(target.mat, &p, &state->pos, state->angle, &up);
  node_set_matrix(obj->model, target.mat, 0);
  if (fabs_f(s) < max_turn) {
    return 1;
  }
  return 0;
}
#pragma optimize("", on)

#pragma optimize("y", on)
void _func_000BF730(int *p)
{
  extern int g_scratchbride;
  extern int g_player;
  extern float D_00314E50;
  extern float D_001D322C;
  extern float D_00314E5C;
  int node_copy_front_matrix(...);
  __declspec(align(16)) float a[16];
  __declspec(align(16)) float b[16];
  int s;
  if (p[0x3f] < 6) {
    node_copy_front_matrix(*(int *)(g_scratchbride + 0x2c), a);
    node_copy_front_matrix(*(int *)(g_player + 0x2c), b);
    s = *p;
    if (s != 0xc && s != 0xb && s != 0x17 && s != 0 && s != 1 && s != 0xe && s != 0x13 &&
        s != 0xd && s != 0x11 && (s != 0x12 || !(D_00314E50 < 1.0f))) {
      float dx = b[12] - a[12];
      float dz = b[14] - a[14];
      if (dx * dx + dz * dz < D_001D322C) {
        char *q;
        char c;
        *p = 0x16;
        q = (char *)g_player + 0x150;
        c = q[0x25];
        D_00314E5C = 0.0f;
        if (c == 0) {
          *(int *)(q + 0x10) = g_scratchbride;
          q[0x24] = 1;
          *(float *)(q + 0x28) = 0.0f;
          *(float *)(q + 0x1c) = 1.0f;
        }
      }
    }
  }
}
#pragma optimize("", on)
extern "C" double fabs(double);
#pragma optimize("y", on)
