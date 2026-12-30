/* 13 functions from 0x000C0B90 to 0x000C1AFB, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>

extern int g_player, g_scratchbride;
extern float g_game_time, float_1_0, float_0_0, D_001D27F8, D_001D35F8, frame_time, float_5_0, D_001D35FC, D_001D4EB0, D_001D2C00, float_half, D_001D9A24, D_001D5D00;
int node_copy_front_matrix(...);
int vec3_add_to(...);
int func_0012EA60(...);
int vec3_scale(...);
int func_00068DA0(...);
int vec3_scale_in_place(...);
int object_start_reaction_timer(...);
int func_0012F7A0(...);
int vec3_sub(...);
int vec3_length(...);
int func_00131760(...);
int Vec3Normalize(...);
int node_set_matrix(...);
int object_activate(...);
float Sin(...);

struct GhostVec3 {
    float x, y, z;
    GhostVec3() {}
    GhostVec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    void set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
float Sin(float);
struct GhostVec4 : GhostVec3 { float w; };
struct GhostColor { float r, g, b, a; };
struct __declspec(align(16)) GhostMtx {
    float m[3][4];
    GhostVec3 pos;
    float w;
};
struct GhostTimer { int data[9]; char done; char pad[7]; };
struct Ghost {
    char unk_0x0[0x2c];
    int model;                  /* 0x2C */
    char unk_0x30[0xb8];
    GhostVec3 center;           /* 0xE8 */
    char unk_0xF4[0x1c];
    int state;                  /* 0x110 */
    float timer;                /* 0x114 */
    GhostVec3 velocity;         /* 0x118 */
    float speed;                /* 0x124 */
    char ready;                 /* 0x128 */
    char unk_0x129[3];
    float bobHeight;            /* 0x12C */
    float bobPhase;             /* 0x130 */
    GhostVec3 drift;            /* 0x134 */
    char unk_0x140[0x10];
    int anim[11];               /* 0x150 */
};
struct GhostPlayer {
    char unk_0x0[0x2c];
    int model;                  /* 0x2C */
    char unk_0x30[0xb8];
    GhostVec3 center;           /* 0xE8 */
    char unk_0xF4[0x1c];
    char *info;                 /* 0x110 */
};
extern GhostPlayer *D_00307DF8;
void node_copy_front_matrix(int, GhostMtx *);
void node_set_matrix(int, GhostMtx *, int);
void func_0012E590(GhostVec3 *, const GhostVec3 *);
void func_0012ED20(GhostVec3 *, const GhostVec3 *, float);
void func_0012E6D0(GhostVec3 *, const GhostVec3 *, const GhostVec3 *);
void vec3_scale_in_place(GhostVec3 *, float);
void func_0012F7A0(GhostVec3 *, const GhostMtx *);
float func_0012EA60(GhostVec3 *);
float func_0012E940(const GhostVec3 *);
float Vec3Normalize(GhostVec3 *, const GhostVec3 *);
void func_00068DA0(GhostMtx *, GhostColor *, int);
void object_start_reaction_timer(int *, float, int, int);
void object_deactivate(Ghost *);
void object_activate(Ghost *);
void func_000696A0(GhostVec3 *, float, void *, Ghost *);
void func_0006A4A0(Ghost *, GhostMtx *, void *, void *, void *, int, int, void *);
int func_000C0AB0(...);

void func_000C0B90(Ghost *ghost)
{
    char *info = D_00307DF8->info;
    GhostMtx m;
    GhostMtx playerMtx;
    GhostMtx targetMtx;
    GhostMtx root;
    GhostVec4 dir;
    GhostVec3 step;
    GhostVec3 push;
    GhostVec4 accel;
    node_copy_front_matrix(ghost->model, &m);
    node_copy_front_matrix(D_00307DF8->model, &playerMtx);
    node_copy_front_matrix(((GhostPlayer *)g_scratchbride)->model, &targetMtx);
    switch (ghost->state) {
    case 13:
        func_0012E590(&m.pos, &ghost->drift);
        m.pos.y = Sin(g_game_time * 12.5f + ghost->bobPhase) * 70.0f + ghost->bobHeight + 50.0f;
        node_set_matrix(ghost->model, &m, 0);
        break;
    case 1:
        object_deactivate(ghost);
        ghost->state = 2;
        ghost->timer = g_game_time + 1.0f;
        ghost->velocity.set(m.m[2][0], m.m[2][1], m.m[2][2]);
        func_0012EA60(&ghost->velocity);
        memset(ghost->anim, 0, sizeof(ghost->anim));
        break;
    case 2: {
        func_0012ED20(&dir, &ghost->velocity, (ghost->timer - g_game_time) * D_001D27F8 + 50.0f);
        func_0012ED20(&step, &dir, frame_time);
        func_0012E590(&m.pos, &step);
        if (ghost->timer < g_game_time)
            ghost->state = 3;
        accel.x = 0.0f;
        accel.y = 1.0f;
        accel.z = 0.0f;
        accel.w = 0.1f;
        func_00068DA0(&m, (GhostColor *)&accel, 0);
        break;
    }
    case 3:
        ghost->state = 4;
        ghost->timer = g_game_time + 5.0f;
        func_0012EA60(&ghost->velocity);
        vec3_scale_in_place(&ghost->velocity, 50.0f);
        break;
    case 4: {
        GhostTimer *anim = (GhostTimer *)ghost->anim;
        if (anim->done && ghost->ready) {
            object_start_reaction_timer((int *)anim, -1.0f, 1, 1);
            ghost->state = 5;
            return;
        }
        GhostColor up = { 0.0f, 1.0f, 0.0f, 0.1f };
        func_00068DA0(&m, &up, 0);
        node_copy_front_matrix(D_00307DF8->model, &root);
        GhostVec4 center;
        center.x = D_00307DF8->center.x;
        center.y = D_00307DF8->center.y;
        center.z = D_00307DF8->center.z;
        func_0012F7A0(&center, &root);
        func_0012E6D0(&dir, &center, &m.pos);
        func_0012EA60(&dir);
        func_0012ED20(&accel, &dir, 20.0f);
        func_0012E590(&ghost->velocity, &accel);
        float speed = func_0012E940(&ghost->velocity);
        if (speed > 200.0f)
            vec3_scale_in_place(&ghost->velocity, 200.0f / speed);
        func_0012ED20(&step, &ghost->velocity, frame_time);
        func_0012E590(&m.pos, &step);
        if (ghost->timer < g_game_time)
            ghost->state = 7;
        break;
    }
    case 5:
        ghost->state = 6;
        vec3_scale_in_place(&ghost->velocity, -1.0f);
        break;
    case 6: {
        GhostColor up = { 0.0f, 1.0f, 0.0f, 0.3f };
        func_00068DA0(&m, &up, 0);
        node_copy_front_matrix(((GhostPlayer *)g_scratchbride)->model, &root);
        GhostVec4 center;
        center.x = ((GhostPlayer *)g_scratchbride)->center.x;
        center.y = ((GhostPlayer *)g_scratchbride)->center.y;
        center.z = ((GhostPlayer *)g_scratchbride)->center.z;
        func_0012F7A0(&center, &root);
        func_0012E6D0(&dir, &center, &m.pos);
        func_0012EA60(&dir);
        func_0012ED20(&accel, &dir, 30.0f);
        func_0012E590(&ghost->velocity, &accel);
        float speed = func_0012E940(&ghost->velocity);
        if (speed > 400.0f)
            vec3_scale_in_place(&ghost->velocity, 400.0f / speed);
        func_0012ED20(&step, &ghost->velocity, frame_time);
        func_0012E590(&m.pos, &step);
        if (ghost->timer < g_game_time)
            ghost->state = 7;
        break;
    }
    case 7:
        ghost->timer = g_game_time + 5.0f;
        ghost->state = 8;
        ghost->speed = func_0012E940(&ghost->velocity);
        func_0012EA60(&ghost->velocity);
        break;
    case 8:
        func_0012ED20(&step, &ghost->velocity, (ghost->timer - g_game_time) * ghost->speed * 0.0399999991f * D_001D2C00);
        func_0012E590(&m.pos, &step);
        if (ghost->timer < g_game_time)
            ghost->state = 10;
        break;
    case 9:
        ghost->state = 10;
        break;
    case 10:
        object_activate(ghost);
        ghost->state = 0;
        break;
    case 11: {
        float func_00131760();
        object_deactivate(ghost);
        ghost->velocity.set(func_00131760() - 0.5f, 1.0f, func_00131760() - 0.5f);
        ghost->timer = g_game_time + 1.0f;
        ghost->state = 12;
        break;
    }
    case 12:
        if (ghost->timer < g_game_time) {
            object_activate(ghost);
            ghost->state = 0;
        } else {
            node_copy_front_matrix(ghost->model, &m);
            func_0012E590(&m.pos, &ghost->velocity);
            Vec3Normalize(&push, &ghost->velocity);
            vec3_scale_in_place(&push, (float)*(int *)(info + 0x310));
            func_0012E590(&m.pos, &push);
            node_set_matrix(ghost->model, &m, 0);
        }
        break;
    }
    node_set_matrix(ghost->model, &m, 0);
    if (ghost->state != 0 && ghost->state != 9 && ghost->state != 10 && ghost->state != 11 && ghost->state != 12) {
        char query[0x970];
        node_copy_front_matrix(ghost->model, &root);
        dir.x = ghost->center.x;
        dir.y = ghost->center.y;
        dir.z = ghost->center.z;
        func_0012F7A0(&dir, &root);
        root.pos.set(dir.x, dir.y, dir.z);
        func_000696A0(&dir, 50.0f, query, ghost);
        func_0006A4A0(ghost, &root, (char *)ghost + 0xf4, query, &accel, 1, 0, func_000C0AB0);
    }
}

unsigned char func_000C1370(void)
{
  extern int D_00314D94;
  if (D_00314D94 == 1) return 0;
  if (D_00314D94 == 2) {
    D_00314D94 = 0;
    return 1;
  }
  return 0;
}

void func_000A2780(int, int, float);
void func_000C1390(void)
{
    extern undefined4 D_00314D94, D_00314E44, D_00325194;
    extern undefined4 D_00314DE8, D_00314DEC, D_00314DF0, D_00314DF4;
    extern undefined4 D_00314D98, D_00314D9C, D_00314DA0, D_00314DA4, D_00314DA8, D_00314DAC, D_00314DB0, D_00314DB4;
    extern undefined D_001D9A48, D_001D9A40, D_001D9A30, D_001D9A28;
    int func_0005CCC0(...);
    int find_object_by_name(...);
    int func_00107C40(...);
    int node_commit_matrix(...);
    int node_unlink(...);
    int node_link(...);
    int func_000687C0(...);
    int func_000BDE10(...);
    __declspec(align(16)) float m[16];
    int obj;
    int p;
    func_000A2780(0, 1, 1.0f);
    D_00314E44 = 0;
    if (D_00314D94 != 0)
        return;
    func_0005CCC0(0xc);
    node_copy_front_matrix(*(int *)(find_object_by_name((undefined *)&D_001D9A48) + 0x2c), m);
    D_00314DE8 = *(undefined4 *)&m[12];
    D_00314DEC = *(undefined4 *)&m[13];
    D_00314DF0 = *(undefined4 *)&m[14];
    D_00314DF4 = *(undefined4 *)&m[15];
    obj = find_object_by_name((undefined *)&D_001D9A40);
    func_00107C40(D_00325194, obj, obj);
    object_activate(obj);
    obj = find_object_by_name((undefined *)&D_001D9A30);
    node_copy_front_matrix(*(int *)(obj + 0x2c), m);
    node_set_matrix(*(int *)(g_player + 0x2c), m, 0);
    node_commit_matrix(*(int *)(g_player + 0x2c));
    p = *(int *)(g_player + 0x2c);
    node_unlink(p, *(int *)*(int *)(p + 0x2c));
    p = *(int *)(obj + 0x2c);
    node_link(*(int *)*(int *)(p + 0x2c), *(int *)(g_player + 0x2c), 8);
    D_00314D94 = 1;
    D_00314D98 = 0;
    D_00314D9C = 0;
    D_00314DA0 = 0;
    D_00314DA4 = 0;
    D_00314DA8 = 0;
    D_00314DAC = 0;
    D_00314DB0 = 0;
    D_00314DB4 = 0;
    func_000687C0((undefined *)&D_001D9A28);
    func_000BDE10();
}

void func_000C14F0(void)
{
  int func_000A2780(...);
  extern undefined4 D_00314D94;
  int func_000687F0(...);
  int find_object_by_name(...);
  extern undefined D_001D9A40;
  int object_deactivate(...);
  int func_0005CCC0(...);
  int func_0005F310(...);
  int heap_free(...);
  extern undefined4 D_00314E58;
  extern undefined4 g_scratchbrideRepel;
  undefined4 uVar1;
  
  func_000A2780(0x33,0,0);
  if (D_00314D94 == 1) {
    func_000687F0();
    uVar1 = find_object_by_name(((undefined *)&D_001D9A40));
    object_deactivate(uVar1);
    func_0005CCC0(1);
    func_0005F310(0);
    D_00314D94 = 2;
    heap_free(D_00314E58);
    D_00314E58 = 0;
    heap_free(g_scratchbrideRepel);
    g_scratchbrideRepel = 0;
  }
  return;
}

#pragma optimize("p", off)
void func_000C1570(void)
{
  int node_get_front_matrix(...);
  extern int g_player, g_scratchbride, D_00313B60;
  int vec3_add(...);
  int vec3_scale_in_place(...);
  extern float D_001D9A58, D_00314DE8, D_001D9A54;
  int matrix_build_look_at_axes(...);
  int func_00130590(...);
  int node_set_matrix(...);
  float *pa, *pb;
  float t[4];
  float v[4];
  __declspec(align(16)) float m[16];
  node_get_front_matrix(*(int *)(g_player + 0x2c), &pa);
  node_get_front_matrix(*(int *)(g_scratchbride + 0x2c), &pb);
  vec3_add(v, pa + 12, pb + 12);
  vec3_scale_in_place(v, 0x3f000000);
  v[1] = v[1] + 200.0f;
  t[0] = (pa[12] < pb[12] ? pa[12] : pb[12]) - D_001D9A58;
  t[1] = v[1] + 100.0f;
  t[2] = pa[14] * 1.1f - pb[14] * 0.1f;
  if (t[2] > D_00314DE8 - D_001D9A54)
    t[2] = D_00314DE8 - D_001D9A54;
  matrix_build_look_at_axes(m, t, v, 0);
  m[12] = t[0];
  m[13] = t[1];
  m[14] = t[2];
  func_00130590(m);
  m[15] = 1.0f;
  node_set_matrix(D_00313B60, m, 1);
}
#pragma optimize("", on)
void func_000C16B0(void)
{
  int func_00110300(...);
  extern undefined4 D_00308158;
  extern undefined D_001D9A6C;
  int node_set_enabled(...);
  extern undefined D_001D9A5C;
  extern undefined D_001D7D08;
  int v;
  node_set_enabled(func_00110300(*(undefined4 *)(D_00308158 + 0x2c),&D_001D9A6C,0x18),1);
  node_set_enabled(func_00110300(*(undefined4 *)(D_00308158 + 0x2c),&D_001D9A5C,0x18),1);
  v = func_00110300(*(undefined4 *)(D_00308158 + 0x2c),&D_001D7D08,0x18);
  node_set_enabled(v,0);
}

void func_000C1720(void) {
    int func_000BE260(...);
    func_000BE260();
}

void func_000C1730(void)
{
  extern undefined4 D_003080AC;
  int func_000BEB30(...);
  if (D_003080AC != 2) {
    func_000BEB30();
    return;
  }
  return;
}

void func_000C1740(void) { extern char s_scratchbrideName,s_scratchbrideRepelLoop; int find_object_by_name(...),sound_find_by_path(...),sound_stop(...); __m128 a[4]; __m128 b[4]; int *s; find_object_by_name(&s_scratchbrideName); s=*(int**)(g_scratchbride+0x110); node_copy_front_matrix(*(int*)(g_scratchbride+0x2c),a); node_copy_front_matrix(*(int*)(g_player+0x2c),b); sound_stop(sound_find_by_path(&s_scratchbrideRepelLoop)); *s=0x11; find_object_by_name(&s_scratchbrideName); **(int**)(g_scratchbride+0x110)=0x11; }

void func_000C17C0(void) { extern int D_00313B60,D_00308158; extern char D_001D7E9C,D_001D9A6C,D_001D9A5C,D_001D7D08; int find_area_by_name(...),node_unlink(...),node_link(...),node_commit_matrix(...),func_00110300(...),node_set_enabled(...); void func_000C1570(...); int p=find_area_by_name(&D_001D7E9C); node_unlink(D_00313B60,**(int**)(D_00313B60+0x2c)); node_link(*(int*)(p+0xe0),D_00313B60,8); func_000C1570(); node_commit_matrix(D_00313B60); node_set_enabled(func_00110300(*(int*)(D_00308158+0x2c),&D_001D9A6C,0x18),0); node_set_enabled(func_00110300(*(int*)(D_00308158+0x2c),&D_001D9A5C,0x18),0); int c=func_00110300(*(int*)(D_00308158+0x2c),&D_001D7D08,0x18); node_set_enabled(c,1); }

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_000C1870(void)
{
  extern undefined D_001D9AAC;
  extern undefined4 D_00311524;
  extern undefined D_00314E80;
  int set_asset_path(...);
  extern undefined D_001D9A9C;
  int actor_build_anim_set(...);
  extern undefined4 D_00307D00;
  extern undefined D_001D9A90;
  extern undefined D_001D29C7;
  int func_000688D0(...);
  extern undefined4 D_00314EF8;
  int func_0011BF40(...);
  extern undefined D_001D9A78;
  extern undefined4 D_00314EC0;
  int func_0011BDD0(...);
  extern undefined4 D_00314EDC;
  extern undefined D_00314ED8;
  int object_get_property(...);
  extern undefined sAnimationFramesStand;
  int anim_play(...);
  int func_000A1D10(...);
  int func_0002D7B0(...);
  int func_000A6680(...);
  extern unsigned short D_0031151E;
  extern undefined4 D_00314E70;
  int find_object_by_name(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int func_0005CCC0(...);
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int n;
  int *p;

  iVar2 = find_object_by_name(((undefined *)&D_001D9AAC));
  D_00311524 = D_00311524 | 1;
  puVar1 = *(undefined4 **)(iVar2 + 0x110);
  node_set_matrix(*(undefined4 *)(g_player + 0x2c), ((undefined *)&D_00314E80), 0);
  node_set_matrix(*(undefined4 *)(iVar2 + 0x2c), ((undefined *)&D_00314E80), 0);
  node_commit_matrix(*(undefined4 *)(g_player + 0x2c));
  node_commit_matrix(*(undefined4 *)(iVar2 + 0x2c));
  set_asset_path(((undefined *)&D_001D9A9C));
  uVar3 = actor_build_anim_set(D_00307D00, ((undefined *)&D_001D9A90));
  puVar1[0xb1] = uVar3;
  set_asset_path(((undefined *)&D_001D29C7));
  func_000688D0();
  D_00314EF8 = func_0011BF40(((undefined *)&D_001D9A78), 1);
  D_00314EC0 = func_0011BDD0(D_00314EF8, 1);
  D_00314EDC = 0;
  func_000688D0();
  *puVar1 = 2;
  puVar1[1] = 0;
  D_00314ED8 = 0;
  n = 2;
  p = (int *)(puVar1 + 0xbb);
  do {
    *p++ = 0;
  } while (--n);
  puVar1[0xbd] = 0;
  puVar4 = (undefined4 *)object_get_property(iVar2, ((undefined *)&sAnimationFramesStand), 0);
  anim_play(iVar2 + 100, 2, *puVar4, puVar4[1], puVar4[2], 0);
  func_000A1D10(puVar1[0xb1], 2, *puVar4, puVar4[1], puVar4[2], 0);
  func_0002D7B0(D_00307D00, 0);
  func_0005CCC0(10);
  func_000A6680(1);
  D_0031151E |= 4;
  D_00314E70 = 1;
  return;
}

void func_000C19D0(void)
{
  int find_object_by_name(...);
  extern undefined D_001D9AAC;
  extern undefined4 D_00314E70;
  int node_set_matrix(...);
  extern undefined D_00314E80;
  int node_commit_matrix(...);
  int func_000A1C00(...);
  extern undefined4 D_00314EF8;
  int func_0011B990(...);
  int func_00012D60(...);
  extern int g_player;
  int func_0005CCC0(...);
  int func_0005F310(...);
  int func_000A6680(...);
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = find_object_by_name(((undefined *)&D_001D9AAC));
  puVar1 = *(undefined4 **)(iVar2 + 0x110);
  if (D_00314E70 != 0) {
    D_00314E70 = 0;
  }
  node_set_matrix(*(undefined4 *)(iVar2 + 0x2c),((undefined *)&D_00314E80),0);
  node_commit_matrix(*(undefined4 *)(iVar2 + 0x2c));
  iVar2 = puVar1[0xb1];
  if (iVar2 != 0) {
    func_000A1C00(iVar2);
  }
  *(short *)(D_00314EF8 + 0x2a) = *(short *)(D_00314EF8 + 0x2a) + -1;
  func_0011B990(D_00314EF8);
  func_00012D60(g_player,0x15);
  *puVar1 = 0x10;
  func_0005CCC0(1);
  func_0005F310(0);
  func_000A6680(0);
  return;
}

void func_000C1A70(void)
{
  int find_object_by_name(...);
  extern undefined D_001D9AAC;
  extern undefined4 D_00314E7C;
  int func_00116800(...);
  extern undefined4 D_00307D04;
  int func_00116A90(...);
  int func_00116820(...);
  int node_copy_front_matrix(...);
  extern undefined D_00314E80;
  int func_0009CBF0(...);
  extern undefined4 D_00308158;
  extern undefined D_001D9AC4;
  extern undefined D_001D9AB4;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = find_object_by_name(((undefined *)&D_001D9AAC));
  D_00314E7C = iVar2;
  func_00116800(D_00307D04);
  uVar3 = func_00116A90(0x2f8,1,1);
  *(undefined4 *)(iVar2 + 0x110) = uVar3;
  func_00116820();
  puVar1 = *(undefined4 **)(iVar2 + 0x110);
  *puVar1 = 0;
  node_copy_front_matrix(*(undefined4 *)(iVar2 + 0x2c),((undefined *)&D_00314E80));
  iVar2 = func_0009CBF0(D_00308158,((undefined *)&D_001D9AC4));
  puVar1[0xb3] = iVar2 + 4;
  iVar2 = func_0009CBF0(D_00308158,((undefined *)&D_001D9AB4));
  puVar1[0xb4] = iVar2 + 4;
  return;
}

