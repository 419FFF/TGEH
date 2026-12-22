/* 10 functions from 0x000F41E0 to 0x000F4C88, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
struct S_F4390 { undefined4 a; undefined4 v[3]; undefined4 x10; float x14; float x18; undefined4 x1c; undefined4 x20; };
/* Only this file uses the record list, and the code never reloads these after a store: file statics. */
static int D_00324824;
static S_F4390 *D_00324834;
static int D_00324838;
struct F49Frame {
 char pad[0x2c]; int *volatile parent;
 __forceinline void detach() {
  int func_00110420(...);
  if(parent)func_00110420(*parent,this);
 }
};
static __forceinline void DetachF49Frame(int frame) { ((F49Frame*)frame)->detach(); }
struct F4760Params {
 int kind; float color[3]; int flags[2]; float scale; int tail[2];
 F4760Params() { volatile F4760Params *p=this; p->kind=0; p->color[0]=0; p->color[1]=0; p->color[2]=0; p->flags[0]=0; p->flags[1]=0; p->scale=0; p->tail[0]=0; p->tail[1]=0; }
};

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
  int func_00131990(undefined1 *arg1);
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
  func_00131990((undefined1 *)(((undefined *)&D_001D29C7)));
  D_0032482C = func_0011BF40((undefined1 *)(((undefined *)&D_001DCDF8)), (int)(0));
  func_00131990((undefined1 *)(((undefined *)&D_001D29C7)));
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
  int func_00116FB0(...);
  extern S_F4390 *D_00324834;
  extern undefined4 D_0032483C;
  int func_0013C020(...);
  int func_000688D0(...);
  extern undefined4 D_0032482C;
  int func_0011B990(...);
  int iVar1;
  
  if (D_00324828 != 0) {
    func_00116FB0(D_00324828);
    D_00324828 = 0;
  }
  if (D_00324834 != 0) {
    func_00116FB0(D_00324834);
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

void func_000F4460(void)
{
  extern int D_003268B0;
  extern float D_00329310, D_00329314, D_00329318;
  extern float D_001E5DE8[];
  void func_001100A0(F4Owner *, float **);
  float *m;
  int i;
  F4Ent *e = (F4Ent *)D_00324834;

  for (i = 0; i < D_00324838; i++, e++) {
    F4Obj *o = e->obj;
    if (o->type == 4 || o->type == 0x34) {
      char hidden = 0;
      if (o->owner->id == D_003268B0 && (o->owner->flags & 1))
        hidden = 1;
      if (o->link == 0 || o->link->active == 0 || o->busy != 0 || (o->flags & 2) != 0 || hidden != 0)
        goto cleanup;
    }
    else if (o->flags & 2) {
cleanup:
      if (e->out != 0) {
        *(int *)&e->out->s0 = 0;
        e->out = 0;
      }
      continue;
    }
    if (e->state == 0) {
      e->t += 0.01f;
      if (e->t > e->limit) {
        e->phase = 0;
        e->state = 1;
        e->out = (F4Out *)func_000F42D0();
      }
    }
    else {
      e->phase += 0.02f;
      if (e->phase >= 1.0f) {
        e->t = 0;
        e->state = 0;
        e->phase = 0;
        if (e->out != 0) {
          e->out->s0 = 0;
          e->out = 0;
        }
      }
    }
    if (e->state != 0) {
      F4Out *p = e->out;
      if (p != 0) {
        func_001100A0(o->owner, &m);
        float *v = &e->x;
        p->x = *v * m[0] + e->y * m[4] + e->z * m[8] + m[12];
        p->y = m[9] * e->z + m[5] * e->y + m[1] * e->x + m[13];
        p->z = m[10] * e->z + m[6] * e->y + m[2] * e->x + m[14];
        p->x -= D_00329310 * 10.0f;
        p->y -= D_00329314 * 10.0f;
        p->z -= D_00329318 * 10.0f;
        p->shade = (char)(int)((D_001E5DE8[-(int)(e->phase * -31.0f)] * 0.75f + 0.25f) * 255.0f);
        p->s0 = D_001E5DE8[-(int)(e->phase * -31.0f)] * 25.0f;
        p->s1 = D_001E5DE8[-(int)(e->phase * -31.0f)] * 25.0f;
      }
    }
  }
}

void func_000F46A0(void)
{
  char func_000B5650(...);
  int func_0012F120(...);
  int func_001364D0(...);
  int func_00133F30(...);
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
    func_00133F30(t);
    if (D_00324824)
      func_0013C980(D_0032483C, D_00324828, 0);
  }
}

void func_000F4760(void)
{
  struct Params { int kind; float color[3]; int flags[2]; float scale; int tail[2]; };
  struct Frame {
    char pad[0x2c];
    int *parent;
    static __forceinline void Detach(Frame *frame) {
      void func_00110420(int, Frame *);
      if (frame->parent) func_00110420(*frame->parent, frame);
    }
  };
  struct Object { char pad[0x2c]; Frame *frame; };
  extern char D_001D5580, D_001D68E4, D_001D29C7, D_001DCE38, D_001DCE2C, D_001DCE24, D_001DCE18;
  static int D_00324844, D_0032487C, D_00324880;
  static Object *D_00324884, *D_0032485C, *D_00324888;
  static int D_00324848, D_00324850, D_003248A0;
  int func_001229B0(char *);
  void func_00063F30(int, float, float);
  int func_0011F890(char *, Params *);
  void func_0012F120(float *);
  void func_0012FE20(float *, float, float, float);
  void func_001105E0(int, float *, int);
  void func_0010FB70(int, int, int);
  void func_00131990(char *);
  Object *func_0009C590(char *);
  int func_00110300(Frame *, char *, int);
  void func_00110420(int, Frame *);
  void func_00110330(int, int);
  __declspec(align(16)) float m[16];

  D_00324844 = func_001229B0(&D_001D5580);
  func_00063F30(D_00324844, 1.2f, 1.6f);
  {
    Params a;
    memset(&a, 0, sizeof(a));
    a.kind = 1;
    a.flags[1] = 0;
    a.scale = 1.0f;
    a.tail[0] = 0;
    a.tail[1] = 0;
    a.color[0] = 1.0f;
    a.color[1] = 1.0f;
    a.color[2] = 1.0f;
    D_0032487C = func_0011F890(&D_001D68E4, &a);
  }
  func_0012F120(m);
  func_0012FE20(m, -2.74889125f, 2.3561925f, 0.0f);
  func_001105E0(D_0032487C, m, 0);
  {
    Params a;
    memset(&a, 0, sizeof(a));
    a.kind = 0;
    a.scale = 1.0f;
    a.color[0] = 0.3f;
    a.color[1] = 0.3f;
    a.color[2] = 0.4f;
    D_00324880 = func_0011F890(&D_001D68E4, &a);
  }
  func_0010FB70(D_00324844, D_0032487C, 3);
  func_0010FB70(D_00324844, D_00324880, 3);
  func_00131990(&D_001D29C7);
  D_00324884 = func_0009C590(&D_001DCE38);
  D_0032485C = func_0009C590(&D_001DCE2C);
  D_00324888 = func_0009C590(&D_001DCE24);
  if (D_0032485C != 0)
    func_00110330(func_00110300(D_0032485C->frame, &D_001DCE18, 0x18), 0);
  if (D_00324884 != 0 && D_00324884->frame->parent != 0)
    func_00110420(*D_00324884->frame->parent, D_00324884->frame);
  if (D_0032485C != 0 && D_0032485C->frame->parent != 0)
    func_00110420(*D_0032485C->frame->parent, D_0032485C->frame);
  if (D_00324888 != 0 && D_00324888->frame->parent != 0)
    func_00110420(*D_00324888->frame->parent, D_00324888->frame);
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

void func_000F49D0(int name, char activate)
{
  extern F4Object *g_player, *D_003080B0, *D_00307D00, *D_00307CFC, *D_002EED64;
  extern unsigned int D_00325160, D_003251C8, D_00325214, D_00325220, D_00325200, D_003251C4, D_00325150, D_003251AC;
  extern F4Event **D_00325218;
  extern char D_001D46D8, D_001D734C, D_001D42F0, D_001DCE44;
  F4Object *func_0009C590(char *);
  void func_00012D60(F4Object *, int);
  void func_000F8FA0(F4Object *);
  void func_0009D640(F4Object *);
  void func_00110060(F4Frame *, float *);
  void func_0009D3E0(F4Object *);
  void func_00110420(int, F4Frame *);
  int func_0011B4F0(int, char *);
  void func_0009D280(F4Object *);
  void func_0009D780(F4Object *);
  void func_001105E0(F4Frame *, float *, int);
  void func_00110000(F4Frame *);
  void func_00110480(int, F4Frame *, int);
  void func_0011BED0(void);
  void func_0009BF40(F4Object *);
  void func_0002FD50(F4Object *);
  int func_000F9C00(F4Object *, char *);
  void func_000FA750(int);
  __declspec(align(16)) float matrix[16];
  int root;

  if (g_player) {
    if (g_player == D_003080B0) {
      F4Object *o = func_0009C590(&D_001D46D8);
      if (o->state == 0x1d)
        func_00012D60(o, 0);
    }
    func_00012D60(g_player, 0);
    func_000F8FA0(g_player);
    func_0009D640(g_player);
    func_00110060(g_player->frame, matrix);
    root = *g_player->frame->parent;
  } else {
    root = *D_003080B0->frame->parent;
    func_00110060(D_003080B0->frame, matrix);
  }
  func_0009D3E0(D_003080B0);
  func_0009D3E0(D_00307D00);
  func_0009D3E0(D_00307CFC);
  if (D_003080B0->frame->parent)
    func_00110420(*D_003080B0->frame->parent, D_003080B0->frame);
  if (D_00307D00->frame->parent)
    func_00110420(*D_00307D00->frame->parent, D_00307D00->frame);
  if (D_00307CFC->frame->parent)
    func_00110420(*D_00307CFC->frame->parent, D_00307CFC->frame);
  if (!func_0011B4F0(name, &D_001D734C))
    g_player = D_003080B0;
  else if (!func_0011B4F0(name, &D_001D42F0))
    g_player = D_00307D00;
  else
    g_player = D_00307CFC;
  if (activate)
    func_0009D280(g_player);
  func_0009D780(g_player);
  func_001105E0(g_player->frame, matrix, 0);
  func_00110000(g_player->frame);
  func_00110480(root, g_player->frame, 8);
  if (activate) {
    func_0011BED0();
    func_0009BF40(g_player);
    func_00012D60(g_player, 0x15);
    func_0011BED0();
    func_0002FD50(g_player);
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
int func_00131990(undefined1 *arg1);
int func_0011BF40(undefined1 *arg1, int arg2);
int func_0011BDD0(int arg1, int arg2);
int func_00116A90(int arg1, int arg2, int arg3);
int func_0013C000(int arg1);