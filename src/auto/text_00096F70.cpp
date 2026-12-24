/* 12 functions from 0x00096F70 to 0x000978F6, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct MeshObj { char pad0[0xf4]; struct MeshData *mesh; int vbuf; int *ibuf; int h1; int h2; int total; char pad1[0xc]; int val; };
extern "C" void (__stdcall *__imp__RtlEnterCriticalSection)(void *);
extern "C" void (__stdcall *__imp__RtlLeaveCriticalSection)(void *);
struct MeshEntry { int pad0[8]; unsigned short *indices; unsigned int count; int pad1[2]; };
struct MeshData { MeshEntry *entries; int pad0; unsigned int entryCount; unsigned int vertCount; int pad1; int *verts; };

void _func_00096F70(int param_1)
{
  struct MeshData *func_00096230(MeshObj *);
  void func_00096E40(int);
  int __stdcall func_0014E3D0(int);
  int *__stdcall func_0014E420(int, int);
  int *__stdcall func_0014E390(int);
  int **object_get_property(int, void *, int);
  void func_00131990(void *);
  int func_0011BF40(int, int);
  int func_0011BDD0(int, int);
  void func_00110060(int, void *);
  extern char D_003326AC, D_001D6BFC, D_001D29C7;
  MeshObj *s = *(MeshObj **)(param_1 + 0x2c);
  unsigned int i, j, k;
  int *v;
  int **q;
  unsigned short *dst;
  __declspec(align(16)) int buf[15];

  s->mesh = func_00096230(s);
  func_00096E40(param_1);
  __imp__RtlEnterCriticalSection(&D_003326AC);
  s->vbuf = func_0014E3D0(s->mesh->vertCount << 4);
  v = func_0014E420(s->vbuf, 0);
  for (i = 0; i < s->mesh->vertCount; i++) {
    v[0] = s->mesh->verts[i * 3];
    v[1] = s->mesh->verts[i * 3 + 1];
    v[2] = s->mesh->verts[i * 3 + 2];
    v[3] = -1;
    v += 4;
  }
  for (k = 0; k < s->mesh->entryCount; k++) {
    s->total += s->mesh->entries[k].count;
  }
  s->ibuf = func_0014E390(s->total << 1);
  s->total = 0;
  for (j = 0; j < s->mesh->entryCount; j++) {
    dst = (unsigned short *)(s->ibuf[1] + s->total * 2);
    for (i = 0; i < s->mesh->entries[j].count; i++) {
      *dst = s->mesh->entries[j].indices[i];
      dst++;
    }
    s->total += s->mesh->entries[j].count;
  }
  q = object_get_property(param_1, &D_001D6BFC, 0);
  if (q == 0)
    for (;;) ;
  func_00131990(&D_001D29C7);
  s->h1 = func_0011BF40((int)*q, 0);
  s->h2 = func_0011BDD0(s->h1, 0);
  func_00131990(&D_001D29C7);
  __imp__RtlLeaveCriticalSection(&D_003326AC);
  func_00110060(*(int *)(param_1 + 0x2c), buf);
  s->val = buf[14];
}
