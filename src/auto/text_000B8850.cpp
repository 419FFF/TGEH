/* 10 functions from 0x000B8570 to 0x000B9388, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("y", on)

unsigned char func_000B8850(void) { extern int g_totemState,D_00313F28; extern unsigned int func_0009A880(void); unsigned char indices[4]; signed char n=0; signed char i=0; D_00313F28=0xbf800000; for(;i<4;i++) if(*(unsigned char *)(g_totemState+0x16b4+i*0xa0)) indices[n++]=i; if(n>0) return indices[func_0009A880()%n]; return 0xff; }

#pragma optimize("y", on)
void totem_knock_out_segment(void)
{
  int node_copy_front_matrix(...);
  int find_object_by_name(...);
  extern char str_base_of_totem_pole;
  extern char str_hammer_hit_totem;
  int effect_set_x_rotation_minus_90(...);
  int effect_start(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  extern int g_totemFrameCounter;
  struct __declspec(align(16)) Mtx { float m[12]; float x, y, z, w; };
  struct Slot { int unk0; int node; char pad8[0x134]; float y; char pad140[4]; int state; char pad148[0xc]; char active; char pad155[0xb]; };
  struct Row { volatile int current; char pad4[0x10]; volatile int saved; char pad18[0x24]; };
  struct Menu { char pad0[0x10]; Slot slots[3]; char pad430[0x1150]; Row rows[3]; char pad1634[0x26c]; int target; char pad18a4[0xf0c]; int slot; };
  extern char *g_totemState;
  Menu *menu = (Menu *)g_totemState;
  Mtx start, mtx;
  int order[3];
  Slot *slot = &menu->slots[menu->slot];

  slot->state = 3;
  order[0] = 0;
  order[1] = 1;
  order[2] = 2;
  if (menu->slot < 2) {
    menu->slot = order[menu->slot + 1];
    for (char i = menu->slot; i < 3; i++) {
      menu->slots[i].state = 4;
      node_copy_front_matrix(menu->slots[i - 1].node, &mtx);
      menu->slots[i].y = mtx.y;
      menu->rows[0].saved = menu->rows[0].current;
      menu->rows[1].saved = menu->rows[1].current;
      menu->rows[2].saved = menu->rows[2].current;
    }
  }
  node_copy_front_matrix(*(int *)(find_object_by_name(&str_base_of_totem_pole) + 0x2c), &start);
  start.y += 100.0f;
  start.x -= 100.0f;
  effect_set_x_rotation_minus_90(&start);
  effect_start(&str_hammer_hit_totem, menu->target, &start, 0, 0);
  node_copy_front_matrix(slot->node, &mtx);
  mtx.y -= 5000.0f;
  node_set_matrix(slot->node, &mtx, 0);
  node_commit_matrix(slot->node);
  slot->active = 0;
  g_totemFrameCounter = 0;
}
#pragma optimize("", on)

#pragma optimize("y", on)
bool _func_000B8A40(void)
{
  extern char *g_totemState;
  void node_copy_front_matrix(int, void *);
  void _func_0012FE20(void *, int, int, float);
  void node_set_matrix(int, void *, int);
  struct Slide { int a; int handle; char pad[0x88]; float value, limit, speed, velocity; };
  __declspec(align(16)) float m[16];
  Slide *s = (Slide *)(g_totemState + 0x18a0);
  if (s->value == s->limit)
    return true;
  s->velocity += s->speed;
  s->value += s->velocity;
  if (s->speed > 0.0f) {
    if (s->value > s->limit)
      s->value = s->limit;
  } else if (s->speed < 0.0f) {
    if (s->value < s->limit)
      s->value = s->limit;
  }
  node_copy_front_matrix(s->handle, m);
  _func_0012FE20(m, 0, 0, s->value);
  node_set_matrix(s->handle, m, 0);
  return false;
}
#pragma optimize("y", on)
void func_000B8B30(void)
{
  int func_0009CBE0(...);
  extern int D_001D904C;
  int node_copy_front_matrix(...);
  extern int D_003142A0;
  extern int D_001D9040;
  extern int D_00313F30;
  extern int D_001D9034;
  extern int D_00314130;
  int func_0013E469(...);
  extern int D_001D9024;
  extern undefined D_00314060;
  extern int D_001D9014;
  extern int D_00313F90;
  extern int D_001D9004;
  extern int D_00314180;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_100 [256];
  
  iVar1 = func_0009CBE0(((undefined *)&D_001D904C));
  node_copy_front_matrix(*(undefined4 *)(iVar1 + 0x2c),((undefined *)&D_003142A0));
  iVar1 = func_0009CBE0(((undefined *)&D_001D9040));
  node_copy_front_matrix(*(undefined4 *)(iVar1 + 0x2c),((undefined *)&D_00313F30));
  iVar1 = func_0009CBE0(((undefined *)&D_001D9034));
  node_copy_front_matrix(*(undefined4 *)(iVar1 + 0x2c),((undefined *)&D_00314130));
  iVar3 = 1;
  iVar4 = 0;
  iVar1 = 3;
  do {
    func_0013E469(local_100,((undefined *)&D_001D9024),iVar3);
    iVar2 = func_0009CBE0(local_100);
    node_copy_front_matrix(*(undefined4 *)(iVar2 + 0x2c),((undefined *)&D_00314060) + iVar4);
    func_0013E469(local_100,((undefined *)&D_001D9014),iVar3);
    iVar2 = func_0009CBE0(local_100);
    node_copy_front_matrix(*(undefined4 *)(iVar2 + 0x2c),((undefined *)&D_00313F90) + iVar4);
    func_0013E469(local_100,((undefined *)&D_001D9004),iVar3);
    iVar2 = func_0009CBE0(local_100);
    node_copy_front_matrix(*(undefined4 *)(iVar2 + 0x2c),((undefined *)&D_00314180) + iVar4);
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x40;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}
#pragma optimize("", on)
void func_000B8C30(void) {
    extern int D_00308158;
    extern int D_001D9058;
    int func_000F9C00(...);
    func_000F9C00(D_00308158, (int)&D_001D9058);
}

void func_000B8C50(void)
{
  int func_000451B0(...);
  int func_000B8C30(...);
  int func_000451C0(...);
  func_000451B0(&func_000B8C30);
  func_000451C0();
  return;
}

#pragma optimize("y", on)
void func_000B8C70(int p) { extern int g_game_time,D_00313F28; *(int *)(p+0x140)=0; *(int *)(p+0x130)=0; *(int *)(p+0x12c)=0; *(int *)(p+0x128)=0; *(int *)(p+0x144)=0; *(int *)(p+0x150)=g_game_time; *(int *)(p+0x148)=g_game_time; D_00313F28=0xbf800000; }
extern int g_game_time, D_00313F28;
extern int D_001D8F64,D_001D8F58,D_001D8FB8,D_001D8FD4,g_totemState,D_003142E0;
extern int find_object_by_name(...),func_000F9C00(...),func_00110330(...),func_00102E80(...),func_000400C0(...),func_000687F0(...),heap_free(...),func_001007B0(...);
void func_000B8CC0(void) {
extern int D_001D8F64,D_001D8F58,D_001D8FB8,D_001D8FD4,g_totemState,D_003142E0;
extern int find_object_by_name(...),func_000F9C00(...),func_00110330(...),func_00102E80(...),func_000400C0(...),func_000687F0(...),heap_free(...),func_001007B0(...);
int v;
v=find_object_by_name(&D_001D8F64); func_000F9C00(v,&D_001D8F58);
v=find_object_by_name(&D_001D8FB8); func_000F9C00(v,&D_001D8F58);
v=find_object_by_name(&D_001D8FD4); func_000F9C00(v,&D_001D8F58);
int p=g_totemState; *(char *)(p+0x1a81)=0;
func_00110330(*(int *)(p+0x19f4),0); func_00102E80(D_003142E0); func_000400C0(0); func_000687F0(); heap_free(g_totemState); func_001007B0(0);
}
