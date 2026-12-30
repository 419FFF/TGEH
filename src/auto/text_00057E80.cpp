/* 9 functions from 0x00057760 to 0x00058603, found by Ghidra. */
#include "common.h"

struct ActorBase { char pad[0x110]; int *ext; char pad2[0x17c - 0x114]; int tail[10]; };
#include "ghidra.h"

extern void func_0007E470(void*);

void func_00057E80(int param_1)
{
  int func_000A1C00(...);
  int heap_free(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000A1C00(*(undefined4 *)(iVar1 + 0x18));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x14));
  heap_free(iVar1);
  return;
}

void func_00057EB0(int p) {
 extern int D_00307D04,D_00307D10; extern char D_001D51C4,D_001D51BC,prop_current_health;
 int func_00116800(...),func_00116A90(...),func_001060A0(...),func_0013E531(...),asset_list_load(...),func_00048720(...),node_copy_front_matrix(...),object_get_property(...),func_00116820(...);
 int *f=(int*)(p+0x110);
 func_00116800(D_00307D04);
 int s=func_00116A90(0x2b0,1,1);
 *f=s;
 p=(int)(f-0x44);
 int b=func_001060A0(&D_001D51C4);
 func_0013E531(&D_001D51BC,0x2b0);
 asset_list_load(p,s);
 int h=func_00048720(D_00307D10,0x32,b,p);
 *(int*)(s+0x68)=h; *(int*)(s+0x254)=0;
 node_copy_front_matrix(*(int*)(p+0x2c),s+0x260);
 int x=object_get_property(p,&prop_current_health,0);
 *(int*)(s+0x2a0)=x; func_00116820();
}

int func_0012E750(...);
int state_enter(...);
int func_0009CC90(...);
float vec3_point_distance(...);
int anim_is_playing(...);
int func_00056C00(...);
void _func_00057F50(int p){extern char D_001D2C3C;int s=*(int*)(p+0x110);switch(*(int*)(s+0x254)){case 0:*(int*)s=2;func_0012E750(s+0x6c);state_enter(p,s);*(int*)(s+0x254)=1;case 1:if(*(char*)(p+0x174)){*(int*)(s+0x254)=2;*(char*)(p+0x174)=0;}break;case 2:{*(int*)(s+0x254)=3;int a=func_0009CC90(p,&D_001D2C3C)+0x54;*(int*)(s+0x6c)=*(int*)a;*(int*)(s+0x70)=*(int*)(a+4);*(int*)(s+0x74)=*(int*)(a+8);}case 3:(void)vec3_point_distance(s+0x138,s+0x290);break;case 4:{int a=anim_is_playing(p+0x64);if(!a)*(int*)*(int*)(s+0x2a0)=0;}}if(*(int*)(s+0x254)!=4)func_00056C00(p,s);}

void func_00058040(int p) {
 extern int D_00307D10; int func_000487A0(...); int heap_free(...);
 int q=*(int*)(p+0x110); func_000487A0(D_00307D10,*(int*)(q+0x68)); heap_free(q); *(int*)(p+0x110)=0;
}

extern "C" void* memset(void*, int, unsigned);
#pragma intrinsic(memset)
void _func_00058080(ActorBase *o)
{
  extern char D_001D2950, str_attack_item, D_001D5208, D_001D5200, D_001D51F8, D_001D51EC, D_001D29C7, str_seen_heard_attack, D_001D51DC, D_001D51D0;
  int func_00116A90(...);
  int object_get_property(...);
  int set_actor_model_path(...);
  int actor_build_anim_set(...);
  int set_asset_path(...);
  int object_find_named_target(...);
  int *t = o->tail;
  int *p = (int *)func_00116A90(0x30, 1, 1);
  o->ext = p;
  memset(p, 0, 0x30);
  p[1] = object_get_property(o, &D_001D2950, 1);
  p[6] = object_get_property(o, &str_attack_item, 1);
  set_actor_model_path(o);
  p[5] = actor_build_anim_set(o, &D_001D5208);
  p[4] = actor_build_anim_set(o, &D_001D5200);
  p[2] = actor_build_anim_set(o, &D_001D51F8);
  p[3] = actor_build_anim_set(o, &D_001D51EC);
  set_asset_path(&D_001D29C7);
  int *q = (int *)object_find_named_target(o, &str_seen_heard_attack);
  if (q != 0) {
    p[8] = q[0x15]; p[9] = q[0x16]; p[10] = q[0x17];
  } else {
    p[8] = 0x44480000; p[9] = 0x44160000; p[10] = 0x43480000;
  }
  q = (int *)object_get_property(o, &str_seen_heard_attack, 0);
  if (q != 0) {
    p[8] = q[0]; p[9] = q[1]; p[10] = q[2];
  }
  q = (int *)object_get_property(o, &D_001D51DC, 0);
  if (q != 0 && *q == 0x3f800000) p[0] = 0; else p[0] = 4;
  p[7] = object_get_property(o, &D_001D51D0, 1);
  for (int i = 0; i < 8; i++) t[i] = 0;
  t[8] = 0x3f800000; t[9] = 0x3f800000;
}

void _func_00058200(int actor)
{
    int func_000A1D10(int, int, int, int, float, float);
    int func_00047960(...);
    int func_000A1F50(...);
    int func_000A22B0(int, int, int, int, int, float);
    int node_copy_front_matrix(...);
    int func_000124E0(int, float *, int, float);
    int func_000A2370(...);
    float object_get_scaled_damage(...);
    void object_start_reaction_timer(int, float, int, int);
    extern float frame_time, float_0_0, float_epsilon_1e_6;
    struct Event { int msg; int obj; int pos[3]; float vel[3]; };
    typedef void (*Handler)(Event *);
    extern Handler g_objectEventCallback;
    extern char D_0000FFFF;
    /* state block: [0] current state id, [1] pending target, [2]/[3]/[4]/[5] anim
       handles, [6] matrix source, [7] pointer to a Vec3, [8..] range data */
    int *state = *(int **)(actor + 0x110);

    switch (state[0]) {
    case 0:
        func_000A1D10(state[2], 1, 0, 0, 24.0f, 0.0f);
        *(unsigned short *)(actor + 0x10) |= 0x800;
        *(char *)(actor + 0x14) = 0;
        state[0] = 1;
        break;
    case 1:
        func_000A1D10(state[2], 1, 0, (int)&D_0000FFFF, 24.0f, 0.0f);
        *(char *)(actor + 0x14) = 2;
        state[0] = 2;
        break;
    case 2:
        if (!func_000A1F50(state[2]))
            state[0] = 9;
        break;
    case 4:
        func_000A1D10(state[3], 2, 0, (int)&D_0000FFFF, 24.0f, 0.2f);
        state[0] = 5;
        break;
    case 5:
        if (func_00047960(actor, state + 8, 0, 0, 1, 0) & 2)
            state[0] = 9;
        break;
    case 9:
    {
        int *pos = (int *)state[1];
        func_000A22B0(actor + 0x64, 1, pos[0], pos[1], pos[2], 0.2f);
        state[0] = 10;
        break;
    }
    case 10:
    {
        __declspec(align(16)) float matrix[16];
        node_copy_front_matrix(*(int *)(actor + 0x2c), matrix);
        func_000124E0(actor, matrix, *(int *)state[6], 15.0f);
        if (!func_000A2370(actor + 0x64))
            state[0] = (func_00047960(actor, state + 8, 0, 0, 1, 0) & 2) ? 9 : 4;
        break;
    }
    case 6:
        if (!func_000A1F50(state[4])) {
            *(char *)(actor + 0x174) = 0;
            *(int *)(actor + 0x160) = 0;
            *(char *)(actor + 0x175) = 0;
            state[0] = 7;
            state[0xb] = *(int *)state[7];
            *(char *)(actor + 0x14) = 0;
        }
        break;
    case 7:
        *(float *)(state + 0xb) -= frame_time;
        if (*(float *)(state + 0xb) <= float_0_0) {
            func_000A1D10(state[5], 1, 2, (int)&D_0000FFFF, 24.0f, 0.0f);
            state[0] = 8;
            *(char *)(actor + 0x14) = 2;
        }
        break;
    case 8:
        if (!func_000A1F50(state[5]))
            state[0] = 9;
        break;
    }

    /* A pending hit (flag at +0x174) that is far enough away fires the
       callback in g_objectEventCallback and starts the return sequence (state 6). */
    if (*(char *)(actor + 0x174)) {
        *(char *)(actor + 0x174) = 0;
        *(int *)(actor + 0x160) = 0;
        if (object_get_scaled_damage(actor) > float_epsilon_1e_6) {
            if (g_objectEventCallback) {
                Event e;
                e.pos[0] = *(int *)(actor + 0x150);
                e.pos[1] = *(int *)(actor + 0x154);
                e.pos[2] = *(int *)(actor + 0x158);
                e.vel[2] = 0;
                e.vel[1] = 0;
                e.vel[0] = 0;
                e.msg = *(int *)(actor + 0x160);
                e.obj = actor;
                g_objectEventCallback(&e);
            }
            func_000A1D10(state[4], 1, 0, 0x14, 24.0f, 0.2f);
            state[0] = 6;
            object_start_reaction_timer(actor + 0x150, -1.0f, 0, 0);
        }
    }
}

void func_000584D0(int p) {
 int func_000A1C00(...),heap_free(...);
 int s=*(int*)(p+0x110);
 func_000A1C00(*(int*)(s+0x14)); func_000A1C00(*(int*)(s+0x10));
 func_000A1C00(*(int*)(s+8)); func_000A1C00(*(int*)(s+0xc));
 heap_free(s);
}

void func_00058510(int p)
{
    int func_00116A90(...); int asset_list_load(...); int func_00048720(...); int state_enter(...);
    int set_actor_model_path(...); int actor_build_anim_set(...); int set_asset_path(...);
    extern int D_00307D10;
    extern char D_001D5210, D_001D29C7;
    int *w = (int *)(p + 0x17c);
    unsigned int *x = (unsigned int *)func_00116A90(0x260, 1, 1);
    int n;
    *(unsigned int **)(p + 0x110) = x;
    for (int i = 0; i < 0x98; i++) x[i] = 0;
    asset_list_load(p, x + 1);
    w[0] = 0; w[1] = 0x3f800000; w[8] = 0x3f800000;
    w[2] = 0; w[3] = 0; w[4] = 0; w[5] = 0; w[6] = 0; w[7] = 0; w[9] = 0;
    *((char *)x + 0x99) = 0;
    x[0x1a] = *(unsigned int *)(p + 0x130);
    n = (int)((double)*(float *)(p + 0x134) / (double)*(float *)(x[0x1a] + 0x74)) << 1;
    x[0x21] = n;
    x[0x1b] = func_00048720(D_00307D10, n, x[0x1a], p);
    x[1] = 10;
    state_enter(p, x + 1);
    set_actor_model_path(p);
    x[0x96] = actor_build_anim_set(p, &D_001D5210);
    set_asset_path(&D_001D29C7);
    x[0] = 0;
    x[0x97] = 0xffffffff;
}

