/* 12 functions from 0x00096F70 to 0x000978F6, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct MeshObj { char pad0[0xf4]; struct MeshData *mesh; int vbuf; int *ibuf; int h1; int h2; int total; char pad1[0xc]; int val; };
extern "C" void (__stdcall *__imp__RtlEnterCriticalSection)(void *);
extern "C" void (__stdcall *__imp__RtlLeaveCriticalSection)(void *);
struct MeshEntry { int pad0[8]; unsigned short *indices; unsigned int count; int pad1[2]; };
struct MeshData { MeshEntry *entries; int pad0; unsigned int entryCount; unsigned int vertCount; int pad1; int *verts; };

/* The XDK's inline Direct3D wrappers. */
struct VertexBuffer;
struct IndexBuffer { int common; unsigned short *data; };
VertexBuffer *__stdcall func_0014E3D0(unsigned int length);
unsigned char *__stdcall func_0014E420(VertexBuffer *buffer, unsigned int flags);
IndexBuffer *__stdcall func_0014E390(unsigned int length);
__forceinline long __stdcall CreateVertexBuffer(unsigned int length, unsigned int usage, unsigned int fvf, unsigned int pool, VertexBuffer **out)
{
  *out = func_0014E3D0(length);
  return *out ? 0 : 0x8007000e;
}
__forceinline long __stdcall LockVertexBuffer(VertexBuffer *buffer, unsigned int offset, unsigned int size, unsigned char **out, unsigned int flags)
{
  *out = func_0014E420(buffer, flags) + offset;
  return 0;
}
__forceinline long __stdcall CreateIndexBuffer(unsigned int length, unsigned int usage, unsigned int format, unsigned int pool, IndexBuffer **out)
{
  *out = func_0014E390(length);
  return *out ? 0 : 0x8007000e;
}
struct VertexBuffer
{
  int common; int data; int lock;
  __forceinline long __stdcall Lock(unsigned int offset, unsigned int size, unsigned char **out, unsigned int flags) { return LockVertexBuffer(this, offset, size, out, flags); }
};
struct MeshRender { char pad0[0xf4]; MeshData *mesh; VertexBuffer *vbuf; IndexBuffer *ibuf; int image; int texture; unsigned int total; char pad1[0xc]; float height; };
struct MeshModel { char pad0[0x2c]; MeshRender *render; };
struct __declspec(align(16)) MeshMatrix { float m[4][4]; };

void _func_00096F70(int param_1)
{
  int func_00096230(int);
  int *new_var2;
  void func_00096E40(int);
  int __stdcall func_0014E3D0(int);
  int *__stdcall func_0014E420(int, int);
  int *__stdcall func_0014E390(int);
  int **func_0009C7A0(int, void *, int);
  void func_00131990(void *);
  int func_0011BF40(int, int);
  int *new_var;
  int func_0011BDD0(int, int);
  int new_var3;
  void func_00110060(int, void *);
  extern char D_003326AC;
  extern char D_001D6BFC;
  extern char D_001D29C7;
  int s = *((int *) (param_1 + 0x2c));
  unsigned int i;
  unsigned int j;
  unsigned int k;
  int *v;
  int **q;
  int h;
  int new_var4;
  unsigned short *dst;
  __declspec(align(16)) int buf[15];
  *((int *) (s + 0xf4)) = func_00096230(s);
  func_00096E40(param_1);
  __imp__RtlEnterCriticalSection(&D_003326AC);
  new_var4 = s;
  h = func_0014E3D0((*((MeshData **) (new_var4 + 0xf4)))->vertCount << 4);
  D_001D6BFC = 0xf8;
  *((int *) (new_var4 + D_001D6BFC)) = h;
  v = func_0014E420(h, 0);
  new_var3 = new_var4;
  for (i = 0; i < (*((MeshData **) (new_var4 + 0xf4)))->vertCount; i++)
  {
    v[0] = (*((MeshData **) (new_var4 + 0xf4)))->verts[i * 3];
    v[1] = (*((MeshData **) (new_var4 + 0xf4)))->verts[(i * 3) + 1];
    v[2] = (*((MeshData **) (new_var3 + 0xf4)))->verts[(i * 3) + 2];
    v[3] = -1;
    v += 4;
  }

  for (k = 0; k < (*((MeshData **) (new_var4 + 0xf4)))->entryCount; k++)
  {
    *((int *) (new_var4 + 0x108)) += (*((MeshData **) (new_var4 + 0xf4)))->entries[k].count;
  }

  *((int **) (new_var4 + 0xfc)) = func_0014E390((*((int *) (new_var4 + 0x108))) << 1);
  *((int *) (new_var4 + 0x108)) = 0;
  for (j = 0; j < (*((MeshData **) (new_var4 + 0xf4)))->entryCount; j++)
  {
    dst = (unsigned short *) ((*((int *) ((*((int *) (new_var4 + 0xfc))) + 4))) + ((*((int *) (new_var4 + 0x108))) * 2));
    for (i = 0; i < (*((MeshData **) (new_var4 + 0xf4)))->entries[j].count; i++)
    {
      *dst = (*((MeshData **) (new_var4 + 0xf4)))->entries[j].indices[i];
      dst++;
    }

    *((int *) (new_var4 + 0x108)) += (*((MeshData **) (new_var4 + 0xf4)))->entries[j].count;
  }

  q = func_0009C7A0(param_1, &D_001D6BFC, 0);
  if (q == 0)
  {
    for (;;)
    {
      ;
    }

  }
  func_00131990(&D_001D29C7);
  new_var2 = *q;
  new_var = new_var2;
  *((int *) (new_var4 + 0x100)) = func_0011BF40((int) new_var, 0);
  *((int *) (new_var4 + 0x104)) = func_0011BDD0(*((int *) (new_var4 + 0x100)), 0);
  func_00131990(&D_001D29C7);
  __imp__RtlLeaveCriticalSection(&D_003326AC);
  func_00110060(*((int *) (param_1 + 0x2c)), buf);
  *((int *) (new_var4 + 0x118)) = buf[14];
}
