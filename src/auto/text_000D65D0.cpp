#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

/* 12 functions from 0x000D65D0 to 0x000D753D, found by Ghidra. */

struct PieceMatrix { int m[16]; };
struct Piece {
  int model;
  int node;
  int pad8[2];
  PieceMatrix world;
  PieceMatrix home;
};

static inline void matrix_copy(int *to, int *from)
{
  to[0] = from[0];
  to[1] = from[1];
  to[2] = from[2];
  to[3] = from[3];
  to[4] = from[4];
  to[5] = from[5];
  to[6] = from[6];
  to[7] = from[7];
  to[8] = from[8];
  to[9] = from[9];
  to[10] = from[10];
  to[11] = from[11];
  to[12] = from[12];
  to[13] = from[13];
  to[14] = from[14];
  to[15] = from[15];
}

static inline short func_000D6B70_span(char *q)
{
  return *(short *)(q + 0x148) - *(short *)(q + 0x130);
}

#pragma optimize("y", on)
void func_000D65D0(void)
{
  struct Vec { float x, y, z, w; };
  extern char D_0031E500, D_001D80F8, D_0031E4E0, D_0031B9C0;
  extern int D_0031B9D0, D_0031BA60;
  extern Piece D_0031BAF0, D_0031BB80, D_0031BC10;
  extern Piece D_0031BCC0[3][2][7], D_0031D460[3][3], D_0031D980[20];
  extern char D_0031D96F[4];
  extern unsigned char D_0031BCB0[3];
  extern int D_0031B8A0, D_0031B864, g_game_time, g_player, D_002EECA0, D_0031BB30;
  extern char D_0031B870;
  int func_00136450(...), func_0010F8A0(...), func_0011BE30(...), find_object_by_name(...), object_deactivate(...);
  void node_copy_front_matrix(int, void *);
  char func_000D5A30();
  int func_000D51E0(...), func_000A2E30(...);
  int func_0013B380(...), func_00131370(...), func_000F86E0(...), func_000688D0(...);
  int func_0009D780(...), func_0011BED0(...), func_0009D9E0(...), func_000D52C0(...), func_0013E469(...);
  int func_0009CBF0(...), func_00110300(...), func_000D5250(...), node_set_enabled(...);
  int func_00131310(...);
  int func_000D54E0(...), vec3_rotate(...), vec3_add(...), body_save_prev_matrices(...), object_get_property(...);
  int func_0002D7B0(...), node_unlink(...), node_link(...), func_000B5520(...), func_000687C0(...);
  extern undefined4 D_00313B00, g_scene, D_0031E4D0, D_0031E4C0, D_0031E4C4, D_0031E4E4, D_00313B60;
  extern float D_0031E4CC, D_0031E4C8, D_0031E4F4;
  extern undefined D_001DAF78, D_001DAF68, D_001DAF4C, D_001DAF3C, D_001DAF20, D_001DAF14, D_001DAF04;
  extern undefined D_001DAEF4, D_001DAEE4, D_001DAED4, D_001DAEC8, D_001DAEB8, D_001DAEB0, D_001DAEA0;
  extern undefined D_001DAE8C, D_001DAE80;
  extern char D_001DAF2C;
  extern unsigned short D_0031151E;
  int i, j;
  int count;
  int node;
  unsigned char *digit;
  uint n;
  Vec pos;
  __declspec(align(16)) PieceMatrix matrix;
  char name[256];

  /* Level setup: resets the scene state, loads the model and node tables
     for the stage, places the Edgar pieces and the 20 scene objects, sets
     the game clock and player, and enables the start-up flags. */

  D_0031E500 = 0;
  func_00131370(func_0013B380(D_00313B00));
  func_00136450();
  for (n = 0; n < *(uint *)(g_scene + 0xe4); n++) {
    if (*(uint *)(g_scene + 0xec + n * 8) > 1)
      func_000F86E0(*(undefined4 *)(g_scene + 0xe8 + n * 8));
  }
  func_0010F8A0();
  func_0010F8A0();
  func_0010F8A0();
  func_0011BE30();
  func_0011BE30();
  func_0011BE30();
  func_000688D0();
  object_deactivate(find_object_by_name(&D_001D80F8));
  func_0009D780(find_object_by_name(&D_001D80F8));
  func_0011BED0();
  func_0009D9E0(find_object_by_name(&D_001D80F8));
  func_000688D0();
  D_0031B9D0 = find_object_by_name(&D_001DAF78);
  func_000D52C0(&D_0031B9D0, &D_001DAF68, &D_0031B9D0);
  D_0031BA60 = D_0031BAF0.model = find_object_by_name(&D_001DAF4C);
  func_000D52C0(&D_0031BA60, &D_001DAF3C, &D_0031BA60);
  func_000D52C0(&D_0031BAF0, &D_001DAF2C, &D_0031BAF0);
  count = 1;
  for (i = 0; i < 3; i++) {
    for (j = 0; j < 7; j++, count++) {
      func_0013E469(name, &D_001DAF20, count);
      func_000D52C0(&D_0031BA60, name, &D_0031BCC0[i][1][j]);
      func_0013E469(name, &D_001DAF14, count);
      func_000D52C0(&D_0031BA60, name, &D_0031BCC0[i][0][j]);
    }
  }
  for (i = 1; i < 4; i++) {
    func_0013E469(name, &D_001DAF04, i);
    func_000D52C0(&D_0031BA60, name, &D_0031D460[0][i - 1]);
    func_0013E469(name, &D_001DAEF4, i);
    func_000D52C0(&D_0031BA60, name, &D_0031D460[1][i - 1]);
    func_0013E469(name, &D_001DAEE4, i);
    func_000D52C0(&D_0031BA60, name, &D_0031D460[2][i - 1]);
    D_0031D96F[i] = 0;
  }
  func_000D52C0(&D_0031BA60, &D_001DAED4, &D_0031BC10);
  D_0031E4D0 = func_0009CBF0(D_0031BA60, &D_001DAEC8);
  for (i = 0; i < 20; i++) {
    func_0013E469(name, &D_001DAEB8, i + 1);
    node = func_00110300(*(int *)(D_0031BA60 + 0x2c), name, 0x18);
    D_0031D980[i].node = node;
    node_copy_front_matrix(node, &matrix);
    func_000D5250(node, &D_0031D980[i].world);
    matrix_copy(D_0031D980[i].home.m, D_0031D980[i].world.m);
    node_set_enabled(D_0031D980[i].node, 1);
  }
  D_0031E4CC = 1000.0f;
  D_0031BB80.node = func_00110300(*(int *)(D_0031BA60 + 0x2c), &D_001DAEB0, 0x18);
  func_000D5250(D_0031BB80.node, &D_0031BB80.world);
  i = 3;
  digit = &D_0031BCB0[2];
  do {
    n = func_00131310();
    i--;
    *digit = n % 10;
    digit--;
  } while (i != 0);
  func_000D5A30();
  func_000D54E0(D_0031B9D0, 0x1a, 0x11);
  pos.x = -270.0f;
  pos.y = 0.0f;
  pos.z = -50.0f;
  node_copy_front_matrix(D_0031BAF0.node, &matrix);
  vec3_rotate(&pos, &matrix);
  vec3_add(&D_0031B8A0, &D_0031BB30, &pos);
  func_000D51E0(&D_0031B870, D_0031B864);
  body_save_prev_matrices();
  D_0031E4C0 = *(int *)object_get_property(D_0031BA60, &D_001DAEA0, 0);
  D_0031E4C4 = *(int *)object_get_property(D_0031BA60, &D_001DAE8C, 0);
  D_0031E4E4 = g_game_time;
  D_0031E4C8 = 0.0f;
  func_0002D7B0(g_player, 1);
  D_002EECA0 = 0x12;
  node_unlink(D_00313B60, **(undefined4 **)(D_00313B60 + 0x2c));
  node_link(*(undefined4 *)(D_0031B9D0 + 0x2c), D_00313B60, 8);
  D_0031151E |= 0x80;
  D_0031E4F4 = 0.0f;
  D_0031E4E0 = 0;
  D_0031B9C0 = 0;
  func_000B5520(1);
  func_000687C0(&D_001DAE80);
  func_000A2E30(1);
}
#pragma optimize("", on)

void func_000D6AB0(void)
{
  int object_deactivate(...);
  extern undefined4 D_0031BA60;
  int func_0001B3F0(...);
  int func_00136450(...);
  int func_000D6390(...);
  int find_object_by_name(...);
  extern undefined D_001D80F8;
  int object_activate(...);
  int func_0009D640(...);
  int func_000ECB60(...);
  int func_0010F8A0(...);
  int func_0011BE30(...);
  int Camera_UpdateRooms(...);
  int func_000F9700(...);
  int func_0002DF20(...);
  extern undefined4 g_player;
  extern undefined4 D_002EECA0;
  extern undefined D_0031B9C0;
  int func_00107C40(...);
  extern undefined4 D_00325148;
  extern undefined4 D_00308158;
  int func_000687F0(...);
  int func_000A2E30(...);
  undefined4 uVar1;
  
  object_deactivate(D_0031BA60);
  func_0001B3F0(D_0031BA60);
  func_00136450();
  func_000D6390();
  uVar1 = find_object_by_name(((undefined *)&D_001D80F8));
  object_activate(uVar1);
  uVar1 = find_object_by_name(((undefined *)&D_001D80F8));
  func_0009D640(uVar1);
  func_000ECB60();
  func_0010F8A0();
  func_0010F8A0();
  func_0010F8A0();
  func_0011BE30();
  func_0011BE30();
  func_0011BE30();
  Camera_UpdateRooms(1,0);
  func_000F9700();
  func_0002DF20(g_player);
  D_002EECA0 = 1;
  if (D_0031B9C0 != '\0') {
    func_00107C40(D_00325148,D_00308158,D_00308158);
  }
  func_000687F0();
  func_000A2E30(0);
  return;
}

void func_000D6B70(void)
{
  int sound_find(...);
  int sound_play(...);
  void func_000D5750(char);
  extern int D_00307D08, D_00313B34, D_0031B9D0;
  extern char D_0031E4E0;
  extern char D_001DAF88;
  short step = *(short *)(*(int *)(D_00307D08 + 0x10) + D_00313B34 * 0x18 + 0x10);
  char next;

  if (step == 0) step = *(short *)(*(int *)(D_00307D08 + 0x10) + 0x148) - *(short *)(*(int *)(D_00307D08 + 0x10) + 0x130);
  if (step != 0) sound_play(sound_find(D_0031B9D0, &D_001DAF88), 0);
  next = (char)((D_0031E4E0 + step + 4) % 4);
  if (next != D_0031E4E0) func_000D5750(next);
}

void func_000D6C00(void)
{
  extern undefined4 D_0031B8A0;
  extern undefined4 D_0031B8A4;
  extern undefined4 D_0031B8A8;
  float func_0012E780(...);
  extern undefined4 D_0031B8F4;
  extern float float_3_0;
  extern undefined4 D_0031B900;
  int func_000D50D0(...);
  extern undefined4 D_0031B860;
  extern undefined sAnimationFramesStand;
  extern undefined D_001DAFB8;
  extern undefined D_001DAF9C;
  float func_000A2310(...);
  extern undefined4 D_0031B864;
  extern undefined4 D_0031B8F0;
  char func_000D4FB0(void *,void *,float,float,int,float);
  extern undefined D_001DAC04;
  int matrix_set_euler_rotation(...);
  extern undefined D_0031B870;
  int func_000D6490(...);
  int func_000D51E0(...);
  int node_commit_matrix(...);
  char func_000D5E00(void);
  extern undefined4 D_0031B9B0;
  extern undefined4 D_0031B8F8;
  extern undefined4 D_0031B8FC;
  extern undefined D_0031B920;
  extern undefined4 D_0031B914;
  float distance;
  unsigned int pos[3];
  unsigned int offset[3];

  /* Per-frame update of the talking heads (pinky at D_0031B860, brain at
     D_0031B910). Pinky's state machine steers its origin toward its target
     point (D_0031B8F4) and moves on as its animation ends; both heads are
     then reattached to their scene objects. */

  pos[0] = D_0031B8A0;
  pos[1] = D_0031B8A4;
  pos[2] = D_0031B8A8;
  distance = func_0012E780(&pos[0], ((undefined *)&D_0031B8F4));
  if (distance < float_3_0) {
    distance = 0.0;
  }
  switch (D_0031B900) {
  case 0x1a:
    func_000D50D0(((undefined *)&D_0031B860), ((undefined *)&sAnimationFramesStand), 2);
    break;
  case 0x1b:
    func_000D50D0(((undefined *)&D_0031B860), ((undefined *)&D_001DAFB8), 2);
    break;
  case 0x1c:
    func_000D50D0(((undefined *)&D_0031B860), ((undefined *)&D_001DAF9C), 1);
    D_0031B900 = 0x1d;
    break;
  case 0x1d: {
    /* Wait for the head's animation to reach its last frame, then hand over. */
    float frame = func_000A2310(D_0031B864 + 100);
    float end = (float)*(unsigned int *)(D_0031B8F0 + 4);
    if (frame >= end) {
      func_000D4FB0(((undefined *)&D_0031B860), ((undefined *)&D_001DAC04), 0.1f, 6.0f, 1, 0.0f);
      matrix_set_euler_rotation(((undefined *)&D_0031B870), 0, 0x3fc90fdb, 0);
      offset[0] = 0;
      offset[1] = 0;
      offset[2] = 0xc32a0000; /* (0, 0, -42.5): drop below the origin */
      func_000D6490(((undefined *)&D_0031B8A0), &offset[0], 0x3fc90fdb);
      func_000D51E0(((undefined *)&D_0031B870), D_0031B864);
      node_commit_matrix(D_0031B860);
      D_0031B900 = 0x1f;
      pos[0] = D_0031B8A0;
      pos[1] = D_0031B8A4;
      pos[2] = D_0031B8A8;
    }
    break;
  }
  case 0x1f:
    if (func_000D5E00()) {
      D_0031B900 = 0x20;
      D_0031B9B0 = 0x17;
    }
    offset[0] = 0;
    offset[1] = 0;
    offset[2] = 0xc32a0000; /* (0, 0, -42.5) */
    func_000D6490(&pos[0], &offset[0], 0x3fc90fdb);
    if (func_000D4FB0(((undefined *)&D_0031B860), ((undefined *)&D_001DAC04), distance, 6.0f, 1, 0.2f)) {
      D_0031B8F4 = pos[0];
      D_0031B8F8 = pos[1];
      D_0031B8FC = pos[2];
    }
  }
  D_0031B8A0 = pos[0];
  D_0031B8A4 = pos[1];
  D_0031B8A8 = pos[2];
  func_000D51E0(((undefined *)&D_0031B870), D_0031B864);
  func_000D51E0(((undefined *)&D_0031B920), D_0031B914);
}

#pragma optimize("y", on)
#pragma optimize("", on)

extern undefined4 D_0031B9B0;
extern undefined4 D_0031B900;
extern undefined sAnimationFramesStand;
extern undefined4 D_0031B860;
extern int g_game_time;
#define D_0031B9B0 (*(int *)&D_0031B9B0)
#define D_0031B900 (*(int *)&D_0031B900)
#define sAnimationFramesStand (*(char *)&sAnimationFramesStand)
#define D_0031B860 (*(char *)&D_0031B860)
#define g_game_time (*(float *)&g_game_time)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

// Per-frame update of the stage-clear sequence: runs the step in D_0031B9B0,
// shows the result panels and the Edgar pieces, then lets the player go on.
void func_000D6E80()
{
    struct StageRow { char pad0[0x10]; short unk10; char pad12[6]; };
    extern int D_0031E504, D_0031B9D0, D_0031BA60;
    extern char D_0031B9C0, D_0031E4E0, D_0031E500;
    extern char D_001DB028, D_0031BCA0, D_001DAF88, D_001DADE8, D_001DB01C, D_0031B910, D_001DABE8;
    extern char D_001DB00C, D_001DAFFC, D_001DAFEC, D_001DAFE0, D_001DAFD0, D_001D70A4, D_001D7094, D_001D7084;
    extern float D_0031E4E8, D_0031E4EC, D_0031E4F0;
    extern int D_00307D08, D_00313A88, D_0031B864;
    void func_000D56C0(char *, int), func_000D50D0(char *, char *, int);
    void func_000D58C0(char *, char, int), func_000D5AD0(char *);
    void func_000D64F0(), func_000D6B70(), func_000D5810(), func_000D6C00();
    void func_000B6BE0(), func_000B6C80();
    char func_000D5A30(), func_000D5120(), func_000D5C80(), func_000D5C00(char);
    int func_001031C0(int, char *);
    void func_00103990(int, int);
    void func_000ECB20(int, float, float), node_copy_front_matrix(int, void *), effect_set_x_rotation_minus_90(void *);
    void func_0001B520(int, int, int), effect_start(char *, int, void *, int, int);
    void func_00090180(void *, float *, float, float, unsigned int, int);

    signed char timer = 0;
    char finished = 0;
    switch (D_0031B9B0) {
    case 0x11:
        D_0031B9B0 = 0x12;
        D_0031E504 = 0;
        break;
    case 0x12: {
        signed char elapsed = (signed char)(D_0031E504 * 0.05f);
        timer = 3 - elapsed;
        if (timer < 1)
            timer = 1;
        func_000D56C0(&D_001DB028, 0x13);
        func_000D50D0(&D_0031B860, &sAnimationFramesStand, 2);
        func_000D58C0(&D_0031BCA0, timer, 1);
        func_000D5A30();
        if (!(++D_0031E504 & 1))
            func_00103990(func_001031C0(D_0031B9D0, &D_001DAF88), 0);
        break;
    }
    case 0x13:
        func_000D56C0(&D_001DADE8, 0x14);
        break;
    case 0x17:
        D_0031B9C0 = 1;
        func_000B6BE0();
        return;
    case 0x14:
        D_0031E4E8 = g_game_time;
        D_0031B9B0 = 0x15;
        func_00103990(func_001031C0(D_0031B9D0, &D_001DB01C), 1);
        break;
    case 0x15:
        func_000D50D0(&D_0031B910, &D_001DABE8, 2);
        D_0031B900 = 0x1b;
        func_000D6B70();
        func_000D5810();
        func_000D6C00();
        finished = func_000D5C80();
        if ((*(StageRow **)(D_00307D08 + 0x10))[D_00313A88].unk10 != 0 && D_0031E4E0 == 3) {
            timer = 1;
            char choice = func_000D5A30();
            if (choice == 0)
                func_00103990(func_001031C0(D_0031B9D0, &D_001DB00C), 0);
            else if (choice == 3)
                func_00103990(func_001031C0(D_0031B9D0, &D_001DAFFC), 0);
            else
                func_00103990(func_001031C0(D_0031B9D0, &D_001DAFE0), 0);
            if (choice == 3) {
                D_0031B9B0 = 0x16;
                D_0031B900 = 0x1c;
                D_0031E4EC = g_game_time;
            }
        }
        if (func_000D5C00(timer)) {
            D_0031B9B0 = 0x18;
            D_0031E4F0 = g_game_time;
            func_000ECB20(0, 50.0f, 5.0f);
            func_00103990(func_001031C0(D_0031B9D0, &D_001DAFEC), 0);
        }
        break;
    case 0x16:
        func_000D6C00();
        if (g_game_time - D_0031E4EC >= 0.5f) {
            func_00103990(func_001031C0(D_0031B9D0, &D_001DAFD0), 0);
            D_0031E4EC = g_game_time;
        }
        break;
    case 0x18:
        if (g_game_time - D_0031E4F0 < 5.0f) {
            if (!D_0031E500) {
                __declspec(align(16)) float matrix[16];
                struct __declspec(align(16)) Vector4 { float x, y, z, w; } rect;
                node_copy_front_matrix(*(int *)(D_0031B864 + 0x2c), matrix);
                effect_set_x_rotation_minus_90(matrix);
                matrix[12] += 250.0f;
                matrix[13] += 400.0f;
                func_0001B520(D_0031BA60, 255, 1);
                effect_start(&D_001D70A4, D_0031BA60, matrix, 0, 0);
                effect_start(&D_001D7094, D_0031BA60, matrix, 0, 0);
                effect_start(&D_001D7084, D_0031BA60, matrix, 0, 0);
                rect.x = 0;
                rect.y = 0;
                rect.z = 1;
                rect.w = 1;
                func_00090180(&rect, &matrix[12], 500.0f, 1.0f, 0xff4080c0, 0);
                D_0031E500 = 1;
            }
        } else {
            D_0031B9B0 = 0x19;
        }
        return;
    case 0x19:
        if (D_0031B9C0)
            func_000B6BE0();
        else
            func_000B6C80();
        return;
    }
    if (finished)
        func_000D5AD0(0);
    else
        func_000D5AD0(&D_0031BCA0);
    func_000D64F0();
    if (func_000D5120() || D_0031B9C0) {
        D_0031B9C0 = 1;
        func_000B6BE0();
    }
}
#pragma optimize("", on)

char *func_000D72B0(char *a,char *b,char c,char d)
{
 extern int D_0031E508; extern char D_0031E50C; extern char D_001E5520;
 int base=D_0031E508; char x=a[0], y=a[1], z=a[2]+c, w=a[3]+d;
 D_0031E50C=0;
 if(z>=16||z<0||w>=12||w<0){D_0031E50C=1;return &D_001E5520;}
 b[1]=y;b[2]=z;b[0]=x;b[3]=w;
 return (char *)(base+4+((int)w+(((int)y+x*6)*16+z)*12)*12);
}

char *func_000D7340(char *param)
{
 extern char * D_0031E508;
 struct E { char id[4]; int unk4; int type; int unkC; int unk10; };
 unsigned int i;
 char *base = D_0031E508;
 E *e;
 for (i = 0; i < 0x96; i++) {
  e = (E *)(base + 0xdce8 + i * 0x14);
  if (e->type==2 && e->id[0]==param[0]&&e->id[1]==param[1]&&e->id[2]==param[2]&&e->id[3]==param[3]) return (char *)e;
 }
 return 0;
}

char *func_000D7390(char *param)
{
 extern char * D_0031E508;
 struct E { char id[4]; int unk4; int type; int unkC; int unk10; int unk14; int unk18; };
 unsigned int i;
 char *base = D_0031E508;
 E *e;
 for (i = 0; i < 0x32; i++) {
  e = (E *)(base + 0xe954 + i * 0x1c);
  if (e->type==1 && e->id[0]==param[0]&&e->id[1]==param[1]&&e->id[2]==param[2]&&e->id[3]==param[3]) return (char *)e;
 }
 return 0;
}

void func_000D73E0(undefined1 param_1, undefined1 param_2, undefined1 param_3, undefined1 param_4)
{
  extern undefined4 D_0031E508;
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = D_0031E508;
  uVar2 = 0;
  piVar3 = (int *)(D_0031E508 + 0xdcf0);
  do {
    if (*piVar3 == 0) {
      *(undefined4 *)(D_0031E508 + (uVar2 * 5 + 0x373c) * 4) = 2;
      iVar1 = iVar1 + uVar2 * 0x14;
      *(undefined1 *)(iVar1 + 0xdce8) = param_1;
      *(undefined1 *)(iVar1 + 0xdce9) = param_2;
      *(undefined1 *)(iVar1 + 0xdcea) = param_3;
      *(undefined1 *)(iVar1 + 0xdceb) = param_4;
      *(undefined4 *)(iVar1 + 0xdcf8) = 0;
      return;
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 5;
  } while (uVar2 < 0x96);
  return;
}

void func_000D7450(char a,char b,char c,char d){extern int D_0031E508;struct W{char id[4];int next;int active;int dir;char u10;char turned;int count;int u18;};struct G{char pad[0xe954];W w[50];};G*g=(G*)D_0031E508;unsigned int i;for(i=0;i<0x32;i++)if(!g->w[i].active){g->w[i].active=1;g->w[i].id[0]=a;g->w[i].id[1]=b;g->w[i].id[2]=c;g->w[i].id[3]=d;g->w[i].dir=3;g->w[i].turned=1;g->w[i].count=0;return;}}

unsigned char func_000D74D0(int *p)
{
 extern int _D_001E54E8;
 int *q = &_D_001E54E8;
 if (*q == -1) return 0;
 do { if (*q++ == *(int *)((char *)p + 4)) return 1; } while (*q != -1);
 return 0;
}

char func_000D7500(int param_1)
{
  char func_001034A0(...);
  int func_0013F2E9(...);
  extern undefined D_001DB1D0;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x7c) == 0)) {
    return 1;
  }
  if ((func_001034A0(param_1) != '\0') ||
     (func_0013F2E9(*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0xc),((undefined *)&D_001DB1D0)) == 0)) {
    return 0;
  }
  return 1;
}
#pragma optimize("", on)
#undef D_0031B9B0
#undef D_0031B900
#undef sAnimationFramesStand
#undef D_0031B860
#undef g_game_time
