/* 15 functions from 0x000E61A0 to 0x000E7115, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
struct Bit20 { char pad[0x20]; unsigned short b0:1; };

#pragma optimize("y", on)

#pragma optimize("", on)

void func_000E6600(undefined4 a,int p){int func_0009CBE0(...);int func_0013E469(...);Bit20 *func_00110300(...);extern char D_001DBD80,D_001DC1E8;char tmp[52];int i;Bit20 **out;Bit20 *x;*(int*)(p+0xba4)=func_0009CBE0(&D_001DBD80);i=0;out=(Bit20**)(p+0xb90);do{func_0013E469(tmp,&D_001DC1E8,i+1);x=func_00110300(*(int*)(*(int*)(p+0xba4)+0x2c),tmp,0x18);*out=x;x->b0=1;out++;i++;}while(i!=4);(*(short*)(*(char**)(p+0xb90)+0x20))--;*(int*)(p+0xb8c)=3;*(int*)(p+0xba0)=0xbf800000;}

// Initialises the game state block at state (the unused argument a is kept for the caller's convention):
// looks up the shared resources, then sets up the 19 object slots that start at +0x2f0, each with its
// resource and property handles and its flag table.
void func_000E6690(int a, char *state)
{
  extern char D_001DC388[], D_001DC368[], D_001DC348[], D_001DC328[], D_001DC308[], D_001DC2F0[];
  extern char D_001DC2E4[], D_001DC2D8[], D_001D29C7[], D_001DC0FC[], D_001DC2CC[], D_001DC2C0[];
  extern char D_001DC2B8[], D_001DC2B0[], D_001DC2A8[];
  extern char D_001DC28C[], D_001DC270[], D_001DC254[], D_001DC238[], D_001DC21C[], D_001DC200[];
  int func_0009CBE0(char *);
  int set_asset_path(char *);
  int actor_build_anim_set(int, char *);
  int func_00115100(int, char *);
  int func_00110300(int, char *, int);
  int node_set_enabled(int, int);
  unsigned int func_00131310(void);
  int object_get_property(int, char *, int);
  int *slot;
  int *flag_ptr;
  int slot_count, k;
  *(int *)(state + 0xba8) = func_0009CBE0(D_001DC388);
  *(int *)(state + 0xbc0) = func_0009CBE0(D_001DC368);
  *(int *)(state + 0xbc4) = func_0009CBE0(D_001DC348);
  *(int *)(state + 0xbc8) = func_0009CBE0(D_001DC328);
  *(int *)(state + 0xbcc) = func_0009CBE0(D_001DC308);
  *(char *)(state + 0xbd0) = 1;
  set_asset_path(D_001DC2F0);
  *(int *)(state + 0xce4) = actor_build_anim_set(*(int *)(state + 0xba8), D_001DC2E4);
  *(int *)(state + 0xce8) = actor_build_anim_set(*(int *)(state + 0xba8), D_001DC2D8);
  set_asset_path(D_001D29C7);
  *(int *)(state + 0xec4) = func_00115100(*(int *)(*(int *)(state + 0xba8) + 0x98), D_001DC0FC);
  *(int *)(state + 0xec8) = func_00110300(*(int *)(*(int *)(state + 0xba8) + 0x2c), D_001DC2CC, 0);
  *(int *)(state + 0xecc) = func_00110300(*(int *)(*(int *)(state + 0xba8) + 0x2c), D_001DC2C0, 0);
  node_set_enabled(*(int *)(state + 0xec8), 1);
  node_set_enabled(*(int *)(state + 0xecc), 0);
  node_set_enabled(*(int *)(*(int *)(state + 0xba8) + 0x2c), 0);
  *(char *)(state + 0xcec) = 0;
  *(int *)(state + 0xcf4) = 0;
  *(char *)(state + 0xed4) = 0;
  slot = (int *)(state + 0x2f0);
  slot_count = 0x13;
  do {
    slot[9] = func_00110300(*(int *)(*slot + 0x2c), D_001DC2B8, 0x18);
    slot[0xe] = func_00110300(*(int *)(*slot + 0x2c), D_001DC2B0, 0x18);
    slot[0x13] = func_00110300(*(int *)(*slot + 0x2c), D_001DC2A8, 0x18);
    flag_ptr = slot + 0xb;
    k = 3;
    do {
      *flag_ptr = 0;
      if (flag_ptr[-2] != 0) {
        if (func_00131310() & 1)
          *flag_ptr = 1;
      }
      *flag_ptr = 1;
      flag_ptr += 5;
      k--;
    } while (k != 0);
    slot[0xc] = object_get_property(*slot, D_001DC28C, 0);
    slot[0xd] = object_get_property(*slot, D_001DC270, 0);
    slot[0x11] = object_get_property(*slot, D_001DC254, 0);
    slot[0x12] = object_get_property(*slot, D_001DC238, 0);
    slot[0x16] = object_get_property(*slot, D_001DC21C, 0);
    slot[0x17] = object_get_property(*slot, D_001DC200, 0);
    slot += 0x1d;
    slot_count--;
  } while (slot_count != 0);
}

void func_000E68E0(undefined4 a,int p){int func_0009CBE0(...);int func_0013E469(...);int node_set_enabled(...);int func_0009CBF0(...);extern char D_001DBD80,D_001DC3A4,D_001DC39C;char tmp[256];int base=func_0009CBE0(&D_001DBD80);int i=0;int*out=(int*)(p+0xd94);do{func_0013E469(tmp,&D_001DC3A4,i+1);int x=func_0009CBE0(tmp);out[1]=x;node_set_enabled(*(int*)(x+0x2c),0);out[0]=0;out+=10;i++;}while(i!=3);*(int*)(p+0xe18)=0x40a00000;i=0;out=(int*)(p+0xe0c);do{func_0013E469(tmp,&D_001DC39C,i+1);*out=func_0009CBF0(base,tmp)+4;out++;i++;}while(i!=3);}

void func_000E69A0(int param_1)
{
  extern int * volatile g_player;
  extern float float_10_0;
  int node_copy_front_matrix(int,void*);
  int node_set_matrix(int,void*,int);
  int node_commit_matrix(int);
  int sound_play(int,int);
  float func_00131760(void);
  __declspec(align(16)) char local[0x40];
  float f;

  node_copy_front_matrix(g_player[0x2c/4],local);
  node_set_matrix(*(int *)(*(int *)(param_1 + 0xe1c) + 0x2c),local,0);
  node_commit_matrix(*(int *)(*(int *)(param_1 + 0xe1c) + 0x2c));
  sound_play(*(int *)(param_1 + 0xe1c),1);
  f = func_00131760() * float_10_0;
  *(int *)(param_1 + 0xe28) = 1;
  *(float *)(param_1 + 0xe24) = f;
}

/* Initialises the current stage: resets its counters and globals, sets up its
   state block and objects, and starts its sounds. */
void func_000E6A20(void)
{
  extern char D_003234D4, D_003227C9, D_003227C8, D_003234AC;
  extern int D_003227F4, D_00322498, g_player, D_001E583C, D_003234B0, D_003234B4, D_003234B8;
  extern int D_003227F0, D_003227EC, D_00322808, D_003227CC, D_001E5840;
  extern float D_003227BC, D_003227C0;
  extern char D_001D7BE0, D_001D3A20, D_001DC130, D_001DC3C0;
  int func_0009CBE0(...);
  int node_copy_front_matrix(...);
  int object_reparent_node(...);
  int object_deactivate(...);
  int func_0009D780(...);
  int func_0009D8D0(...);
  int func_0009D9E0(...);
  int func_0012F120(...);
  int object_get_property(...);
  int func_000E5DD0(...);
  int func_000E5E60(...);
  int func_000E6540(...);
  int func_000E5EB0(...);
  int func_000E60A0(...);
  int func_000E6600(...);
  int func_000E6690(...);
  int func_000E68E0(...);
  int func_000E69A0(...);
  int node_get_front_matrix(...);
  int func_0012F7A0(...);
  int func_000A29C0(...);
  int func_000A2810(...);
  int sound_find_by_path(...);
  int sound_play(...);
  int func_001031A0(...);
  int func_000687C0(...);
  int func_000B5520(...);
  int obj;
  int state;
  int *p;
  long double t;
  int loc[5];

  D_003234D4 = 0;
  obj = func_0009CBE0(&D_001D7BE0);
  state = *(int *)(obj + 0x110);
  *(int *)(state + 0xd90) = **(int **)(*(int *)(obj + 0x2c) + 0x2c);
  node_copy_front_matrix(*(int *)(obj + 0x2c), state + 0xd50);
  D_003227F4 = 0;
  D_00322498 = 0;
  object_reparent_node(g_player, **(int **)(*(int *)(obj + 0x2c) + 0x2c));
  object_deactivate(obj);
  func_0009D780(obj);
  func_0009D8D0(obj);
  func_0009D9E0(obj);
  *(int *)(state + 0x40) = 1;
  func_0012F120(state);
  *(int *)(state + 0x30) = 0;
  *(int *)(state + 0x34) = 0xc59c4000;
  *(int *)(state + 0x38) = 0;
  object_get_property(obj, &D_001D3A20, 0);
  *(int *)(state + 0xb80) = 0x43480000;
  *(int *)(state + 0xb7c) = 0x44480000;
  *(int *)(state + 0xb84) = 1;
  func_000E5DD0(obj, state);
  func_000E5E60(obj, state);
  func_000E6540(obj, state);
  func_000E5EB0(obj, state);
  func_000E60A0(obj, state);
  func_000E6600(obj, state);
  func_000E6690(obj, state);
  func_000E68E0(obj, state);
  func_000E69A0(state);
  node_get_front_matrix(*(int *)(*(int *)(state + 0x2f0) + 0x2c), &loc[0]);
  p = *(int **)(*(int *)(state + 0x2f0) + 0x2c);
  loc[1] = p[0];
  loc[2] = p[1];
  loc[3] = p[2];
  func_0012F7A0(&loc[1], loc[0]);
  *(int *)(state + 0xe34) = loc[1];
  *(int *)(state + 0xedc) = -1;
  *(int *)(state + 0xee0) = -1;
  D_001E583C = -1;
  D_003234B0 = 0;
  D_003234B4 = 0;
  D_003234B8 = 0;
  D_003227C9 = 0;
  D_003227C8 = 0;
  t = *(float *)(D_003227F0 + 0x2fc);
  D_003227BC = t;
  D_003234AC = 0;
  D_003227EC = 0;
  D_00322808 = 3;
  D_003227CC = 0;
  D_001E5840 = 3;
  D_003227C0 = t;
  func_000A29C0(1);
  func_000A2810();
  sound_play(sound_find_by_path(&D_001DC130), 1);
  func_001031A0(sound_find_by_path(&D_001DC130), 0);
  func_000687C0(&D_001DC3C0);
  func_000B5520(1);
}

void func_000E6C30(void)
{
  int sound_find_by_path(...);
  extern undefined D_001DC130;
  int sound_stop(...);
  int func_000687F0(...);
  int func_0009CBE0(...);
  extern undefined D_001D7BE0;
  int func_000E30B0(...);
  int node_set_enabled(...);
  int func_000A27A0(...);
  int func_000A29C0(...);
  int func_000A2840(...);
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = sound_find_by_path(((undefined *)&D_001DC130));
  sound_stop(uVar3);
  func_000687F0();
  iVar4 = func_0009CBE0(((undefined *)&D_001D7BE0));
  iVar1 = *(int *)(iVar4 + 0x110);
  sound_stop(*(undefined4 *)(iVar1 + 0xe1c));
  *(undefined4 *)(iVar1 + 0x40) = 0;
  iVar4 = *(int *)(iVar4 + 0x2c);
  for (puVar2 = *(undefined4 **)(iVar4 + 0x28); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[3]) {
    func_000E30B0(*puVar2,1);
  }
  node_set_enabled(iVar4,1);
  *(undefined4 *)(iVar1 + 0x40) = 0;
  func_000A27A0(0x32,0,0,0);
  func_000A29C0(0);
  func_000A2840();
  return;
}

void func_000E6CD0(void) { extern int * volatile D_00307DF8; extern int D_00313B34, D_00307D08; extern float float_0_0; int node_copy_front_matrix(int,void*); int matrix_set_euler_rotation(void*,int,int,int); int node_set_matrix(int,void*,int); __declspec(align(16)) char buf[64]; node_copy_front_matrix(D_00307DF8[0x2c/4],buf); if(*(float*)(*(int*)(D_00307D08+0x10)+D_00313B34*0x18)>float_0_0)matrix_set_euler_rotation(buf,0,0,0); if(*(float*)(*(int*)(D_00307D08+0x10)+D_00313B34*0x18)<float_0_0)matrix_set_euler_rotation(buf,0,0x40490fdb,0); node_set_matrix(D_00307DF8[0x2c/4],buf,0); }

// Per-frame update of the camera's stage tracking: records which of the 19 object
// slots the player is in, advances the stage timers, and returns value clamped to
// the current stage's range.
float func_000E6D80(float value)
{
  extern int D_003080FC, D_003227F0, D_001E583C, D_003234B8, D_003234B4, D_003234B0;
  extern int D_00322490, D_003227EC, D_00322808;
  extern char D_003227C8;
  extern float D_003227BC, D_003227C0, D_00322824;
  extern int D_001E57DC[], D_001DBF38[];
  extern float D_001E5740[], D_001E5790[];
  int func_000E5960(int, int);
  int func_00103990(int, int);
  int i;
  int *slot;
  float lo, hi;

  for (i = 0, slot = (int *)(D_003227F0 + 0x2f0); i != 19; i++, slot += 0x1d) {
    if (D_003080FC == *slot)
      D_001E583C = i;
    if (D_003080FC != 0 && **(int **)(*(int *)(D_003080FC + 0x2c) + 0x2c) == *(int *)(*slot + 0x2c))
      D_001E583C = i;
  }
  D_003227C0 = D_003227BC;
  D_003227BC = *(float *)(D_003227F0 + 0x2fc);
  D_00322490++;
  if (D_003227C8) {
    D_00322824 += D_003227BC - D_003227C0;
    if (D_001E583C == D_001E57DC[D_003234B8]) {
      D_003227C8 = 0;
      D_003234B0 = D_001E583C;
      if (D_003234B8 < 3) {
        D_003227EC = 0;
        D_00322808 = D_001DBF38[D_003234B8];
        D_00322490 = 0;
      }
    }
  } else if (D_003234B8 < 3 && D_003227EC >= D_00322808) {
    func_000E5960(++D_003234B8, D_001E583C);
    if (D_003234B8 > 3)
      D_003234B8 = 3;
    D_003234B4 = D_001E57DC[D_003234B8];
    D_003227C8 = 1;
    D_00322824 = value;
    D_00322490 = 0;
    if (D_003234B8 == 1)
      *(float *)(D_003227F0 + 0xb7c) = 1000.0f;
    if (D_003234B8 == 2)
      *(float *)(D_003227F0 + 0xb7c) = 1100.0f;
    if (D_003234B8 == 3)
      *(float *)(D_003227F0 + 0xb7c) = 1200.0f;
    func_00103990(*(int *)(D_003227F0 + 0xe20), 0);
  }
  lo = *(float *)(D_003234B0 * 0x74 + D_003227F0 + 0x2fc) - D_001E5790[D_003234B0];
  hi = *(float *)(D_003234B4 * 0x74 + D_003227F0 + 0x2fc) + D_001E5740[D_003234B4];
  if (value > D_00322824)
    D_00322824 = value;
  if (D_003227C8)
    lo = D_00322824;
  if (value < lo)
    value = lo;
  return value > hi ? hi : value;
}
