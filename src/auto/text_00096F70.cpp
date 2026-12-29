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

/* Uploads a model's mesh to the GPU: builds its vertex buffer (x, y, z, and a -1 pad),
   its index buffer, then loads its texture and records the model's height. */
void _func_00096F70(MeshModel *model)
{
  MeshData *func_00096230(MeshRender *);
  void func_00096E40(MeshModel *);
  char **func_0009C7A0(MeshModel *, void *, int);
  void set_asset_path(void *);
  int func_0011BF40(char *, int);
  int func_0011BDD0(int, int);
  void node_copy_front_matrix(MeshRender *, MeshMatrix *);
  extern char g_texture_lock;
  extern char D_001D6BFC;
  extern char D_001D29C7;
  MeshRender *render = model->render;
  unsigned int i;
  unsigned int j;
  int *v;
  char **name;
  unsigned short *dst;
  MeshMatrix matrix;

  render->mesh = func_00096230(render);
  func_00096E40(model);
  __imp__RtlEnterCriticalSection(&g_texture_lock);
  CreateVertexBuffer(render->mesh->vertCount * 16, 0, 0, 0, &render->vbuf);
  render->vbuf->Lock(0, 0, (unsigned char **)&v, 0);
  for (i = 0; i < render->mesh->vertCount; i++)
  {
    v[0] = render->mesh->verts[i * 3];
    v[1] = render->mesh->verts[i * 3 + 1];
    v[2] = render->mesh->verts[i * 3 + 2];
    v[3] = -1;
    v += 4;
  }
  for (i = 0; i < render->mesh->entryCount; i++)
  {
    render->total += render->mesh->entries[i].count;
  }
  CreateIndexBuffer(render->total * 2, 0, 0, 0, &render->ibuf);
  render->total = 0;
  for (j = 0; j < render->mesh->entryCount; j++)
  {
    dst = render->ibuf->data + render->total;
    for (i = 0; i < render->mesh->entries[j].count; i++)
    {
      *dst = render->mesh->entries[j].indices[i];
      dst++;
    }
    render->total += render->mesh->entries[j].count;
  }
  name = func_0009C7A0(model, &D_001D6BFC, 0);
  if (name == 0)
  {
    for (;;)
    {
    }
  }
  set_asset_path(&D_001D29C7);
  render->image = func_0011BF40(*name, 0);
  render->texture = func_0011BDD0(render->image, 0);
  set_asset_path(&D_001D29C7);
  __imp__RtlLeaveCriticalSection(&g_texture_lock);
  node_copy_front_matrix(model->render, &matrix);
  render->height = matrix.m[3][1];
}
