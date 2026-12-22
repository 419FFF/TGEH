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
void npc_patrol_update(int param_1, int param_2)
{
  int enemy_sense_player(...);
  float func_00131760(...);
  int anim_play(...);
  int func_00110060(...);
  extern undefined4 g_player;
  int func_00045D00(...);
  int func_00045C20(...);
  int func_0004F660(...);
  int func_00046F90(...);
  extern undefined4 D_001E461C;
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
  int func_001105E0(...);
  int func_0004F310(...);
  undefined4 *puVar1;
  uint uVar4;
  int iVar5;
  struct { undefined1 m[48]; undefined1 p[16]; } t;
  __declspec(align(16)) undefined1 local_50 [64];
  
  uVar4 = enemy_sense_player(param_1,param_2 + 0x6c,*(undefined4 *)(param_2 + 0x90),
                         *(undefined4 *)(param_2 + 0x84),0,0);
  switch(*(undefined4 *)(param_2 + 0x98)) {
  case 0x23:
    *(undefined4 *)(param_2 + 0x150) = 0;
    *(float *)(param_2 + 0x154) = func_00131760() * *(float *)(param_2 + 0x78) + *(float *)(param_2 + 0x7c);
    *(undefined4 *)(param_2 + 0x98) = 0x24;
    puVar1 = *(undefined4 **)(param_2 + 4);
    anim_play(param_1 + 100,2,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
    *(undefined4 *)(*(int *)(param_2 + 0x68) + 0x600) = 0;
    break;
  case 0x24:
    if ((uVar4 & 3) != 0) {
      func_00110060(*(undefined4 *)(g_player + 0x2c),t.m);
      func_00045D00(*(undefined4 *)(param_2 + 0x68),param_2 + 0x138);
      func_00045C20(*(undefined4 *)(param_2 + 0x68),1,0);
      iVar5 = func_0004F660(param_1,param_2,param_2 + 0x138,t.p);
      if (iVar5 == 0) {
        puVar1 = *(undefined4 **)(param_2 + 0x50);
        anim_play(param_1 + 100,2,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
        func_00046F90(*(undefined4 *)(param_2 + 0x68),**(undefined4 **)(param_2 + 0x54),
                       D_001E461C,*(undefined4 *)(param_2 + 0x88),0,0);
        *(undefined4 *)(param_2 + 0x98) = 0x27;
      }
    }
    if (((*(float *)(param_2 + 0x150) = *(float *)&D_001E461C + *(float *)(param_2 + 0x150)) > *(float *)(param_2 + 0x154)) &&
       (func_0004F9B0(param_1,param_2,uVar4) != '\0')) {
      *(undefined4 *)(param_2 + 0x98) = 0x25;
    }
    break;
  case 0x25:
    iVar5 = anim_is_playing(param_1 + 100);
    if (iVar5 == 0) {
      *(undefined4 *)(param_2 + 0x98) = 0x23;
    }
    if ((uVar4 & 3) != 0) {
      func_00110060(*(undefined4 *)(g_player + 0x2c),t.m);
      func_00045D00(*(undefined4 *)(param_2 + 0x68),param_2 + 0x138);
      func_00045C20(*(undefined4 *)(param_2 + 0x68),1,0);
      iVar5 = func_0004F660(param_1,param_2,param_2 + 0x138,t.p);
      if (iVar5 == 0) {
        puVar1 = *(undefined4 **)(param_2 + 0x50);
        anim_play(param_1 + 100,2,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
        func_00046F90(*(undefined4 *)(param_2 + 0x68),**(undefined4 **)(param_2 + 0x54),
                       D_001E461C,*(undefined4 *)(param_2 + 0x88),0,0);
        *(undefined4 *)(param_2 + 0x98) = 0x27;
      }
    }
    break;
  case 0x26:
    func_00110060(*(undefined4 *)(g_player + 0x2c),t.m);
    func_00045D00(*(undefined4 *)(param_2 + 0x68),param_2 + 0x138);
    func_00045C20(*(undefined4 *)(param_2 + 0x68),1,0);
    iVar5 = func_0004F660(param_1,param_2,param_2 + 0x138,t.p);
    if (iVar5 == 0) {
      puVar1 = *(undefined4 **)(param_2 + 0x50);
      anim_play(param_1 + 100,2,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
      func_00046F90(*(undefined4 *)(param_2 + 0x68),**(undefined4 **)(param_2 + 0x54),
                     D_001E461C,*(undefined4 *)(param_2 + 0x88),0,0);
      *(undefined4 *)(param_2 + 0x98) = 0x27;
    }
    else {
      *(undefined4 *)(param_2 + 0x98) = 0x24;
    }
    break;
  case 0x27:
    iVar5 = func_0004F910(param_1,param_2,*(undefined4 *)(param_2 + 0x68));
    if (iVar5 == 0) break;
    func_00110060(*(undefined4 *)(g_player + 0x2c),t.m);
    func_00045D00(*(undefined4 *)(param_2 + 0x68),param_2 + 0x138);
    func_00045C20(*(undefined4 *)(param_2 + 0x68),1,0);
    iVar5 = func_0004F660(param_1,param_2,param_2 + 0x138,t.p);
    if (iVar5 == 0) {
      func_00046F90(*(undefined4 *)(param_2 + 0x68),**(undefined4 **)(param_2 + 0x54),D_001E461C,
                     *(undefined4 *)(param_2 + 0x88),iVar5,iVar5);
      break;
    }
    goto LAB_000024bd;
  case 0x28:
    func_00045D00(*(undefined4 *)(param_2 + 0x68),param_2 + 0x138);
    func_00045C20(*(undefined4 *)(param_2 + 0x68),1,0);
    iVar5 = func_00046300(*(undefined4 *)(param_2 + 0x68),param_2 + 0x174);
    if (iVar5 == 0) {
      func_00046F90(*(undefined4 *)(param_2 + 0x68),**(undefined4 **)(param_2 + 0x4c),D_001E461C,
                     *(undefined4 *)(param_2 + 0x88),0x7f7fffff,param_2 + 0x180);
      func_00045AF0(param_1,*(undefined4 *)(param_2 + 0x48),1);
      *(undefined4 *)(param_2 + 0x98) = 0x29;
    }
    else {
      *(undefined4 *)(param_2 + 0x98) = 0x81;
    }
    break;
  case 0x29:
    iVar5 = func_0004F910(param_1,param_2,*(undefined4 *)(param_2 + 0x68));
    if (iVar5 == 2) {
      *(undefined4 *)(param_2 + 0x98) = 0x23;
    }
    else {
      *(undefined4 *)(*(int *)(param_2 + 0x68) + 0x5fc) = 0;
      func_0004ECC0(param_1,param_2);
    }
    break;
  case 0x2a:
    iVar5 = anim_is_playing(param_1 + 100);
    if (iVar5 != 0) goto _L000531C9;
    *(undefined1 *)(param_1 + 0x175) = 0;
    func_00110060(*(undefined4 *)(g_player + 0x2c),t.m);
    func_00045D00(*(undefined4 *)(param_2 + 0x68),param_2 + 0x138);
    func_00045C20(*(undefined4 *)(param_2 + 0x68),1,0);
    iVar5 = func_0004F660(param_1,param_2,param_2 + 0x138,t.p);
    if (iVar5 == 0) {
      func_00045AF0(param_1,*(undefined4 *)(param_2 + 0x50),1);
      func_00046F90(*(undefined4 *)(param_2 + 0x68),**(undefined4 **)(param_2 + 0x54),D_001E461C,
                     *(undefined4 *)(param_2 + 0x88),0,0);
      *(undefined4 *)(param_2 + 0x98) = 0x27;
      break;
    }
LAB_000024bd:
    *(undefined4 *)(param_2 + 0x98) = 0x28;
    break;
  case 0x2b:
_L000531C9:
    iVar5 = anim_is_playing(param_1 + 100);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0x175) = 0;
      puVar1 = *(undefined4 **)(param_2 + 4);
      *(undefined4 *)(param_2 + 0x98) = 0x26;
      anim_play(param_1 + 100,1,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
    }
    break;
  case 0x81:
    func_0004FE30(param_1,param_2);
    break;
  case 0x82:
    func_0004FEC0(param_1,param_2);
    break;
  case 0x83:
    func_0004FF10(param_1,param_2);
  }
  {
  undefined4 local_9c[3];
  func_0012F120(local_50);
  local_9c[0] = *(undefined4 *)(param_1 + 0xe8);
  local_9c[2] = *(undefined4 *)(param_1 + 0xf0);
  local_9c[1] = 0;
  func_000475E0(local_50,local_9c,param_2 + 0x138,*(undefined4 *)(param_2 + 0x158),param_2 + 0x144
                );
  }
  func_0004F0F0(param_1,local_50,param_2);
  func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_50,1);
  if (*(char *)(param_1 + 0x174) != '\0') {
    func_0004F310(param_1,param_2);
  }
  return;
}
#pragma optimize("", on)
void func_00053350(int a, int s)
{
  int func_001100A0(...); float func_0012E870(...);
  int local;
  unsigned int best = a;
  unsigned int i;
  unsigned int n;
  float f;
  int *obj;
  *(int *)(s+0x98)=0x2c;
  func_001100A0(*(int *)(a+0x2c),&local);
  i = 0;
  f = 3.4028235e+38F;
  if (**(unsigned int **)(s+0x60) != 0) {
    int off = 0;
    do {
      float d=func_0012E870(*(int *)(*(int *)(s+0x60)+4)+off,local+0x30);
      if(f>d){f=d;best=i;}
      i++; off += 0x10;
    } while (i != **(unsigned int **)(s+0x60));
  }
  *(float *)(s+0x184)=(float)best;
  *(unsigned char *)(s+0x12c)=0xff;
  obj=(int *)*(int *)(*(int *)(s+0x68)+8);
  n=0;
  if (obj[0xd4/4] != 0) {
    int *e = (int *)obj[0xd8/4];
    do {
      if(*(volatile int *)&a==*e){*(unsigned char *)(s+0x12c)=(unsigned char)n;return;}
      n++; e+=2;
    } while (n != *(unsigned int *)(*(int *)(*(int *)(s+0x68)+8)+0xd4));
  }
}
#pragma optimize("", on)
