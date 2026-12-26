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
struct MeshVec2 { float x, y; };
struct MeshVec3 { float x, y, z; };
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

#pragma optimize("y", on)

extern unsigned int __cdecl _func_0013E9DB(unsigned int);
extern void __cdecl _func_00117100(void);
extern void __cdecl _func_00117130(void);
extern int __cdecl _func_00116A90(int, int, int);

void func_001191B0(int param_1, unsigned char *param_2)
{
  int p = *(int *)(param_1 + 0xb0);
  if (p) {
    *(float *)(p + 0x50) = (float)(unsigned int)*param_2;
  }
}

