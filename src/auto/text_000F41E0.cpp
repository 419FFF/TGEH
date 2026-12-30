/* 10 functions from 0x000F41E0 to 0x000F4C88, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
struct S_F4390 { undefined4 a; undefined4 v[3]; undefined4 x10; float x14; float x18; undefined4 x1c; undefined4 x20; };
/* Only this file uses the record list, and the code never reloads these after a store: file statics. */
static int D_00324824;
static S_F4390 *D_00324834;
static int D_00324838;

struct F4Frame { char pad[0x2c]; int *parent; };
struct F4Object { char pad0[0x15]; char state; char pad1[0x16]; F4Frame *frame; };
struct F4Event { short unk0; unsigned short type; F4Object *object; };

struct F4Owner { char pad0[0x22]; unsigned char id; char pad1[0x101]; unsigned char flags; };
struct F4Link { char pad[0x28e]; char active; };
struct F4Obj { char pad0[0x10]; unsigned char flags; char pad1[2]; char type; char pad2[0x18]; F4Owner *owner; char pad3[0xe0]; F4Link *link; int busy; };
struct F4Out { float x, y, z; char pad0[3]; char shade; char pad1[0x10]; float s0; float s1; };
struct F4Ent { F4Obj *obj; float x, y, z; int state; float t; float limit; float phase; F4Out *out; };
struct F4St { int state; float t; float limit; float phase; F4Out *out; int pad[4]; };

void func_000F41E0(void)
{
  extern int D_00324828;
  extern S_F4390 *D_00324834;
  extern int D_00324824;
  extern int D_0032483C;
  void func_000688D0(void);
  int set_asset_path(undefined1 *arg1);
  extern undefined1 D_001D29C7;
  extern int D_0032482C;
  int func_0011BF40(undefined1 *arg1, int arg2);
  extern undefined1 D_001DCDF8;
  extern int D_00324820;
  int func_0011BDD0(int arg1, int arg2);
  extern int D_00324830;
  extern int D_00324838;
  int func_00116A90(int arg1, int arg2, int arg3);
  int func_0013C000(int arg1);
  undefined1 *puVar1;
  int iVar2;
  
  D_00324828 = 0;
  D_00324834 = 0;
  D_00324824 = 0;
  D_0032483C = 0;
  func_000688D0();
  set_asset_path((undefined1 *)(((undefined *)&D_001D29C7)));
  D_0032482C = func_0011BF40((undefined1 *)(((undefined *)&D_001DCDF8)), (int)(0));
  set_asset_path((undefined1 *)(((undefined *)&D_001D29C7)));
  D_00324820 = func_0011BDD0((int)(D_0032482C), (int)(0));
  func_000688D0();
  D_00324824 = 700;
  D_00324830 = 10;
  D_00324838 = 0;
  D_00324828 = func_00116A90((int)(0x1e0), (int)(1), (int)(1));
  D_00324834 = (S_F4390 *)func_00116A90((int)(D_00324824 * 0x24), (int)(1), (int)(1));
  D_0032483C = func_0013C000((int)(D_00324830));
  if (0 < D_00324830) {
    puVar1 = (undefined1 *)(D_00324828 + 0xd);
    iVar2 = D_00324830;
    do {
      puVar1[-1] = 0xff;
      *puVar1 = 0xff;
      puVar1[1] = 0xff;
      puVar1[2] = 0xff;
      *(undefined4 *)(puVar1 + 0xb) = 0x3f800000;
      *(undefined4 *)(puVar1 + 0xf) = 0x3f800000;
      *(undefined4 *)(puVar1 + 0x13) = 0;
      *(undefined4 *)(puVar1 + 0x17) = 0;
      puVar1 = puVar1 + 0x30;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

int func_000F42D0(void)
{
  extern int D_00324830;
  extern int D_00324828;
  int i;
  for (i = 0; i < D_00324830; i++) {
    if (*(float *)(D_00324828 + i * 0x30 + 0x20) == 0.0f)
      return i * 0x30 + D_00324828;
  }
  return 0;
}

void func_000F4320(void)
{
  extern undefined4 D_00324828;
  int heap_free(...);
  extern S_F4390 *D_00324834;
  extern undefined4 D_0032483C;
  int func_0013C020(...);
  int func_000688D0(...);
  extern undefined4 D_0032482C;
  int func_0011B990(...);
  int iVar1;
  
  if (D_00324828 != 0) {
    heap_free(D_00324828);
    D_00324828 = 0;
  }
  if (D_00324834 != 0) {
    heap_free(D_00324834);
    D_00324834 = 0;
  }
  if (D_0032483C != 0) {
    func_0013C020(D_0032483C);
    D_0032483C = 0;
  }
  func_000688D0();
  iVar1 = D_0032482C;
  *(short *)(D_0032482C + 0x2a) = *(short *)(D_0032482C + 0x2a) + -1;
  func_0011B990(iVar1);
  func_000688D0();
  return;
}

void func_000F4390(undefined4 param_1, undefined4 *param_2, undefined4 param_3, float param_4)
{
  float func_00131760();
  if (D_00324824 != D_00324838) {
    float f = 1.0f / param_4;
    D_00324834[D_00324838].a = param_1;
    D_00324834[D_00324838].v[0] = param_2[0];
    D_00324834[D_00324838].v[1] = param_2[1];
    D_00324834[D_00324838].v[2] = param_2[2];
    D_00324834[D_00324838].x18 = f * 5.0f;
    D_00324834[D_00324838].x14 = func_00131760() * D_00324834[D_00324838].x18;
    D_00324834[D_00324838].x10 = 0;
    D_00324834[D_00324838].x20 = 0;
    D_00324838++;
  }
}

void func_000F4400(int param_1)
{
  int i;
  S_F4390 *p = D_00324834;
  for (i = 0; i < D_00324838; i++, p++)
  {
    if (p->a == param_1)
    {
      int o = p->x20;
      D_00324838--;
      if (o)
      {
        *((int *) (o + 0x20)) = 0;
      }
      D_00324834[i] = D_00324834[D_00324838];
      return;
    }
  }
}

/* Updates the list of particle-like sprites: each entry fades in over its limit
 * time, then fades out; entries whose object is hidden, inactive or busy are
 * released. While an entry is active its output is placed at the owner's
 * transform, shaded by a lookup table, and dies when the phase passes 1. */
void func_000F4460(void)
{
  extern int g_meshNodeType;
  extern float D_00329310, D_00329314, D_00329318;
  extern float D_001E5DE8[];
  void node_get_front_matrix(F4Owner *, float **);
  float *owner_mtx;
  int i;
  F4Ent *ent = (F4Ent *)D_00324834;

  for (i = 0; i < D_00324838; i++, ent++) {
    F4Obj *obj = ent->obj;
    if (obj->type == 4 || obj->type == 0x34) {
      char hidden = 0;
      if (obj->owner->id == g_meshNodeType && (obj->owner->flags & 1))
        hidden = 1;
      if (obj->link == 0 || obj->link->active == 0 || obj->busy != 0 || (obj->flags & 2) != 0 || hidden != 0)
        goto cleanup;
    }
    else if (obj->flags & 2) {
cleanup:
      if (ent->out != 0) {
        *(int *)&ent->out->s0 = 0;
        ent->out = 0;
      }
      continue;
    }
    if (ent->state == 0) {
      ent->t += 0.01f;
      if (ent->t > ent->limit) {
        ent->phase = 0;
        ent->state = 1;
        ent->out = (F4Out *)func_000F42D0();
      }
    }
    else {
      ent->phase += 0.02f;
      if (ent->phase >= 1.0f) {
        ent->t = 0;
        ent->state = 0;
        ent->phase = 0;
        if (ent->out != 0) {
          ent->out->s0 = 0;
          ent->out = 0;
        }
      }
    }
    if (ent->state != 0) {
      F4Out *out = ent->out;
      if (out != 0) {
        node_get_front_matrix(obj->owner, &owner_mtx);
        float *pos = &ent->x;
        out->x = *pos * owner_mtx[0] + ent->y * owner_mtx[4] + ent->z * owner_mtx[8] + owner_mtx[12];
        out->y = owner_mtx[9] * ent->z + owner_mtx[5] * ent->y + owner_mtx[1] * ent->x + owner_mtx[13];
        out->z = owner_mtx[10] * ent->z + owner_mtx[6] * ent->y + owner_mtx[2] * ent->x + owner_mtx[14];
        out->x -= D_00329310 * 10.0f;
        out->y -= D_00329314 * 10.0f;
        out->z -= D_00329318 * 10.0f;
        out->shade = (char)(int)((D_001E5DE8[-(int)(ent->phase * -31.0f)] * 0.75f + 0.25f) * 255.0f);
        out->s0 = D_001E5DE8[-(int)(ent->phase * -31.0f)] * 25.0f;
        out->s1 = D_001E5DE8[-(int)(ent->phase * -31.0f)] * 25.0f;
      }
    }
  }
}

void func_000F46A0(void)
{
  char func_000B5650(...);
  int func_0012F120(...);
  int func_001364D0(...);
  int render_apply_material(...);
  int func_0013C980(...);
  extern int D_00324820;
  extern int D_00324824;
  extern int D_00324828;
  extern int D_0032483C;
  __declspec(align(16)) float m[16];
  if (!func_000B5650(5)) {
    func_0012F120(m);
    func_001364D0(m);
    int t[21];
    memset(t, 0, sizeof(t));
    t[0] = 2;
    t[1] = 2;
    t[10] = 4;
    t[11] = 5;
    t[2] = D_00324820;
    t[6] = 3;
    t[18] = 0;
    t[17] = 0;
    t[19] = 0;
    render_apply_material(t);
    if (D_00324824)
      func_0013C980(D_0032483C, D_00324828, 0);
  }
}

// Sets up the level's lighting and camera: creates the camera and two lights (a key
// and a fill) and aims the key at the scene, attaches the lights to the camera, looks
// up the named objects and parents them to their frames, then resets the three
// state counters.
void func_000F4760(void)
{
  struct Params { int kind; float color[3]; int flags[2]; float scale; int tail[2]; };
  typedef F4Frame Frame;
  typedef F4Object Object;
  extern char D_001D5580, s_lightName, D_001D29C7, D_001DCE38, D_001DCE2C, D_001DCE24, D_001DCE18;
  extern int D_00324844, D_0032487C, D_00324880;
  extern F4Object *D_00324884, *D_0032485C, *D_00324888;
  extern int D_00324848, D_00324850, D_003248A0;
  int camera_create(char *);
  void func_00063F30(int, float, float);
  int light_create(char *, Params *);
  void func_0012F120(float *);
  void matrix_set_euler_rotation(float *, float, float, float);
  void node_set_matrix(int, float *, int);
  void func_0010FB70(int, int, int);
  void set_asset_path(char *);
  Object *find_object_by_name(char *);
  int func_00110300(Frame *, char *, int);
  void node_unlink(int, Frame *);
  void node_set_enabled(int, int);
  __declspec(align(16)) float light_matrix[16];

  D_00324844 = camera_create(&D_001D5580);
  func_00063F30(D_00324844, 1.2f, 1.6f);
  {
    Params light;
    memset(&light, 0, sizeof(light));
    light.kind = 1;
    light.flags[1] = 0;
    light.scale = 1.0f;
    light.tail[0] = 0;
    light.tail[1] = 0;
    light.color[0] = 1.0f;
    light.color[1] = 1.0f;
    light.color[2] = 1.0f;
    D_0032487C = light_create(&s_lightName, &light);
  }
  func_0012F120(light_matrix);
  matrix_set_euler_rotation(light_matrix, -2.74889125f, 2.3561925f, 0.0f);
  node_set_matrix(D_0032487C, light_matrix, 0);
  {
    Params fill;
    memset(&fill, 0, sizeof(fill));
    fill.kind = 0;
    fill.scale = 1.0f;
    fill.color[0] = 0.3f;
    fill.color[1] = 0.3f;
    fill.color[2] = 0.4f;
    D_00324880 = light_create(&s_lightName, &fill);
  }
  func_0010FB70(D_00324844, D_0032487C, 3);
  func_0010FB70(D_00324844, D_00324880, 3);
  set_asset_path(&D_001D29C7);
  D_00324884 = find_object_by_name(&D_001DCE38);
  D_0032485C = find_object_by_name(&D_001DCE2C);
  D_00324888 = find_object_by_name(&D_001DCE24);
  if (D_0032485C != 0)
    node_set_enabled(func_00110300(D_0032485C->frame, &D_001DCE18, 0x18), 0);
  if (D_00324884 != 0 && D_00324884->frame->parent != 0)
    node_unlink(*D_00324884->frame->parent, D_00324884->frame);
  if (D_0032485C != 0 && D_0032485C->frame->parent != 0)
    node_unlink(*D_0032485C->frame->parent, D_0032485C->frame);
  if (D_00324888 != 0 && D_00324888->frame->parent != 0)
    node_unlink(*D_00324888->frame->parent, D_00324888->frame);
  D_00324848 = 0;
  D_00324850 = 0;
  D_003248A0 = 0;
}

void func_000F49A0(void)
{
  int func_00110760(...);
  extern undefined4 D_0032487C;
  extern undefined4 D_00324880;
  extern undefined4 D_00324844;
  func_00110760(D_0032487C);
  func_00110760(D_00324880);
  func_00110760(D_00324844);
  return;
}

void _func_000F49D0(int char_name, char activate)
{
  extern F4Object *g_player, *D_003080B0, *D_00307D00, *D_00307CFC, *D_002EED64;
  extern unsigned int D_00325160, D_003251C8, D_00325214, D_00325220, D_00325200, D_003251C4, D_00325150, D_003251AC;
  extern F4Event **D_00325218;
  extern char D_001D46D8, D_001D734C, D_001D42F0, D_001DCE44;
  F4Object *find_object_by_name(char *);
  void func_00012D60(F4Object *, int);
  void func_000F8FA0(F4Object *);
  void func_0009D640(F4Object *);
  void node_copy_front_matrix(F4Frame *, float *);
  void object_activate(F4Object *);
  void node_unlink(int, F4Frame *);
  int stricmp_ci(int, char *);
  void object_deactivate(F4Object *);
  void func_0009D780(F4Object *);
  void node_set_matrix(F4Frame *, float *, int);
  void node_commit_matrix(F4Frame *);
  void node_link(int, F4Frame *, int);
  void func_0011BED0(void);
  void func_0009BF40(F4Object *);
  void actor_update_ik_targets(F4Object *);
  int func_000F9C00(F4Object *, char *);
  void func_000FA750(int);
  __declspec(align(16)) float matrix[16];
  int root;

  /* Switches the player to the character named by char_name (or to the third
     character if the name matches neither), carrying over its position and
     event targets. Pass activate != 0 to also bring the new character up. */
  if (g_player) {
    if (g_player == D_003080B0) {
      F4Object *o = find_object_by_name(&D_001D46D8);
      if (o->state == 0x1d)
        func_00012D60(o, 0);
    }
    func_00012D60(g_player, 0);
    func_000F8FA0(g_player);
    func_0009D640(g_player);
    node_copy_front_matrix(g_player->frame, matrix);
    root = *g_player->frame->parent;
  } else {
    root = *D_003080B0->frame->parent;
    node_copy_front_matrix(D_003080B0->frame, matrix);
  }
  object_activate(D_003080B0);
  object_activate(D_00307D00);
  object_activate(D_00307CFC);
  if (D_003080B0->frame->parent)
    node_unlink(*D_003080B0->frame->parent, D_003080B0->frame);
  if (D_00307D00->frame->parent)
    node_unlink(*D_00307D00->frame->parent, D_00307D00->frame);
  if (D_00307CFC->frame->parent)
    node_unlink(*D_00307CFC->frame->parent, D_00307CFC->frame);
  if (!stricmp_ci(char_name, &D_001D734C))
    g_player = D_003080B0;
  else if (!stricmp_ci(char_name, &D_001D42F0))
    g_player = D_00307D00;
  else
    g_player = D_00307CFC;
  if (activate)
    object_deactivate(g_player);
  func_0009D780(g_player);
  node_set_matrix(g_player->frame, matrix, 0);
  node_commit_matrix(g_player->frame);
  node_link(root, g_player->frame, 8);
  if (activate) {
    func_0011BED0();
    func_0009BF40(g_player);
    func_00012D60(g_player, 0x15);
    func_0011BED0();
    actor_update_ik_targets(g_player);
  } else {
    func_00012D60(g_player, 0x15);
  }
  func_000F8FA0(g_player);
  func_000FA750(func_000F9C00(g_player, &D_001DCE44));
  D_002EED64 = g_player;
  for (unsigned int i = 0; i < D_00325160; i++) {
    F4Event *e = D_00325218[i];
    unsigned int type = e->type;
    if (type == D_003251C8 || type == D_00325214 || type == D_00325220 || type == D_00325200 ||
        type == D_003251C4 || type == D_00325150 || type == D_003251AC) {
      if (e->object == D_003080B0 || e->object == D_00307D00 || e->object == D_00307CFC)
        e->object = g_player;
    }
  }
}

// Global data definitions (inferred from usage)
extern int D_00324828;
extern int D_0032483C;
extern undefined1 D_001D29C7;
extern undefined1 D_001DCDF8;
extern int D_0032482C;
extern int D_00324820;
extern int D_00324830;

// Function prototypes (assuming void return unless assembly suggests otherwise)
void func_000688D0(void);
int set_asset_path(undefined1 *arg1);
int func_0011BF40(undefined1 *arg1, int arg2);
int func_0011BDD0(int arg1, int arg2);
int func_00116A90(int arg1, int arg2, int arg3);
int func_0013C000(int arg1);