/* 10 functions from 0x000E7E40 to 0x000E8AAC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <math.h>
#include <string.h>
#include <xmmintrin.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct __declspec(align(16)) Mat16 { int a[16]; };
extern int g_player;
extern unsigned char D_001D5450,D_001D5448,D_001DC53C;
extern float D_001D2888,D_001D28C0,D_001DC538,D_001D2B98,D_001D74E8;
extern Mat16 D_002EED70;
struct Mat16f { float m[16]; };
struct SlotE87E0 { float value; int obj; int pad; int tex; int pad2[2]; };
extern char D_001DC58C, D_001DC578;
extern int D_00323B68[];
__forceinline void InitSlotsE87E0()
{
    int func_0013E469(...), func_0009CBE0(...), sound_find_by_path(...), node_set_enabled(...);
    SlotE87E0 *slots = (SlotE87E0 *)D_00323B68;
    char buf[256];
    int i, obj;
    for (i = 0; i < 30; i++) {
        func_0013E469(buf, &D_001DC58C, i + 1);
        obj = func_0009CBE0(buf);
        slots[i].obj = obj;
        slots[i].value = 0.0f;
        node_set_enabled(*(int *)(obj + 0x2c), 0);
        func_0013E469(buf, &D_001DC578, i + 1);
        slots[i].tex = sound_find_by_path(buf);
    }
}
struct Obj_E7E40 {
  int ent;
  int state;
  float timer;
  int pad;
  Mat16f mat;
  float vel;
  float height;
  float maxHeight;
};

#pragma optimize("y", on)
/* Moving object (a drop or lift that the player can ride): state 2 falls with
   gravity and grabs the player when it lands on him, state 4 hovers, state 6
   falls and plays the landing sound and animation, state 8 waits and then
   resets to 0. The object is drawn at its current height every frame. */
void func_000E7E40(Obj_E7E40 *o)
{
  extern char D_001DC518, D_001DC50C, D_001D7074, D_001DC4F4, D_001D5010, D_001DC4D8;
  extern float float_1_0, D_001D2A18, frame_time, D_001D27F8, D_001D27FC, D_001D504C;
  extern float float_5_0, float_0_0, D_001D9B6C, float_half, D_00323E44, float_10_0;
  extern int D_003234E4, D_003234E0;
  extern float D_003234E8;
  int sound_find(...);
  int func_00103160(int, float);
  void node_copy_front_matrix(int, void *);
  int vec3_local_to_world(...);
  int sound_stop(...);
  int sound_play(...);
  int effect_set_x_rotation_minus_90(...);
  int effect_start(...);
  int sound_find_by_path(...);
  int *object_get_property(...);
  int anim_play(...);
  int func_0001B520(...);
  float func_00131760(void);
  int node_set_matrix(...);
  __declspec(align(16)) Mat16f draw_mat;
  float pos[4];
  float player_mtx[16];
  float target_mtx[16];
  float clamped;

  switch (o->state) {
  case 2:
    func_00103160(sound_find(o->ent, &D_001DC518), float_1_0 / (o->height * 0.0005f + float_1_0));
    o->height = frame_time * o->vel + o->height;
    o->vel = frame_time * 1000.0f + o->vel;
    if (o->maxHeight - D_001D27FC < o->height) {
      draw_mat = o->mat;
      draw_mat.m[13] = draw_mat.m[13] - o->height;
      node_copy_front_matrix(*(int *)(g_player + 0x2c), player_mtx);
      if ((float)fabs(draw_mat.m[12] - player_mtx[12]) < D_001D27FC && (float)fabs(draw_mat.m[14] - player_mtx[14]) < D_001D27FC) {
        memset((void *)(g_player + 0x150), 0, 0xb * 4);
        *(char *)(g_player + 0x174) = 1;
        *(int *)(g_player + 0x160) = o->ent;
        *(float *)(g_player + 0x178) = 0.0f;
        pos[0] = *(float *)(g_player + 0xe8);
        pos[1] = *(float *)(g_player + 0xec);
        pos[2] = *(float *)(g_player + 0xf0);
        node_copy_front_matrix(*(int *)(g_player + 0x2c), target_mtx);
        vec3_local_to_world(g_player + 0x150, pos, target_mtx);
        *(float *)(g_player + 0x16c) = 1.0f;
      }
    }
    if (o->height > o->maxHeight) {
      o->height = o->maxHeight;
      o->state = 3;
      sound_stop(sound_find(o->ent, &D_001DC518));
      sound_play(sound_find(o->ent, &D_001DC50C), 0);
      draw_mat = o->mat;
      draw_mat.m[13] = draw_mat.m[13] - o->height;
      draw_mat.m[13] = draw_mat.m[13] - D_001D504C;
      effect_set_x_rotation_minus_90(&draw_mat);
      effect_start(&D_001D7074, D_003234E4, &draw_mat, 0, 0);
    }
    break;
  case 4:
    if ((o->height = 5.0f * frame_time + o->height) > float_0_0)
      o->height = 0.0f;
    break;
  case 6:
    func_00103160(sound_find(o->ent, &D_001DC518), float_1_0 / (o->height * 0.0005f + float_1_0));
    o->height = frame_time * o->vel + o->height;
    o->vel = frame_time * 1000.0f + o->vel;
    if (o->height > D_001D9B6C && D_003234E0 == 8) {
      sound_play(sound_find_by_path(&D_001DC4F4), 0);
      D_003234E0 = 9;
      int *anim_pos = object_get_property(D_003234E4, &D_001D5010, 0);
      anim_play(D_003234E4 + 100, 1, anim_pos[0], anim_pos[1], anim_pos[2], 0x3e4ccccd);
      D_003234E8 = 0.0f;
      sound_play(sound_find_by_path(&D_001DC4D8), 1);
      sound_stop(sound_find(o->ent, &D_001DC518));
      sound_play(sound_find(o->ent, &D_001DC50C), 0);
    }
    if (o->height > o->maxHeight) {
      clamped = o->maxHeight;
      o->height = clamped;
      draw_mat = o->mat;
      draw_mat.m[13] = draw_mat.m[13] - clamped;
      effect_set_x_rotation_minus_90(&draw_mat);
      func_0001B520(o->ent, 0xff, 1);
      effect_start(&D_001D7074, D_003234E4, &draw_mat, 0, 0);
      o->state = 7;
    }
    break;
  case 8:
    if (o->timer > float_half)
      o->state = 0;
    break;
  }
  draw_mat = o->mat;
  draw_mat.m[13] = draw_mat.m[13] - o->height;
  if (o->state == 4 && D_00323E44 > float_0_0) {
    draw_mat.m[12] = (func_00131760() - float_half) * D_00323E44 * 10.0f + draw_mat.m[12];
    draw_mat.m[13] = (func_00131760() - float_half) * D_00323E44 * 10.0f + draw_mat.m[13];
    draw_mat.m[14] = (func_00131760() - float_half) * D_00323E44 * 10.0f + draw_mat.m[14];
  }
  node_set_matrix(*(int *)(o->ent + 0x2c), &draw_mat, 0);
}

void func_000E8310(char a0) {
    extern char _D_00323E48;
    _D_00323E48 = a0;
}
void func_000E8320(void)
{
  int func_000687F0(...);
  int func_000A2780(...);
  int find_object_by_name(...);
  extern undefined D_001DC524;
  int object_activate(...);
  undefined4 uVar1;
  
  func_000687F0();
  func_000A2780(0x34,0,0);
  uVar1 = find_object_by_name(((undefined *)&D_001DC524));
  object_activate(uVar1);
  return;
}

void __cdecl _func_000E8350(void)
{
 extern int D_003080AC; extern int D_00323B50; extern float D_001D27B4;
 extern int __cdecl func_000A2780(int, int, float);
 if (D_003080AC != 2) {
   func_000A2780(0x34, 1, (float)(3 - D_00323B50) * D_001D27B4);
 }
}

undefined4 func_000E8390(void)
{
  extern undefined4 D_003234E0;
  extern undefined D_00323E41;
  if (D_003234E0 == 6) {
    if (D_00323E41 != '\0') {
      return 1;
    }
  }
  else if ((D_003234E0 == 4) && (D_00323E41 != '\0')) {
    return 2;
  }
  return 0;
}

/* Camera update: finds the player's joint in the world, places the camera on a ring around the
   target object at a distance that follows the joint, swings its heading toward the aim object,
   and stores the resulting view matrix in the global camera matrix. */
void func_000E83C0(void) {
 void node_copy_front_matrix(int,void *); int func_00115100(int,void *);void mesh_get_bone_matrix(int,int,void *);
 void matrix_multiply(void *,void *,void *);int find_object_by_name(void *);
 float func_00131610(float,float);float sqrt_f(float);float Sin(float);float Cos(float);
 void matrix_build_look_at_axes(void *,void *,void *,int);
 float dx,dz,angle,dist,sine;
 float eye[4],at[4];
 Mat16 cam, target, player_joint, aim, joint_local;
 node_copy_front_matrix(*(int *)(g_player+0x2c),&cam);
 int id=func_00115100(*(int *)(g_player+0x98),&D_001D5450);
 mesh_get_bone_matrix(*(int *)(g_player+0x98),id,&joint_local);
 matrix_multiply(&player_joint,&joint_local,&cam);
 int h=find_object_by_name(&D_001D5448);
 node_copy_front_matrix(*(int *)(h+0x2c),&target);
 h=find_object_by_name(&D_001DC53C);
 node_copy_front_matrix(*(int *)(h+0x2c),&aim);
 dx=(float)((float *)player_joint.a)[12]-((float *)target.a)[12];
 dz=(float)((float *)player_joint.a)[14]-((float *)target.a)[14];
 ((int *)eye)[0]=player_joint.a[12];((int *)eye)[1]=player_joint.a[13];((int *)eye)[2]=player_joint.a[14];eye[3]=1.0f;
 ((int *)at)[0]=target.a[12];((int *)at)[1]=target.a[13];((int *)at)[2]=target.a[14];at[3]=1.0f;
 angle=func_00131610(dx,dz);
 dist=sqrt_f((float)dx*dx+(float)dz*dz);
 if((float)dist>D_001D2888) dist=10000.0f;
 dx=(float)((float *)aim.a)[12]-at[0];
 dz=(float)((float *)aim.a)[14]-at[2];
 angle=((float)func_00131610(dx,dz)-angle)*D_001D28C0+angle;
 sine=Sin(angle);
 float cosine=Cos(angle);
 float radius=*(volatile float *)&dist+D_001DC538;
 eye[0]=(float)sine*radius+at[0];eye[2]=radius*cosine+at[2];
 at[1]=(float)at[1]-D_001D2B98;
 eye[1]=(float)eye[1]+D_001D74E8;
 matrix_build_look_at_axes(&cam,eye,at,0);
 cam.a[12]=((int *)eye)[0];cam.a[13]=((int *)eye)[1];cam.a[14]=((int *)eye)[2];
 ((float *)cam.a)[3]=0.0f;((float *)cam.a)[7]=0.0f;((float *)cam.a)[11]=0.0f;((float *)cam.a)[15]=1.0f;
 D_002EED70=cam;
}

void func_000E8630(void)
{
  int func_0005CCC0(...); int func_000E83C0(...); int node_set_enabled(...);
  int node_set_matrix(...); int func_00086AA0(...); int object_get_property(...); int anim_play(...);
  extern int D_00323B6C[], D_00323E3C[];
  extern float D_003234E8, D_00323AA8, D_00323AF0, D_00323E44;
  extern float D_00323B00;
  extern int D_00323B04, D_00323504[], D_00323AA4, D_00323AF4;
  extern int D_003234E4, D_003234E0;
  extern char D_00323E48, D_001D2C4C;
  extern struct Mat16 D_00323B10;
  int *p;
  int *q;
  struct Mat16 m;

  func_0005CCC0(0x14);
  func_000E83C0();
  p = D_00323B6C;
  do {
    p[-1] = 0;
    node_set_enabled(*(int *)(*p + 0x2c), 0);
    p += 6;
  } while (p != D_00323E3C);
  D_00323B00 = 0.0f;
  m = *(struct Mat16 *)((char *)&D_00323B00 + 0x10);
  *(volatile int *)&m.a[13] = m.a[13];
  node_set_matrix(*(int *)(D_00323B04 + 0x2c), &m, 0);
  func_00086AA0(*(int *)&D_00323B00);
  p = D_00323504;
  do {
    if (*p != 1) {
      *p = 8;
      p[1] = 0;
      node_set_enabled(*(int *)(p[-1] + 0x2c), 0);
      D_003234E8 = 0.0f;
    }
    p += 0x18;
  } while ((int)p < (int)&D_00323AA4);
  D_00323AA4 = 4;
  D_00323AA8 = 0.0f;
  D_00323AF0 = 0.0f;
  D_00323AF4 = 0xc3480000;
  q = (int *)object_get_property(D_003234E4, &D_001D2C4C, 0);
  anim_play(D_003234E4 + 100, 2, q[0], q[1], q[2], 0x3e4ccccd);
  D_00323E48 = 0;
  D_003234E0 = 1;
  D_003234E8 = 0.0f;
  D_00323E44 = 0.0f;
}

void func_000E8780(void)
{
  int sound_find_by_path(...);
  int sound_stop(...);
  extern unsigned char D_0031151C;
  extern char D_001DC55C, D_001DC548;
  int find_object_by_name(...);
  int func_00044C90(...);
  int func_000E8630(...);
  int func_000A4010(...);
  float local[3];
  int b;
  int v;
  sound_stop(sound_find_by_path(&D_001DC55C));
  b = D_0031151C;
  local[0] = 0.0f;
  local[1] = 0.0f;
  local[2] = 100.0f;
  v = find_object_by_name(&D_001DC548);
  func_00044C90(v, local);
  func_000E8630();
  func_000A4010(b);
}

/* Sets up the scene's 15 target objects and the 30 slot objects after them (each with its
   texture), links the scene to the root object, and starts its update routines. */
void func_000E87E0(void)
{
    struct Target { int obj; int state; int timer; int pad; float m[16]; int z2; int z3; float height; int pad2; };
    struct Game { int header[8]; Target targets[16]; };
    struct Slot { float value; int obj; int pad; int tex; int pad2[2]; };
    extern char D_001DC5A4, D_001DC59C, D_001D29C7, D_001DC494, D_001DC484, D_001DC474, D_001DC460, D_001DC450, D_001DC58C, D_001DC578, D_001DC524, D_001D9CF8;
    extern int D_00323AA4, D_00323AA8, D_00323AF0, D_00323B04, D_003234E4, D_003234E0, D_003234E8, D_003234EC, D_00323AA0, D_003234F0, D_00323B50, D_00323E44, D_00313B60;
    extern unsigned int D_00323AF4;
    extern struct Mat16 D_00323B10;
    extern int D_00323B68[];
    extern char D_00323E48, D_00323E49, D_00323E41;
    int find_object_by_name(...), set_asset_path(...), actor_build_anim_set(...), func_0013E469(...), func_0009CBE0(...);
    int node_set_matrix(...), node_copy_front_matrix(...), object_activate(...), sound_find_by_path(...), node_set_enabled(...);
    int node_unlink(...), node_link(...), object_deactivate(...), func_000687C0(...), func_000A0690(...);
    int func_0005CCC0(...), func_000E83C0(...);
    __declspec(align(16)) float m[16];
    char buf[256];
    char buf2[256];
    int obj, i;
    Game *game = (Game *)&D_003234E0;
    Slot *slots;

    D_003234E4 = find_object_by_name(&D_001D5448);
    set_asset_path(&D_001DC5A4);
    D_003234EC = actor_build_anim_set(D_003234E4, &D_001DC59C);
    set_asset_path(&D_001D29C7);
    for (i = 0; i < 15; i++) {
        func_0013E469(buf, &D_001DC494, i + 1);
        obj = func_0009CBE0(buf);
        game->targets[i].obj = obj;
        game->targets[i].state = 1;
        game->targets[i].timer = 0;
        game->targets[i].z2 = 0;
        game->targets[i].z3 = 0;
        node_set_matrix(*(int *)(obj + 0x2c), game->targets[i].m, 0);
        func_0013E469(buf, &D_001DC484, i + 1);
        obj = func_0009CBE0(buf);
        node_copy_front_matrix(*(int *)(obj + 0x2c), m);
        game->targets[i].height = game->targets[i].m[13] - m[13];
        object_activate(obj);
        node_set_enabled(*(int *)(obj + 0x2c), 0);
    }
    D_00323AA0 = func_0009CBE0(&D_001DC474);
    D_00323AA4 = 4;
    *(float *)&D_00323AA8 = 0.0f;
    *(float *)&D_00323AF0 = 0.0f;
    *(float *)&D_00323AF4 = -200.0f;
    obj = func_0009CBE0(&D_001DC460);
    node_copy_front_matrix(*(int *)(obj + 0x2c), m);
    D_00323B04 = find_object_by_name(&D_001DC450);
    node_set_matrix(*(int *)(D_00323B04 + 0x2c), &D_00323B10, 0);
    D_003234E0 = 0;
    D_003234E8 = 0;
    D_00323B50 = 0;
    D_003234F0 = 0;
    D_00323E44 = 0;
    D_00323E41 = 0;
    D_00323E48 = 0;
    i = 1;
    slots = (Slot *)D_00323B68;
    int n = 30;
    do {
        if (n) _ReadWriteBarrier(); else _ReadWriteBarrier();
        if (n > 1) _ReadWriteBarrier(); else _ReadWriteBarrier();
        if (n > 2) _ReadWriteBarrier(); else _ReadWriteBarrier();
        if (slots) _ReadWriteBarrier(); else _ReadWriteBarrier();
        func_0013E469(buf2, &D_001DC58C, i);
        obj = func_0009CBE0(buf2);
        slots->obj = obj;
        slots->value = 0.0f;
        node_set_enabled(*(int *)(obj + 0x2c), 0);
        func_0013E469(buf2, &D_001DC578, i);
        slots->tex = sound_find_by_path(buf2);
        i++;
        slots++;
    } while (--n);
    if (**(int **)(D_00313B60 + 0x2c) != 0)
        node_unlink(**(int **)(D_00313B60 + 0x2c), D_00313B60);
    int node = **(int **)(*(int *)(find_object_by_name(&D_001D5448) + 0x2c) + 0x2c);
    node_link(node, D_00313B60, 8);
    func_0005CCC0(0x14);
    func_000E83C0();
    D_00323E49 = 0;
    object_deactivate(find_object_by_name(&D_001DC524));
    func_000687C0(&D_001D9CF8);
    func_000A0690(1);
}

#pragma optimize("y", on)
void _func_000E8A70(int param_1)
{
  int node_copy_front_matrix(...);
  int slot_update_state(...);
  Mat16 mat;
  int i;

  node_copy_front_matrix(*(undefined4 *)(param_1 + 0x2c), &mat);
  for (i = 0; i != 30; i++) {
    slot_update_state(param_1, &mat, i);
  }
}
#pragma optimize("", on)
