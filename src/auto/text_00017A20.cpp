/* 6 functions from 0x00017A20 to 0x000188D9, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "spawner_18200.h"

static undefined4 D_002EB5B0;
static undefined4 D_002EB5B4;

#pragma optimize("y", on)
void func_00017A20(int param_1)
{
  int func_00115100(...);
  extern char D_001D29E4[];
  int enemy_sense_player(...);
  extern float D_001D2BF8, D_001D27D4, D_001D2C04, D_001D2C00, D_001D2BFC, D_001E461C, D_001D29F4, D_001D2868;
  int func_000A1D10(int, int, unsigned int, ...);
  int func_00056C00(...);
  float func_00047C90(...);
  float func_00048A60(...);
  int func_00017960(...);
  float func_000A1EE0(...);
  int func_000A1F10(...);
  unsigned int func_0013E3F4(float);
  extern char D_0000FFFF[];
  char func_0004F1D0(...);
  int func_000A1F50(...);
  extern char D_00307D6C;
  int anim_play(...);
  int func_0004F290(...);
  float angle_to_player(...);
  float func_00012070(...);
  int anim_is_playing(...);
  int func_00110060(...);
  int func_000124E0(...);
  int func_0007C3F0(...);
  int func_0012F120(...);
  int func_000475E0(...);
  int func_001105E0(...);
  int func_0004F310(...);
  int func_0007C4C0(...);
  int *piVar1;
  int *puVar2;
  int iVar4;
  unsigned int uVar6;
  float fVar8, local_b0, local_ac;
  float local_a8[3];
  __declspec(align(16)) char local_90[64];
  __declspec(align(16)) char local_50[64];

  piVar1 = *(int **)(param_1 + 0x110);
  if (*(char *)(param_1 + 0x174) != 0 && *piVar1 != 7 && *(int *)(param_1 + 0x178) != 8)
    *(char *)(param_1 + 0x174) = 0;
  if (piVar1[0x9a] == -1)
    piVar1[0x9a] = func_00115100(*(int *)(*(int *)(piVar1[0x96] + 0x18) + 0x34), D_001D29E4);
  switch (*piVar1) {
  case 1: {
    char local_9c[12];
    func_00047C90(param_1, 0, local_9c);
    local_b0 = func_00048A60(piVar1 + 0x57, local_9c, 0x3e4ccccd);
    func_00017960(*(int *)&local_b0);
    local_b0 = func_000A1EE0(piVar1[0x97]);
    if (local_b0 >= D_001D27D4) {
      func_000A1D10(piVar1[0x97], 2, 6, 0xc, 0x41000000, 0);
      func_000A1F10(piVar1[0x97], *(int *)&local_b0);
      *piVar1 = 2;
    }
    break;
  }
  case 2: {
    char local_9c[12];
    local_b0 = func_00047C90(param_1, 0, local_9c);
    local_ac = func_00048A60(piVar1 + 0x57, local_9c, 0x3e4ccccd);
    func_00017960(*(int *)&local_ac);
    if (*(float *)&piVar1[0x1e] * 2.6f < local_b0) {
      local_ac = func_000A1EE0(piVar1[0x97]);
      func_000A1D10(piVar1[0x97], 1, (unsigned int)local_ac, D_0000FFFF, 0x41c00000, 0);
      func_000A1F10(piVar1[0x97], *(int *)&local_ac);
      *piVar1 = 3;
    }
    if (local_b0 <= *(float *)&piVar1[0x1e] && func_0004F1D0(param_1) != 0) *piVar1 = 4;
    break;
  }
  case 4:
    if (D_00307D6C != 0) {
      func_0004F290(param_1);
      *piVar1 = 2;
    } else {
      puVar2 = (int *)piVar1[7];
      anim_play(param_1 + 100, 1, puVar2[0], puVar2[1], puVar2[2], 0x3e4ccccd);
      *piVar1 = 5;
    }
    break;
  case 5:
    if (D_00307D6C != 0) {
      func_0004F290(param_1);
      func_000A1D10(piVar1[0x97], 1, 0, 7, 0x41c00000, 0x3dcccccd);
      *piVar1 = 1;
      break;
    }
    local_b0 = angle_to_player(param_1);
    local_ac = func_00012070(piVar1[0x57], *(int *)&local_b0);
    if (local_ac > D_001D2C00) {
      *(float *)&piVar1[0x57] = *(float *)&piVar1[0x57] + 0.2f;
      func_00017960(0x3e4ccccd);
    } else if (local_ac < D_001D2BFC) {
      *(float *)&piVar1[0x57] = *(float *)&piVar1[0x57] - 0.2f;
      func_00017960(0xbe4ccccd);
    } else {
      *(float *)&piVar1[0x57] = local_b0;
      func_00017960(*(int *)&local_ac);
    }
    if (anim_is_playing(param_1 + 100) == 0) {
      if (enemy_sense_player(param_1, piVar1 + 0x1c, piVar1[0x25], 0, 1, 0) & 4) {
        *piVar1 = 4;
      } else {
        func_0004F290(param_1);
        func_000A1D10(piVar1[0x97], 1, 0, 7, 0x41c00000, 0x3dcccccd);
        *piVar1 = 1;
      }
    } else {
      func_00110060(*(int *)(param_1 + 0x2c), local_50);
      func_000124E0(param_1, local_50, *(int *)piVar1[0xc], 0x41700000);
    }
    break;
  case 6:
    func_000A1D10(piVar1[0x96], 2, 0, D_0000FFFF, 0x41c00000, 0x3e4ccccd);
    func_0007C3F0(0x40000000, 0xff00ff00, param_1, piVar1[0x9a]);
    piVar1[0x98] = 0;
    piVar1[0x99] = 0;
    *piVar1 = 7;
    break;
  case 7:
    fVar8 = D_001E461C + *(float *)&piVar1[0x99];
    *(float *)&piVar1[0x99] = fVar8;
    if (fVar8 >= D_001D29F4) {
      func_000A1D10(piVar1[0x97], 1, 0, 7, 0x41c00000, 0x3dcccccd);
      *piVar1 = 1;
    }
    break;
  case 3:
    if (func_000A1F50(piVar1[0x97]) == 0) {
      *piVar1 = 0;
      piVar1[0x27] = 0x33;
    }
    break;
  case 0:
    iVar4 = piVar1[0x27];
    if (iVar4 != 0x81 && iVar4 != 0x82 && iVar4 != 0x83 && iVar4 != 0x39 && iVar4 != 0x32 && iVar4 != 0x31) {
      if (iVar4 == 0x35 || iVar4 == 0x36) {
        piVar1[0x98] = 0;
        *piVar1 = 4;
      } else {
        uVar6 = enemy_sense_player(param_1, piVar1 + 0x1c, 0, 0, 9, &local_b0);
        if ((uVar6 & 3) != 0 && local_b0 < *(float *)&piVar1[0x1e] * 2.5f) {
          func_000A1D10(piVar1[0x97], 1, 0, 7, 0x41c00000, 0x3dcccccd);
          piVar1[0x98] = 0;
          *piVar1 = 1;
          break;
        }
      }
    }
    func_00056C00(param_1, piVar1 + 1);
    break;
  }
  if (*(float *)&piVar1[0x98] > D_001D2868 && *piVar1 != 5) *piVar1 = 6;
  func_0012F120(local_90);
  *(int *)&local_a8[0] = *(int *)(param_1 + 0xe8);
  *(int *)&local_a8[2] = *(int *)(param_1 + 0xf0);
  local_a8[1] = 0.0f;
  func_000475E0(local_90, local_a8, piVar1 + 0x4f, piVar1[0x57], 0);
  func_001105E0(*(int *)(param_1 + 0x2c), local_90, 1);
  if (*(char *)(param_1 + 0x174) != 0) {
    func_0004F310(param_1, piVar1 + 1);
    func_0007C4C0(param_1);
    *piVar1 = 0;
  }
}

void func_00017FB0(int param_1) { int func_000487A0(...),func_000A1C00(...),func_00116FB0(...); extern undefined4 D_00307D10; int p=*(int*)(param_1+0x110); func_000487A0(D_00307D10,*(undefined4*)(p+0x6c));func_000A1C00(*(undefined4*)(p+0x25c));func_000A1C00(*(undefined4*)(p+0x258));func_00116FB0(p); }

void func_00017FF0(int param_1)
{
  int func_00116A90(...);
  int object_get_property(...);
  int func_0009CD40(...);
  int func_00045A60(...);
  int func_000A1BB0(...);
  int func_00131990(...);
  int func_0011B530(...);
  int func_00116E50(...);
  int func_00110060(...);
  float func_00047510(float, float);
  extern char D_001D2C4C, D_001D2C3C, D_001D2940, D_001D2878, D_001D2C2C, D_001D2C1C, D_001D2C10, D_001D29C7, D_001D2C08, D_001D28FC;
  extern undefined4 D_002EB5B0;
  extern undefined4 D_002EB5B4;
  extern undefined4 D_002EB5B8;
  extern unsigned int D_003104B4;
  extern int D_0030C630[];
  int state;
  int target;
  int *position;
  float *mode;
  __declspec(align(16)) float matrix[16];

  state = func_00116A90(0x4c, 1, 1);
  *(int *)(param_1 + 0x110) = state;
  *(int *)(state + 4) = object_get_property(param_1, &D_001D2C4C, 0);
  target = func_0009CD40(param_1, &D_001D2C3C);
  if (target) {
    *(int *)(state + 0x18) = *(int *)(target + 0x54);
    *(int *)(state + 0x1c) = *(int *)(target + 0x58);
    *(int *)(state + 0x20) = *(int *)(target + 0x5c);
  } else {
    *(float *)(state + 0x18) = 800.0f;
    *(float *)(state + 0x1c) = 600.0f;
    *(float *)(state + 0x20) = 200.0f;
  }
  position = (int *)object_get_property(param_1, &D_001D2940, 0);
  if (position) {
    *(int *)(state + 0x18) = position[0];
    *(int *)(state + 0x1c) = position[1];
    *(int *)(state + 0x20) = position[2];
  }
  mode = (float *)object_get_property(param_1, &D_001D2878, 0);
  if (mode)
    *(char *)(state + 0x48) = (unsigned int)*mode;
  else
    *(char *)(state + 0x48) = 1;
  *(int *)(state + 0x28) = 0;
  func_00110060(*(int *)(param_1 + 0x2c), matrix);
  *(float *)(state + 0x2c) = func_00047510(matrix[8], matrix[10]);
  func_00045A60(param_1);
  *(int *)(state + 8) = func_000A1BB0(param_1, &D_001D2C2C);
  *(int *)(state + 0x10) = func_000A1BB0(param_1, &D_001D2C1C);
  *(int *)(state + 0xc) = func_000A1BB0(param_1, &D_001D2C10);
  func_00131990(&D_001D29C7);
  if (D_002EB5B0 == 0) {
    for (unsigned int i = 0; i < D_003104B4; i++) {
      int entry = D_0030C630[i];
      if (entry && *(char *)(entry + 0x13) == 'L' && func_0011B530(*(int *)(entry + 0xc), &D_001D2C08, 5) == 0) {
        D_002EB5B0 = func_00116E50(D_002EB5B0, D_002EB5B4 * 4 + 4, 1, 1);
        ((int *)D_002EB5B0)[D_002EB5B4] = D_0030C630[i];
        D_002EB5B4++;
      }
    }
  }
  D_002EB5B8++;
  *(int *)(state + 0x14) = object_get_property(param_1, &D_001D28FC, 2);
}

undefined4 func_000181C0(void)
{
  extern undefined4 D_002EB5B4;
  int func_00014D70(...);
  extern undefined4 D_002EB5B0;
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (D_002EB5B4 != 0) {
    do {
      cVar1 = func_00014D70(*(undefined4 *)(D_002EB5B0 + iVar2 * 4));
      if (cVar1 != '\0') {
        return *(undefined4 *)(D_002EB5B0 + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != D_002EB5B4);
  }
  return 0;
}

#include "ghidra.h"
#include "spawner_18200.h"
#pragma optimize("y", on)
void func_00018200(int param_1)
{
  extern char D_001D2C90[], D_001D2C88[], D_001D2C80[], D_001D2C78[], D_001D2C70[], D_0000FFFF[];
  extern int D_0030809C;
  extern float D_001E461C;
  void anim_play(int, int, float, float, float, float);
  int func_00115100(int, char *);
  void func_0007E470(int);
  int enemy_sense_player(int, int *, int, int, int, int);
  float func_00131210(float);
  void func_0012F120(float *);
  void func_0012FCF0(float *, float);
  void func_001155F0(int, int, float *);
  void func_000A1D10(int, int, int, int, float, float);
  void func_00110060(int, float *);
  float func_000A1EE0(int);
  void func_00115170(int, int, float *);
  void func_0012F2E0(float *, float *);
  void func_00130590(float *);
  void func_00110420(int, int);
  int func_000F8F40(int);
  void func_00110480(int, int, int);
  void func_001105E0(int, float *, int);
  void func_00110000(int);
  void func_00110330(int, int);
  void func_000F8FA0(int);
  void func_00014DB0(int);
  int func_000A1F50(int);
  void func_0007C3F0(float, unsigned int, int, int);
  float func_00047C90(int, int, Vec17A20 *);
  float func_00047510(float, float);
  void func_0007A4D0(int, int);
  void func_0007A5C0(int, int);
  void func_0009D3E0(int);
  void func_000120B0(int, float, int, int);
  void func_0007C4C0(int);
#define MODEL (*(int *)(param_1 + 0x2c))
#define SKELETON(anim) (*(int *)(*(int *)((anim) + 0x18) + 0x34))
#define PLAY(n, v, blend) anim_play(param_1 + 0x64, n, (v)->x, (v)->y, (v)->z, blend)
  S_00018200 *s = *(S_00018200 **)(param_1 + 0x110);

  if (!s->ready) {
    s->ready = 1;
    PLAY(2, s->idle, 0.0f);
    s->state = 1;
    s->root = func_00115100(SKELETON(s->open), D_001D2C90);
    s->nodes[0] = func_00115100(SKELETON(s->open), D_001D2C88);
    s->nodes[1] = func_00115100(SKELETON(s->open), D_001D2C80);
    s->nodes[2] = func_00115100(SKELETON(s->open), D_001D2C78);
    s->nodes[3] = func_00115100(SKELETON(s->open), D_001D2C70);
    s->nodes[4] = func_00115100(SKELETON(s->open), D_001D2C90);
  }
  int count = 0;
  if (*(int *)(param_1 + 0x60) == 0)
    func_0007E470(param_1);
  switch (s->state) {
  case 1:
    if (enemy_sense_player(param_1, s->sense, 0, 0, 16, 0) & 1) {
      s->state = 2;
      func_000A1D10(s->open, 1, 0, 0x80, 24.0f, 0.1f);
      s->spawned = 0;
    } else if (s->angle != 0.0f) {
      __declspec(align(16)) float matrix[16];
      float step = (1.0f - func_00131210(s->angle) * 0.31830987f) * 0.2f + 0.05f;
      if (step < s->angle)
        s->angle = s->angle - step;
      else if (-step > s->angle)
        s->angle = step + s->angle;
      else
        s->angle = 0.0f;
      func_0012F120(matrix);
      func_0012FCF0(matrix, s->angle * -0.2f);
      for (int i = 0; i < 5; i++)
        func_001155F0(*(int *)(param_1 + 0x98), s->nodes[i], matrix);
    }
    break;
  case 2: {
    __declspec(align(16)) float world[16];
    func_00110060(MODEL, world);
    if (!s->spawned) {
      if (func_000A1EE0(*(int *)(param_1 + 0x84)) >= 119.0f) {
        int shots[5];
        __declspec(align(16)) float matrix[16];
        func_00115170(SKELETON(s->open), s->root, matrix);
        func_0012F2E0(matrix, world);
        func_00130590(matrix);
        do {
          shots[count] = func_000181C0();
          if (!shots[count])
            break;
          count++;
        } while (count < 5);
        while (count) {
          __declspec(align(16)) float unused[16];
          count--;
          int shot = shots[count];
          int data = *(int *)(shot + 0x110);
          *(char *)(data + 0x5c) = s->unk48;
          *(float *)(data + 0x48) = 2.0f;
          *(int *)(data + 0x50) = shots[0];
          *(int *)(data + 0x54) = count;
          func_00110420(*(int *)(shot + 0x2c), D_0030809C);
          int object = func_000F8F40(MODEL);
          func_00110480(*(int *)(object + 0xe0), *(int *)(shot + 0x2c), 8);
          func_00110060(MODEL, unused);
          func_001105E0(*(int *)(shot + 0x2c), matrix, 0);
          func_00110000(*(int *)(shot + 0x2c));
          func_00110330(*(int *)(shot + 0x2c), 1);
          func_000F8FA0(shot);
          func_00014DB0(shot);
        }
        s->spawned = 1;
      }
    } else if (func_000A1F50(s->open) == 0) {
      func_000A1D10(s->close, 2, 0, (int)D_0000FFFF, 24.0f, 0.0f);
      s->state = 3;
      s->timer = 3.0f;
      func_0007C3F0(4.375f, 0xff00ff00, param_1, s->root);
      break;
    }
    Vec17A20 toPlayer;
    __declspec(align(16)) float turned[16];
    func_00047C90(param_1, 0, &toPlayer);
    float step = (1.0f - func_00131210(s->angle) * 0.31830987f) * 0.2f + 0.05f;
    if (step < 0.05f)
      step = 0.05f;
    float angle = func_00047510(toPlayer.x, toPlayer.z) - s->facing;
    if (angle > 3.1415927f)
      angle -= 6.2831855f;
    else if (angle < -3.1415927f)
      angle += 6.2831855f;
    if (angle - s->angle > step)
      angle = step + s->angle;
    else if (angle - s->angle < -step)
      angle = s->angle - step;
    s->angle = angle;
    func_0012F120(turned);
    func_0012FCF0(turned, s->angle * -0.2f);
    for (int i = 0; i < 5; i++)
      func_001155F0(*(int *)(param_1 + 0x98), s->nodes[i], turned);
    break;
  }
  case 3:
    s->timer -= D_001E461C;
    if (s->timer <= 0.0f && func_000A1EE0(s->close) > 25.5f) {
      func_000A1D10(s->open, 1, 0x80, (int)D_0000FFFF, 24.0f, 0.1f);
      s->state = 4;
    }
    break;
  case 4:
    if (func_000A1F50(s->open) == 0) {
      PLAY(2, s->idle, 0.0f);
      s->state = 1;
    }
    break;
  case 5:
    if (!(*(unsigned char *)(MODEL + 0x20) & 1)) {
      if (func_000A1F50(s->death) == 0) {
        func_00110330(MODEL, 0);
        func_0007A4D0(param_1, param_1);
        s->timer = 2.0f;
      }
    } else {
      s->timer -= D_001E461C;
      if (s->timer <= 0.0f) {
        func_0007A5C0(MODEL, param_1);
        *(char *)(param_1 + 0x175) = 0;
        s->state = 6;
      }
    }
    break;
  case 6:
    func_0009D3E0(param_1);
    *(unsigned short *)(param_1 + 0x10) = *(unsigned short *)(param_1 + 0x10) & ~0x80 | 0x100;
    break;
  }
  int hit = param_1 + 0x150;
  if (*(char *)(hit + 0x24)) {
    *(char *)(hit + 0x24) = 0;
    if (*(int *)(hit + 0x28) == 8 || s->state == 3 || s->state == 4) {
      *s->unk14 = 0;
      func_000120B0(hit, -1.0f, 0, 0);
      func_000A1D10(s->death, 1, 0, (int)D_0000FFFF, 24.0f, 0.2f);
      s->state = 5;
      func_0007C4C0(param_1);
      *(unsigned short *)(param_1 + 0x10) |= 0x80;
    }
  }
}

void func_00018880(int param_1) { int func_000A1C00(...),func_00116FB0(...); extern undefined4 D_002EB5B8,D_002EB5B0,D_002EB5B4; int p=*(int*)(param_1+0x110);func_000A1C00(*(undefined4*)(p+8));func_000A1C00(*(undefined4*)(p+0x10));func_000A1C00(*(undefined4*)(p+0xc));func_00116FB0(p);D_002EB5B8--;if(D_002EB5B8==0){func_00116FB0(D_002EB5B0);D_002EB5B0=0;D_002EB5B4=0;} }
#pragma optimize("", on)
