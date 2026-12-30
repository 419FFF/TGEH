/* 21 functions from 0x00107720 to 0x001085C8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct Quad_00107720 { int v[4]; };

/* 0x34 bytes: a property as the group's definition describes it */
struct PropertyDef {
  int unk_0x00;
  unsigned short type;
  char *name;
  int unk_0x0C;
  int unk_0x10;
  union { Quad_00107720 value; char *valueName; };
  Quad_00107720 unk_0x24;
};

struct PropertyGroupDef {
  int unk_0x00[5];
  unsigned int count;
  PropertyDef *properties;
};

struct PropertyGroup {
  int unk_0x00[3];
  char *name;
  int unk_0x10[3];
  PropertyGroupDef *def;
  int unk_0x20[2];
  struct Property *properties;
};

/* 0x40 bytes: the property at run time */
struct Property {
  short unk_0x00;
  unsigned short type;
  int name;
  int target;
  PropertyGroup *group;
  int unk_0x10;
  union { int value; float time; };
  char unk_0x18;
  int unk_0x1C;
  Quad_00107720 unk_0x20;
  Quad_00107720 unk_0x30;
};

/* Builds the table of every property in the loaded property groups: allocates each group's values, fills D_00325218 with one entry per property (its full "group.property" name, type and value), resolves the names and values the type calls for, and allocates the 0xE10-byte block D_0032519C. */
void func_00107720(void)
{
  extern unsigned int D_003104B4, D_003251CC, D_00325160;
  extern int D_0032519C;
  extern Property **D_00325218;
  extern PropertyGroup *g_objects[];
  extern int D_003251C8, D_00325214, D_00325220, D_00325174, D_00325140, D_003251C4;
  extern int D_00325150, D_00325184, D_00325188, D_003251AC, D_003251D4, D_00325200;
  extern char str_CurrentHealth[], D_001D734C[];
  int func_00116A90(...);
  int find_object_by_name(...);
  int func_0009CAA0(...);
  int func_0009CC90(...);
  int object_get_property(...);
  int func_001074C0(...);
  unsigned int i, j;
  char name[64];

  D_003251CC = 0;
  D_00325160 = 0;
  D_00325218 = 0;
  D_0032519C = 0;
  for (i = 0; i < D_003104B4; i++) {
    if (g_objects[i] && g_objects[i]->def->count) {
      g_objects[i]->properties = (Property *)func_00116A90(g_objects[i]->def->count * sizeof(Property), 1, 1);
      D_00325160 += g_objects[i]->def->count;
    }
  }
  D_00325218 = (Property **)func_00116A90(D_00325160 * sizeof(Property *), 1, 1);
  D_00325160 = 0;
  for (i = 0; i < D_003104B4; i++) {
    if (g_objects[i] && g_objects[i]->def->count) {
      for (j = 0; j < g_objects[i]->def->count; j++) {
        PropertyDef *def = &g_objects[i]->def->properties[j];
        D_00325218[D_00325160] = &g_objects[i]->properties[j];
        strcpy(name, g_objects[i]->name);
        if (*def->name) {
          if (name[0]) strcat(name, ".");
          strcat(name, def->name);
        }
        D_00325218[D_00325160]->unk_0x00 = 1;
        D_00325218[D_00325160]->name = find_object_by_name(name);
        D_00325218[D_00325160]->group = g_objects[i];
        D_00325218[D_00325160]->unk_0x10 = func_0009CAA0(g_objects[i], def->unk_0x0C);
        D_00325218[D_00325160]->type = def->type;
        D_00325218[D_00325160]->time = -1.0f;
        D_00325218[D_00325160]->unk_0x20 = def->value;
        D_00325218[D_00325160]->unk_0x30 = def->unk_0x24;
        if (D_00325218[D_00325160]->type == D_003251C8 || D_00325218[D_00325160]->type == D_00325214 ||
            D_00325218[D_00325160]->type == D_00325220 || D_00325218[D_00325160]->type == D_00325174 ||
            D_00325218[D_00325160]->type == D_00325140 || D_00325218[D_00325160]->type == D_003251C4 ||
            D_00325218[D_00325160]->type == D_00325150 || D_00325218[D_00325160]->type == D_00325184 ||
            D_00325218[D_00325160]->type == D_00325188 || D_00325218[D_00325160]->type == D_003251AC) {
          if (*def->name)
            D_00325218[D_00325160]->name = find_object_by_name(def->name);
          if (*def->valueName) {
            D_00325218[D_00325160]->value = func_0009CC90(g_objects[i], def->valueName);
            D_00325218[D_00325160]->unk_0x18 = func_001074C0(D_00325218[D_00325160]->name, D_00325218[D_00325160]);
          } else {
            D_00325218[D_00325160]->value = 0;
          }
        } else if (D_00325218[D_00325160]->type == D_003251D4) {
          D_00325218[D_00325160]->value = object_get_property(D_00325218[D_00325160]->name, str_CurrentHealth, 0);
        }
        if (D_00325218[D_00325160]->type == D_00325200 || D_00325218[D_00325160]->type == D_00325150) {
          D_00325218[D_00325160]->name = find_object_by_name(D_001D734C);
          if (*def->name)
            D_00325218[D_00325160]->target = find_object_by_name(def->name);
          else
            D_00325218[D_00325160]->target = 0;
          if (D_00325218[D_00325160]->target == D_00325218[D_00325160]->name)
            D_00325218[D_00325160]->target = 0;
        }
        D_00325160++;
      }
    }
  }
  D_0032519C = func_00116A90(0xe10, 1, 1);
}

void func_00107BB0(void)
{
  extern undefined4 D_0032519C;
  int heap_free(...);
  extern undefined4 D_00325218;
  if (D_0032519C != 0) {
    heap_free(D_0032519C);
    D_0032519C = 0;
  }
  if (D_00325218 != 0) {
    heap_free(D_00325218);
    D_00325218 = 0;
  }
  return;
}

void _func_00107BF0(short *param_1, int param_2) { extern int D_003251CC; extern char *D_0032519C; int *slot; if(*param_1 && !(*(unsigned char *)(*(int *)(*(int *)(param_1+2)+0x2c)+0x20)&1)){ slot=(int *)(D_0032519C+D_003251CC*36); ++D_003251CC; slot[0]=(int)param_1; slot[1]=*(int *)(param_1+2); slot[3]=param_2; } }

struct Zone_00107C40 { char pad[0x44]; int type; float pos[3]; float size[3]; };
struct Trigger_00107C40 { short active; unsigned short event; int object; int target; int pad[2]; Zone_00107C40 *zone; };

void func_00107C40(unsigned int param_1, int param_2, int param_3)
{
  extern unsigned int D_00325160, D_00325150, D_003251C4;
  extern int D_00325218;
  int node_get_front_matrix(...);
  int vec3_sub(...);
  float vec3_length_sq(...);
  float fabs_f(float);
  void func_00107BF0(short *, int);
  unsigned int i;
  short *e;
  short **pp;
  int mtx;
  float d[3];
  float r;
  int type;

  for (i = 0; i < D_00325160; i++) {
    e = ((short **)D_00325218)[i];
    if (*e == 0 || *(int *)(e + 2) != param_2 || (unsigned short)e[1] != param_1)
      continue;
    if (*(int *)(e + 4) != 0 && *(int *)(e + 4) != param_3)
      continue;
    if (param_1 != D_00325150 && param_1 != D_003251C4) {
      func_00107BF0(e, param_3);
      continue;
    }
    node_get_front_matrix(*(int *)(param_2 + 0x2c), &mtx);
    vec3_sub(d, mtx + 0x30, *(int *)(((short **)D_00325218)[i] + 10) + 0x48);
    type = *(int *)(*(int *)(((short *volatile *)D_00325218)[i] + 10) + 0x44);
    if (type == 2) {
      short *volatile *base = (short *volatile *)D_00325218;
      r = *(float *)(*(int *)(base[i] + 10) + 0x54);
      pp = (short **)&base[i];
      if (vec3_length_sq(d) < r * r)
        func_00107BF0(*pp, param_3);
    } else if (type == 3) {
      if (fabs_f(d[0]) < *(float *)(*(int *)(((short **)D_00325218)[i] + 10) + 0x54) &&
          fabs_f(d[1]) < *(float *)(*(int *)(((short **)D_00325218)[i] + 10) + 0x58) &&
          fabs_f(d[2]) < *(float *)(*(int *)(((short **)D_00325218)[i] + 10) + 0x5c))
        func_00107BF0(((short **)D_00325218)[i], param_3);
    }
  }
}

void func_00107DC0(int param_1)
{
  extern undefined4 D_003251D0;
  code *pcVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  if (uVar3 < *(uint *)(*(int *)(param_1 + 0x1c) + 0x14)) {
    iVar4 = 0;
    do {
      psVar2 = (short *)(*(int *)(param_1 + 0x28) + iVar4);
      if (((*psVar2 != 0) && ((*(byte *)(*(int *)(*(int *)(psVar2 + 2) + 0x2c) + 0x20) & 1) == 0))
         && (pcVar1 = *(code **)((uint)(ushort)psVar2[1] * 0x30 + 0x2c + D_003251D0),
            pcVar1 != (code *)0x0)) {
        (*pcVar1)(psVar2);
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x40;
    } while (uVar3 < *(uint *)(*(int *)(param_1 + 0x1c) + 0x14));
  }
  return;
}

void func_00107E20(void)
{
  void func_00107DC0(int param_1);
  extern int D_00308158;
  extern int g_scene;
  extern unsigned int D_003251CC;
  extern int D_0032519C;
  int *func_000F9BB0(int a, int b);
  unsigned int i, j;
  func_00107DC0(D_00308158);
  for (i = 0; i < *(unsigned int *)(g_scene + 0xe4); i++) {
    int obj = *(int *)(g_scene + 0xe8 + i * 8);
    if (*(char *)(obj + 0x284) != 0) {
      int *list = (int *)(obj + 0x294);
      int n;
      for (n = 0; n < 5; n++) {
        int *node;
        for (node = (int *)list[n * 3]; node != 0; node = (int *)*node)
          func_00107DC0(node[2]);
      }
    }
  }
  for (j = 0; j < D_003251CC; j++) {
    int *e = (int *)(D_0032519C + j * 0x24);
    int *r = func_000F9BB0(*(int *)(*(int *)(D_0032519C + j * 0x24) + 0xc), *(int *)(*(int *)(D_0032519C + j * 0x24) + 0x10));
    r[7] = *(int *)(D_0032519C + j * 0x24 + 4);
    r[8] = *(int *)(D_0032519C + j * 0x24 + 8);
    r[9] = *(int *)(D_0032519C + j * 0x24 + 12);
    r[10] = *(int *)(D_0032519C + j * 0x24 + 16);
  }
  D_003251CC = 0;
}

void _func_00107F20(short *param_1) { extern int D_003251CC; extern char *D_0032519C; int *slot; if(*param_1 && !(*(unsigned char *)(*(int *)(*(int *)(param_1+2)+0x2c)+0x20)&1)){ slot=(int *)(D_0032519C+D_003251CC*36); ++D_003251CC; slot[0]=(int)param_1; slot[1]=*(int *)(param_1+2); slot[3]=0; } *param_1=0; }

void _func_00107F70(short *p){extern float float_0_0;float *q=*(float **)(p+10);if(q){if(*q<=float_0_0){_func_00107BF0(p,0);*p=0;}}}

void _func_00107FA0(short *param_1) { extern unsigned char D_0031A9E4; extern int D_003251CC; extern char *D_0032519C; int n; int *slot; if(D_0031A9E4){ if(*param_1 && !(*(unsigned char *)(*(int *)(*(int *)(param_1+2)+0x2c)+0x20)&1)){ slot=(int *)(D_0032519C+D_003251CC*36); ++D_003251CC; slot[0]=(int)param_1; slot[1]=*(int *)(param_1+2); slot[3]=0; } *param_1=0; } }

void _func_00107FF0(short *p){extern unsigned char _D_0031A9E6;extern int _D_003251CC;extern char *_D_0032519C;int *slot;if(_D_0031A9E6){if(*p&&!(*(unsigned char *)(*(int *)(*(int *)(p+2)+0x2c)+0x20)&1)){slot=(int *)(_D_0032519C+_D_003251CC*36);++_D_003251CC;slot[0]=(int)p;slot[1]=*(int *)(p+2);slot[3]=0;}*p=0;}}

void _func_00108040(short *p){extern int _D_003080FC;extern int _D_003251CC;extern char *_D_0032519C;int *slot;if(*(int *)(p+2)==_D_003080FC){if(*p&&!(*(unsigned char *)(*(int *)(*(int *)(p+2)+0x2c)+0x20)&1)){slot=(int *)(_D_0032519C+_D_003251CC*36);++_D_003251CC;slot[0]=(int)p;slot[1]=*(int *)(p+2);slot[3]=0;}*p=0;}}

void _func_00108090(char *p) { extern float g_game_time; extern int g_player; void node_get_front_matrix(...); float _func_0012E870(...); void _func_00107BF0(...); int a,b; float d; if (*(float *)(p+0x14) < g_game_time) { node_get_front_matrix(*(int *)(g_player+0x2c),&a); node_get_front_matrix(*(int *)(*(int *)(p+4)+0x2c),&b); d=*(float *)(p+0x20); if (_func_0012E870(a+0x30,b+0x30) <= d*d) _func_00107BF0(p,g_player); *(float *)(p+0x14)=g_game_time+*(float *)(p+0x30); } }

void _func_00108120(char *p) { extern float g_game_time; extern int g_player; void node_get_front_matrix(...); float _func_0012E870(...); void _func_00107BF0(...); int a,b; float d; if (*(float *)(p+0x14) < g_game_time) { node_get_front_matrix(*(int *)(g_player+0x2c),&a); node_get_front_matrix(*(int *)(*(int *)(p+4)+0x2c),&b); d=*(float *)(p+0x20); if (_func_0012E870(a+0x30,b+0x30) > d*d) _func_00107BF0(p,g_player); *(float *)(p+0x14)=g_game_time+*(float *)(p+0x30); } }

void _func_001081B0(char *p){extern float g_game_time;extern int g_player,_D_003251CC;extern char *_D_0032519C;int *slot;if(*(float *)(p+0x14)<g_game_time){int v=g_player;if(*(short *)p&&!(*(unsigned char *)(*(int *)(*(int *)(p+4)+0x2c)+0x20)&1)){slot=(int *)(_D_0032519C+_D_003251CC*36);++_D_003251CC;slot[0]=(int)p;slot[1]=*(int *)(p+4);slot[3]=v;}*(float *)(p+0x14)=g_game_time+*(float *)(p+0x20);}}

extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strcpy, strcat, strlen)
// Steps the animation of the actor in `state` by one frame. It only runs for an actor that is
// not hidden and has an animation info block; with a tag it runs only when the actor's name matches
// the tag, without one only when the info's name is empty. The frame wraps at the clip's ends
// (direction-aware) and _func_00107BF0 fires when the marker frame is passed.
void func_00108220(int state)
{
  int stricmp_ci(...);
  float func_00116480(...);
  int floor_float_to_int(float);
  int actor, info, clip, n, tag;
  float dir, lo, end, limit, mark;
  char name[128];

  actor = *(int *)(state + 4);
  if (!(*(unsigned char *)(*(int *)(actor + 0x2c) + 0x20) & 1) &&
      (info = *(int *)(actor + 0x84)) != 0 && *(short *)(info + 0xc) != 0) {
    tag = *(int *)(state + 0x30);
    if (tag != 0) {
      strcpy(name, *(char **)(actor + 0x70));
      strcat(name, (char *)(*(int *)(actor + 0x84) + 0x1c));
      if (stricmp_ci(name, tag) != 0)
        return;
    } else {
      n = strlen((char *)(info + 0x1c));
      if (n != 0)
        return;
    }
    if ((clip = **(int **)(*(int *)(*(int *)(state + 4) + 0x84) + 0x10)) != 0) {
      dir = 1.0f;
      if (*(int *)(clip + 0x10) == 4 || *(int *)(clip + 0x10) == 5)
        dir = -1.0f;
      n = floor_float_to_int(func_00116480(clip));
      end = (float)n;
      lo = (float)*(unsigned short *)(clip + 0x18);
      if (lo > *(float *)(state + 0x14) ||
          (float)*(unsigned short *)(clip + 0x1a) < *(float *)(state + 0x14)) {
        if (dir == 1.0f)
          *(float *)(state + 0x14) = lo - 1.0f;
        else
          *(float *)(state + 0x14) = (float)*(unsigned short *)(clip + 0x1a) + 1.0f;
      }
      limit = dir * end;
      if (dir * *(float *)(state + 0x14) > limit) {
        if (dir == 1.0f)
          *(float *)(state + 0x14) = (float)*(unsigned short *)(clip + 0x18) - 1.0f;
        else
          *(float *)(state + 0x14) = (float)*(unsigned short *)(clip + 0x1a) + 1.0f;
      }
      if (end != *(float *)(state + 0x14)) {
        mark = dir * *(float *)(state + 0x20);
        if (dir * *(float *)(state + 0x14) < mark && mark <= limit)
          _func_00107BF0((short *)state, 0);
      }
      *(float *)(state + 0x14) = end;
    }
  }
}
int _func_001074C0(...);
void _func_00108440(char *p) { extern float g_game_time; char _func_001074C0(int,char *); void _func_00107BF0(...); if (*(float *)(p+0x1c) < g_game_time) { if (_func_001074C0(*(int *)(p+4),p)) _func_00107BF0(p,0); *(float *)(p+0x1c)=g_game_time+*(float *)(p+0x30); } }

void _func_00108480(char *p) { char _func_001074C0(int,char *); void _func_00107BF0(...); unsigned char now; now=_func_001074C0(*(int *)(p+4),p); if (!*(unsigned char *)(p+0x18) && now) _func_00107BF0(p,0); *(unsigned char *)(p+0x18)=now; }

void _func_001084C0(char *p) { char _func_001074C0(int,char *); void _func_00107BF0(...); unsigned char now; now=_func_001074C0(*(int *)(p+4),p); if (*(unsigned char *)(p+0x18) && !now) _func_00107BF0(p,0); *(unsigned char *)(p+0x18)=now; }

void func_00108500(undefined4 param_1)
{
  extern undefined D_00307CF8;
  int func_001074C0(...);
  extern undefined4 g_player;
  int func_00107BF0(...);
  char cVar1;
  
  if ((D_00307CF8 != '\0') && (cVar1 = func_001074C0(g_player,param_1), cVar1 != '\0')) {
    func_00107BF0(param_1,0);
  }
  return;
}

void _func_00108530(void *p) { extern int g_player; char _func_001074C0(int,void *); void _func_00107BF0(...); int *q=*(int **)(g_player+0x110); if (*q!=0x40 && *q!=0x3f && _func_001074C0(g_player,p)) _func_00107BF0(p,0); }

void func_00108570(short *p) { extern int D_00307DF0,D_003251CC; extern char *D_0032519C; int *slot; int obj=*(int*)((char*)p+4); if(D_00307DF0!=obj) return; if(*p && !(*(unsigned char*)(*(int*)(obj+0x2c)+0x20)&1)){slot=(int*)(D_0032519C+D_003251CC*36);++D_003251CC;slot[0]=(int)p;slot[1]=*(int*)((char*)p+4);slot[3]=0;} *p=0; D_00307DF0=0; }
extern undefined4 D_00308158;
extern undefined4 g_scene;
extern undefined4 D_003251CC;
extern undefined4 D_0032519C;

// Prototypes needed for the function body
void func_00107DC0(undefined4 arg1);
int func_000F9BB0(undefined4 arg1, undefined4 arg2);
