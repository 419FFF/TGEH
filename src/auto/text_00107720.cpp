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

void func_00107720(void)
{
  extern unsigned int D_003104B4, D_003251CC, D_00325160, D_0032519C;
  extern int D_00325218;
  extern int D_0030C630[];
  extern unsigned int D_003251C8, D_00325214, D_00325220, D_00325174, D_00325140, D_003251C4;
  extern unsigned int D_00325150, D_00325184, D_00325188, D_003251AC, D_003251D4, D_00325200;
  extern char D_001D28FC[], D_001D734C[];
  int func_00116A90(...);
  int func_0009C590(...);
  int func_0009CAA0(...);
  int func_0009CC90(...);
  int object_get_property(...);
  int func_001074C0(...);
  unsigned int i, j;
  int n;
  int dataOffset, itemOffset;
  char name[64];
  int *group;
  int entry;
  unsigned int type;

  D_003251CC = 0;
  D_00325160 = 0;
  D_00325218 = 0;
  D_0032519C = 0;
  for (i = 0; i < D_003104B4; i++) {
    if (D_0030C630[i] != 0 && (n = *(int *)(*(int *)(D_0030C630[i] + 0x1c) + 0x14)) != 0) {
      *(int *)(D_0030C630[i] + 0x28) = func_00116A90(n << 6, 1, 1);
      D_00325160 += *(int *)(*(int *)(D_0030C630[i] + 0x1c) + 0x14);
    }
  }
  D_00325218 = func_00116A90(D_00325160 << 2, 1, 1);
  D_00325160 = 0;
  i = 0;
  if (i < D_003104B4) {
  group = D_0030C630;
  do {
    if (*group != 0 && (n = *(int *)(*(int *)(*group + 0x1c) + 0x14)) != 0)
    { j = 0; if (j < (unsigned int)n) { dataOffset = 0; itemOffset = 0; do {
      entry = *(int *)(*(int *)(*group + 0x1c) + 0x18) + dataOffset;
      *(int *)(D_00325218 + D_00325160 * 4) = *(int *)(*group + 0x28) + itemOffset;
      strcpy(name, *(char **)(*group + 0xc));
      if (**(char **)(entry + 8) != 0) {
        if (name[0] != 0) strcat(name, ".");
        strcat(name, *(char **)(entry + 8));
      }
      **(short **)(D_00325218 + D_00325160 * 4) = 1;
      *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 4) = func_0009C590(name);
      *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0xc) = *group;
      *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x10) = func_0009CAA0(*group, *(int *)(entry + 0xc));
      *(short *)(*(int *)(D_00325218 + D_00325160 * 4) + 2) = *(short *)(entry + 4);
      *(unsigned int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x14) = 0xbf800000;
      *(Quad_00107720 *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x20) = *(Quad_00107720 *)(entry + 0x14);
      *(Quad_00107720 *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x30) = *(Quad_00107720 *)(entry + 0x24);
      type = *(unsigned short *)(*(int *)(D_00325218 + D_00325160 * 4) + 2);
      if (type == D_003251C8 || type == D_00325214 || type == D_00325220 || type == D_00325174 ||
          type == D_00325140 || type == D_003251C4 || type == D_00325150 || type == D_00325184 ||
          type == D_00325188 || type == D_003251AC) {
        if (**(char **)(entry + 8) != 0)
          *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 4) = func_0009C590(*(char **)(entry + 8));
        if (**(char **)(entry + 0x14) != 0) {
          *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x14) = func_0009CC90(*group, *(char **)(entry + 0x14));
          *(char *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x18) = func_001074C0(*(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 4), *(int *)(D_00325218 + D_00325160 * 4));
        } else {
          *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x14) = 0;
        }
      } else if (type == D_003251D4) {
        *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 0x14) = object_get_property(*(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 4), D_001D28FC, 0);
      }
      type = *(unsigned short *)(*(int *)(D_00325218 + D_00325160 * 4) + 2);
      if (type == D_00325200 || type == D_00325150) {
        *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 4) = func_0009C590(D_001D734C);
        if (**(char **)(entry + 8) != 0)
          *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 8) = func_0009C590(*(char **)(entry + 8));
        else
          *(int *)(*(int *)(D_00325218 + D_00325160 * 4) + 8) = 0;
        n = *(int *)(D_00325218 + D_00325160 * 4);
        if (*(int *)(n + 8) == *(int *)(n + 4)) *(int *)(n + 8) = 0;
      }
      D_00325160++;
      itemOffset += 0x40;
      j++;
      dataOffset += 0x34;
    } while (j < *(unsigned int *)(*(int *)(*group + 0x1c) + 0x14)); } }
    i++;
    group++;
  } while (i < D_003104B4);
  }
  D_0032519C = func_00116A90(0xe10, 1, 1);
}

void func_00107BB0(void)
{
  extern undefined4 D_0032519C;
  int func_00116FB0(...);
  extern undefined4 D_00325218;
  if (D_0032519C != 0) {
    func_00116FB0(D_0032519C);
    D_0032519C = 0;
  }
  if (D_00325218 != 0) {
    func_00116FB0(D_00325218);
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
  int func_001100A0(...);
  int vec3_sub(...);
  float func_0012E9D0(...);
  float func_00131210(float);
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
    func_001100A0(*(int *)(param_2 + 0x2c), &mtx);
    vec3_sub(d, mtx + 0x30, *(int *)(((short **)D_00325218)[i] + 10) + 0x48);
    type = *(int *)(*(int *)(((short *volatile *)D_00325218)[i] + 10) + 0x44);
    if (type == 2) {
      short *volatile *base = (short *volatile *)D_00325218;
      r = *(float *)(*(int *)(base[i] + 10) + 0x54);
      pp = (short **)&base[i];
      if (func_0012E9D0(d) < r * r)
        func_00107BF0(*pp, param_3);
    } else if (type == 3) {
      if (func_00131210(d[0]) < *(float *)(*(int *)(((short **)D_00325218)[i] + 10) + 0x54) &&
          func_00131210(d[1]) < *(float *)(*(int *)(((short **)D_00325218)[i] + 10) + 0x58) &&
          func_00131210(d[2]) < *(float *)(*(int *)(((short **)D_00325218)[i] + 10) + 0x5c))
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
  extern int D_00324AFC;
  extern unsigned int D_003251CC;
  extern int D_0032519C;
  int *func_000F9BB0(int a, int b);
  unsigned int i, j;
  func_00107DC0(D_00308158);
  for (i = 0; i < *(unsigned int *)(D_00324AFC + 0xe4); i++) {
    int obj = *(int *)(D_00324AFC + 0xe8 + i * 8);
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

void _func_00107F70(short *p){extern float _D_001D27B8;float *q=*(float **)(p+10);if(q){if(*q<=_D_001D27B8){_func_00107BF0(p,0);*p=0;}}}

void _func_00107FA0(short *param_1) { extern unsigned char D_0031A9E4; extern int D_003251CC; extern char *D_0032519C; int n; int *slot; if(D_0031A9E4){ if(*param_1 && !(*(unsigned char *)(*(int *)(*(int *)(param_1+2)+0x2c)+0x20)&1)){ slot=(int *)(D_0032519C+D_003251CC*36); ++D_003251CC; slot[0]=(int)param_1; slot[1]=*(int *)(param_1+2); slot[3]=0; } *param_1=0; } }

void _func_00107FF0(short *p){extern unsigned char _D_0031A9E6;extern int _D_003251CC;extern char *_D_0032519C;int *slot;if(_D_0031A9E6){if(*p&&!(*(unsigned char *)(*(int *)(*(int *)(p+2)+0x2c)+0x20)&1)){slot=(int *)(_D_0032519C+_D_003251CC*36);++_D_003251CC;slot[0]=(int)p;slot[1]=*(int *)(p+2);slot[3]=0;}*p=0;}}

void _func_00108040(short *p){extern int _D_003080FC;extern int _D_003251CC;extern char *_D_0032519C;int *slot;if(*(int *)(p+2)==_D_003080FC){if(*p&&!(*(unsigned char *)(*(int *)(*(int *)(p+2)+0x2c)+0x20)&1)){slot=(int *)(_D_0032519C+_D_003251CC*36);++_D_003251CC;slot[0]=(int)p;slot[1]=*(int *)(p+2);slot[3]=0;}*p=0;}}

void _func_00108090(char *p) { extern float _D_00307DB4; extern int g_player; void _func_001100A0(...); float _func_0012E870(...); void _func_00107BF0(...); int a,b; float d; if (*(float *)(p+0x14) < _D_00307DB4) { _func_001100A0(*(int *)(g_player+0x2c),&a); _func_001100A0(*(int *)(*(int *)(p+4)+0x2c),&b); d=*(float *)(p+0x20); if (_func_0012E870(a+0x30,b+0x30) <= d*d) _func_00107BF0(p,g_player); *(float *)(p+0x14)=_D_00307DB4+*(float *)(p+0x30); } }

void _func_00108120(char *p) { extern float _D_00307DB4; extern int g_player; void _func_001100A0(...); float _func_0012E870(...); void _func_00107BF0(...); int a,b; float d; if (*(float *)(p+0x14) < _D_00307DB4) { _func_001100A0(*(int *)(g_player+0x2c),&a); _func_001100A0(*(int *)(*(int *)(p+4)+0x2c),&b); d=*(float *)(p+0x20); if (_func_0012E870(a+0x30,b+0x30) > d*d) _func_00107BF0(p,g_player); *(float *)(p+0x14)=_D_00307DB4+*(float *)(p+0x30); } }

void _func_001081B0(char *p){extern float _D_00307DB4;extern int g_player,_D_003251CC;extern char *_D_0032519C;int *slot;if(*(float *)(p+0x14)<_D_00307DB4){int v=g_player;if(*(short *)p&&!(*(unsigned char *)(*(int *)(*(int *)(p+4)+0x2c)+0x20)&1)){slot=(int *)(_D_0032519C+_D_003251CC*36);++_D_003251CC;slot[0]=(int)p;slot[1]=*(int *)(p+4);slot[3]=v;}*(float *)(p+0x14)=_D_00307DB4+*(float *)(p+0x20);}}

extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strcpy, strcat, strlen)
void func_00108220(int param_1)
{
  int func_0011B4F0(...);
  float func_00116480(...);
  int func_001313C0(float);
  int obj, data, anim, n, tag;
  float dir, lo, end, limit, mark;
  char name[128];

  obj = *(int *)(param_1 + 4);
  if (!(*(unsigned char *)(*(int *)(obj + 0x2c) + 0x20) & 1) &&
      (data = *(int *)(obj + 0x84)) != 0 && *(short *)(data + 0xc) != 0) {
    tag = *(int *)(param_1 + 0x30);
    if (tag != 0) {
      strcpy(name, *(char **)(obj + 0x70));
      strcat(name, (char *)(*(int *)(obj + 0x84) + 0x1c));
      if (func_0011B4F0(name, tag) != 0)
        return;
    } else {
      n = strlen((char *)(data + 0x1c));
      if (n != 0)
        return;
    }
    if ((anim = **(int **)(*(int *)(*(int *)(param_1 + 4) + 0x84) + 0x10)) != 0) {
      dir = 1.0f;
      if (*(int *)(anim + 0x10) == 4 || *(int *)(anim + 0x10) == 5)
        dir = -1.0f;
      n = func_001313C0(func_00116480(anim));
      end = (float)n;
      lo = (float)*(unsigned short *)(anim + 0x18);
      if (lo > *(float *)(param_1 + 0x14) ||
          (float)*(unsigned short *)(anim + 0x1a) < *(float *)(param_1 + 0x14)) {
        if (dir == 1.0f)
          *(float *)(param_1 + 0x14) = lo - 1.0f;
        else
          *(float *)(param_1 + 0x14) = (float)*(unsigned short *)(anim + 0x1a) + 1.0f;
      }
      limit = dir * end;
      if (dir * *(float *)(param_1 + 0x14) > limit) {
        if (dir == 1.0f)
          *(float *)(param_1 + 0x14) = (float)*(unsigned short *)(anim + 0x18) - 1.0f;
        else
          *(float *)(param_1 + 0x14) = (float)*(unsigned short *)(anim + 0x1a) + 1.0f;
      }
      if (end != *(float *)(param_1 + 0x14)) {
        mark = dir * *(float *)(param_1 + 0x20);
        if (dir * *(float *)(param_1 + 0x14) < mark && mark <= limit)
          _func_00107BF0((short *)param_1, 0);
      }
      *(float *)(param_1 + 0x14) = end;
    }
  }
}
int _func_001074C0(...);
void _func_00108440(char *p) { extern float _D_00307DB4; char _func_001074C0(int,char *); void _func_00107BF0(...); if (*(float *)(p+0x1c) < _D_00307DB4) { if (_func_001074C0(*(int *)(p+4),p)) _func_00107BF0(p,0); *(float *)(p+0x1c)=_D_00307DB4+*(float *)(p+0x30); } }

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
extern undefined4 D_00324AFC;
extern undefined4 D_003251CC;
extern undefined4 D_0032519C;

// Prototypes needed for the function body
void func_00107DC0(undefined4 arg1);
int func_000F9BB0(undefined4 arg1, undefined4 arg2);
