/* 10 functions from 0x000E5460 to 0x000E6192, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_000E5DA0(void) { extern char D_001D7BE0; extern int D_003227F0,D_00322820; int func_0009CBE0(...); int heap_free(...); int x=func_0009CBE0(&D_001D7BE0); x+=0x110; heap_free(*(int*)x); D_003227F0=0; D_00322820=0; }

void func_000E5DD0(void *a, int *b) { extern char D_001DC18C; int func_0013E469(...); int object_find_descendant(...); int func_0009D9E0(...); int node_set_enabled(...); char buf[104]; int i=0; char *p=(char*)b+0x4c; do { func_0013E469(buf,&D_001DC18C,i); int x=object_find_descendant(a,buf); if(x){func_0009D9E0(x);node_set_enabled(*(int*)(x+0x2c),0);*(int*)(p-8)=x;*p=0;*(int*)(p-4)=i/10;p+=16;} ++i; }while(i!=0x50); }

void func_000E5E60(void *a, char *b) { extern int D_001E57F0,D_001E583C; extern char D_001DC194; int func_0009CBE0(...); int func_0013E600(...); int *p=&D_001E57F0; char *q=b+0x350; do { int x=func_0009CBE0(*p); *(int*)(q-0x60)=x; int y=func_0013E600(*p,&D_001DC194); *q=(y!=0); ++p;q+=0x74;}while((int)p<(int)&D_001E583C); }

// Lays out the scene's 19 items in a row from the start point, placing each
// one after the previous by its node height and orienting it along its node's
// direction. Each item gets a random speed, phase and size; the last one is
// fixed (stationary, large).
void func_000E5EB0(int unused, void *param)
{
 int func_0009CBE0(...); void node_copy_front_matrix(...),func_000A2350(...),func_000A22D0(...),func_0012F120(...),func_0009D9E0(...),node_set_enabled(...),vec3_sub_in_place(...),node_set_matrix(...),node_commit_matrix(...);
 float func_00131760(void);
 extern char D_001DC1A4; extern float D_001DC1A0,g_trailOpacityStep;
 struct Vec { float x, y, z; };
 struct __declspec(align(16)) Mtx { float m[3][4]; float x, y, z, w; };
 struct Node { char pad0[0x2c]; int frame; char pad30[8]; float height; char pad3c[4]; Vec dir; char pad4c[0x18]; int anim[8]; int playing; };
 struct Item { float phase, speed, size; int active; Node *node; float x, y, z; Vec pos; char pad2c[0x48]; };
 struct Scene { char pad0[0x2e0]; Item items[19]; };
 Scene *scene = (Scene *)param;
 Mtx start, mtx;
 Vec dir;
 float pos[4];
 int i, node;
 node = func_0009CBE0(&D_001DC1A4);
 node_copy_front_matrix(*(int *)(node + 0x2c), &start);
 pos[0] = start.x; pos[1] = start.y; pos[2] = start.z;
 for (i = 0; i != 19; i++) {
  if (scene->items[i].node->playing) {
   func_000A2350(scene->items[i].node->anim, 0x3f800000);
   func_000A22D0(scene->items[i].node->anim);
  }
  func_0012F120(&mtx);
  func_0009D9E0(scene->items[i].node);
  node_set_enabled(scene->items[i].node->frame, 1);
  scene->items[i].active = 1;
  if (i > 0) {
   pos[2] += scene->items[i].node->height;
   pos[2] += scene->items[i - 1].node->height;
  }
  Vec *p = &scene->items[i].pos;
  p->x = pos[0]; p->y = pos[1]; p->z = pos[2];
  Vec *q = &scene->items[i].node->dir;
  dir.x = q->x; dir.y = q->y; dir.z = q->z;
  dir.y = 0.0f;
  vec3_sub_in_place(p, &dir);
  mtx.x = p->x; mtx.y = p->y; mtx.z = p->z;
  node_set_matrix(scene->items[i].node->frame, &mtx, 0);
  node_commit_matrix(scene->items[i].node->frame);
  scene->items[i].x = mtx.x; scene->items[i].y = mtx.y; scene->items[i].z = mtx.z;
  if (i != 18) {
   scene->items[i].speed = (func_00131760() + 1.0f) * D_001DC1A0;
   scene->items[i].phase = func_00131760();
   scene->items[i].size = (func_00131760() + 1.0f) * g_trailOpacityStep;
  } else {
   scene->items[18].speed = 0;
   scene->items[18].size = 10000.0f;
   scene->items[18].phase = 0;
  }
 }
}

void func_000E60A0(undefined4 param_1, int param_2)
{
  int find_area_by_name(...);
  extern undefined D_001DC1C4;
  int object_reparent_node(...);
  extern undefined4 g_player;
  int node_copy_front_matrix(...);
  int func_000E3690(...);
  int node_get_front_matrix(...);
  int func_0012F7A0(...);
  extern undefined4 D_003227FC;
  extern undefined4 D_00322800;
  int func_0005CCC0(...);
  int node_unlink(...);
  extern undefined4 D_00313B60;
  int node_link(...);
  int iVar1;
  undefined4 local_14;
  undefined4 local_10[4];
  iVar1 = find_area_by_name(((undefined *)&D_001DC1C4));
  object_reparent_node(g_player,*(undefined4 *)(iVar1 + 0xe0));
  node_copy_front_matrix(*(undefined4 *)(g_player + 0x2c),param_2 + 0xd10);
  func_000E3690(param_2,param_2 + 0x2e0,0);
  node_get_front_matrix(*(undefined4 *)(g_player + 0x2c),&local_14);
  local_10[0] = *(undefined4 *)(g_player + 0xe8);
  local_10[1] = *(undefined4 *)(g_player + 0xec);
  local_10[2] = *(undefined4 *)(g_player + 0xf0);
  func_0012F7A0(local_10,local_14);
  D_003227FC = local_10[0];
  D_00322800 = local_10[1];
  func_0005CCC0(5);
  *(undefined4 *)(param_2 + 0xe30) = 0xc591a000;
  *(undefined4 *)(param_2 + 0xe38) = 0xc1db3333;
  node_unlink(D_00313B60,**(undefined4 **)(D_00313B60 + 0x2c));
  node_link(**(undefined4 **)(*(int *)(g_player + 0x2c) + 0x2c),D_00313B60,8);
}

