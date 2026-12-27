/* 12 functions from 0x00096F70 to 0x000978F6, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct MeshObj { char pad0[0xf4]; struct MeshData *mesh; int vbuf; int *ibuf; int h1; int h2; int total; char pad1[0xc]; int val; };
extern "C" void (__stdcall *__imp__RtlEnterCriticalSection)(void *);
extern "C" void (__stdcall *__imp__RtlLeaveCriticalSection)(void *);
extern "C" void (__stdcall *_imp__RtlEnterCriticalSection)(void *);
extern "C" void (__stdcall *_imp__RtlLeaveCriticalSection)(void *);
#define RtlEnterCriticalSection (*_imp__RtlEnterCriticalSection)
#define RtlLeaveCriticalSection (*_imp__RtlLeaveCriticalSection)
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

void _func_00096F70(MeshModel *model)
{
  MeshData *func_00096230(MeshRender *);
  void func_00096E40(MeshModel *);
  char **func_0009C7A0(MeshModel *, void *, int);
  void func_00131990(void *);
  int func_0011BF40(char *, int);
  int func_0011BDD0(int, int);
  void func_00110060(MeshRender *, MeshMatrix *);
  extern char g_texture_lock;
  extern char D_001D6BFC;
  extern char D_001D29C7;
  MeshRender *s = model->render;
  unsigned int i;
  unsigned int j;
  int *v;
  char **name;
  unsigned short *dst;
  MeshMatrix matrix;

  s->mesh = func_00096230(s);
  func_00096E40(model);
  __imp__RtlEnterCriticalSection(&g_texture_lock);
  CreateVertexBuffer(s->mesh->vertCount * 16, 0, 0, 0, &s->vbuf);
  s->vbuf->Lock(0, 0, (unsigned char **)&v, 0);
  for (i = 0; i < s->mesh->vertCount; i++)
  {
    v[0] = s->mesh->verts[i * 3];
    v[1] = s->mesh->verts[i * 3 + 1];
    v[2] = s->mesh->verts[i * 3 + 2];
    v[3] = -1;
    v += 4;
  }
  for (i = 0; i < s->mesh->entryCount; i++)
  {
    s->total += s->mesh->entries[i].count;
  }
  CreateIndexBuffer(s->total * 2, 0, 0, 0, &s->ibuf);
  s->total = 0;
  for (j = 0; j < s->mesh->entryCount; j++)
  {
    dst = s->ibuf->data + s->total;
    for (i = 0; i < s->mesh->entries[j].count; i++)
    {
      *dst = s->mesh->entries[j].indices[i];
      dst++;
    }
    s->total += s->mesh->entries[j].count;
  }
  name = func_0009C7A0(model, &D_001D6BFC, 0);
  if (name == 0)
  {
    for (;;)
    {
    }
  }
  func_00131990(&D_001D29C7);
  s->image = func_0011BF40(*name, 0);
  s->texture = func_0011BDD0(s->image, 0);
  func_00131990(&D_001D29C7);
  __imp__RtlLeaveCriticalSection(&g_texture_lock);
  func_00110060(model->render, &matrix);
  s->height = matrix.m[3][1];
}
