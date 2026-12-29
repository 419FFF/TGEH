/* 2 functions from 0x00052D00 to 0x00053430, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct C_00053350 { void func_00053350(int, float); };

enum PatrolState {
  PATROL_START_IDLE = 0x23,
  PATROL_IDLE = 0x24,
  PATROL_WAIT_CHATTER = 0x25,
  PATROL_CHECK_PLAYER = 0x26,
  PATROL_APPROACH = 0x27,
  PATROL_START_RETURN = 0x28,
  PATROL_RETURN = 0x29,
  PATROL_FINISH_REACTION = 0x2a,
  PATROL_FINISH_ALERT = 0x2b,
  PATROL_EXTRA_81 = 0x81,
  PATROL_EXTRA_82 = 0x82,
  PATROL_EXTRA_83 = 0x83
};

#pragma optimize("y", on)
#pragma optimize("p", off)
// Per-frame state machine of a patrolling NPC: idles and chatters, approaches when the player is sensed, then returns.
void npc_patrol_update(int actor, int patrol)
{
  int func_00047960(...);
  float func_00131760(...);
  int anim_play(...);
  int node_copy_front_matrix(...);
  extern undefined4 g_player;
  int func_00045D00(...);
  int func_00045C20(...);
  int func_0004F660(...);
  int func_00046F90(...);
  extern undefined4 frame_time; // frame time in seconds (0.04)
  char func_0004F9B0(...);
  int anim_is_playing(...);
  int func_0004F910(...);
  int func_00046300(...);
  int func_00045AF0(...);
  int func_0004ECC0(...);
  int func_0004FE30(...);
  int func_0004FEC0(...);
  int func_0004FF10(...);
  int func_0012F120(...);
  int func_000475E0(...);
  int func_0004F0F0(...);
  int node_set_matrix(...);
  int func_0004F310(...);
  undefined4 *animData;
  uint senseFlags;
  int result;
  struct { undefined1 matrix[48]; undefined1 position[16]; } playerTransform;
  __declspec(align(16)) undefined1 worldMatrix [64];
  
  senseFlags = func_00047960(actor,patrol + 0x6c,*(undefined4 *)(patrol + 0x90),
                         *(undefined4 *)(patrol + 0x84),0,0);
  switch(*(undefined4 *)(patrol + 0x98)) {
  case PATROL_START_IDLE:
    *(undefined4 *)(patrol + 0x150) = 0;
    *(float *)(patrol + 0x154) = func_00131760() * *(float *)(patrol + 0x78) + *(float *)(patrol + 0x7c);
    *(undefined4 *)(patrol + 0x98) = PATROL_IDLE;
    animData = *(undefined4 **)(patrol + 4);
    anim_play(actor + 100,2,*animData,animData[1],animData[2],0x3e4ccccd);
    *(undefined4 *)(*(int *)(patrol + 0x68) + 0x600) = 0;
    break;
  case PATROL_IDLE:
    if ((senseFlags & 3) != 0) {
      node_copy_front_matrix(*(undefined4 *)(g_player + 0x2c),playerTransform.matrix);
      func_00045D00(*(undefined4 *)(patrol + 0x68),patrol + 0x138);
      func_00045C20(*(undefined4 *)(patrol + 0x68),1,0);
      result = func_0004F660(actor,patrol,patrol + 0x138,playerTransform.position);
      if (result == 0) {
        animData = *(undefined4 **)(patrol + 0x50);
        anim_play(actor + 100,2,*animData,animData[1],animData[2],0x3e4ccccd);
        func_00046F90(*(undefined4 *)(patrol + 0x68),**(undefined4 **)(patrol + 0x54),
                       frame_time,*(undefined4 *)(patrol + 0x88),0,0);
        *(undefined4 *)(patrol + 0x98) = PATROL_APPROACH;
      }
    }
    if (((*(float *)(patrol + 0x150) = *(float *)&frame_time + *(float *)(patrol + 0x150)) > *(float *)(patrol + 0x154)) &&
       (func_0004F9B0(actor,patrol,senseFlags) != '\0')) {
      *(undefined4 *)(patrol + 0x98) = PATROL_WAIT_CHATTER;
    }
    break;
  case PATROL_WAIT_CHATTER:
    result = anim_is_playing(actor + 100);
    if (result == 0) {
      *(undefined4 *)(patrol + 0x98) = PATROL_START_IDLE;
    }
    if ((senseFlags & 3) != 0) {
      node_copy_front_matrix(*(undefined4 *)(g_player + 0x2c),playerTransform.matrix);
      func_00045D00(*(undefined4 *)(patrol + 0x68),patrol + 0x138);
      func_00045C20(*(undefined4 *)(patrol + 0x68),1,0);
      result = func_0004F660(actor,patrol,patrol + 0x138,playerTransform.position);
      if (result == 0) {
        animData = *(undefined4 **)(patrol + 0x50);
        anim_play(actor + 100,2,*animData,animData[1],animData[2],0x3e4ccccd);
        func_00046F90(*(undefined4 *)(patrol + 0x68),**(undefined4 **)(patrol + 0x54),
                       frame_time,*(undefined4 *)(patrol + 0x88),0,0);
        *(undefined4 *)(patrol + 0x98) = PATROL_APPROACH;
      }
    }
    break;
  case PATROL_CHECK_PLAYER:
    node_copy_front_matrix(*(undefined4 *)(g_player + 0x2c),playerTransform.matrix);
    func_00045D00(*(undefined4 *)(patrol + 0x68),patrol + 0x138);
    func_00045C20(*(undefined4 *)(patrol + 0x68),1,0);
    result = func_0004F660(actor,patrol,patrol + 0x138,playerTransform.position);
    if (result == 0) {
      animData = *(undefined4 **)(patrol + 0x50);
      anim_play(actor + 100,2,*animData,animData[1],animData[2],0x3e4ccccd);
      func_00046F90(*(undefined4 *)(patrol + 0x68),**(undefined4 **)(patrol + 0x54),
                     frame_time,*(undefined4 *)(patrol + 0x88),0,0);
      *(undefined4 *)(patrol + 0x98) = PATROL_APPROACH;
    }
    else {
      *(undefined4 *)(patrol + 0x98) = PATROL_IDLE;
    }
    break;
  case PATROL_APPROACH:
    result = func_0004F910(actor,patrol,*(undefined4 *)(patrol + 0x68));
    if (result == 0) break;
    node_copy_front_matrix(*(undefined4 *)(g_player + 0x2c),playerTransform.matrix);
    func_00045D00(*(undefined4 *)(patrol + 0x68),patrol + 0x138);
    func_00045C20(*(undefined4 *)(patrol + 0x68),1,0);
    result = func_0004F660(actor,patrol,patrol + 0x138,playerTransform.position);
    if (result == 0) {
      func_00046F90(*(undefined4 *)(patrol + 0x68),**(undefined4 **)(patrol + 0x54),frame_time,
                     *(undefined4 *)(patrol + 0x88),result,result);
      break;
    }
    goto startReturn;
  case PATROL_START_RETURN:
    func_00045D00(*(undefined4 *)(patrol + 0x68),patrol + 0x138);
    func_00045C20(*(undefined4 *)(patrol + 0x68),1,0);
    result = func_00046300(*(undefined4 *)(patrol + 0x68),patrol + 0x174);
    if (result == 0) {
      func_00046F90(*(undefined4 *)(patrol + 0x68),**(undefined4 **)(patrol + 0x4c),frame_time,
                     *(undefined4 *)(patrol + 0x88),0x7f7fffff,patrol + 0x180);
      func_00045AF0(actor,*(undefined4 *)(patrol + 0x48),1);
      *(undefined4 *)(patrol + 0x98) = PATROL_RETURN;
    }
    else {
      *(undefined4 *)(patrol + 0x98) = PATROL_EXTRA_81;
    }
    break;
  case PATROL_RETURN:
    result = func_0004F910(actor,patrol,*(undefined4 *)(patrol + 0x68));
    if (result == 2) {
      *(undefined4 *)(patrol + 0x98) = PATROL_START_IDLE;
    }
    else {
      *(undefined4 *)(*(int *)(patrol + 0x68) + 0x5fc) = 0;
      func_0004ECC0(actor,patrol);
    }
    break;
  case PATROL_FINISH_REACTION:
    result = anim_is_playing(actor + 100);
    if (result != 0) goto finishAlert;
    *(undefined1 *)(actor + 0x175) = 0;
    node_copy_front_matrix(*(undefined4 *)(g_player + 0x2c),playerTransform.matrix);
    func_00045D00(*(undefined4 *)(patrol + 0x68),patrol + 0x138);
    func_00045C20(*(undefined4 *)(patrol + 0x68),1,0);
    result = func_0004F660(actor,patrol,patrol + 0x138,playerTransform.position);
    if (result == 0) {
      func_00045AF0(actor,*(undefined4 *)(patrol + 0x50),1);
      func_00046F90(*(undefined4 *)(patrol + 0x68),**(undefined4 **)(patrol + 0x54),frame_time,
                     *(undefined4 *)(patrol + 0x88),0,0);
      *(undefined4 *)(patrol + 0x98) = PATROL_APPROACH;
      break;
    }
startReturn:
    *(undefined4 *)(patrol + 0x98) = PATROL_START_RETURN;
    break;
  case PATROL_FINISH_ALERT:
finishAlert:
    result = anim_is_playing(actor + 100);
    if (result == 0) {
      *(undefined1 *)(actor + 0x175) = 0;
      animData = *(undefined4 **)(patrol + 4);
      *(undefined4 *)(patrol + 0x98) = PATROL_CHECK_PLAYER;
      anim_play(actor + 100,1,*animData,animData[1],animData[2],0x3e4ccccd);
    }
    break;
  case PATROL_EXTRA_81:
    func_0004FE30(actor,patrol);
    break;
  case PATROL_EXTRA_82:
    func_0004FEC0(actor,patrol);
    break;
  case PATROL_EXTRA_83:
    func_0004FF10(actor,patrol);
  }
  {
  undefined4 groundPosition[3];
  func_0012F120(worldMatrix);
  groundPosition[0] = *(undefined4 *)(actor + 0xe8);
  groundPosition[2] = *(undefined4 *)(actor + 0xf0);
  groundPosition[1] = 0;
  func_000475E0(worldMatrix,groundPosition,patrol + 0x138,*(undefined4 *)(patrol + 0x158),patrol + 0x144
                );
  }
  func_0004F0F0(actor,worldMatrix,patrol);
  node_set_matrix(*(undefined4 *)(actor + 0x2c),worldMatrix,1);
  if (*(char *)(actor + 0x174) != '\0') {
    func_0004F310(actor,patrol);
  }
  return;
}
#pragma optimize("", on)
void func_00053350(int a, int s)
{
  int node_get_front_matrix(...);
  float func_0012E870(int, int);
  struct Path { unsigned int count; char *points; };
  struct Entry { int id; int value; };
  struct List { char pad[0xd4]; unsigned int count; Entry *entries; };
  struct Holder { int a, b; List *list; };
  int local;
  *(int *)(s + 0x98) = 0x2c;
  node_get_front_matrix(*(int *)(a + 0x2c), &local);
  unsigned int best = *(volatile int *)&a;
  float f = 3.402823466e+38f;
  for (unsigned int i = 0; i != (*(Path **)(s + 0x60))->count; i++) {
    float d = func_0012E870((int)(*(Path **)(s + 0x60))->points + i * 0x10, local + 0x30);
    if (d < f) {
      f = d;
      best = i;
    }
  }
  *(float *)(s + 0x184) = (float)best;
  *(unsigned char *)(s + 0x12c) = 0xff;
  for (unsigned int n = 0; n != (*(Holder **)(s + 0x68))->list->count; n++) {
    if (*(volatile int *)&a == (*(Holder **)(s + 0x68))->list->entries[n].id) {
      *(unsigned char *)(s + 0x12c) = (unsigned char)n;
      return;
    }
  }
}
#pragma optimize("", on)
