/* 6 functions from 0x000BCAB0 to 0x000BD9CC, found by Ghidra. */
#include "common.h"

extern int g_player;
extern char D_001D44F8[];
extern void func_0005CCC0(int);
extern void func_00102E80(int);
extern int sound_find(int, char *);
extern int find_object_by_name(char *);
extern int func_0009CBF0(int, char *);
extern float *object_get_property(int, char *, int);
extern void set_asset_path(char *);
extern int actor_build_anim_set(int *, char *);
extern void func_000B6600(int);
extern void func_000B54A0(int);
extern void func_000B54B0(int);
extern void node_set_matrix(int, float *, int);
extern void node_copy_front_matrix(int, float *);
extern void func_000BC9D0(float);
extern void func_001007B0(int);
extern int D_00314C74;
extern int D_00314BC0[];
extern int D_00314BE4[];
extern int D_00314BF0;
extern int D_00314C20;
extern int D_00314BB4;
extern int D_00314BB0;
extern char D_00314C78;
extern int *D_00314BB8[];
extern float D_00314C7C[][3];
extern float D_00314C80[][3];
extern float D_00314C84[][3];
extern float D_00314CA0[];
extern float D_00314CB8[];
extern int D_00308158;
extern char D_001D95D0[], D_001D95C4[], D_001D95BC[], D_001D95B0[], D_001D95A8[], D_001D959C[], D_001D9594[], D_001D958C[], D_001D9578[], D_001D9568[], D_001D9558[], D_001D9548[], D_001D9534[], D_001D9464[], D_001D9480[], D_001D952C[], D_001D9528[], D_001D4F0C[], D_001D951C[], D_001D29C7[], D_001D9508[], D_001D94F4[], D_001D94E4[], D_001D9444[], D_001D943C[], D_001D9428[], D_001D9420[], D_001D9414[], D_001D94D4[], D_001D94BC[], D_001D94A4[];
extern int D_00314BBC, D_00314BC4, D_00314BC8, D_00314BCC, D_001E47F0, D_001E47F4, D_001E47F8;
extern int *D_00314BE8, *D_00314C18, *D_00314C48;
extern int D_00314BEC, D_00314BF4, D_00314BF8, D_00314BFC, D_00314C1C, D_00314C24, D_00314C28, D_00314C2C, D_00314C4C, D_00314C50;
extern int D_00314BD8, D_00314BD4, D_00314BDC, D_00314BD0, D_00314BE0;
extern int D_00314C14, D_00314C08, D_00314C04, D_00314C0C, D_00314C00, D_00314C10;
extern int D_00314C44, D_00314C38, D_00314C34, D_00314C3C, D_00314C30, D_00314C40;
extern int D_00314C54, D_00314C58, D_00314C5C, D_00314C60, D_00314C64, D_00314C68, D_00314C6C, D_00314C70;
extern float D_00314C88, D_00314C8C, D_00314C90, D_00314C94, D_00314C98, D_00314C9C;
extern float D_00314CA4, D_00314CA8, D_00314CAC, D_00314CB0, D_00314CB4, D_00314CBC, D_00314CC0;

static inline void copy_node_matrix(int *obj, char *name)
{
    __declspec(align(16)) float t[16];
    int r = find_object_by_name(name);
    node_copy_front_matrix(*(int *)(r + 0x2c), t);
    node_set_matrix(obj[0x2c / 4], t, 1);
}

/* the goat minigame's state, set up by goat_game_init */
struct GoatVec3 { float x, y, z; };
struct GoatObject { char pad00[0x2c]; int node; };
struct Goat {
    GoatObject *object;
    int model;
    int state;
    float timer;
    float unk10;
    int speed;
    int animStand, animPawing, animIdle, animRun, animTakenAway, animGrabbed;
};
struct GoatTroll {
    GoatObject *object;
    int state;
    float timer;
    int animAppear, animAttack, animGetHit, animIdle, animRetreat;
    int animGrabGoat, animRetreatWithGoat, animStand;
};
struct GoatGame {
    float timer;
    int state;
    Goat goats[3];
    GoatTroll troll;
    int savedCount;
    char unkC8;
    GoatVec3 cameraFocus, cameraStart, daddyPos;
    float unkF0[3], unkFC[3], unk108[3];
};
static inline void place_goat_object(GoatObject *obj, char *name)
{
    __declspec(align(16)) float m[16];
    int node = ((GoatObject *)find_object_by_name(name))->node;
    node_copy_front_matrix(node, m);
    node = obj->node;
    node_set_matrix(node, m, 1);
}
static inline void goat_vec3_set(GoatVec3 *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline bool float_equal(float a, float b) { return a == b; }

/* one step of a timed sequence: state 0..8 (see func_000BD6E0), its timers and the
   four object handles (h18..h24) it starts animations on */
struct S_BD6E0 {
    int a0;     /* object passed to func_000F8FA0 when the sequence ends */
    int a4;     /* passed to func_000BD3B0 each frame */
    int state;
    float f0c;  /* step timer */
    float f10;  /* progress, compared against D_001D31C8 / D_001D31CC */
    float f14;  /* speed factor */
    int h18;
    int h1c;
    int h20;
    int h24;
};

extern void func_0012F120(unsigned*);
extern void vec3_sub(unsigned*, float*, float*);
extern float func_0012EA60(unsigned*);
extern void vec3_cross(unsigned*, unsigned*, unsigned*);
#pragma optimize("y", on)
void _func_000BCAB0(float *out, float *a, float *b, float t)
{
    struct M { float m[16]; };
    float p[4];
    float up[4];
    __declspec(align(16)) M m;

    up[0] = 0.0f;
    up[1] = 1.0f;
    up[2] = 0.0f;
    up[3] = 0.0f;
    p[0] = (a[0] - b[0]) * t + b[0];
    p[1] = (a[1] - b[1]) * t + b[1];
    p[2] = (a[2] - b[2]) * t + b[2];

    func_0012F120((unsigned *)m.m);
    vec3_sub((unsigned *)&m.m[8], b, p);
    func_0012EA60((unsigned *)&m.m[8]);
    vec3_cross((unsigned *)&m.m[0], (unsigned *)up, (unsigned *)&m.m[8]);
    func_0012EA60((unsigned *)&m.m[0]);
    vec3_cross((unsigned *)&m.m[4], (unsigned *)&m.m[8], (unsigned *)&m.m[0]);
    func_0012EA60((unsigned *)&m.m[4]);
    m.m[12] = p[0];
    m.m[13] = p[1];
    m.m[14] = p[2];

    *(M *)out = m;
}

extern int D_00314CF4;
extern int D_00314CF0;
extern float D_00314CF8;
extern const float D_001D314C;
extern const float float_half;
extern const float float_1_0;
extern const float float_0_0;
extern const float D_001D286C;
extern const float D_001D2BC0;
extern int *D_00314BB8[];
extern float D_00314CE0[];
extern float D_002EEC10[];
extern float D_00314CD8;
extern float D_00314CD4;
extern float D_00314CDC;
extern float D_00314C7C[][3];
extern float D_00314CA0[];
extern float D_00314CB8[];
extern void node_copy_front_matrix(int, float *);
extern void _func_000BCAB0(float *, float *, float *, float);
extern float Sin(float);
extern void func_00011E30(float *, float *, float *);
extern float D_00314C80[][3];
extern float D_00314C84[][3];
#pragma optimize("y", on)
// Moves the camera along its keyframed path for one frame. State 2 keeps the current
// keyframe's pose and counts its timer down (restarting it at 0.5 when it runs out).
// Otherwise the progress value moves toward its target at D_00314CDC per frame, and the
// camera blends between the two keyframes (from -> to) by an eased factor, writing the
// view matrix into D_002EEC10.
void func_000BCBB0(void)
{
    float progress;
    float pos[3];
    __declspec(align(16)) float view[16];
    __declspec(align(16)) float pose[16];
    float ease;
    int from, to;

    if (D_00314CF4 == 2) {
        D_00314CF8 -= D_001D314C;
        if (D_00314CF8 < float_half)
            D_00314CF8 = 0.5f;
        node_copy_front_matrix(D_00314BB8[D_00314CF0 * 12][0x2c / 4], pose);
        _func_000BCAB0(D_002EEC10, D_00314CE0, &pose[12], D_00314CF8);
        return;
    }
    if (D_00314CD8 < D_00314CD4) {
        D_00314CD8 = D_00314CDC + D_00314CD8;
        if (D_00314CD8 > float_1_0)
            D_00314CD8 = 1.0f;
    }
    if (D_00314CD8 > D_00314CD4) {
        D_00314CD8 = D_00314CD8 - D_00314CDC;
        if (D_00314CD8 < float_0_0)
            D_00314CD8 = 0.0f;
    }
    progress = D_00314CD8;
    func_0012F120((unsigned *)view);
    ease = (Sin((progress - float_half) * D_001D286C) + float_1_0) * float_half;
    from = D_00314CF0;
    to = D_00314CF4;
    pos[2] = 4.88692191f;
    view[12] = (D_00314C7C[to][0] - D_00314C7C[from][0]) * ease + D_00314C7C[from][0];
    view[13] = (D_00314C80[to][0] - D_00314C80[from][0]) * ease + D_00314C80[from][0];
    view[14] = (D_00314C84[to][0] - D_00314C84[from][0]) * ease + D_00314C84[from][0];
    pos[0] = (D_00314CA0[to] - D_00314CA0[from]) * ease + D_00314CA0[from];
    pos[1] = ((D_00314CB8[to] - D_00314CB8[from]) * ease * progress + D_00314CB8[from]) * D_001D2BC0;
    func_00011E30(view, D_002EEC10, pos);
}

#pragma optimize("y", on)
// Starts the goat-herding stage: sets up the three goats and the troll (each
// with its object, model, state and animations), places the goats that are
// not yet saved, then sets the camera targets and starts the stage.
void goat_game_init(void)
{
    extern int D_00314BB0;
    GoatGame &goat_game = *(GoatGame *)&D_00314BB0;
    int saved_count;
    __declspec(align(16)) float node_mtx[16];
    __declspec(align(16)) float start_mtx[16];

    func_0005CCC0(0x10);
    **(int **)(g_player + 0x110) = 2;
    func_00102E80(sound_find(g_player, D_001D44F8));
    node_copy_front_matrix(((GoatObject *)find_object_by_name(D_001D95D0))->node, start_mtx);
    func_000BC9D0(0.0f);

    goat_game.goats[0].object = (GoatObject *)find_object_by_name(D_001D95C4);
    goat_game.goats[0].model = func_0009CBF0(D_00308158, D_001D95BC);
    goat_game.goats[0].state = 0;
    goat_game.goats[0].timer = 0.0f;
    goat_game.goats[0].speed = D_001E47F0;
    goat_game.goats[0].unk10 = 0.0f;
    goat_game.goats[1].object = (GoatObject *)find_object_by_name(D_001D95B0);
    goat_game.goats[1].model = func_0009CBF0(D_00308158, D_001D95A8);
    goat_game.goats[1].state = 0;
    goat_game.goats[1].timer = 0.0f;
    goat_game.goats[1].speed = D_001E47F4;
    goat_game.goats[1].unk10 = 0.0f;
    goat_game.goats[2].object = (GoatObject *)find_object_by_name(D_001D959C);
    goat_game.goats[2].model = func_0009CBF0(D_00308158, D_001D9594);
    goat_game.goats[2].state = 0;
    goat_game.goats[2].timer = 0.0f;
    goat_game.goats[2].speed = D_001E47F8;
    goat_game.goats[2].unk10 = 0.0f;
    goat_game.troll.object = (GoatObject *)find_object_by_name(D_001D958C);
    goat_game.troll.state = 0;
    goat_game.troll.timer = 0.0f;
    goat_game.unkC8 = 0;

    saved_count = (int)*object_get_property(D_00308158, D_001D9578, 0);
    if (saved_count < 1)
        place_goat_object(goat_game.goats[0].object, D_001D9568);
    if (saved_count < 2)
        place_goat_object(goat_game.goats[1].object, D_001D9558);
    if (saved_count < 3)
        place_goat_object(goat_game.goats[2].object, D_001D9548);

    set_asset_path(D_001D9534);
    goat_game.goats[0].animGrabbed = actor_build_anim_set((int *)goat_game.goats[0].object, D_001D9464);
    goat_game.goats[0].animIdle = actor_build_anim_set((int *)goat_game.goats[0].object, D_001D9480);
    goat_game.goats[0].animPawing = actor_build_anim_set((int *)goat_game.goats[0].object, D_001D952C);
    goat_game.goats[0].animRun = actor_build_anim_set((int *)goat_game.goats[0].object, D_001D9528);
    goat_game.goats[0].animStand = actor_build_anim_set((int *)goat_game.goats[0].object, D_001D4F0C);
    goat_game.goats[0].animTakenAway = actor_build_anim_set((int *)goat_game.goats[0].object, D_001D951C);
    set_asset_path(D_001D29C7);
    set_asset_path(D_001D9508);
    goat_game.goats[1].animGrabbed = actor_build_anim_set((int *)goat_game.goats[1].object, D_001D9464);
    goat_game.goats[1].animIdle = actor_build_anim_set((int *)goat_game.goats[1].object, D_001D9480);
    goat_game.goats[1].animPawing = actor_build_anim_set((int *)goat_game.goats[1].object, D_001D952C);
    goat_game.goats[1].animRun = actor_build_anim_set((int *)goat_game.goats[1].object, D_001D9528);
    goat_game.goats[1].animStand = actor_build_anim_set((int *)goat_game.goats[1].object, D_001D4F0C);
    goat_game.goats[1].animTakenAway = actor_build_anim_set((int *)goat_game.goats[1].object, D_001D951C);
    set_asset_path(D_001D29C7);
    set_asset_path(D_001D94F4);
    goat_game.goats[2].animGrabbed = actor_build_anim_set((int *)goat_game.goats[2].object, D_001D9464);
    goat_game.goats[2].animIdle = actor_build_anim_set((int *)goat_game.goats[2].object, D_001D9480);
    goat_game.goats[2].animPawing = actor_build_anim_set((int *)goat_game.goats[2].object, D_001D952C);
    goat_game.goats[2].animRun = actor_build_anim_set((int *)goat_game.goats[2].object, D_001D9528);
    goat_game.goats[2].animStand = actor_build_anim_set((int *)goat_game.goats[2].object, D_001D4F0C);
    goat_game.goats[2].animTakenAway = actor_build_anim_set((int *)goat_game.goats[2].object, D_001D951C);
    set_asset_path(D_001D29C7);
    set_asset_path(D_001D94E4);
    goat_game.troll.animAppear = actor_build_anim_set((int *)goat_game.troll.object, D_001D9444);
    goat_game.troll.animAttack = actor_build_anim_set((int *)goat_game.troll.object, D_001D943C);
    goat_game.troll.animGetHit = actor_build_anim_set((int *)goat_game.troll.object, D_001D9428);
    goat_game.troll.animIdle = actor_build_anim_set((int *)goat_game.troll.object, D_001D9480);
    goat_game.troll.animRetreat = actor_build_anim_set((int *)goat_game.troll.object, D_001D9420);
    goat_game.troll.animGrabGoat = actor_build_anim_set((int *)goat_game.troll.object, D_001D9414);
    goat_game.troll.animRetreatWithGoat = actor_build_anim_set((int *)goat_game.troll.object, D_001D94D4);
    goat_game.troll.animStand = actor_build_anim_set((int *)goat_game.troll.object, D_001D4F0C);
    set_asset_path(D_001D29C7);

    goat_game.state = 0;
    func_001007B0(*(int *)(g_player + 0x2c));
    if (saved_count == 3) {
        func_000B6600(0xb);
        return;
    }
    goat_game.timer = 0.0f;
    goat_game.savedCount = saved_count;
    node_copy_front_matrix(((GoatObject *)find_object_by_name(D_001D94BC))->node, node_mtx);
    goat_vec3_set(&goat_game.cameraFocus, node_mtx[12], node_mtx[13], node_mtx[14]);
    node_copy_front_matrix(((GoatObject *)find_object_by_name(D_001D95D0))->node, node_mtx);
    goat_vec3_set(&goat_game.cameraStart, node_mtx[12], node_mtx[13], node_mtx[14]);
    node_copy_front_matrix(((GoatObject *)find_object_by_name(D_001D94A4))->node, node_mtx);
    goat_vec3_set(&goat_game.daddyPos, node_mtx[12], node_mtx[13], node_mtx[14]);
    goat_game.unkF0[0] = 1100.0f;
    goat_game.unkF0[1] = 2000.0f;
    goat_game.unkF0[2] = 2000.0f;
    goat_game.unk108[0] = 70.0f;
    goat_game.unk108[1] = 1.0f;
    goat_game.unk108[2] = 60.0f;
    goat_game.unkFC[0] = 280.0f;
    goat_game.unkFC[1] = 280.0f;
    goat_game.unkFC[2] = 280.0f;
    func_000B54A0(1);
    func_000B54B0(0);
}
#pragma optimize("", on)

#pragma optimize("", on)

extern void spline_eval(int, int, float *, float *);
extern float func_00131610(float, float);
extern void func_0012FCF0(float *, float);
extern void node_set_matrix(int, float *, int);
#pragma optimize("y", on)
void func_000BD3B0(int param_1, int param_2, int param_3)
{
    float f;
    __declspec(align(16)) float pos[4];
    __declspec(align(16)) float dir[4];
    __declspec(align(16)) float m[16];

    spline_eval(param_2 + 4, param_3, pos, dir);
    f = func_00131610(dir[0], dir[2]);
    func_0012F120((unsigned *)m);
    func_0012FCF0(m, f);
    m[12] = pos[0];
    m[13] = pos[1];
    m[14] = pos[2];
    node_set_matrix(*(int *)(param_1 + 0x2c), m, 1);
}

extern float D_00314CC4;
extern float D_00314CC8;
extern float D_00314CCC;
extern float D_00314CD0;
extern int D_00314C74;
extern int D_00314BC0[];
extern int D_00314BE4[];
extern int D_00314BF0;
extern int D_00314C20;
extern int D_00314BB4;
extern int D_00314BB0;
extern char D_00314C78;
extern int g_player;
extern const float D_001D605C;
extern const float D_001D95F0;
extern char D_001D95F4[];
extern char D_001D95E4[];
extern void func_000A1D10(int, int, int, int, float, int);
extern int func_000A1F50(int);
extern float func_000A2310(int);
extern void func_000BC990(int *, char *);
extern int sound_find(int, char *, int);
extern void sound_play(int);
extern void func_001007B0(int);
extern char D_0000FFFF;
extern void func_000A1D10(int, int, int, void *, float, int);
extern void func_000BC990(int, char *);
extern int sound_find(int, char *);
extern void sound_play(int, int);
/* Advances the goat stage's sequence by one step. seq[1] is the current step
   (0..8); seq[4..9] are the animation tracks it starts and waits on, and
   seq[0] is the stage object. A step waits until its track has finished or
   the stage timer passes its threshold, then moves on to the next step. */
void _func_000BD440(int *seq)
{
  int **goat_objs;
  int player_ref;
  float dist;
  switch (seq[1])
  {
    case 0:
      func_000A1D10(seq[6], 2, 0, &D_0000FFFF, 24.0f, 0);
      seq[1] = 5;
      return;

    case 1:
      if (D_00314CC4 > D_00314CD0)
    {
      func_000A1D10(seq[4], 1, 0, &D_0000FFFF, 24.0f, 0);
      seq[1] = 2;
    }
      return;

    case 2:
      if (D_00314CC4 > D_00314CCC)
    {
      seq[1] = 3;
    }
      return;

    case 3:
      if (D_00314CC4 > D_00314CC8)
    {
      seq[1] = 7;
      goat_objs = D_00314BB8;
      ((int *) goat_objs)[(D_00314C74 * 12) + 2] = 5;
      func_000BC990(D_00314BB8[D_00314C74 * 12], D_001D95F4);
      func_000A1D10(seq[8], 1, 0, &D_0000FFFF, 24.0f, 0);
      func_000A1D10(D_00314BE4[D_00314C74 * 12], 1, 9, &D_0000FFFF, 24.0f, 0);
      return;
    }
      player_ref = g_player + 100;
      dist = func_000A2310(player_ref);
      if (((dist > D_001D605C) && (dist < D_001D95F0)) != 0)
    {
      seq[1] = 4;
      sound_play(sound_find(seq[0], D_001D95E4), 0);
      func_000A1D10(seq[5], 1, 0, &D_0000FFFF, 24.0f, 0);
    }
      return;

    case 4:
      if (func_000A1F50(seq[5]) == 0)
    {
      D_00314C78 = 0;
      seq[1] = 6;
      func_000A1D10(seq[7], 1, 0, &D_0000FFFF, 24.0f, 0);
    }
      return;

    case 6:
      if (func_000A1F50(seq[7]) == 0)
    {
      D_00314C78 = 0;
      seq[1] = 5;
      func_000A1D10(seq[6], 2, 0, &D_0000FFFF, 24.0f, 0);
    }
      return;

    case 7:
      if (func_000A1F50(seq[8]) == 0)
    {
      D_00314C78 = 0;
      D_00314BB4 = 3;
      func_001007B0(0);
      goto done;
    }
      return;

    case 8:
      if (func_000A1F50(seq[9]) == 0)
    {
      D_00314BB4 = 3;
      done:
      D_00314BB0 = 0;

      seq[1] = 9;
      D_00314BC0[0] = 9;
      D_00314BF0 = 9;
      D_00314C20 = 9;
    }
      return;

  }

}

extern const float frame_time;
extern float D_001E47FC[];
extern int D_001E47E4[];
extern const float D_001D2B64;
extern const float D_001D2B60;
extern const float D_001D9608;
extern const float D_001D31C8;
extern const float D_001D31CC;
extern const float D_001D3F8C;
extern void func_000BC9D0(float);
extern void func_000F8FA0(int);
#pragma optimize("y", on)
/* Runs one step of the timed sequence `seq`: state 0 starts it, 2 and 3 wait and
   start the animations, 4 counts the progress and camera moves, 7 finishes it
   (state 8), and each frame it moves the sequence's object unless the state is 5 or 6. */
void _func_000BD6E0(S_BD6E0 *seq)
{
  double total, now;
  __declspec(align(16)) float m[16];
  switch (seq->state)
  {
    case 0:
      func_000A1D10(seq->h20, 2, 0, &D_0000FFFF, 24.0f, 0);
      seq->state = 1;
      func_000BC9D0(0.0f);
      break;

    case 2:
      seq->f0c = frame_time + seq->f0c;
      if (seq->f0c > float_1_0)
    {
      seq->state = 3;
      seq->f0c = 0.0f;
      seq->f10 = 0.0f;
      func_000A1D10(seq->h1c, 2, 0, &D_0000FFFF, 24.0f, 0);
    }
      break;

    case 3:
      seq->f0c = frame_time + seq->f0c;
      if (seq->f0c > D_001E47FC[D_00314C74])
    {
      seq->state = 4;
      seq->f0c = 0.0f;
      func_000A1D10(seq->h24, 2, 0, &D_0000FFFF, 24.0f, 0);
      D_00314CC8 = (D_001D2B64 / seq->f14) * D_001D2B60;
      D_00314CCC = D_00314CC8 - ((float) D_001E47E4[D_00314C74]);
      D_00314CD0 = D_00314CCC - D_001D9608;
    }
      break;

    case 4:
      D_00314CC4 = D_00314CC4 + float_1_0;
      total = D_001D2B64;
      now = D_00314CC4;
      if (total == now)
    {
      func_000BC9D0(1.0f);
    }
      seq->f10 = (frame_time * seq->f14) + seq->f10;
      if (seq->f10 > D_001D31C8)
    {
      seq->state = 7;
    }
      if (((D_00314CC8 + float_1_0) < D_00314CC4) && (D_00314CF4 != 2))
    {
      func_000BC9D0(2.0f);
      D_00314C78 = 0;
    }
      if (((D_00314CCC - D_001D3F8C) < D_00314CC4) && (D_00314CC4 < D_00314CCC))
    {
      D_00314C78 = 1;
    }
      break;

    case 7:
      seq->f14 = seq->f14 - (frame_time + frame_time);
      if (seq->f14 < float_1_0)
    {
      seq->f14 = 1.0f;
    }
      seq->f10 = (frame_time * seq->f14) + seq->f10;
      if (seq->f10 > D_001D31CC)
    {
      node_copy_front_matrix(D_00314BB8[D_00314C74 * 12][0x2c / 4], m);
      node_set_matrix(D_00314BB8[D_00314C74 * 12][0x2c / 4], m, 1);
      func_000F8FA0(seq->a0);
      seq->state = 8;
      func_000A1D10(seq->h18, 2, 0, &D_0000FFFF, 24.0f, 0);
    }
      break;

  }

  if ((seq->state != 5) && (seq->state != 6))
  {
    func_000BD3B0(seq->a0, seq->a4, *((int *) (&seq->f10)));
  }
}
#pragma optimize("", on)

#pragma optimize("", on)
