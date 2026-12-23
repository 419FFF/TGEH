/* 13 functions from 0x00044350 to 0x000452E8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

static int D_002EEAE0;
static int D_002EEAE4[3];

struct FollowVec3 { float x, y, z; };

struct FollowAnim { int unk_0, unk_4, unk_8; };

struct FollowOccupant { int entity; int unk_4; };

struct FollowGrid {
  char pad_0[0x68];
  int width;
  char pad_6C[0xd8 - 0x6c];
  FollowOccupant *occupants;
  char pad_DC[0xf4 - 0xdc];
  int neighbourCount;
  FollowGrid **neighbours;
};

struct FollowPath {
  char pad_0[8];
  FollowGrid *grid;
  char pad_C[0x600 - 0xc];
  int unk_600;
  int unk_604;
  float unk_608;
  int unk_60C;
  float unk_610;
};

struct FollowState {
  int mode;
  int unk_4;
  FollowAnim *idleAnim;
  char pad_C[0x4c - 0xc];
  FollowAnim *walkAnim;
  float *speed;
  char pad_54[0x6c - 0x54];
  FollowPath *path;
  float range;
  char pad_74[0x78 - 0x74];
  float radius;
  float waitRandom;
  float waitMin;
  char pad_84[0x8c - 0x84];
  float unk_8C;
  char pad_90[0x98 - 0x90];
  char hasOffset;
  char pad_99[0x130 - 0x99];
  char slot;
  char turnToWalk;
  char pad_132[2];
  float goalAngle;
  char pad_138[0x13c - 0x138];
  FollowVec3 position;
  FollowVec3 offset;
  float waitTime;
  float waitLimit;
  float angle;
  char pad_160[0x258 - 0x160];
  int leader;
  int follower;
  int trail[300];
  int trailRead;
  int trailWrite;
  float maxDistance;
  FollowVec3 jumpDirection;
  float jumpLength;
  float jumpTravelled;
  FollowGrid *previousGrid;
  char previousSlot;
};

struct FollowEntity {
  char pad_0[0x10];
  unsigned char flags;
  char pad_11[0x2c - 0x11];
  int node;
  char pad_30[0x64 - 0x30];
  int anim;
  char pad_68[0xe8 - 0x68];
  float lookX;
  float unk_EC;
  float lookZ;
  char pad_F4[0x110 - 0xf4];
  FollowState *state;
  char pad_114[0x174 - 0x114];
  char unk_174;
};

/* Copy of _func_00043A40 (text_00043710.cpp): the original file held both, and the static callee's
   register convention only comes out when its caller sees the body. */
static __declspec(noinline) void func_00043A40(float *radius, FollowState *state, FollowVec3 *out)
{
  int func_0004FDE0(...);
  FollowEntity *leader = (FollowEntity *)state->leader;
  if (leader == 0) {
    float target[4];
    func_0004FDE0(target);
    *out = *(FollowVec3 *)target;
    *radius = state->radius;
  } else {
    *out = leader->state->position;
    *radius = state->radius * 0.5f;
  }
}

uint func_00044350(int param_1)
{
  int func_00043A40(...);
  extern undefined4 D_001E461C;
  extern undefined4 D_001D27EC;
  int anim_play(...);
  int func_00131760(...);
  int vec3_sub(...);
  int func_0012E9D0(...);
  int func_00131310(...);
  int func_0004F9B0(...);
  int func_00045D00(...);
  int func_00045CC0(...);
  int func_00045C20(...);
  int func_00044020(...);
  int func_00043AB0(...);
  int func_00046F90(...);
  int func_000492F0(...);
  int func_00047510(...);
  int func_000471B0(...);
  int func_00047040(...);
  int anim_is_playing(...);
  int vec3_scale(...);
  int vec3_add(...);
  int func_00047260(...);
  int func_00106150(...);
  int func_00012070(...);
  extern undefined4 D_001D35A0;
  extern undefined4 D_001D359C;
  int func_0012F0F0(...);
  int func_0012FCF0(...);
  int vec3_rotate(...);
  int func_0012ECA0(...);
  int vec3_add_to(...);
  int func_0012E650(...);
  int func_0012F120(...);
  int func_000475E0(...);
  int func_0004F0F0(...);
  int func_001105E0(...);
  int func_00106410(...);
  int func_00106070(...);
  uint *puVar1;
  undefined4 *puVar2;
  float fVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  longdouble lVar10;
  longdouble lVar11;
  uint *puVar12;
  float local_d8 [3];
  uint local_cc;
  uint local_c8;
  uint local_c4;
  undefined1 local_c0 [12];
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 local_a8 [12];
  undefined1 local_9c [12];
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  puVar1 = *(uint **)(param_1 + 0x110);
  func_00043A40(local_d8);
  if ((float)puVar1[0x1c] < (float)puVar1[0x1c6]) {
    puVar1[0x1c6] = (uint)((float)puVar1[0x1c6] - D_001E461C * (float)puVar1[0x1c] * D_001D27EC)
    ;
  }
  switch(*puVar1) {
  case 0:
    *(undefined4 *)(puVar1[0x1b] + 0x600) = 0;
    puVar2 = (undefined4 *)puVar1[2];
    *puVar1 = 1;
    anim_play(param_1 + 100,2,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
    puVar1[0x55] = 0;
    lVar11 = (longdouble)func_00131760();
    puVar1[0x56] = (uint)(float)(lVar11 * (longdouble)(float)puVar1[0x1f] +
                                (longdouble)(float)puVar1[0x20]);
    break;
  case 1:
    vec3_sub(&local_cc,local_c0,puVar1 + 0x4f);
    lVar11 = (longdouble)func_0012E9D0(&local_cc);
    lVar10 = (longdouble)(float)puVar1[0x1c] * (longdouble)(float)puVar1[0x1c];
    if ((lVar11 < lVar10 == (lVar11 == lVar10)) ||
       (lVar11 <= (longdouble)local_d8[0] * (longdouble)local_d8[0])) {
      *(undefined4 *)(puVar1[0x1b] + 0x600) = 0;
      if ((*(byte *)(param_1 + 0x10) & 0x20) == 0) {
        puVar1[0x55] = (uint)(D_001E461C + (float)puVar1[0x55]);
      }
      if ((((float)puVar1[0x56] < (float)puVar1[0x55]) &&
          (uVar8 = func_00131310(), (uVar8 & 1) == 0)) &&
         (cVar5 = func_0004F9B0(param_1,puVar1 + 1,0), cVar5 != '\0')) {
        *puVar1 = 2;
      }
    }
    else {
      *puVar1 = 3;
    }
    break;
  case 2:
    vec3_sub(&local_cc,local_c0,puVar1 + 0x4f);
    lVar11 = (longdouble)func_0012E9D0(&local_cc);
    lVar10 = (longdouble)(float)puVar1[0x1c] * (longdouble)(float)puVar1[0x1c];
    if ((lVar11 < lVar10 != (lVar11 == lVar10)) &&
       ((longdouble)local_d8[0] * (longdouble)local_d8[0] < lVar11)) {
      *puVar1 = 3;
      break;
    }
    goto LAB_00002748;
  case 3:
    func_00045D00(puVar1[0x1b],puVar1 + 0x4f);
    func_00045CC0(puVar1[0x1b],puVar1 + 0x4f);
    func_00045C20(puVar1[0x1b],1,0);
    cVar5 = func_00044020(param_1,puVar1,local_c0);
    if (cVar5 != '\0') {
      puVar2 = (undefined4 *)puVar1[0x13];
      anim_play(param_1 + 100,2,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
      *puVar1 = 7;
      break;
    }
    iVar7 = func_00043AB0(param_1,puVar1[0x1b],local_c0,local_d8);
    if (iVar7 == 0) {
      *puVar1 = 4;
      func_00046F90(puVar1[0x1b],*(undefined4 *)puVar1[0x14],D_001E461C,puVar1[0x23],0x3f000000,0
                    );
      puVar2 = (undefined4 *)puVar1[0x13];
      anim_play(param_1 + 100,2,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
      break;
    }
    goto LAB_00002754;
  case 4:
    cVar5 = func_00044020(param_1,puVar1,local_c0);
    if (cVar5 != '\0') {
      *puVar1 = 7;
      break;
    }
    puVar12 = puVar1 + 0x4f;
    iVar7 = func_000492F0(puVar1[0x1b],puVar12,puVar1 + 0x57);
    if (0 < iVar7) {
      if (iVar7 < 3) {
        func_00045D00(puVar1[0x1b],puVar12);
        func_00045CC0(puVar1[0x1b],puVar12);
        func_00045C20(puVar1[0x1b],1,0);
        iVar7 = func_00043AB0(param_1,puVar1[0x1b],local_c0,local_d8);
        if (iVar7 == 0) {
          func_00046F90(puVar1[0x1b],*(undefined4 *)puVar1[0x14],D_001E461C,puVar1[0x23],
                         0x3f000000,0);
        }
        else {
          *puVar1 = 0;
        }
      }
      else if (iVar7 == 3) {
        lVar11 = (longdouble)
                 func_00047510(*(undefined4 *)(puVar1[0x1b] + 0x608),
                                *(undefined4 *)(puVar1[0x1b] + 0x610));
        puVar1[0x4d] = (uint)(float)lVar11;
        *(undefined1 *)((int)puVar1 + 0x131) = 1;
        *puVar1 = 8;
      }
    }
    cVar5 = func_000471B0(puVar1[0x1b],puVar12,0);
    if (cVar5 == '\0') break;
    vec3_sub(local_a8,local_c0,puVar12);
    lVar11 = (longdouble)func_0012E9D0(local_a8);
    if ((longdouble)(float)puVar1[0x1c] * (longdouble)(float)puVar1[0x1c] < lVar11) {
      func_00047040(puVar1[0x1b]);
    }
    else {
      if ((longdouble)local_d8[0] * (longdouble)local_d8[0] <= lVar11) break;
      func_00047040(puVar1[0x1b]);
    }
    goto LAB_00002754;
  case 5:
LAB_00002748:
    iVar7 = anim_is_playing(param_1 + 100);
    if (iVar7 != 0) break;
LAB_00002754:
    *puVar1 = 0;
    break;
  case 7:
    puVar12 = puVar1 + 0x4f;
    func_00045D00(puVar1[0x1b],puVar12);
    func_00045CC0(puVar1[0x1b],puVar12);
    func_00045C20(puVar1[0x1b],1,0);
    cVar5 = func_000471B0(puVar1[0x1b],puVar12,0);
    if (cVar5 == '\0') {
      vec3_scale(local_a8,puVar1 + 0x1c7,D_001E461C * *(float *)puVar1[0x14]);
      vec3_add(&local_cc,puVar12,local_a8);
      cVar5 = func_00047260(param_1,*(undefined4 *)(puVar1[0x1b] + 8),&local_cc,local_9c);
      if (cVar5 == '\0') {
        *puVar12 = local_cc;
        puVar1[0x50] = local_c8;
        puVar1[0x51] = local_c4;
      }
      else {
        fVar3 = D_001E461C * *(float *)puVar1[0x14] + (float)puVar1[0x1cb];
        puVar1[0x1cb] = (uint)fVar3;
        if ((float)puVar1[0x1ca] < fVar3) {
          iVar7 = *(int *)(puVar1[0x1b] + 8);
          local_d8[0] = 0.0;
          if (*(int *)(iVar7 + 0xf4) < 1) {
LAB_000023b1:
            *(int *)(puVar1[0x1b] + 8) = iVar7;
          }
          else {
            do {
              *(undefined4 *)(puVar1[0x1b] + 8) =
                   *(undefined4 *)(*(int *)(iVar7 + 0xf8) + (int)local_d8[0] * 4);
              func_00045D00(puVar1[0x1b],puVar12);
              func_00045CC0(puVar1[0x1b],puVar12);
              func_00045C20(puVar1[0x1b],1,0);
              cVar5 = func_000471B0(puVar1[0x1b],puVar12,0);
              if (cVar5 != '\0') {
                if ((char)puVar1[0x4c] != -1) {
                  *(undefined4 *)(*(int *)(iVar7 + 0xd8) + (char)puVar1[0x4c] * 8) = 0;
                  uVar4 = func_00106150(*(undefined4 *)
                                          (*(int *)(iVar7 + 0xf8) + (int)local_d8[0] * 4),param_1,1)
                  ;
                  *(undefined1 *)(puVar1 + 0x4c) = uVar4;
                }
                iVar7 = *(int *)(*(int *)(iVar7 + 0xf8) + (int)local_d8[0] * 4);
                goto LAB_000023b1;
              }
              local_d8[0] = (float)((int)local_d8[0] + 1);
            } while ((int)local_d8[0] < *(int *)(iVar7 + 0xf4));
            *(int *)(puVar1[0x1b] + 8) = iVar7;
          }
        }
      }
    }
    else {
      if ((char)puVar1[0x1cd] != -1) {
        *(undefined4 *)(*(int *)(puVar1[0x1cc] + 0xd8) + (char)puVar1[0x1cd] * 8) = 0;
        *(undefined1 *)(puVar1 + 0x1cd) = 0xff;
      }
      *puVar1 = 4;
      puVar1[0x1c6] = (uint)((float)puVar1[0x1c] + (float)puVar1[0x1c]);
    }
    break;
  case 8:
    lVar11 = (longdouble)func_00012070(puVar1[0x57],puVar1[0x4d]);
    if (*(char *)((int)puVar1 + 0x131) == '\0') {
      lVar11 = lVar11 * (longdouble)D_001D27EC;
    }
    if (lVar11 <= (longdouble)D_001D35A0) {
      if ((longdouble)D_001D359C <= lVar11) {
        puVar12 = puVar1 + 0x4f;
        cVar5 = func_000471B0(puVar1[0x1b],puVar12,0);
        if (cVar5 != '\0') {
          local_d8[0] = 0.0;
          local_d8[1] = 0.0;
          local_d8[2] = 1.0;
          func_0012F0F0(local_50);
          func_0012FCF0(local_50,puVar1[0x57]);
          vec3_rotate(local_d8,local_50);
          func_0012ECA0(local_d8,D_001E461C * *(float *)puVar1[0x14]);
          vec3_add_to(puVar12,local_d8);
          cVar5 = func_000471B0(puVar1[0x1b],puVar12,0);
          if (cVar5 == '\0') {
            func_0012E650(puVar12,local_d8);
          }
        }
        *(undefined4 *)(puVar1[0x1b] + 0x600) = 0;
        puVar1[0x57] = puVar1[0x4d];
        *puVar1 = -(uint)(*(char *)((int)puVar1 + 0x131) != '\0') & 3;
      }
      else {
        puVar1[0x57] = (uint)((float)puVar1[0x57] - D_001D35A0);
      }
    }
    else {
      puVar1[0x57] = (uint)((float)puVar1[0x57] + D_001D35A0);
    }
  }
  func_0012F120(local_90);
  local_ac = *(undefined4 *)(param_1 + 0xf0);
  local_b4 = *(undefined4 *)(param_1 + 0xe8);
  local_b0 = 0;
  if ((char)puVar1[0x26] == '\0') {
    puVar12 = (uint *)0x0;
  }
  else {
    puVar12 = puVar1 + 0x52;
  }
  func_000475E0(local_90,&local_b4,puVar1 + 0x4f,puVar1[0x57],puVar12);
  func_0004F0F0(param_1,local_90,puVar1 + 1);
  func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_90,1);
  uVar8 = 0;
  if (puVar1[0x97] != 0) {
    func_00106410(*(undefined4 *)(puVar1[0x1b] + 8),puVar1 + 0x4f,local_d8);
    uVar6 = func_00106070(*(undefined4 *)(*(int *)(puVar1[0x1b] + 8) + 0x68),local_d8);
    uVar8 = puVar1[0x1c5];
    if (puVar1[uVar8 + 0x98] != uVar6) {
      iVar7 = uVar8 + 1;
      uVar8 = iVar7 / 300;
      uVar9 = iVar7 % 300;
      puVar1[0x1c5] = uVar9;
      puVar1[uVar9 + 0x98] = uVar6;
    }
  }
  *(undefined1 *)(param_1 + 0x174) = 0;
  return uVar8;
}

static __forceinline void list_remove(int i)
{
  D_002EEAE4[i] = D_002EEAE4[D_002EEAE0 - 1];
  D_002EEAE0--;
}

static __forceinline int list_pop()
{
  int last = D_002EEAE4[D_002EEAE0 - 1];
  D_002EEAE0--;
  return last;
}

template <int C>
static __forceinline void release_actor(int obj)
{
  int func_00047040(...);
  int func_000487A0(...);
  int func_00116FB0(...);
  int func_000128D0(...);
  extern int D_00307D10;
  int state;
  int other;
  int mine;
  int i;

  state = *(int *)(obj + 0x110);
  if (*(int *)(state + 0x258) != 0) {
    other = *(int *)(*(int *)(state + 0x258) + 0x110);
    *(int *)(other + 0x25c) = 0;
    *(int *)(other + 0x714) = 0;
    *(int *)(other + 0x710) = 0;
    *(int *)(state + 0x258) = 0;
    func_00047040(*(int *)(state + 0x6c));
  }
  if (*(int *)(state + 0x25c) != 0) {
    mine = *(int *)(obj + 0x110);
    other = *(int *)(*(int *)(state + 0x25c) + 0x110);
    *(int *)(mine + 0x25c) = 0;
    *(int *)(mine + 0x714) = 0;
    *(int *)(mine + 0x710) = 0;
    *(int *)(other + 0x258) = 0;
    func_00047040(*(int *)(other + 0x6c));
  }
  func_000487A0(D_00307D10, *(int *)(state + 0x6c));
  func_00116FB0(state);
  func_000128D0(obj);
  for (i = 0; i < 3; i++) {
    if (D_002EEAE4[i] == obj) {
      if (C == 0) list_remove(i);
      if (C == 1) D_002EEAE4[i] = list_pop();
      if (C == 2) D_002EEAE4[i] = D_002EEAE4[--D_002EEAE0];
      if (C == 3) { D_002EEAE0--; D_002EEAE4[i] = D_002EEAE4[D_002EEAE0]; }
      if (C == 4) { int n = D_002EEAE0 - 1; D_002EEAE4[i] = D_002EEAE4[n]; D_002EEAE0 = n; }
      if (C == 5) { int n = D_002EEAE0; int v = D_002EEAE4[n - 1]; n--; D_002EEAE4[i] = v; D_002EEAE0 = n; }
      if (C == 6) { D_002EEAE4[i] = (&D_002EEAE0)[D_002EEAE0]; D_002EEAE0--; }
      if (C == 7) { D_002EEAE4[i] = D_002EEAE4[D_002EEAE0 - 1]; D_002EEAE0--; break; }
      if (C == 8) { D_002EEAE4[i] = D_002EEAE4[D_002EEAE0 - 1]; D_002EEAE0--; i = 3; }
      if (C == 9) { D_002EEAE4[i] = (&D_002EEAE0)[D_002EEAE0--]; }
      if (C == 10) { int *p = &D_002EEAE4[i]; *p = D_002EEAE4[--D_002EEAE0]; }
      if (C == 11) { int n = D_002EEAE0; D_002EEAE0 = n - 1; D_002EEAE4[i] = (&D_002EEAE0)[n]; }
      return;
    }
  }
}

void func_00044BC0(int obj)
{
  int func_00047040(...);
  int func_000487A0(...);
  int func_00116FB0(...);
  int func_000128D0(...);
  extern int D_00307D10;
  int state;
  int other;
  int mine;
  int i;

  state = *(int *)(obj + 0x110);
  if (*(int *)(state + 0x258) != 0) {
    other = *(int *)(*(int *)(state + 0x258) + 0x110);
    *(int *)(other + 0x25c) = 0;
    *(int *)(other + 0x714) = 0;
    *(int *)(other + 0x710) = 0;
    *(int *)(state + 0x258) = 0;
    func_00047040(*(int *)(state + 0x6c));
  }
  if (*(int *)(state + 0x25c) != 0) {
    mine = *(int *)(obj + 0x110);
    other = *(int *)(*(int *)(state + 0x25c) + 0x110);
    *(int *)(mine + 0x25c) = 0;
    *(int *)(mine + 0x714) = 0;
    *(int *)(mine + 0x710) = 0;
    *(int *)(other + 0x258) = 0;
    func_00047040(*(int *)(other + 0x6c));
  }
  func_000487A0(D_00307D10, *(int *)(state + 0x6c));
  func_00116FB0(state);
  func_000128D0(obj);
  for (i = 0; i < 3; i++) {
    if (D_002EEAE4[i] == obj) {
      D_002EEAE4[i] = D_002EEAE4[--D_002EEAE0];
      return;
    }
  }
}

void __cdecl func_00044C90(int p, float *v)
{
  extern int D_00307DF8, D_00313B60, D_00313B54, D_002EEC00;
  extern char D_001D47D8, D_001D47C0, D_001D47A8;
  int func_000F8F40(...);
  int func_00110420(...);
  int func_00110480(...);
  int func_00110060(...);
  int func_0012F5B0(...);
  int func_0012E590(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_0002FAB0(...);
  int func_000F8FA0(...);
  int func_000F8B60(...);
  int func_00136450(...);
  int func_0011BE30(...);
  int func_000F9700(...);
  int func_0005F310(bool);
  int func_0005CCC0(...);
  int func_0005DA70(...);
  int func_00103210(...);
  int func_00102E80(...);
  __declspec(align(16)) float matrix[16];
  float pos[3];
  int x;

  x = func_000F8F40(*(int *)(p + 0x2c));
  func_00110420(*(int *)(D_00307DF8 + 0x2c), **(int **)(*(int *)(D_00307DF8 + 0x2c) + 0x2c));
  func_00110480(*(int *)(x + 0xe0), *(int *)(D_00307DF8 + 0x2c), 8);
  func_00110420(D_00313B60, **(int **)(D_00313B60 + 0x2c));
  func_00110480(*(int *)(x + 0xe0), D_00313B60, 8);
  func_00110060(*(int *)(p + 0x2c), matrix);
  func_0012F5B0(pos, v, matrix);
  func_0012E590(&matrix[12], pos);
  func_001105E0(*(int *)(D_00307DF8 + 0x2c), matrix, 0);
  func_00110000(*(int *)(D_00307DF8 + 0x2c));
  func_0002FAB0(D_00307DF8);
  func_000F8FA0(D_00307DF8);
  if (D_00313B54 == 3 && D_002EEC00 == 6) {
    func_000F8B60(1, 0);
  } else {
    func_000F8B60(0, 0);
    func_00136450();
    func_0011BE30();
    func_0011BE30();
    func_000F8B60(0, 0);
    func_000F9700();
  }
  func_0005F310(v[0] != 0.0f || v[1] != 0.0f || v[2] != 0.0f);
  func_0005CCC0(1);
  func_0005DA70(0);
  func_00102E80(func_00103210(&D_001D47D8));
  func_00102E80(func_00103210(&D_001D47C0));
  func_00102E80(func_00103210(&D_001D47A8));
}

void func_00044E50(void)
{
  int func_001100A0(...);
  float func_0012E870(int, int);
  extern int D_00307DF8;
  extern int D_00324B08[2][10];
  unsigned int row;
  float best;
  int nearest;
  int matrix;
  int playerMatrix;
  int i;

  func_001100A0(*(int *)(D_00307DF8 + 0x2c), &playerMatrix);
  nearest = -1;
  for (row = 0; row < 2; row++) {
    best = 3.4028235e+38f;
    for (i = 0; i < 10; i++) {
      int obj = D_00324B08[row][i];
      if (obj == 0) {
        break;
      }
      if ((*(unsigned char *)(obj + 0x10) & 2) == 0) {
        float distance;
        func_001100A0(*(int *)(obj + 0x2c), &matrix);
        distance = func_0012E870(playerMatrix + 0x30, matrix + 0x30);
        if (distance < best) {
          best = distance;
          nearest = i;
        }
      }
    }
    if (nearest >= 0) {
      break;
    }
  }
  float offset[3] = {0.0f, 0.0f, 0.0f};
  func_00044C90(D_00324B08[row][nearest], offset);
}

void __cdecl func_00044F50(void *p) { extern int _D_002EEB04,_D_001D4D14; extern int __cdecl func_000F8F40(int); extern int __cdecl get_localized_string(int); volatile int *q=(volatile int*)p; q[0x110/4]=0; q[0x114/4]=func_000F8F40(q[0x2c/4]); if(!_D_002EEB04)_D_002EEB04=get_localized_string((int)&_D_001D4D14); }

void func_00044F90(void) {
    extern int D_002EEB70;
    D_002EEB70 = 0;
}
