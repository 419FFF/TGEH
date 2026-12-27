/* 8 functions from 0x00118240 to 0x001191D1, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct Grp118 { unsigned int n; int a; char pad[0x20]; int *c; int d; };
struct Ent118 { int obj; int flags; char pad[0xb0]; };
struct Blk118 { int w[46]; };
struct Tab118 { unsigned int n; short cnt; unsigned short pad; int u8; int uc; Blk118 *ents; };
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcat)
struct MeshVec2 {
  float x, y;
};
struct MeshVec3 {
  float x, y, z;
  void operator=(const MeshVec3 &v) { x = v.x; y = v.y; z = v.z; }
};
static inline void copyVec2(MeshVec2 &d, const MeshVec2 &s) { d.x = s.x; d.y = s.y; }
struct MeshLayer { void *tex[4]; char pad10[0x54]; };
struct MeshShader { int type; int alpha; char pad8[0x24]; int blend; char pad30[0x24]; MeshLayer layers[1]; };
struct MeshGeom {
  int unk0; int texture; int unk8; unsigned int vertexCount;
  void *vertices, *x14, *x18, *x1c, *x20, *x24, *x28;
  int x2c; void *x30; unsigned int indexCount; void *indices;
  int x3c, x40; unsigned int stripCount; void **strips;
};
struct MeshPart {
  MeshGeom *geom; int flags; char pad8[0x80];
  MeshVec2 x88, x90, x98, xa0;
  unsigned int layerCount; int xac; MeshShader *shader; int xb4;
};
struct MeshModel {
  unsigned int partCount; unsigned short opaqueCount; unsigned short pad6; int x8, xc;
  MeshPart *parts; unsigned int flags; MeshVec3 x18, x24; int x30; unsigned int welded;
};
struct ModelEnt {
  int x0; int texture; MeshVec2 x8, x10, x18, x20; int x28; int x2c;
};
struct Model {
  unsigned int flags; unsigned short count; unsigned short opaqueCount; ModelEnt *ents; int collision;
  MeshVec3 x10; int x1c; int x20; MeshVec3 x24; int x30;
};
extern char D_003268D4;
extern bool func_00131A10(char*);
extern void func_00117100(void);
extern int func_00126120(char*);
extern void *func_00126180(int);
Model *func_00118240(char *name)
{
  void func_00117130(void);
  void *func_00116A90(int, int, int);
  void func_00116FB0(void *);
  int func_001295D0(int);
  int func_00117650(MeshPart *);
  int func_00132B80(int, int);
  void func_00126300(int);
  void func_00117710(MeshPart *, ModelEnt *);
  void func_00125E80(char *, MeshModel **);
  void func_001177F0(MeshModel *);
  int weld_model_build(MeshModel *);
  int func_001329E0(MeshPart *);
  void func_00117460(MeshModel *);
  MeshModel *mesh;
  Model *model;
  unsigned int i, j, k;
  int pathbuf[64];
  char *path = (char *)pathbuf;

  strcpy(path, name);
  path[strlen(path) - 3] = 0;
  strcat(path, "bmsh");
  if (func_00131A10(path)) {
    func_00117100();
    int file = func_00126120(path);
    MeshModel *data = (MeshModel *)func_00126180(file);
    func_00117130();
    mesh = data;
    mesh->parts = (MeshPart *)func_00126180(file);
    model = (Model *)func_00116A90(sizeof(Model), 1, 1);
    model->x24 = mesh->x18;
    model->x10 = mesh->x24;
    model->x20 = mesh->x30;
    model->flags = mesh->flags;
    model->count = mesh->partCount;
    model->opaqueCount = mesh->opaqueCount;
    model->ents = (ModelEnt *)func_00116A90(model->count * sizeof(ModelEnt), 1, 1);
    for (i = 0; i < mesh->partCount; i++) {
      MeshPart *part = &mesh->parts[i];
      part->shader = (MeshShader *)func_00126180(file);
      for (j = 0; j < part->layerCount; j++) {
        part->shader->layers[j].tex[0] = func_00126180(file);
        part->shader->layers[j].tex[1] = func_00126180(file);
        part->shader->layers[j].tex[2] = func_00126180(file);
        part->shader->layers[j].tex[3] = func_00126180(file);
      }
    }
    if (mesh->welded > 0)
      model->collision = func_001295D0(file);
    for (i = 0; i < model->count; i++) {
      model->ents[i].texture = func_00117650(&mesh->parts[i]);
      for (k = 0; k < 4; k++)
        copyVec2((&model->ents[i].x8)[k], (&mesh->parts[i].x88)[k]);
      model->ents[i].x2c = func_00132B80(file, model->ents[i].texture);
    }
    func_00126300(file);
    for (i = 0; i < model->count; i++)
      func_00117710(&mesh->parts[i], &model->ents[i]);
    func_00116FB0(data);
    return model;
  }

  func_00125E80(name, &mesh);
  for (i = 0; i < mesh->partCount; i++) {
    if (mesh->parts[i].geom->indexCount == 0) {
      if (mesh->parts[i].shader->blend == 0)
        mesh->opaqueCount--;
      func_00116FB0(mesh->parts[i].geom->indices);
      if (mesh->parts[i].geom->vertices) func_00116FB0(mesh->parts[i].geom->vertices);
      if (mesh->parts[i].geom->x14) func_00116FB0(mesh->parts[i].geom->x14);
      if (mesh->parts[i].geom->x18) func_00116FB0(mesh->parts[i].geom->x18);
      if (mesh->parts[i].geom->x1c) func_00116FB0(mesh->parts[i].geom->x1c);
      if (mesh->parts[i].geom->x20) func_00116FB0(mesh->parts[i].geom->x20);
      if (mesh->parts[i].geom->x24) func_00116FB0(mesh->parts[i].geom->x24);
      if (mesh->parts[i].geom->x28) func_00116FB0(mesh->parts[i].geom->x28);
      if (mesh->parts[i].geom->x30) func_00116FB0(mesh->parts[i].geom->x30);
      for (j = 0; j < mesh->parts[i].layerCount; j++) {
        for (k = 0; k < 4; k++) {
          if (mesh->parts[i].shader->layers[j].tex[k])
            func_00116FB0(mesh->parts[i].shader->layers[j].tex[k]);
        }
      }
      if (mesh->parts[i].geom->strips) {
        for (j = 0; j < mesh->parts[i].geom->stripCount; j++)
          func_00116FB0(mesh->parts[i].geom->strips[j]);
        func_00116FB0(mesh->parts[i].geom->strips);
      }
      func_00116FB0(mesh->parts[i].geom);
      func_00116FB0(mesh->parts[i].shader);
      for (j = i + 1; j < mesh->partCount; j++)
        mesh->parts[j - 1] = mesh->parts[j];
      mesh->partCount--;
      i--;
    }
  }
  func_001177F0(mesh);
  int collision;
  if (D_003268D4 == 1)
    collision = 0;
  else
    collision = weld_model_build(mesh);
  model = (Model *)func_00116A90(sizeof(Model), 1, 1);
  model->x24 = mesh->x18;
  model->x10 = mesh->x24;
  model->x20 = mesh->x30;
  model->flags = mesh->flags;
  model->collision = collision;
  if (mesh->flags & 4) {
    model->count = 0;
    model->opaqueCount = 0;
    model->ents = 0;
  } else {
    model->count = mesh->partCount;
    model->opaqueCount = mesh->opaqueCount;
    model->ents = (ModelEnt *)func_00116A90(model->count * sizeof(ModelEnt), 1, 1);
    for (i = 0; i < model->count; i++) {
      func_00117710(&mesh->parts[i], &model->ents[i]);
      model->ents[i].texture = func_00117650(&mesh->parts[i]);
      mesh->parts[i].geom->texture = model->ents[i].texture;
      for (k = 0; k < 4; k++)
        copyVec2((&model->ents[i].x8)[k], (&mesh->parts[i].x88)[k]);
    }
    for (i = 0; i < model->count; i++)
      model->ents[i].x2c = func_001329E0(&mesh->parts[i]);
  }
  func_00117460(mesh);
  return model;
}

#pragma optimize("y", on)
void _func_00118A80(int unused, unsigned char *p)
{
  int _func_00132C60(...); int _func_00129C90(...); int _func_0011B990(...); int _func_00116FB0(...); int _func_001296A0(...);
  unsigned int i = 0;
  unsigned int j;
  int k;
  Grp118 *g;
#define EL ((Grp118*)((int*)p)[2])
  if (i < ((Tab118*)p)->cnt + 0u && 0) {}
  if (i < *(unsigned short*)(p + 4)) {
    do {
      g = &EL[i];
      _func_00132C60(g->d);
      g = &EL[i];
      _func_00129C90(g->a);
      for (j = 0; j < EL[i].n; j++) {
        for (k = 0; k < 4; k++) {
          int v = *(int*)((char*)EL[i].c + j * 0x64 + k * 4);
          if (v) _func_0011B990(v);
        }
      }
      if (EL[i].c) _func_00116FB0(EL[i].c);
      i++;
    } while (i < *(unsigned short*)(p + 4));
  }
  _func_00116FB0(*(int*)(p + 8));
  if (*(int*)(p + 0xc)) _func_001296A0(*(int*)(p + 0xc));
  _func_00116FB0(p);
}
undefined4 func_00118B70(undefined4 *param_1)
{
  int func_00117100(...);
  int func_00116A90(...);
  int func_00117130(...);
  undefined4 uVar1;
  
  func_00117100();
  uVar1 = func_00116A90(0x38,1,1);
  func_00117130();
  *param_1 = uVar1;
  return uVar1;
}

void _func_00118BA0(unsigned int *p)
{
  int func_00117100(...); int func_00116A90(...); int func_00117130(...); int func_00116FB0(...);
  unsigned int i;
  unsigned int n = *p;
  *(unsigned short*)(p + 1) = 0;
  for (i = 0; i < *p; i++) {
    if (*(int*)(((Blk118*)p[4])[i].w[0x2c] + 0x2c) == 0) (*(unsigned short*)(p + 1))++;
  }
  if (n != *(unsigned short*)(p + 1)) {
    Blk118 *buf;
    unsigned int a, b;
    func_00117100();
    buf = (Blk118*)func_00116A90(*p * 0xb8, 1, 1);
    func_00117130();
    memcpy(buf, (void*)p[4], *p * 0xb8);
    a = 0;
    b = *(unsigned short*)(p + 1);
    for (i = 0; i < *p; i++) {
      if (*(int*)(buf[i].w[0x2c] + 0x2c) == 0) ((Blk118*)p[4])[a++] = buf[i];
      else ((Blk118*)p[4])[b++] = buf[i];
    }
    func_00116FB0(buf);
  }
}

extern unsigned int __cdecl _func_0013E9DB(unsigned int);
extern void __cdecl _func_00117100(void);
extern void __cdecl _func_00117130(void);
extern int __cdecl _func_00116A90(int, int, int);
void __cdecl _func_00118CB0(int *param_1, unsigned int *param_2)
{
  struct Elem
  {
    int ptr;
    int type;
    int unk8[44];
  };
  struct Obj
  {
    unsigned int count;
    short unk4;
    short unk6;
    int unk8[2];
    Elem *elems;
  };
  Obj *obj = (Obj *)param_1;
  unsigned int n = _func_0013E9DB(*param_2);
  unsigned int i;
  obj->unk6 = 0;
  obj->count = n;
  _func_00117100();
  obj->elems = (Elem *)_func_00116A90(n * sizeof(Elem), 1, 1);
  for (i = 0; i < n; i++) {
    obj->elems[i].ptr = _func_00116A90(0x4c, 1, 1);
    obj->elems[i].type = 0x11;
  }
  _func_00117130();
}

void func_00118D20(uint *param_1, undefined4 *param_2)
{
  int func_0013E9DB(...);
  struct Entry {
    char *obj;
    uint flags;
    char unk8[0xae];
    unsigned short b6;
  };
  struct List {
    uint count;
    int unk4[3];
    Entry *items;
  };
  List *list = (List *)param_1;
  uint iVar2;
  uint i;

  iVar2 = func_0013E9DB(*param_2);
  if (iVar2 > 0) {
    for (i = 0; i < list->count; i++) {
      list->items[i].flags |= 0x20000;
      list->items[i].b6 |= 1;
      *(int *)(list->items[i].obj + 0x2c) = iVar2;
    }
  }
}

int func_00118D90(int param_1) {
 unsigned short *idx=(unsigned short *)(param_1+6);
 unsigned short n=*idx;
 int entry=*(int *)(param_1+0x10)+(unsigned int)n*0xb8;
 *idx=n+1;
 int **slot=(int **)entry;
 int *obj=*slot;
 *(int *)(obj+2)=3;
 return (int)entry;
}

/* Adds the texture file names in list (NULL-terminated, paths allowed) to the next entry of
   the object's texture table, creating the table on first use. Each name is stored without
   its directory. An entry with no names gets default texture settings; a name starting with
   'a' or 'A' in the first slot makes it an alpha texture. Then the entry index advances. */
void texture_table_add_names(char *self, char **list)
{
  int func_00116A90(...);
  int func_00117130(...);
  struct Tex { int type; int alpha; int pad8[8]; int x28, x2c, x30, x34, x38, x3c, x40, x44, x48, x4c, x50; char *names[4]; };
  bool found;
  int i, j;
  char *base;

  found = false;
  if (*(Tex **)(self + 0xb0) == 0) {
    func_00117100();
    *(Tex **)(self + 0xb0) = (Tex *)func_00116A90(1000, 1, 1);
    func_00117130();
  }
#define T ((*(Tex **)(self + 0xb0))[*(int *)(self + 0xa8)])
  for (i = 0; list[i] != 0; i++) {
    if (strlen(list[i]) != 0) {
      base = list[i];
      for (j = 0; j < (int)strlen(list[i]); j++) {
        if (list[i][j] == ':' || list[i][j] == '/' || list[i][j] == '\\')
          base = &list[i][j + 1];
      }
      func_00117100();
      T.names[i] = (char *)func_00116A90(strlen(base) + 1, 1, 1);
      func_00117130();
      strcpy(T.names[i], base);
      if (i == 0) {
        T.type = 2;
        T.alpha = 0;
        T.x28 = 1;
        T.x2c = 0;
        T.x48 = 0;
        T.x44 = 1;
        T.x30 = 0;
        T.x4c = 0;
        T.x34 = 0;
        T.x38 = 0;
        T.x3c = 0;
        T.x40 = 0x3f800000;
        T.x50 = 0;
      }
      if ((*base == 'a' || *base == 'A') && i == 0) {
        T.alpha = 1;
        T.x28 = 4;
        T.x2c = 5;
        T.x48 = 0;
        T.x44 = 0;
      }
      found = true;
    }
  }
  if (!found) {
    T.type = 0;
    T.alpha = 0;
    T.x28 = 1;
    T.x2c = 0;
    T.x48 = 0;
    T.x44 = 1;
    T.x30 = 0;
    T.x4c = 0;
    T.x34 = 0;
    T.x38 = 0;
    T.x3c = 0;
    T.x40 = 0x3f800000;
    T.x50 = 0;
  }
#undef T
  (*(int *)(self + 0xa8))++;
}
