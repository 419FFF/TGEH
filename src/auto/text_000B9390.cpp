/* 5 functions from 0x000B9390 to 0x000BA1F7, found by Ghidra. */
#include "common.h"

/* A race checkpoint: its transform, then the box a kart has to be in to pass it. */
struct WheelDigit { char matrix[0x48]; float center[3]; float size[3]; };

extern int g_totemState;
extern int D_003142E4;
extern char D_003142FC;
extern int D_00308158;
extern int D_00325144;
extern int D_002EEAB0;
extern int D_002EEAB4;
extern void func_000B7480(void);
extern void slide_menu_update(void);
extern void lid_update(void);
extern void func_000B8080(void);
extern void totem_update_steam(void);
extern void func_000B8570(void);
extern void func_000B75C0(void);
extern void func_000B7680(void);
extern char func_000D5120(void);
extern void totem_knock_out_segment(void);
extern void func_00107C40(int,int,int);
extern void func_000B6BE0(void);
extern char func_000400D0(void);
extern void func_000B6C80(void);
extern char D_001D904C[],
            D_001D9040[],
            D_001D9034[],
            D_001D9024[],
            D_001D9014[],
            D_001D9004[],
            D_001D915C[],
            D_001D9144[],
            D_001D5814[],
            D_001D8F94[],
            D_001D8F88[],
            D_001D9138[],
            D_001D9120[],
            D_001D910C[],
            D_001D9100[],
            D_001D90F0[],
            D_001D90E0[],
            D_001D90D4[],
            D_001D2B20[],
            D_001D90CC[],
            D_001D90C0[],
            D_001D8F64[],
            D_001D8F58[],
            D_001D8FB8[],
            D_001D8FD4[],
            D_001D90B0[],
            D_001D90A4[],
            D_001D9098[],
            D_001D908C[],
            D_001D9080[],
            D_001D8F20[],
            str_base_of_totem_pole[],
            D_001D9078[];
extern float D_003142A0[], D_00313F30[], D_00314130[];
extern float D_00314060[][16], D_00313F90[][16], D_00314180[][16];
extern int D_003142F0, D_003142F8, D_0031428C, D_00314290, D_00314294;
extern char D_003142E8;
extern float D_00313F70[3], D_00313F80, D_00313F28, g_game_time;
extern int D_003142E0, D_00314050, D_00313F24, D_0031429C, D_00313F20, D_00314174;
extern int g_player;
extern float D_00314054, D_00314170, g_totemFrameCounter, D_00314298, D_002EEE40;

extern int func_0009CBE0(...);
extern int node_set_matrix(...);
extern int object_deactivate(int);
extern int func_0001B3F0(int);
extern int func_0013E469(...);
extern char *func_00116A90(int, int, int);
extern void func_000D52C0(int *, char *, int *);
extern int *object_get_property(int, char *, int);
extern void node_get_front_matrix(int, int *);
extern void func_0012F7A0(float *, int);
extern int node_copy_front_matrix(...);
extern void matrix_set_euler_rotation(float *, float, float, float);
extern void node_commit_matrix(int);
extern int find_object_by_name(...);
extern void func_000F9C00(int, char *);
extern void node_set_enabled(int, int);
extern void sound_stop(int);
extern char func_000B8850();
extern int sound_find_by_path(...);
extern int sound_play(...);
extern void func_001031A0(int, int);
extern void func_00044C90(int, float *);
extern void func_0005CCC0(int);
extern void update_totem_camera();
extern void func_001007B0(int);
extern void func_000B5520(int);
extern void func_000B54A0(int);
extern void func_000B54B0(int);
extern void func_000687C0(char *);

/*
 * Runs the lid's state machine (the box lid opening and closing): 0 sets up the
 * scene and camera and starts the cue, 1 waits for the trigger and then
 * releases the lid, 2 swings it with a bouncing speed until it settles, and
 * 3 to 5 close it again and hand control back.
 */
void lid_update(void)
{
  struct LidVec { float x, y, z; };
  struct Lid { int unk0; int model; char pad[0x88]; float angle; float unk94; float unk98; float speed; int state; };
  int func_0012F120(...);
  int func_00011E30(...);
  int func_00103990(...);
  char func_000B8A40(void);
  float fabs_f(float);
  int func_000B7320(...);
  extern char D_002EECC0[];
  extern float frame_time;
  LidVec view;
  __declspec(align(16)) float view_mat[4][4];
  __declspec(align(16)) float lid_turn[4][4];
  Lid *lid = (Lid *)(g_totemState + 0x18a0);
  float step;

  switch (lid->state) {
  case 0:
    node_set_enabled(lid->model, 1);
    lid->unk94 = 0.0f;
    lid->speed = 0.0f;
    lid->unk98 = 0.05235988f;
    lid->state = 1;
    func_0005CCC0(0xe);
    func_0012F120(view_mat);
    *(LidVec *)view_mat[3] = *(LidVec *)D_00313F70;
    view.x = 1000.0f;
    view.y = 1.0471976f;
    view.z = -1.5707964f;
    func_00011E30(view_mat, D_002EECC0, &view);
    func_00103990(D_00314050, 0);
    D_00313F80 = 0.0f;
    if (D_003142E4 == 1) {
      func_000B54A0(1);
      func_000B54B0(1);
      D_003142E4 = 2;
      D_00314054 = -5.0f;
    } else if (D_003142E4 == 4) {
      func_000B54A0(1);
      func_000B54B0(1);
      D_003142E4 = 5;
      D_00314054 = -5.0f;
    }
    break;
  case 1:
    if (D_00313F80 > 0.5f) {
      if (func_000B8A40()) {
        lid->state = 2;
        lid->speed = -0.034906585f;
        totem_knock_out_segment();
      }
    } else {
      D_00313F80 += frame_time;
    }
    break;
  case 2:
    step = lid->speed;
    lid->angle = step + lid->angle;
    lid->speed = lid->speed < 0.0f ? -lid->speed : lid->speed * -0.8f;
    node_copy_front_matrix(lid->model, lid_turn);
    matrix_set_euler_rotation(&lid_turn[0][0], 0.0f, 0.0f, lid->angle);
    node_set_matrix(lid->model, lid_turn, 0);
    if (fabs_f(lid->speed) < 0.01f) {
      lid->state = 3;
    }
    break;
  case 3:
    lid->angle = 0.0f;
    lid->unk94 = -1.5707964f;
    lid->speed = 0.0f;
    lid->unk98 = -0.05235988f;
    lid->state = 4;
    break;
  case 4:
    if (func_000B8A40()) {
      D_00313F80 = 0.0f;
      lid->state = 5;
      node_set_enabled(lid->model, 0);
    }
    break;
  case 5:
    if (D_00313F80 > 1.0f) {
      D_00314054 = 0.0f;
      D_00313F80 = -1.0f;
      func_000B7320();
    } else if (D_00313F80 > -0.5f) {
      D_00313F80 += frame_time;
    }
    break;
  }
}

void func_000B9690(void)
{
  __declspec(align(16)) struct Matrix { float right[4], up[4], at[4]; float x, y, z, w; };
  struct Vec3 { float x, y, z; };
  struct Part { int object; int model; int pad8[2]; Matrix local; Matrix world; };
  struct Totem {
    Part body;
    Part emitter;
    int revsPerSecond;
    int shotsPerRev;
    int unk128, unk12c, unk130;
    int angle;
    int unk138, unk13c, unk140, state;
    float startTime;
    int unk14c;
    float stateTime;
    char active;
  };
  struct Pillar { int object; int unk4, unk8; int height; int unk10; };
  struct Mallet { Part body; float angle; float unk94; float unk98; float speed; int state; };
  struct Room {
    char paused;
    Totem totems[3];
    char pad430[0x1130];
    Pillar pillars[3][3];
    char pad1614[0x28c];
    Mallet mallet;
    Part bomb;
    char bombActive;
    int unk19e4;
    char pad19e8[8];
    Part laser;
    char unk1a80, unk1a81;
    char pad1a82[0x9e];
    char unk1b20, unk1b21, unk1b22;
    char pad1b23[0xc8d];
    int current;
    float unk27b4;
    char pad27b8[0x48];
    char unk2800, unk2801, unk2802;
  };
  int root;
  Vec3 spot;
  Matrix malletMatrix;
  Matrix pillarMatrix;
  char name[256];
  Part position;
  int i;
  int object;

  object = func_0009CBE0(D_001D904C);
  node_set_matrix(*(int *)(object + 0x2c), D_003142A0, 0);
  object = func_0009CBE0(D_001D9040);
  node_set_matrix(*(int *)(object + 0x2c), D_00313F30, 0);
  object = func_0009CBE0(D_001D9034);
  node_set_matrix(*(int *)(object + 0x2c), D_00314130, 0);
  for (i = 0; i < 3; i++) {
    func_0013E469(name, D_001D9024, i + 1);
    object = func_0009CBE0(name);
    node_set_matrix(*(int *)(object + 0x2c), D_00314060[i], 0);
    object_deactivate(object);
    func_0001B3F0(object);
    *(char *)(object + 0x14) = 2;
    func_0013E469(name, D_001D9014, i + 1);
    object = func_0009CBE0(name);
    node_set_matrix(*(int *)(object + 0x2c), D_00313F90[i], 0);
    object_deactivate(object);
    func_0001B3F0(object);
    *(char *)(object + 0x14) = 2;
    func_0013E469(name, D_001D9004, i + 1);
    object = func_0009CBE0(name);
    node_set_matrix(*(int *)(object + 0x2c), D_00314180[i], 0);
    object_deactivate(object);
    func_0001B3F0(object);
    *(char *)(object + 0x14) = 2;
  }
  D_003142F0 = 0;
  D_003142F8 = 0;
  D_003142E8 = 0;
  Room *room = (Room *)func_00116A90(0x2810, 1, 1);
  g_totemState = (int)room;

  Totem *totem = &room->totems[0];
  D_0031428C = totem->body.object = func_0009CBE0(D_001D904C);
  func_000D52C0(&totem->body.object, D_001D915C, &totem->body.object);
  totem->emitter.object = func_0009CBE0(D_001D9144);
  func_000D52C0(&totem->emitter.object, D_001D5814, &totem->emitter.object);
  totem->revsPerSecond = *object_get_property(totem->body.object, D_001D8F94, 0);
  totem->shotsPerRev = *object_get_property(totem->body.object, D_001D8F88, 0);
  totem->active = 1;

  totem = &room->totems[1];
  D_00314290 = totem->body.object = func_0009CBE0(D_001D9040);
  func_000D52C0(&totem->body.object, D_001D9138, &totem->body.object);
  totem->emitter.object = func_0009CBE0(D_001D9120);
  func_000D52C0(&totem->emitter.object, D_001D5814, &totem->emitter.object);
  totem->revsPerSecond = *object_get_property(totem->body.object, D_001D8F94, 0);
  totem->shotsPerRev = *object_get_property(totem->body.object, D_001D8F88, 0);
  totem->active = 1;
  node_get_front_matrix(*(int *)(totem->body.object + 0x2c), &root);
  float *start = (float *)(totem->body.object + 0x40);
  D_00313F70[0] = start[0];
  D_00313F70[1] = start[1];
  D_00313F70[2] = start[2];
  func_0012F7A0(D_00313F70, root);

  totem = &room->totems[2];
  D_00314294 = totem->body.object = func_0009CBE0(D_001D9034);
  func_000D52C0(&totem->body.object, D_001D9034, &totem->body.object);
  totem->emitter.object = func_0009CBE0(D_001D910C);
  func_000D52C0(&totem->emitter.object, D_001D5814, &totem->emitter.object);
  totem->revsPerSecond = *object_get_property(totem->body.object, D_001D8F94, 0);
  totem->shotsPerRev = *object_get_property(totem->body.object, D_001D8F88, 0);
  totem->active = 1;

  Mallet *mallet = &room->mallet;
  mallet->body.object = func_0009CBE0(D_001D9100);
  func_000D52C0(&mallet->body.object, D_001D90F0, &mallet->body.object);
  position.object = func_0009CBE0(D_001D90E0);
  func_000D52C0(&position.object, D_001D5814, &position.object);
  room->mallet.unk94 = -1.5707964f;
  room->mallet.angle = -1.5707964f;
  room->mallet.state = 5;
  D_00313F80 = -1.0f;
  node_copy_front_matrix(room->mallet.body.model, &malletMatrix);
  malletMatrix.x = position.local.x;
  malletMatrix.y = position.local.y;
  malletMatrix.z = position.local.z;
  matrix_set_euler_rotation((float *)&malletMatrix, 0.0f, 0.0f, room->mallet.angle);
  node_set_matrix(room->mallet.body.model, &malletMatrix, 0);
  node_commit_matrix(room->mallet.body.model);

  for (i = 0; i < 3; i++) {
    func_0013E469(name, D_001D9024, i + 1);
    object = func_0009CBE0(name);
    Pillar *row = room->pillars[i];
    row[0].object = object;
    row[0].unk4 = 0;
    row[0].unk8 = 0;
    row[0].height = 0;
    node_copy_front_matrix(*(int *)(object + 0x2c), &pillarMatrix);
    func_0013E469(name, D_001D9014, i + 1);
    object = func_0009CBE0(name);
    row[1].object = object;
    row[1].unk4 = 0;
    row[1].unk8 = 0;
    row[1].height = *(int *)&pillarMatrix.y;
    node_copy_front_matrix(*(int *)(object + 0x2c), &pillarMatrix);
    func_0013E469(name, D_001D9004, i + 1);
    object = func_0009CBE0(name);
    row[2].object = object;
    row[2].unk4 = 0;
    row[2].unk8 = 0;
    row[2].height = *(int *)&pillarMatrix.y;
  }

  Part *bomb = &room->bomb;
  bomb->object = func_0009CBE0(D_001D90D4);
  func_000D52C0(&bomb->object, D_001D2B20, &bomb->object);
  room->bombActive = 0;
  room->unk19e4 = 0;
  object = func_0009CBE0(D_001D90CC);
  room->laser.object = object;
  *(char *)(object + 0x14) = 0;
  func_000D52C0(&room->laser.object, D_001D90C0, &room->laser.object);
  room->unk1a80 = 0;

  object = find_object_by_name(D_001D8F64);
  func_000F9C00(object, D_001D8F58);
  object = find_object_by_name(D_001D8FB8);
  func_000F9C00(object, D_001D8F58);
  object = find_object_by_name(D_001D8FD4);
  func_000F9C00(object, D_001D8F58);
  Room *current = (Room *)g_totemState;
  current->unk1a81 = 0;
  node_set_enabled(current->laser.model, 0);
  sound_stop(D_003142E0);
  room->unk1b20 = 0;
  room->unk1b21 = 0;
  room->unk1b22 = 0;

  for (char n = 0; n < 3; n++) {
    totem = &room->totems[n];
    totem->unk140 = 0;
    totem->unk130 = 0;
    totem->unk12c = 0;
    totem->unk128 = 0;
    totem->state = 0;
    totem->stateTime = g_game_time;
    totem->startTime = g_game_time;
    D_00313F28 = -1.0f;
  }
  room->totems[0].state = 8;
  room->totems[0].angle = 0;
  room->totems[1].angle = 0;
  room->totems[2].angle = 0;
  room->unk2802 = func_000B8850();
  room->unk2801 = 0;
  room->unk2800 = 0;
  room->current = 0;
  room->unk27b4 = g_game_time;
  room->paused = 0;

  D_00314050 = sound_find_by_path(D_001D90B0);
  D_00313F24 = sound_find_by_path(D_001D90A4);
  D_0031429C = sound_find_by_path(D_001D9098);
  D_00313F20 = sound_find_by_path(D_001D9098);
  D_003142E0 = sound_find_by_path(D_001D908C);
  D_00314174 = sound_find_by_path(D_001D9080);
  sound_play(D_00314174, 1);
  func_001031A0(D_00314174, 0);

  spot.x = 0.0f;
  spot.y = 0.0f;
  spot.z = 100.0f;
  object = find_object_by_name(D_001D8F20);
  func_00044C90(object, &spot.x);
  **(int **)(g_player + 0x110) = 2;
  D_003142E4 = 0;
  D_00314054 = -3.0f;
  D_00314170 = 0.0f;
  g_totemFrameCounter = 0.0f;
  D_00314298 = 0.0f;
  func_0005CCC0(0xf);
  update_totem_camera();
  D_002EEE40 = 60.0f;
  object = find_object_by_name(str_base_of_totem_pole);
  func_001007B0(*(int *)(object + 0x2c));
  func_000B5520(1);
  func_000B54A0(1);
  func_000B54B0(1);
  func_000687C0(D_001D9078);
}

void func_000B9E10(void) {
 int *p=(int*)g_totemState;
 func_000B7480();
 if(D_003142E4!=0 && D_003142E4!=3 && D_003142E4!=6) { slide_menu_update(); lid_update(); func_000B8080(); totem_update_steam(); func_000B8570(); }
 func_000B75C0(); func_000B7680();
 int *q=(int*)g_totemState;
 if(func_000D5120() && !D_003142FC) D_003142FC=1;
 if(D_003142FC && *(int*)((char*)q + q[0x27b0/4]*0x160 + 0x154)==2) totem_knock_out_segment();
 if(*(char*)p) { func_00107C40(D_00325144,D_00308158,D_00308158); func_000B6BE0(); }
 // two callbacks that do nothing: the linker gave both empty functions one address
 void func_000688D0(void), func_000688D0(int);
 D_002EEAB0=(int)(void (*)(void))func_000688D0; D_002EEAB4=(int)(void (*)(int))func_000688D0;
 if(func_000400D0()) func_000B6C80();
}

/*
 * Advances one kart's race progress, D_00314338[kart]: lap * 10 + checkpoint + a fraction towards the
 * next one. It finds which checkpoint box the kart is in and counts it when the kart has moved to the next
 * or the previous checkpoint. Passing from checkpoint 9 to 0 completes a lap, and the player's first
 * completed lap plays the lap sound.
 */
void func_000B9EE0(int kart)
{
  struct __declspec(align(16)) Vec { float x, y, z, w; };
  struct __declspec(align(16)) Matrix { Vec row[3]; Vec pos; };
  int find_object_by_name(...);
  int node_copy_front_matrix(...);
  int vec3_sub_out(...);
  int vec3_world_to_local(...);
  int floor_float_to_int(float);
  float fabs_f(float);
  int sound_find_by_path(...);
  int func_00103990(...);
  extern char s_hippodrome, D_001D9168;
  extern char g_hippodrome_kart_object[];
  extern float D_00314338[];
  extern float D_001D2BB4, float_10_0;
  extern WheelDigit *D_00314310[];
  Vec in_checkpoint, from_checkpoint, kart_from_track;
  Matrix track_xf, kart_xf;
  float fraction;
  int lap, checkpoint, whole, i;

  int track = find_object_by_name(&s_hippodrome);
  node_copy_front_matrix(*(int *)(track + 0x2c), &track_xf);
  node_copy_front_matrix(*(int *)(*(int *)(g_hippodrome_kart_object + kart * 0x1f0) + 0x2c), &kart_xf);
  vec3_sub_out(&kart_from_track, &kart_xf.pos, &track_xf.pos);
  whole = floor_float_to_int(D_00314338[kart]);
  checkpoint = whole % 10;
  lap = (whole - checkpoint) / 10;
  fraction = D_00314338[kart] - (float)whole + D_001D2BB4;
  if (fraction > 0.99f) fraction = 0.99f;
  for (i = 0; i < 10; i++) {
    vec3_sub_out(&from_checkpoint, &kart_from_track, D_00314310[i]->center);
    vec3_world_to_local(&in_checkpoint, &from_checkpoint, D_00314310[i]);
    if (fabs_f(in_checkpoint.x) < D_00314310[i]->size[0] &&
        fabs_f(in_checkpoint.y) < D_00314310[i]->size[1] &&
        fabs_f(in_checkpoint.z) < D_00314310[i]->size[2]) {
      if (i - checkpoint == 1 || (i == 0 && checkpoint == 9)) {
        checkpoint++;
        fraction = 0.0f;
        if (checkpoint == 10) {
          checkpoint = 0;
          lap++;
          if (kart == 0) func_00103990(sound_find_by_path(&D_001D9168), 0);
        }
      } else if (i - checkpoint == -1 || (i == 9 && checkpoint == 0)) {
        checkpoint--;
        fraction = 0.0f;
        if (checkpoint == -1) {
          lap--;
          checkpoint = 9;
          if (lap < 0) {
            checkpoint = 0;
            lap = 0;
          }
        }
      }
    }
  }
  D_00314338[kart] = (float)lap * float_10_0 + (float)checkpoint + fraction;
}

extern "C" void * __cdecl memset(void *, int, unsigned int);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
int func_000BA0F0(void)
{
    extern int D_00314348[];
    extern int D_00314358;
    extern float D_001D2D4C, D_001D5D00;
    extern float D_00314338[4];
    extern float D_0031433C, D_00314340, D_00314344;
    int func_000B9EE0(...);
    char used[8];
    int i, best, k;
    float v;
    int *out;

    for (i = 0; i < 4; i++) func_000B9EE0(i);
    *(int *)used = 0;
    out = D_00314348;
    do {
        unsigned short pair = *(unsigned short *)used;
        best = -1;
        v = D_001D2D4C;
        if (!(char)pair && D_00314338[0] > D_001D2D4C) { best = 0; v = D_00314338[0]; }
        if (!(char)(pair >> 8) && D_0031433C > v) { best = 1; v = D_0031433C; }
        pair = *(unsigned short *)(used + 2);
        if (!(char)pair && D_00314340 > v) { best = 2; v = D_00314340; }
        if (!(char)(pair >> 8) && D_00314344 > v) { best = 3; }
        *out++ = best;
        used[best] = 1;
    } while ((int)out < (int)&D_00314358);
    for (k = 0; k < 4; k++) {
        if (D_00314338[k] >= D_001D5D00) return k;
    }
    return -1;
}
extern int g_totemState;
extern int D_003142E4;
extern char D_003142FC;
extern int D_00308158;
extern int D_00325144;
extern int D_002EEAB0;
extern int D_002EEAB4;
extern void func_000B7480(void);
extern void slide_menu_update(void);
extern void lid_update(void);
extern void func_000B8080(void);
extern void totem_update_steam(void);
extern void func_000B8570(void);
extern void func_000B75C0(void);
extern void func_000B7680(void);
extern char func_000D5120(void);
extern void totem_knock_out_segment(void);
extern void func_00107C40(int,int,int);
extern void func_000B6BE0(void);
extern char func_000400D0(void);
extern void func_000B6C80(void);
