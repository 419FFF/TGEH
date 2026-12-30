/* 5 functions from 0x000EA520 to 0x000EB33C, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include "math.h"
#include "string.h"

#pragma optimize("y", on)
void func_000EA520(char *p)
{
  struct __declspec(align(16)) Matrix { float m[4][4]; };
  struct Vec3 { float x, y, z; };
  struct Params { int type; float x, y, z; float t; char rest[0x14c]; };
  extern int g_witch_state, D_00324514, D_0032417C, D_00313B34, D_00313AD0, D_00313B60, D_00308158;
  extern char *D_00324198, *D_00324194, *D_00324560, *D_00307DF8, *D_00307D08;
  extern char D_003241A0, D_003241E0, D_003241E8, D_003241EC, D_001D2A60, D_001D2AB4, D_00324204, D_00324458, D_001DC6FC;
  extern float D_003241E4, frame_time, D_001D27F4, D_001D2808, D_001D41D4, D_001D5444, D_001D4524, D_001D5700;
  extern float D_001D28E4, D_003241F8, D_001D2B64, D_003241FC, D_0032435C, D_00324180, D_001D288C, D_001D29F4, float_0_0;
  extern float D_0032433C;
  extern unsigned int *D_00324200;
  extern int *D_0032424C;
  void node_set_enabled(int, int);
  void object_deactivate(char *);
  void node_set_matrix(int, void *, int);
  void node_commit_matrix(int);
  void object_activate(char *);
  void node_copy_front_matrix(int, void *);
  void func_0012ED20(Vec3 *, void *, float);
  void func_0012E590(void *, Vec3 *);
  void func_0012FCF0(void *, float);
  char func_000400F0(void);
  void func_000EA1C0(char *);
  void func_000EA0D0(char *);
  void func_0006D7A0(char *, void *, Params *);
  void func_000EA330(char *);
  void func_0012F610(Vec3 *, void *);
  float Vec3Normalize(void *, Vec3 *);
  int *func_0009C7A0(char *, void *, int);
  void func_000A22B0(char *, int, int, int, int, float);
  void MatrixStore(void *, void *);
  int func_000A2370(char *);
  void func_00048950(void *, void *, float);
  float func_000A2310(char *);
  void asset_list_load(char *, void *);
  void func_00047DA0(void *, int, float, int, int, Vec3 *);
  float angle_from_xz(float, float);
  int func_0009CB40(int, void *);
  void func_00107BF0(int, int);
  void func_000475E0(void *, Vec3 *, Vec3 *, float, int);
  void object_snap_to_ground(char *, void *, Vec3 *, int, int, int, int);
  void func_0012F7A0(Vec3 *, void *);
  char *s = D_00324198;
  Matrix f;
  Params q;
  Params r;
  struct Work { Vec3 w, v; float t; } work;
  Vec3 &w = work.w, &v = work.v;

  switch (g_witch_state) {
  case 1:
    node_set_enabled(*(int *)(s + 0x2c), 1);
    object_deactivate(s);
    node_set_matrix(*(int *)(s + 0x2c), &D_003241A0, 0);
    node_commit_matrix(*(int *)(s + 0x2c));
    g_witch_state = 2;
    D_003241E4 = 0.0f;
    break;
  case 2: {
    D_003241E4 += 0.0399999991f;
    float limit = D_001D27F4;
    if (D_003241E0)
      limit = D_001D2808;
    if (D_003241E4 > limit) {
      object_activate(s);
      g_witch_state = 0;
      return;
    }
    Matrix a;
    Matrix b;
    Matrix c;
    Matrix d;
    Matrix e;
    node_copy_front_matrix(*(int *)(s + 0x2c), &a);
    func_0012ED20(&v, a.m[2], 1200.0f * frame_time);
    func_0012E590(a.m[3], &v);
    node_set_matrix(*(int *)(s + 0x2c), &a, 0);
    node_copy_front_matrix(*(int *)(s + 0x2c), &b);
    node_copy_front_matrix(*(int *)(D_00324560 + 0x2c), &c);
    node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), &d);
    node_copy_front_matrix(*(int *)(p + 0x2c), &e);
    if ((float)fabs(c.m[3][0] - b.m[3][0]) < D_001D5444 && (float)fabs(c.m[3][2] - b.m[3][2]) < D_001D5444 && !D_003241E0) {
      func_0012FCF0(&a, 3.1415927f);
      node_set_matrix(*(int *)(s + 0x2c), &a, 0);
      D_003241E0 = 1;
    }
    float dx = d.m[3][0] - b.m[3][0];
    float dy = d.m[3][1] - b.m[3][1] + D_001D4524;
    float dz = d.m[3][2] - b.m[3][2];
    if (!func_000400F0() && (float)fabs(dy) < D_001D5700 && (float)fabs(dx) < D_001D5444 && (float)fabs(dz) < D_001D5444 && !D_003241E0)
      func_000EA1C0(p);
    if ((float)fabs(e.m[3][0] - b.m[3][0]) < D_001D5444 && (float)fabs(e.m[3][2] - b.m[3][2]) < D_001D5444 && D_003241E0)
      func_000EA0D0(p);
    break;
  }
  case 5: {
    node_copy_front_matrix(*(int *)(D_00324194 + 0x2c), &f);
    memset(&q, 0, sizeof(q));
    float speed = *(float *)(p + 0xf8);
    q.t = speed * 0.25f;
    q.x = 0.0f;
    q.z = 0.0f;
    q.type = 0x19;
    q.y = -10.0f;
    func_0006D7A0(D_00324194, &f, &q);
    node_set_matrix(*(int *)(D_00324194 + 0x2c), &f, 1);
    node_set_matrix(*(int *)(D_00307DF8 + 0x2c), &f, 1);
    D_003241F8 += frame_time;
    if (D_003241F8 > D_001D2B64) {
      func_000EA330(p);
      return;
    }
    if (!D_003241E8) {
      w.x = *(float *)(*(char **)(D_00307D08 + 0x10) + D_00313B34 * 0x18);
      w.z = *(float *)(*(char **)(D_00307D08 + 0x10) + D_00313AD0 * 0x18);
      if (w.x != float_0_0 || w.z != float_0_0) {
        Matrix g;
        node_copy_front_matrix(D_00313B60, &g);
        w.y = 0.0f;
        func_0012F610(&w, &g);
        w.y = 0.0f;
        Vec3Normalize(&D_003241EC, &w);
        D_003241E8 = 1;
        int *anim = func_0009C7A0(D_00324194, &D_001D2A60, 0);
        func_000A22B0(D_00324194 + 0x64, 1, anim[0], anim[1], anim[2], 0.2f);
      }
    } else {
      Matrix b;
      Matrix g;
      node_copy_front_matrix(*(int *)(D_00324194 + 0x2c), &b);
      MatrixStore(&g, &b);
      if (!func_000A2370(D_00324194 + 0x64))
        D_003241E8 = 0;
      else
        func_00048950(&b, &D_003241EC, 0.5f);
      float frame = func_000A2310(D_00324194 + 0x64);
      if (frame >= D_00324200[0] && frame <= D_00324200[1]) {
        func_0012ED20(&v, b.m[2], D_003241FC * frame_time);
        memset(&r, 0, sizeof(r));
        float speed2 = *(float *)(p + 0xf8);
        r.t = speed2 * 0.25f;
        r.x = v.x;
        r.z = v.z;
        r.type = 0x19;
        r.y = -10.0f;
        func_0006D7A0(D_00324194, &b, &r);
        node_set_matrix(*(int *)(D_00324194 + 0x2c), &b, 1);
        node_set_matrix(*(int *)(D_00307DF8 + 0x2c), &b, 1);
        if (**(int **)(*(int *)(D_00307DF8 + 0x2c) + 0x2c) != D_00324514) {
          node_set_matrix(*(int *)(D_00324194 + 0x2c), &g, 1);
          node_set_matrix(*(int *)(D_00307DF8 + 0x2c), &g, 1);
        }
      }
    }
    break;
  }
  case 6: {
    int *x = func_0009C7A0(D_00324194, &D_001D2AB4, 0);
    g_witch_state = 7;
    asset_list_load(D_00324194, &D_00324204);
    Matrix h;
    node_copy_front_matrix(*(int *)(p + 0x2c), &h);
    struct Obj { char pad[0xe8]; Vec3 pos; };
    v.x = ((Obj *)D_00324194)->pos.x;
    v.y = ((Obj *)D_00324194)->pos.y;
    v.z = ((Obj *)D_00324194)->pos.z;
    func_0012F7A0(&v, &h);
    *(Vec3 *)&D_0032433C = v;
    func_00047DA0(&D_00324458, D_0032417C, 70.0f, -2, x[0], &v);
    D_0032435C = angle_from_xz(h.m[2][0], h.m[2][2]);
    func_000A22B0(D_00324194 + 0x64, 2, D_0032424C[0], D_0032424C[1], D_0032424C[2], 0.2f);
    D_00324180 = 0.0f;
    break;
  }
  case 7: {
    if (D_00324180 > D_001D288C) {
      D_00324180 += frame_time;
      if (D_00324180 > D_001D29F4) {
        D_00324180 = -1.0f;
        int sound = func_0009CB40(D_00308158, &D_001DC6FC);
        func_00107BF0(sound, 0);
      }
    }
    struct Obj { char pad[0xe8]; Vec3 pos; };
    v.x = ((Obj *)D_00324194)->pos.x;
    v.y = ((Obj *)D_00324194)->pos.y;
    v.z = ((Obj *)D_00324194)->pos.z;
    w = *(Vec3 *)&D_0032433C;
    Matrix g;
    func_000475E0(&g, &v, &w, D_0032435C, 0);
    object_snap_to_ground(D_00324194, &g, &w, 0, 0, 0, 0);
    node_set_matrix(*(int *)(D_00324194 + 0x2c), &g, 0);
    break;
  }
  }
}
#pragma optimize("", on)
void __cdecl _func_000EAD80(void)
{
  extern int _D_00323F20[], _D_00323F24, _D_00323F28, _D_0032417C, _D_00324194, _D_00324198, g_witch_state, _D_00324560, _D_00324510, _D_003241FC, _D_00324200, _D_00324514, _D_00308158;
  extern char _D_001DC750[], _D_001DC73C[], _D_001DC72C[], _D_001DC720[], _D_001DC718[], _D_001DC70C[], _D_003244D0[], _D_001D2A30[], _D_001D5108[];
  int find_object_by_name(...), _func_001060A0(...), _func_0009CBF0(...), asset_list_load(...), state_enter(...), _func_0009CBE0(...), object_activate(...), node_copy_front_matrix(...), object_get_property(...);
  int s, i;
  s = find_object_by_name(_D_001DC750);
  for (i = 0; i < 0x180; i++) _D_00323F20[i] = 0;
  _D_00323F24 = _func_001060A0(_D_001DC73C);
  _D_0032417C = _func_0009CBF0(_D_00308158, _D_001DC72C);
  _D_0032417C = _D_0032417C + 4;
  _D_00323F20[0] = 0;
  asset_list_load(s, &_D_00323F28);
  _D_00323F28 = 0;
  state_enter(s, &_D_00323F28);
  _D_00324194 = _func_0009CBE0(_D_001DC720);
  _D_00324198 = _func_0009CBE0(_D_001DC718);
  g_witch_state = 0;
  _D_00324560 = _func_0009CBE0(_D_001DC70C);
  object_activate(_D_00324194);
  object_activate(_D_00324198);
  node_copy_front_matrix(*(int *)(s + 0x2c), _D_003244D0);
  _D_00324510 = 0;
  _D_003241FC = *(int *)object_get_property(_D_00324194, _D_001D2A30, 0);
  _D_00324200 = object_get_property(_D_00324194, _D_001D5108, 0);
  _D_00324514 = **(int **)(*(int *)(s + 0x2c) + 0x2c);
}

#pragma optimize("y", on)
/* Runs the witch boss's attack loop once per frame: aims her at the player and steps through
   g_witch_state's sequence (start, chase, wind-up, throw, back to chase). */
void witch_update(void)
{
  struct Vec4 { float x, y, z, w; };
  struct __declspec(align(16)) Matrix { Vec4 row[4]; };
  extern char D_001DC750, D_00323EE0, D_00324520, D_00323F28, sAnimationFramesStand, D_001DC76C, D_001DC760, D_001DC758, D_003241A0;
  extern char *D_00307DF8;
  extern int D_003244CC, D_003244C8, D_00323F20, g_witch_state;
  extern float D_00324540, D_00324548, D_0032456C, D_00323F10, D_00323F18, D_00324570;
  extern float D_00324550, D_00324558, D_00324574, D_00324568, D_00324180, D_003244C4;
  extern float frame_time;
  extern float D_003241D0, D_003241D4, D_003241D8;
  extern char D_003244C0, D_003241E0;
  char *func_0009C590(void *);
  void node_copy_front_matrix(int, void *);
  void mesh_get_bone_matrix(int, int, void *);
  void func_0012F7A0(void *, void *);
  float func_00131610(float, float);
  float sqrt_f(float);
  void func_00056C00(char *, void *);
  int *func_0009C7A0(char *, void *, int);
  void func_000A22B0(char *, int, int, int, int, float);
  void func_000EA3E0(char *);
  float func_000A2310(char *);
  int func_000A2370(char *);
  void func_0012E5F0(void *, void *, void *);
  void vec3_scale_in_place(void *, float);
  void MatrixStore(void *, void *);
  int func_001031C0(char *, void *);
  void func_00103990(int, int);
  Vec4 pos;
  Matrix bone;
  Matrix world;
  float dx, dz;
  char *witch;
  int *anim;

  witch = func_0009C590(&D_001DC750);
  node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), &D_00323EE0);
  node_copy_front_matrix(*(int *)(witch + 0x2c), &D_00324520);
  mesh_get_bone_matrix(*(int *)(witch + 0x98), D_003244CC, &bone);
  pos = bone.row[3];
  node_copy_front_matrix(*(int *)(witch + 0x2c), &world);
  func_0012F7A0(&pos, &world);
  D_0032456C = func_00131610(D_00324540, D_00324548);
  D_00324570 = func_00131610(D_00323F10 - pos.x, D_00323F18 - pos.z);
  dz = D_00323F18 - D_00324558;
  dx = D_00323F10 - D_00324550;
  D_00324574 = sqrt_f(dx * dx + dz * dz);
  switch (D_00323F20) {
  case 0:
    func_00056C00(witch, &D_00323F28);
    return;
  case 1:
    D_00323F20 = 2;
    anim = func_0009C7A0(witch, &sAnimationFramesStand, 0);
    func_000A22B0(witch + 0x64, 2, anim[0], anim[1], anim[2], 0.2f);
    D_00324568 = 0.0f;
    D_00324180 = 0.0f;
    return;
  case 2:
    if (g_witch_state == 0)
      func_000EA3E0(witch);
    D_00324180 += 0.0399999991f;
    if (D_00324180 > 0.0f && g_witch_state == 0 &&
        D_00324574 > 200.0f && D_00324574 < 1500.0f &&
        D_00324570 > -0.800000012f && D_00324570 < 2.0f &&
        D_00324568 > 0.5f) {
      D_00323F20 = 3;
      D_00324568 = 0.0f;
    }
    return;
  case 3:
    anim = func_0009C7A0(witch, &D_001DC76C, 0);
    func_000A22B0(witch + 0x64, 1, anim[0], anim[1], anim[2], 0.2f);
    D_003244C4 = *(float *)func_0009C7A0(witch, &D_001DC760, 0);
    D_003244C0 = 0;
    D_00323F20 = 4;
    return;
  case 4: {
    D_00324568 = 0.0f;
    float frame = func_000A2310(witch + 0x64);
    if (D_003244C0 == 0 && frame >= D_003244C4) {
      Matrix hand;
      Matrix head;
      Matrix m;
      Vec4 mid;
      g_witch_state = 1;
      D_003241E0 = 0;
      mesh_get_bone_matrix(*(int *)(witch + 0x98), D_003244C8, &hand);
      mesh_get_bone_matrix(*(int *)(witch + 0x98), D_003244CC, &head);
      Vec4 *head_pos = &head.row[3];
      func_0012E5F0(&mid, head_pos, head_pos);
      vec3_scale_in_place(&mid, 0.5f);
      node_copy_front_matrix(*(int *)(witch + 0x2c), &m);
      MatrixStore(&D_003241A0, &m);
      func_0012F7A0(&mid, &m);
      D_003241D0 = mid.x;
      D_003241D4 = mid.y;
      D_003241D8 = mid.z;
      D_003244C0 = 1;
      int sound = func_001031C0(witch, &D_001DC758);
      func_00103990(sound, 0);
    }
    if (func_000A2370(witch + 0x64) == 0) {
      anim = func_0009C7A0(witch, &sAnimationFramesStand, 0);
      func_000A22B0(witch + 0x64, 2, anim[0], anim[1], anim[2], 0.2f);
      D_00323F20 = 2;
      D_00324180 = 0.0f;
    }
    return;
  }
  }
}
#pragma optimize("", on)

void _func_000EB2C0(void) { extern char D_001DC750,D_001D31B8,D_001D3448; extern int D_003244CC,D_003244C8; int find_object_by_name(const char *); int _func_00115100(int,const char *); int _func_000EA520(int); void witch_update(void); int object=find_object_by_name(&D_001DC750); if(D_003244CC==-1) D_003244CC=_func_00115100(*(int *)(object+0x98),&D_001D31B8); if(D_003244C8==-1) D_003244C8=_func_00115100(*(int *)(object+0x98),&D_001D3448); _func_000EA520(object); witch_update(); }

void func_000EB330(void) {
    extern int D_001DC750;
    int find_object_by_name(...);
    find_object_by_name((int)&D_001DC750);
}
