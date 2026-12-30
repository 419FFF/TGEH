/* 13 functions from 0x000C3BE0 to 0x000C4AB2, found by Ghidra. */
#include "common.h"
struct S_000C3F00_A { unsigned char a, b, pad0[2]; float pos[3]; char pad1[0x14]; int obj; unsigned char c, pad2[3]; int obj2; int pad3; float x, y; char pad4[4]; };
struct S_000C3F00_B { float pos[3]; char pad0[0xc]; int count; int state; char pad1; unsigned char f1; unsigned char f2; char pad2; float v[3]; char pad3[0xc]; int arg[3]; char pad4[0x90 - 0x48]; };
struct S_000C4240 { int obj; char on; char pad[3]; float x, y, z; float vx, vy, vz; float pad2[2]; float lim; };
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct P_000C49A0 { float x, y, z, w; char on; char pad[3]; };
struct S_000C44A0 { int obj; char on; char pad[3]; float x, y, z, vx, vy; int w; float h; };
struct Q_000C44A0 { float x, y, z, w; };
struct P_000C48B0 { float w; char on; char pad[3]; float x, y, z; };
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

/* the flying level's state: one big struct at D_00314F08 */
struct FlyVec { float x, y, z; };
struct FlyShot { int *obj; char active; FlyVec pos; FlyVec speed; int pad20; float spin, scale; };
struct FlyRing { int *obj; char active, whole; FlyVec pos; char unk14[0x14]; int *obj2; char aimed; int model; int unk34; float unk38, unk3C; };
struct FlyEnemy { int unk0; FlyVec pos; char unk10[0xc]; int health, state; char unk24, aimed, dying; FlyVec start; char unk34[0xc]; int unk40[20]; };
struct FlyGame {
  char unk0[0xc]; int unkC; char unk10[0x48];
  FlyVec ship; char unk64[4];
  FlyVec aim; char unk74[4];
  FlyVec boss; char unk84[0x1c];
  FlyVec stick; char unkAC[0x64]; int world; char unk114[0x174];
  FlyShot shots[16];
  FlyShot bullets[16];
  FlyRing rings[10];
  int unkA88, unkA8C, hits; char aiming; int unkA98, bombTimer, unkAA0, unkAA4;
  FlyEnemy enemies[5];
  FlyVec camera; char unkD84[0xc];
  int sfxD90, sfxD94, sfxD98, sfxD9C, sfxDA0, sfxDA4, unkDA8[3], sfxDB4, sfxDB8, sfxDBC, sfxDC0, sfxDC4;
};
extern char D_00314F08[];
#define FLY ((FlyGame *)D_00314F08)

// Updates the aiming reticle for the fly-through stage: aims at the camera-forward point, snaps it onto
// the first whole ring in range, then (in stage 7) onto live enemies, and clears the aimed flags otherwise.
void func_000C3BE0(void)
{
  extern int D_00314F00;
  unsigned char func_0011B020(int, FlyVec *, FlyVec *, FlyVec *, int, void *);
  int i;
  FlyVec aim_point;
  FlyVec hit_point;
  char hit_info[64];

  FLY->aiming = 0;
  FLY->aim.x = FLY->stick.x * 4400.0f + FLY->camera.x;
  FLY->aim.y = FLY->stick.y * 3300.0f + FLY->camera.y;
  FLY->aim.z = FLY->camera.z + FLY->stick.z + 13000.0f;
  for (i = 0; i < 10; i++) {
    if (FLY->rings[i].active && FLY->rings[i].whole) {
      float ring_dz = FLY->rings[i].pos.z - FLY->camera.z;
      aim_point.x = FLY->stick.x * (ring_dz * (1.0f / 13000.0f)) * 4400.0f + FLY->camera.x;
      aim_point.y = FLY->stick.y * (ring_dz * (1.0f / 13000.0f)) * 3300.0f + FLY->camera.y;
      aim_point.z = FLY->rings[i].pos.z;
      if ((float)fabs(aim_point.x - FLY->rings[i].pos.x) < 400.0f && (float)fabs(aim_point.y - FLY->rings[i].pos.y) < 400.0f) {
        if (ring_dz < 17500.0f) {
          FLY->rings[i].aimed = 1;
          FLY->aim = aim_point;
          FLY->aiming = 1;
        }
      } else {
        FLY->rings[i].aimed = 0;
      }
    }
  }
  if (func_0011B020(FLY->world, &FLY->camera, &FLY->aim, &hit_point, 0, hit_info))
    FLY->aim = hit_point;
  if (D_00314F00 == 7) {
    for (i = 0; i < 5; i++) {
      if (FLY->enemies[i].health) {
        float enemy_scale = (FLY->enemies[i].pos.z - FLY->camera.z) * (1.0f / 13000.0f);
        aim_point.z = FLY->enemies[i].pos.z;
        // the x aim value is parked in aim_point.y here, and copied to aim.x below
        aim_point.y = FLY->stick.x * enemy_scale * 4400.0f + FLY->camera.x;
        enemy_scale *= FLY->stick.y;
        float aim_y = enemy_scale * 3300.0f + FLY->camera.y;
        if ((float)fabs(aim_point.y - FLY->enemies[i].pos.x) < 200.0f && (float)fabs(aim_y - FLY->enemies[i].pos.y) < 200.0f) {
          FLY->enemies[i].aimed = 1;
          FLY->aim.x = aim_point.y;
          FLY->aim.y = aim_y;
          FLY->aim.z = aim_point.z;
          FLY->aiming = 1;
        } else {
          FLY->enemies[i].aimed = 0;
        }
      }
    }
  } else {
    for (i = 0; i < 5; i++)
      FLY->enemies[i].aimed = 0;
  }
}

void func_000C3E40(void)
{
  struct Vec { float x, y, z; };
  struct Target { int *obj; char active, hit; Vec pos; char rest[0x2c]; };
  struct Game {
    char unk0[0x58]; Vec ship; char unk64[0x7A4];
    Target targets[10];
    int unkA88, unkA8C, hits; char unkA94[0x32C];
    int sound; char unkDC4[0x2BC];
    int total; char unk1084[0x90];
    float ratio;
  };
  extern char D_00314F08[];
  void func_00103990(int, int), node_set_enabled(int, int);
  int i;

  for (i = 0; i < 10; i++) {
    if (((Game *)D_00314F08)->targets[i].active && !((Game *)D_00314F08)->targets[i].hit
        && (float)fabs(((Game *)D_00314F08)->targets[i].pos.x - ((Game *)D_00314F08)->ship.x) < 300.0f
        && (float)fabs(((Game *)D_00314F08)->targets[i].pos.y - ((Game *)D_00314F08)->ship.y) < 300.0f
        && (float)fabs(((Game *)D_00314F08)->targets[i].pos.z - ((Game *)D_00314F08)->ship.z) < 400.0f) {
      func_00103990(((Game *)D_00314F08)->sound, 0);
      ((Game *)D_00314F08)->targets[i].active = 0;
      ((Game *)D_00314F08)->hits++;
      float hits = (float)((Game *)D_00314F08)->hits;
      float total = (float)((Game *)D_00314F08)->total;
      ((Game *)D_00314F08)->ratio = hits / total;
      node_set_enabled(((Game *)D_00314F08)->targets[i].obj[11], 0);
    }
  }
}

void func_000C3F00(void)
{
  extern char D_001D7108[];
  void func_00103990(int, int), Burst_Spawn(float, FlyVec *), node_set_enabled(int, int), effect_start(char *, int, int *, int, int);
  int i;

  if (FLY->bombTimer != -1) {
    FLY->bombTimer++;
    if (FLY->bombTimer == 5) {
      FLY->bombTimer = -1;
      return;
    }
    if (FLY->bombTimer == 2) {
      for (i = 0; i < 10; i++) {
        if (FLY->rings[i].active && FLY->rings[i].whole && FLY->rings[i].aimed) {
          func_00103990(FLY->sfxDB8, 0);
          Burst_Spawn(500.0f, &FLY->rings[i].pos);
          FLY->rings[i].whole = 0;
          node_set_enabled(FLY->rings[i].model, 0);
          node_set_enabled(FLY->rings[i].obj2[11], 1);
          FLY->rings[i].unk38 = 0.0f;
          FLY->rings[i].unk3C = 500.0f;
        }
      }
      for (i = 0; i < 5; i++) {
        if (FLY->enemies[i].health != 0 && FLY->enemies[i].aimed) {
          func_00103990(FLY->sfxD98, 0);
          FLY->enemies[i].health--;
          FLY->enemies[i].state = 3;
          if (FLY->enemies[i].health == 0) {
            FLY->enemies[i].dying = 1;
            FLY->enemies[i].start.x = FLY->enemies[i].pos.x;
            FLY->enemies[i].start.y = FLY->enemies[i].pos.y;
            FLY->enemies[i].start.z = FLY->enemies[i].pos.z;
            func_00103990(FLY->sfxD90, 0);
            Burst_Spawn(1000.0f, &FLY->enemies[i].pos);
            effect_start(D_001D7108, FLY->unkC, FLY->enemies[i].unk40, 1, 0);
          }
        }
      }
    }
  }
}

void func_000C4020(void)
{
  extern int D_00315F9C, g_airship_shot_frame, D_00313A88, D_00307D08, D_00315CA4;
  extern unsigned char D_00315C90;
  int func_00103990(...);
  if (D_00315F9C != 0)
    D_00315F9C--;
  if (D_00315C90 && (g_airship_shot_frame == -1 || g_airship_shot_frame == 4))
  {
    char *entry = *(char **)(D_00307D08 + 0x10) + D_00313A88 * 0x18;
    if (*(short *)(entry + 0x10) != 0 || (*(float *)entry != 0.0f && D_00315F9C == 0))
    {
      func_00103990(D_00315CA4, 0);
      g_airship_shot_frame = 0;
      D_00315F9C = 10;
    }
  }
}

void func_000C40A0(void) {
 extern int D_003159A0,D_00315CA8,D_00314F60,D_00314FB4,D_00314FB8,D_00314FC4,D_00314FC8,D_00315CAC,D_00314F00,D_00314F04;extern unsigned char D_0031151C,D_00315C90;extern float D_001E4908[8],D_00315FA4;
 int sound_play(...),Burst_Spawn(...),func_00131310(...),func_000A4010(...);
 if(D_003159A0||!D_0031151C)return;sound_play(D_00315CA8,0);Burst_Spawn(0x43fa0000,&D_00314F60);D_00315C90=0;
 unsigned int v=func_00131310();D_00315FA4=D_001E4908[v&7];func_000A4010(D_0031151C-1);
 if((unsigned char)D_0031151C>0){D_003159A0=0x4b;D_00314FC4=D_00314FB4;D_00314FC8=D_00314FB8;return;}
 sound_play(D_00315CAC,0);D_00314F00=11;D_00314F04=0;D_00315C90=0;
}

void func_000C4160(void)
{
  extern float D_003151A8, D_00315468;
  extern float frame_time, D_00314F68, D_001D27F8;
  int func_0012F120(...), matrix_set_euler_rotation(...), func_0012F910(...), node_set_matrix(...), node_set_enabled(...);
  __declspec(align(16)) float m[16];
  float *v = &D_003151A8;
  do {
    S_000C4240 *p = (S_000C4240 *)(v - 6);
    if (p->on) {
      p->x = frame_time * p->vx + p->x;
      p->y = frame_time * p->vy + p->y;
      p->z = frame_time * p->vz + p->z;
      if (p->z < D_00314F68 - D_001D27F8) {
        p->on = 0;
        node_set_enabled(*(int *)(p->obj + 0x2c), 0);
      } else {
        func_0012F120(m);
        matrix_set_euler_rotation(m, 0, 0, 0);
        m[12] = p->x;
        m[13] = p->y;
        m[14] = p->z;
        func_0012F910(m, 0x3f000000);
        node_set_matrix(*(int *)(p->obj + 0x2c), m, 0);
      }
    }
    v += 11;
  } while ((int)v < (int)&D_00315468);
}

void func_000C4240(void)
{
  extern char D_00315460;
  extern char D_00315720;
  extern float frame_time, D_00314F68, D_00314F60, D_00314F64, D_001D4EB0;
  extern int D_00315CBC;
  int func_0012F120(...), matrix_set_euler_rotation(...), func_0012F910(...), node_set_matrix(...), sound_play(...), Burst_Spawn(...), node_set_enabled(...);
  __declspec(align(16)) float m[16];
  char *position = &D_00315460;
  do {
    S_000C4240 *p = (S_000C4240 *)(position - 0x10);
    if (p->on) {
      p->x = frame_time * p->vx + p->x;
      p->y = frame_time * p->vy + p->y;
      p->z = frame_time * p->vz + p->z;
      func_0012F120(m);
      matrix_set_euler_rotation(m, 0, 0x40490fdb, 0);
      func_0012F910(m, 0x3fc00000);
      m[12] = p->x;
      m[13] = p->y;
      m[14] = p->z;
      node_set_matrix(*(int *)(p->obj + 0x2c), m, 0);
      if (p->z < D_00314F68 + p->lim) {
        sound_play(D_00315CBC, 0);
        Burst_Spawn(0x447a0000, &p->x);
        p->on = 0;
        node_set_enabled(*(int *)(p->obj + 0x2c), 0);
        if ((float)fabs(p->x - D_00314F60) < D_001D4EB0 && (float)fabs(p->y - D_00314F64) < D_001D4EB0)
          func_000C40A0();
      }
    }
    position += sizeof(S_000C4240);
  } while ((int)position < (int)&D_00315720);
}

#pragma optimize("p", off)
void func_000C4370(float param_1, float param_2, float param_3)
{
  extern char D_00315194, D_00315190, D_00315454;
  extern float D_00314F80, D_00314F84, D_00314F88;
  extern char D_00315198, D_0031519C, D_003151A0, D_003151A4, D_003151A8, D_003151AC;
  extern int D_00315C9C;
  int func_0012F120(...);
  int matrix_set_euler_rotation(...);
  int node_set_matrix(...);
  int node_set_enabled(...);
  int node_commit_matrix(...);
  int sound_play(...);
  int i = 0;
  char *pc = &D_00315194;
  float fv;
  __declspec(align(16)) float m[15];
  do {
    if (*pc == 0) {
      param_3 = 1.0f / param_3;
      i = i * 0x2c;
      *(volatile float *)(&D_00315198 + i) = *(volatile float *)&D_00314F80;
      *(volatile float *)(&D_0031519C + i) = *(volatile float *)&D_00314F84;
      *(volatile float *)(&D_003151A0 + i) = *(volatile float *)&D_00314F88;
      *(volatile float *)(&D_003151A4 + i) = (param_1 * 1600.0f - D_00314F80) * param_3;
      *(volatile float *)(&D_003151A8 + i) = ((param_2 * 1200.0f + 5000.0f) - D_00314F84) * param_3;
      fv = 50000.0f - (&D_00314F80)[2];
      ((char *)&D_00314F80)[i + 0x214] = 1;
      *(volatile float *)(&D_003151AC + i) = fv * param_3;
      func_0012F120(m);
      matrix_set_euler_rotation(m, 0, 0, 0);
      m[12] = *(float *)(&D_00315198 + i);
      m[13] = *(float *)(&D_0031519C + i);
      m[14] = *(float *)(&D_003151A0 + i);
      node_set_matrix(*(int *)(*(int *)(&D_00315190 + i) + 0x2c), m, 0);
      node_set_enabled(*(int *)(*(int *)(&D_00315190 + i) + 0x2c), 1);
      node_commit_matrix(*(int *)(*(int *)(&D_00315190 + i) + 0x2c));
      sound_play(D_00315C9C, 0);
      return;
    }
    pc += 0x2c;
    i++;
  } while ((int)pc < (int)&D_00315454);
}
#pragma optimize("", on)
void func_000C44A0(float a, float b, int n)
{
  void func_0012F120(void *), matrix_set_euler_rotation(void *, int, int, int), node_set_matrix(int, void *, int), node_set_enabled(int, int), node_commit_matrix(int), func_00103990(int, int);
  __declspec(align(16)) struct { char pad[0x30]; FlyVec pos; } buf;
  int i;

  for (i = 0; i < 16; i++) {
    if (!FLY->shots[i].active) {
      FLY->shots[i].pos.x = FLY->rings[n].pos.x;
      FLY->shots[i].pos.y = FLY->rings[n].pos.y - 200.0f;
      FLY->shots[i].pos.z = FLY->rings[n].pos.z;
      FLY->shots[i].pad20 = 0x3f000000;
      float dy = b * 1200.0f + FLY->ship.y - FLY->rings[n].pos.y;
      float inv = 1.0f / (FLY->ship.z - FLY->rings[n].pos.z);
      float dx = a * 1600.0f + FLY->ship.x - FLY->rings[n].pos.x;
      FLY->shots[i].speed.z = -5000.0f;
      FLY->shots[i].active = 1;
      FLY->shots[i].speed.x = dx * inv * -5000.0f;
      FLY->shots[i].speed.y = dy * inv * -5000.0f;
      func_0012F120(&buf);
      matrix_set_euler_rotation(&buf, 0, 0, 0);
      buf.pos.x = FLY->shots[i].pos.x;
      buf.pos.y = FLY->shots[i].pos.y;
      buf.pos.z = FLY->shots[i].pos.z;
      node_set_matrix(FLY->shots[i].obj[11], &buf, 0);
      node_set_enabled(FLY->shots[i].obj[11], 1);
      node_commit_matrix(FLY->shots[i].obj[11]);
      func_00103990(FLY->sfxDBC, 0);
      return;
    }
  }
}

// Spawns a ring of eight shots around the boss, one per 45 degrees, each aimed
// at the ship: every shot takes the first free slot in the shot table.
void boss_spawn_radial_shots(void)
{
  struct Vec { float x, y, z; };
  struct Slot { int obj; char active; Vec pos; float vx, vy, vz; int pad; float spin, w; };
  struct Game { char unk0[0x58]; Vec ship; char unk64[0x14]; Vec boss; char unk84[0x4C4]; Slot shots[16]; };
  extern char D_00314F08[];
  extern int D_00315CCC;
  float Sin(float), Cos(float), func_00131760(void);
  int func_0012F120(void *), matrix_set_euler_rotation(void *, int, int, int), node_set_matrix(int, void *, int), node_set_enabled(int, int), node_commit_matrix(int), func_00103990(int, int);
  __declspec(align(16)) struct { char pad[0x30]; Vec pos; } xform;
  int ring, slot;

  for (ring = 0; ring < 8; ring++) {
    for (slot = 0; slot < 16; slot++) {
      if (!((Game *)D_00314F08)->shots[slot].active) {
        float angle = ring * 0.785398185f;
        ((Game *)D_00314F08)->shots[slot].pos.x = ((Game *)D_00314F08)->boss.x;
        ((Game *)D_00314F08)->shots[slot].pos.y = ((Game *)D_00314F08)->boss.y;
        ((Game *)D_00314F08)->shots[slot].pos.z = ((Game *)D_00314F08)->boss.z;
        float dx = Sin(angle) * 500.0f + ((Game *)D_00314F08)->ship.x - ((Game *)D_00314F08)->boss.x;
        float dy = Cos(angle) * 500.0f + ((Game *)D_00314F08)->ship.y - ((Game *)D_00314F08)->boss.y;
        float inv = 1.0f / (((Game *)D_00314F08)->ship.z - ((Game *)D_00314F08)->boss.z);
        ((Game *)D_00314F08)->shots[slot].vz = -2000.0f;
        ((Game *)D_00314F08)->shots[slot].active = 1;
        ((Game *)D_00314F08)->shots[slot].spin = 0.0f;
        ((Game *)D_00314F08)->shots[slot].vx = dx * inv * -2000.0f;
        ((Game *)D_00314F08)->shots[slot].vy = dy * inv * -2000.0f;
        ((Game *)D_00314F08)->shots[slot].w = func_00131760() * 1000.0f - 500.0f;
        func_0012F120(&xform);
        matrix_set_euler_rotation(&xform, 0, 0, 0);
        xform.pos.x = ((Game *)D_00314F08)->shots[slot].pos.x;
        xform.pos.y = ((Game *)D_00314F08)->shots[slot].pos.y;
        xform.pos.z = ((Game *)D_00314F08)->shots[slot].pos.z;
        node_set_matrix(*(int *)(((Game *)D_00314F08)->shots[slot].obj + 0x2c), &xform, 0);
        node_set_enabled(*(int *)(((Game *)D_00314F08)->shots[slot].obj + 0x2c), 1);
        node_commit_matrix(*(int *)(((Game *)D_00314F08)->shots[slot].obj + 0x2c));
        func_00103990(D_00315CCC, 0);
        break;
      }
    }
  }
}

void func_000C47A0(void)
{
    extern unsigned char D_00315C90;
    extern float D_00316020, D_00314FA8, D_00316024, D_00314FAC, frame_time, float_3_0, float_1_0, D_001D2D4C;
    
    extern int D_00313B34, D_00313AD0;
    extern char* D_00307D08;
    if (D_00315C90) {
        D_00316020 = D_00314FA8;
        D_00316024 = D_00314FAC;
        D_00314FA8 += float_3_0 * *(float*)(*(char**)(D_00307D08 + 0x10) + D_00313B34 * 0x18) * frame_time;
        D_00314FAC += float_3_0 * *(float*)(*(char**)(D_00307D08 + 0x10) + D_00313AD0 * 0x18) * frame_time;
        D_00314FA8 *= 0.965f;
        D_00314FAC *= 0.965f;
        if (D_00314FA8 > float_1_0)
            D_00314FA8 = 1.0f;
        else if (D_00314FA8 < D_001D2D4C)
            D_00314FA8 = -1.0f;
        if (D_00314FAC > float_1_0)
            D_00314FAC = 1.0f;
        else if (D_00314FAC < D_001D2D4C)
            D_00314FAC = -1.0f;
    }
}

void func_000C48B0(void)
{
  extern P_000C48B0 D_00315CD4[34];
  extern char *D_002FBA90;
  extern float float_1_0, D_001D5050, D_00315C80, D_001D2A1C, D_00315C84, D_001D9CD8, D_00315C88, D_001D341C, D_001D27F8, D_001D2C00;
  float func_00131760(void);
  int i;
  for (i = 0; i < 32; i++) {
    P_000C48B0 *p = &D_00315CD4[i + 1];
    char *q;
    p->x = (func_00131760() * 2 - float_1_0) * D_001D5050 + D_00315C80;
    p->y = (func_00131760() * 2 - float_1_0) * D_001D2A1C + D_00315C84;
    p->z = func_00131760() * D_001D9CD8 + D_00315C88;
    *(float *)(D_002FBA90 + i * 0x30) = p->x;
    *(float *)(D_002FBA90 + i * 0x30 + 8) = p->z;
    *(float *)(D_002FBA90 + i * 0x30 + 4) = p->y;
    p[1].on = 1;
    p[1].w = func_00131760() * D_001D341C + D_001D2A1C;
    *(float *)(D_002FBA90 + i * 0x30 + 0x20) = (func_00131760() + float_1_0) * D_001D27F8;
    q = D_002FBA90 + i * 0x30;
    *(float *)(q + 0x24) = *(float *)(q + 0x20) * ((func_00131760() + float_1_0) * D_001D2C00);
  }
}

#pragma optimize("p", off)
void func_000C49A0(void)
{
  extern P_000C48B0 D_00315CE8[34];
  extern char *D_002FBA90;
  extern float float_1_0, D_001D5050, D_00315C80, D_001D2A1C, D_00315C84, D_001D9CD8, D_00315C88, D_001D341C, D_001D27F8, D_001D2C00, frame_time;
  float func_00131760(void);
  int i;
  float f;
  for (i = 0; i < 32; i++) {
    P_000C48B0 *p = &D_00315CE8[i];
    if (p[1].on == 0) {
      p->x = (func_00131760() * 2 - float_1_0) * D_001D5050 + D_00315C80;
      p->y = (func_00131760() * 2 - float_1_0) * D_001D2A1C + D_00315C84;
      _ReadWriteBarrier();
      D_00315CE8[i + 1].on = 1;
      p->z = D_00315C88 + 20000.0f;
      p[1].w = func_00131760() * D_001D341C + D_001D2A1C;
      *(float *)(D_002FBA90 + i * 0x30 + 0x20) = (func_00131760() + float_1_0) * D_001D27F8;
      char *q = D_002FBA90 + i * 0x30;
      *(float *)(q + 0x24) = *(float *)(q + 0x20) * ((func_00131760() + float_1_0) * D_001D2C00);
    } else {
      p->z = p->z - frame_time * p[1].w;
      *(float *)(D_002FBA90 + i * 0x30) = p->x;
      *(float *)(D_002FBA90 + i * 0x30 + 8) = p->z;
      *(float *)(D_002FBA90 + i * 0x30 + 4) = p->y;
      if (p->z < D_00315C88) p[1].on = 0;
    }
  }
}
#pragma optimize("", on)
struct C4160_Ent { int *obj; char active; char pad[3]; float x, y, z, vx, vy, vz; int pad2[3]; };
extern C4160_Ent D_00315190[16];
