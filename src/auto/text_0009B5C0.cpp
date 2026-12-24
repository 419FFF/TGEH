/* 8 functions from 0x0009B5C0 to 0x0009C582, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct SoundItem { int unk0; short unk4; short unk6; int unk8; int unkC; int unk10; int unk14; };
struct SoundEntry { char unk0[0xc]; short type; unsigned short count; SoundItem *items; };
struct SoundModel { char unk0[0x2c]; unsigned int entryCount; SoundEntry *entries; };
struct SoundState { char unk0[0xc]; short state; unsigned short count; };
struct SoundObj { char unk0[0xc]; char *name; char unk10[2]; char type; char unk13[9]; SoundModel *model; SoundState *state; };

extern unsigned char D_00308150,D_00308151,D_00308152; extern void func_0006FD40(void); void func_0009B5C0(void){ D_00308150=0; D_00308151=0; D_00308152=0; func_0006FD40(); }

void func_0009BDB0(int param_1, float *param_2, float *param_3, undefined4 param_4)
{
  extern undefined D_00325320;
  int func_00110060(...);
  int func_0012F560(...);
  int func_0012F7A0(...);
  struct __declspec(align(16)) Vec { float x, y, z; };
  struct __declspec(align(16)) Mat { float m[16]; };
  typedef void (*BoundsFunc)(int, Vec *, Vec *);
  Vec corner;
  Vec hi;
  Vec lo;
  Mat matrix;
  BoundsFunc bounds;
  unsigned int i;
  int *child;

  hi.x = -3.402823466e+38f;
  hi.y = -3.402823466e+38f;
  hi.z = -3.402823466e+38f;
  lo.x = 3.402823466e+38f;
  lo.y = 3.402823466e+38f;
  lo.z = 3.402823466e+38f;
  bounds = *(BoundsFunc *)(&D_00325320 + *(unsigned char *)(param_1 + 0x22) * 0x1c);
  if (bounds != 0) {
    bounds(param_1, &lo, &hi);
    func_00110060(param_1, &matrix);
    func_0012F560(&matrix, param_4);
    for (i = 0; i < 8; i++) {
      if (i & 1)
        corner.x = hi.x;
      else
        corner.x = lo.x;
      if (i & 2)
        corner.y = hi.y;
      else
        corner.y = lo.y;
      if (i & 4)
        corner.z = hi.z;
      else
        corner.z = lo.z;
      func_0012F7A0(&corner, &matrix);
      if (param_3[0] < corner.x)
        param_3[0] = corner.x;
      if (param_3[1] < corner.y)
        param_3[1] = corner.y;
      if (param_3[2] < corner.z)
        param_3[2] = corner.z;
      if (param_2[0] > corner.x)
        param_2[0] = corner.x;
      if (param_2[1] > corner.y)
        param_2[1] = corner.y;
      if (param_2[2] > corner.z)
        param_2[2] = corner.z;
    }
  }
  for (child = *(int **)(param_1 + 0x28); child != 0; child = (int *)child[3]) {
    if ((*((unsigned char *)child + 6) & 8) == 0)
      func_0009BDB0(*child, param_2, param_3, param_4);
  }
}

void func_0009BF40(int o)
{
 int func_00110170(...); int func_00110060(...); int func_0009BDB0(...); int func_0012F7A0(...);
 int vec3_add(...); int vec3_sub(...); int func_0006B5A0(...);
 void func_0012ECA0(int, float);
 float vec3_length(...);
 extern char D_001D3CC4;
 char m[0x4c];
 float mn[3], mx[3], p[3], one;
 unsigned int i, k;
 int e, j;
 func_00110170(*(int *)(o + 0x2c));
 func_00110060(*(int *)(o + 0x2c), m);
 mn[0] = 3.4028235e+38f; mn[1] = 3.4028235e+38f; mn[2] = 3.4028235e+38f;
 mx[0] = -3.4028235e+38f; mx[1] = -3.4028235e+38f; mx[2] = -3.4028235e+38f;
 func_0009BDB0(*(int *)(o + 0x2c), mn, mx, m);
 if (*(unsigned char *)(o + 0x14) == 2 || *(unsigned char *)(o + 0x14) == 4) {
  e = *(int *)(o + 0x1c);
  j = 0;
  for (i = 0; i < *(unsigned int *)(e + 0x24); i++) {
   if (*(int *)(*(int *)(e + 0x28) + j + 0x44) == 3) {
    one = 1.0f;
    for (k = 0; k < 8; k++) {
     if (k & 1) p[0] = *(float *)(*(int *)(e + 0x28) + j + 0x54) + *(float *)(*(int *)(e + 0x28) + j + 0x48);
     else p[0] = *(float *)(*(int *)(e + 0x28) + j + 0x48) - *(float *)(*(int *)(e + 0x28) + j + 0x54);
     if (k & 2) p[1] = *(float *)(*(int *)(e + 0x28) + j + 0x58) + *(float *)(*(int *)(e + 0x28) + j + 0x4c);
     else p[1] = *(float *)(*(int *)(e + 0x28) + j + 0x4c) - *(float *)(*(int *)(e + 0x28) + j + 0x58);
     if (k & 4) p[2] = *(float *)(*(int *)(e + 0x28) + j + 0x5c) + *(float *)(*(int *)(e + 0x28) + j + 0x50);
     else p[2] = *(float *)(*(int *)(e + 0x28) + j + 0x50) - *(float *)(*(int *)(e + 0x28) + j + 0x5c);
     func_0012F7A0(p, *(int *)(e + 0x28) + j);
     if (mx[0] < p[0]) mx[0] = p[0];
     if (mx[1] < p[1]) mx[1] = p[1];
     if (mx[2] < p[2]) mx[2] = p[2];
     if (p[0] < mn[0]) mn[0] = p[0];
     if (p[1] < mn[1]) mn[1] = p[1];
     if (p[2] < mn[2]) mn[2] = p[2];
    }
   }
   j += 0x70;
  }
 }
 if (mx[0] < mn[0]) { mn[0] = 0; mx[0] = 0; }
 if (mx[1] < mn[1]) { mn[1] = 0; mx[1] = 0; }
 if (mx[2] < mn[2]) { mn[2] = 0; mx[2] = 0; }
 vec3_add(o + 0x40, mn, mx);
 func_0012ECA0(o + 0x40, 0.5f);
 vec3_sub(o + 0x30, mx, mn);
 func_0012ECA0(o + 0x30, 0.5f);
 if (*(char *)(o + 0x14) != 0) func_0006B5A0(o, &D_001D3CC4);
 *(float *)(o + 0x50) = vec3_length(o + 0x30);
}

void func_0009C1F0(int param_1, undefined4 param_2)
{
  extern undefined4 D_003268B0;
  int func_0011AF70(...);
  undefined4 *puVar1;
  
  if (*(byte *)(param_1 + 0x22) == D_003268B0) {
    func_0011AF70(param_1,param_2);
  }
  for (puVar1 = *(undefined4 **)(param_1 + 0x28); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    if ((*(byte *)((int)puVar1 + 6) & 8) == 0) {
      func_0009C1F0(*puVar1,param_2);
    }
  }
  return;
}

void func_0009C240(int p)
{
 int func_00116FB0(...); int func_001160B0(...); int func_00116160(...); int func_000A1CB0(...);
 unsigned int i;
 if(*(int *)(p+0x28)) func_00116FB0(*(int *)(p+0x28));
 if(*(int *)(p+0x5c)) {
  i=0;
  if(*(unsigned char *)(p+0x57)>0) do {
   func_001160B0(*(int *)(*(int *)(p+0x5c)+i*4)); ++i;
  } while(i<*(unsigned char *)(p+0x57));
  func_00116FB0(*(int *)(p+0x5c));
 }
 if(*(int *)(p+0x58)) {
  i=0;
  if(*(unsigned char *)(p+0x56)>0) do {
   func_00116160(*(int *)(*(int *)(p+0x58)+i*4)); ++i;
  } while(i<*(unsigned char *)(p+0x56));
  func_00116FB0(*(int *)(p+0x58));
 }
 if((*(unsigned char *)(p+0x11)&0x40)==0) func_000A1CB0(p+0x64);
 *(short *)(*(int *)(p+0x18)+0x2a) -= 1;
}

int func_0013F2E9(const char *, const char *);

struct NamedEntry { int unk0[3]; const char *name; };

static inline int CompareEntryNames(NamedEntry *x, NamedEntry *y)
{
    return func_0013F2E9(x->name, y->name);
}

int func_0009C2E0(const void *a, const void *b)
{
    NamedEntry *x = *(NamedEntry **)a;
    NamedEntry *y = *(NamedEntry **)b;
    return CompareEntryNames(x, y);
}
void func_0009C300(void)
{
  extern undefined4 D_003104B4;
  extern undefined D_0030C630;
  int func_0013E600(...);
  extern undefined D_001D73E4;
  extern undefined4 D_0030BFE0;
  int func_00116A90(...);
  int func_001053E0(...);
  extern undefined4 D_00307D18;
  int func_00116FB0(...);
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  
  iVar7 = 0;
  uVar8 = 1;
  if (1 < D_003104B4) {
    do {
      iVar3 = *(int *)(*(int *)(((undefined *)&D_0030C630) + uVar8 * 4) + 0x20);
      if (*(short *)(iVar3 + 0xc) == 0) {
        *(undefined2 *)(iVar3 + 0xc) = 1;
        if ((*(char *)(*(int *)(((undefined *)&D_0030C630) + uVar8 * 4) + 0x12) == '\x01') &&
           (iVar5 = func_0013E600(*(undefined4 *)(*(int *)(((undefined *)&D_0030C630) + uVar8 * 4) + 0xc),
                                   ((undefined *)&D_001D73E4)), iVar5 == 0)) {
          *(undefined2 *)(iVar3 + 0xc) = 2;
          iVar7 = iVar7 + (uint)*(ushort *)(iVar3 + 0xe);
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < D_003104B4);
  }
  D_0030BFE0 = 0;
  if (iVar7 != 0) {
    D_0030BFE0 = func_00116A90(iVar7 * 0x18,1,1);
  }
  iVar7 = 0;
  local_18 = 0;
  local_c = 0;
  if (D_003104B4 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(((undefined *)&D_0030C630) + local_c * 4) + 0x1c);
      local_10 = 0;
      if (*(int *)(iVar3 + 0x2c) != 0) {
        local_14 = 0;
        do {
          sVar2 = *(short *)(*(int *)(iVar3 + 0x30) + 0xc + local_14);
          iVar5 = *(int *)(iVar3 + 0x30) + local_14;
          if (sVar2 != 3) {
            puVar4 = *(undefined4 **)(iVar5 + 0x10);
            if (puVar4 != (undefined4 *)0x0) {
              *(undefined4 *)(iVar5 + 0x10) = 0;
              if (sVar2 == 2) {
                iVar7 = iVar7 * 0x18;
                uVar8 = 0;
                *(int *)(iVar5 + 0x10) = D_0030BFE0 + iVar7;
                puVar9 = puVar4;
                if (*(short *)(iVar5 + 0xe) != 0) {
                  do {
                    puVar1 = (undefined4 *)(D_0030BFE0 + iVar7);
                    *puVar1 = *puVar9;
                    puVar1[1] = puVar9[1];
                    puVar1[2] = puVar9[2];
                    puVar1[3] = puVar9[3];
                    puVar1[4] = puVar9[4];
                    puVar1[5] = puVar9[5];
                    uVar6 = func_001053E0(D_00307D18,*puVar9);
                    *(undefined4 *)(D_0030BFE0 + iVar7) = uVar6;
                    if (*(short *)((int)puVar9 + 6) == 1) {
                      uVar6 = func_001053E0(D_00307D18,puVar9[2]);
                      *(undefined4 *)(D_0030BFE0 + 8 + iVar7) = uVar6;
                    }
                    local_18 = local_18 + 1;
                    iVar7 = iVar7 + 0x18;
                    uVar8 = uVar8 + 1;
                    puVar9 = puVar9 + 6;
                  } while (uVar8 < *(ushort *)(iVar5 + 0xe));
                }
              }
              func_00116FB0(puVar4);
              iVar7 = local_18;
            }
            *(undefined2 *)(iVar5 + 0xc) = 3;
          }
          local_10 = local_10 + 1;
          local_14 = local_14 + 0x14;
        } while (local_10 < *(uint *)(iVar3 + 0x2c));
      }
      local_c = local_c + 1;
    } while (local_c < D_003104B4);
  }
  return;
}

extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(memcpy, strcpy)
void func_0009C510(char *path, char *base, char *ext)
{
  int last = 0;
  int i = 0;
  while (path[i] != 0) {
    if (path[i] == '.')
      last = i;
    i++;
  }
  if (base) {
    memcpy(base, path, last);
    base[last] = 0;
  }
  if (ext) {
    if (last == 0)
      strcpy(ext, path);
    else
      strcpy(ext, path + last + 1);
  }
}
