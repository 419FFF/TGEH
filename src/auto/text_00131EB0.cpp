/* 20 functions from 0x00131EB0 to 0x00132E0C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"
#include "mesh_format.h"
struct S_00132C60 { char pad0[0x18]; unsigned int flags; int pad1c, pad20; void *f24; unsigned short n; char pad2a[0x1a]; char *f44; int pad48; unsigned int cnt; char *f50; };
extern "C" __declspec(dllimport) void __stdcall RtlEnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(void*);
/* a mesh as loaded: one array per vertex element */
struct MeshData {
    int f0; unsigned int *format; int f8; int vertexCount;
    void *positions; float *normals; int *tangents; void *f1c, *f20, *f24, *f28;
    int weightCount; void *weights; int indexCount; void *indices; int f3c, f40;
    int morphCount; void **morphs;
};
struct VertexStream { int f0, f4, f8, stride; };
struct MorphBuffer { int f0, f4, f8; };
/* the vertex buffers made from it, in one allocation */
struct MeshBuffers {
    char type; char pad1[0xf]; int indexCount; char *indices; unsigned int flags; unsigned int *format;
    char pad20[8]; unsigned short morphCount; char pad2a[0x1a]; MorphBuffer *morphs;
    unsigned short vertexCount; unsigned int streamCount; VertexStream *streams;
};
void * __stdcall func_0014E420(void *, int);
void __stdcall func_001649F2(int, int, int, int, void *, int);
void __stdcall func_0014E060(void *, char *);
static inline void InitBuffer(void *buffer, char *mem)
{
  func_001649F2(0, 0, 0, 0, buffer, 0);
  func_0014E060(buffer, mem);
}
static inline void FillBuffer(void *buffer, void *src, unsigned int count, unsigned int stride)
{
  void *dst = func_0014E420(buffer, 0);
  memcpy(dst, src, count * stride);
}
/* busy flag of the file code */
static volatile int D_00331B70;

struct C_001321C0 {
    int mesh_stream_count(void);
};


int func_00131EB0(char *f, int off, int whence)
{
  int __stdcall xbox_get_file_size(int, int);
  int __stdcall xbox_set_file_pointer(int, int, int, int);
  int xbox_get_last_error(void);
  void func_00137400(int);
  void func_001489A0(int, int, int);
  extern volatile int D_00331B70;
  int h;
  while (D_00331B70 != 0) ;
  if (*f == 0) {
    if (*(int *)(f + 8) != 0) {
      func_001489A0(*(int *)(f + 8), off, whence);
      return 0;
    }
    switch (whence) {
    case 0:
      *(int *)(f + 0x14) = off;
      break;
    case 1:
      *(int *)(f + 0x14) += off;
      break;
    case 2:
      if (*(int *)(f + 0x24) == -1) {
        D_00331B70 = 0;
        h = xbox_get_file_size(*(int *)(f + 4), 0);
        h = xbox_set_file_pointer(*(int *)(f + 4), h, 0, 0);
        while (h == -1 && xbox_get_last_error()) {
          D_00331B70 = 5;
          func_00137400(5);
          h = xbox_get_file_size(*(int *)(f + 4), 0);
          h = xbox_set_file_pointer(*(int *)(f + 4), h, 0, 0);
        }
        *(int *)(f + 0x24) = h;
        *(int *)(f + 0x18) = h;
        D_00331B70 = 0;
      }
      *(int *)(f + 0x14) = *(int *)(f + 0x24) - off;
      break;
    }
  }
  return 0;
}

int func_00131FB0(int p)
{
 int func_00148AE0(...);
 int v=*(int *)(p+8);
 if(v) return func_00148AE0(v);
 return *(int *)(p+0x14);
}

bool file_at_end(int p)
{
 extern volatile int D_00331B70; bool func_00148AF0(...); int __stdcall xbox_get_file_size(int,int);
 while(D_00331B70) ;
 int v=*(int *)(p+8); if(v)return func_00148AF0(v);
 if(*(int *)(p+0x24)==-1) *(int *)(p+0x24)=xbox_get_file_size(*(int *)(p+4),0);
 return (bool)(*(int *)(p+0x14)>=*(int *)(p+0x24));
}

int func_00132010(int p,int *out)
{
 int func_001318D0(...); int func_00131850(...); int func_00148710(...); int func_00116A90(...); int func_00148740(...); int stream_read(...); int func_00148B10(...);
 char local[256];
 func_001318D0(p,local); int obj=func_00131850(local);
 if(obj){
 int v=func_00148710(*(int *)(obj+0x8c),local); if(!v)return 0;
 int alloc=func_00116A90(v,1,1); if(!alloc)return 0;
 int data=func_00148740(*(int *)(obj+0x8c),local);
 stream_read(data,alloc,v); func_00148B10(data);
 if(out)*out=v;
 return alloc;
 }
 return 0;
}

int func_001320D0(int p,int *out)
{
 int file_open(...); int __stdcall xbox_get_file_size(int,int); int func_00116A90(...); int file_read(...); int file_close(...);
 int obj=file_open(p,0);
 if(!obj)return 0;
 int v=xbox_get_file_size(*(int *)(obj+4),0);
 if(!v)return 0;
 int alloc=func_00116A90(v,1,1);
 if(!alloc)return 0;
 if(file_read(obj,alloc,v)!=v)return 0;
 file_close(obj);
 if(out)*out=v;
 return alloc;
}

void func_00132140(int param_1, int param_2) {
 extern unsigned char D_003291C8;
 int func_00132010(int,int); int func_001320D0(int,int);
 if (D_003291C8 & 2) {
  if (func_001320D0(param_1,param_2)==0) func_00132010(param_1,param_2);
 } else {
  if (func_00132010(param_1,param_2)==0) func_001320D0(param_1,param_2);
 }
}

void func_00132190(void)
{
  extern undefined4 D_00331B80;
  int func_00116A90(...);
  extern undefined D_00331B90;
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  
  bVar3 = 0;
  D_00331B80 = func_00116A90(0x1000,1,1);
  puVar2 = (undefined4 *)((undefined *)&D_00331B90);
  for (iVar1 = 0x50; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + (uint)bVar3 * -2 + 1;
  }
  return;
}

int C_001321C0::mesh_stream_count(void)
{
  uint in_ECX = (uint)this;
  int iVar1;
  
  iVar1 = 1;
  if ((in_ECX & 0x40000) != 0) {
    iVar1 = 4;
  }
  if ((in_ECX & 1) != 0) {
    iVar1 = iVar1 + 1;
  }
  if ((in_ECX & 2) != 0) {
    iVar1 = iVar1 + 1;
  }
  if ((in_ECX & 4) != 0) {
    iVar1 = iVar1 + 1;
  }
  if ((in_ECX & 8) != 0) {
    iVar1 = iVar1 + 1;
  }
  if ((in_ECX & 0x10) != 0) {
    iVar1 = iVar1 + 1;
  }
  if ((in_ECX & 0x100000) != 0) {
    iVar1 = iVar1 + 1;
  }
  if ((in_ECX & 0x20000) != 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

static __declspec(noinline) char *mesh_init_vertex_streams(MeshBuffers *buffers, char *mem)
{
  unsigned int i = (buffers->flags & 0x40000) ? 3 : 0;
  for (; i < buffers->streamCount; i++) {
    char *start = mem;
    mem += buffers->vertexCount * buffers->streams[i].stride;
    InitBuffer(&buffers->streams[i], start);
  }
  return mem;
}

/* packs normals into 11/11/10 bits */
static __declspec(noinline) void func_00132280(float *src, unsigned int count, VertexStream *stream)
{
  unsigned int *out = (unsigned int *)func_0014E420(stream, 0);
  for (unsigned int i = 0; i < count; i++) {
    unsigned int v = (unsigned int)(src[i * 3 + 1] * 1023.0f) & 0x7ff;
    v = (v | ((unsigned int)(src[i * 3 + 2] * 511.0f) << 11)) << 11;
    out[i] = v | ((unsigned int)(src[i * 3] * 1023.0f) & 0x7ff);
  }
}

int pack_argb(int a, int b, int c, int d);
static __declspec(noinline) void func_00132300(int *src, unsigned int count, VertexStream *stream)
{
  unsigned int i;
  int *out = (int *)func_0014E420(stream, 0);
  for (i = 0; i < count; i++) {
    out[i] = pack_argb(src[i * 4], src[i * 4 + 1], src[i * 4 + 2], src[i * 4 + 3]);
  }
}

/* Fills one vertex stream for each vertex attribute the mesh's format has, in format bit
   order, then finishes the buffers. Each stream index follows the one before it. */
static __declspec(noinline) void mesh_fill_vertex_streams(MeshBuffers *buffers, MeshData *mesh)
{
  void func_00136440(void);
  int stream;
  unsigned int flags = buffers->flags;
  if (flags & 0x40000) {
    stream = 4;
  } else {
    FillBuffer(&buffers->streams[0], mesh->positions, buffers->vertexCount, buffers->streams[0].stride);
    stream = 1;
  }
  if ((flags & 1) && mesh->f1c) {
    FillBuffer(&buffers->streams[stream], mesh->f1c, buffers->vertexCount, buffers->streams[stream].stride);
    stream++;
  }
  if ((flags & 2) && mesh->f20) {
    FillBuffer(&buffers->streams[stream], mesh->f20, buffers->vertexCount, buffers->streams[stream].stride);
    stream++;
  }
  if ((flags & 4) && mesh->f24) {
    FillBuffer(&buffers->streams[stream], mesh->f24, buffers->vertexCount, buffers->streams[stream].stride);
    stream++;
  }
  if ((flags & 8) && mesh->f28) {
    FillBuffer(&buffers->streams[stream], mesh->f28, buffers->vertexCount, buffers->streams[stream].stride);
    stream++;
  }
  if ((flags & 0x10) && mesh->normals) {
    func_00132280(mesh->normals, buffers->vertexCount, &buffers->streams[stream]);
    stream++;
  }
  if ((flags & 0x100000) && mesh->tangents) {
    func_00132300(mesh->tangents, buffers->vertexCount, &buffers->streams[stream]);
    stream++;
  }
  if ((flags & 0x20000) && mesh->weights) {
    FillBuffer(&buffers->streams[stream], mesh->weights, buffers->vertexCount, buffers->streams[stream].stride);
  }
  func_00136440();
}

void *func_00116A90(int, int, int);
void heap_free(void *);

static __declspec(noinline) void mesh_free_skin_copy(MeshData *mesh)
{
  if (mesh->positions) heap_free(mesh->positions);
  if (mesh->normals) heap_free(mesh->normals);
  if (mesh->f1c) heap_free(mesh->f1c);
  if (mesh->f20) heap_free(mesh->f20);
  if (mesh->f24) heap_free(mesh->f24);
  if (mesh->f28) heap_free(mesh->f28);
  if (mesh->tangents) heap_free(mesh->tangents);
  if (mesh->weights) heap_free(mesh->weights);
  if (mesh->indices) heap_free(mesh->indices);
  heap_free(mesh);
}

// Deep-copies a mesh: the MeshData struct and each array it holds (positions,
// normals, tangents, weights, indices and the other vertex arrays) into fresh
// heap blocks sized by its vertex, weight and index counts. Returns the copy.
static __declspec(noinline) MeshData *mesh_copy_skin_data(MeshData *src)
{
  MeshData *copy = (MeshData *)func_00116A90(sizeof(MeshData), 1, 0);
  memset(copy, 0, sizeof(MeshData));
  copy->indexCount = src->indexCount;
  copy->vertexCount = src->vertexCount;
  copy->weightCount = src->weightCount;
  if (src->positions) {
    copy->positions = func_00116A90(src->vertexCount * 12, 1, 1);
    memcpy(copy->positions, src->positions, src->vertexCount * 12);
  }
  if (src->normals) {
    copy->normals = (float *)func_00116A90(src->vertexCount * 12, 1, 1);
    memcpy(copy->normals, src->normals, src->vertexCount * 12);
  }
  if (src->f1c) {
    copy->f1c = func_00116A90(src->vertexCount * 8, 1, 1);
    memcpy(copy->f1c, src->f1c, src->vertexCount * 8);
  }
  if (src->f20) {
    copy->f20 = func_00116A90(src->vertexCount * 8, 1, 1);
    memcpy(copy->f20, src->f20, src->vertexCount * 8);
  }
  if (src->f24) {
    copy->f24 = func_00116A90(src->vertexCount * 8, 1, 1);
    memcpy(copy->f24, src->f24, src->vertexCount * 8);
  }
  if (src->f28) {
    copy->f28 = func_00116A90(src->vertexCount * 8, 1, 1);
    memcpy(copy->f28, src->f28, src->vertexCount * 8);
  }
  if (src->tangents) {
    copy->tangents = (int *)func_00116A90(src->vertexCount * 16, 1, 1);
    memcpy(copy->tangents, src->tangents, src->vertexCount * 16);
  }
  if (src->weights) {
    copy->weights = func_00116A90(src->vertexCount * src->weightCount * 4, 1, 1);
    memcpy(copy->weights, src->weights, src->vertexCount * src->weightCount * 4);
  }
  if (src->indices) {
    copy->indices = func_00116A90(src->indexCount * 2, 1, 1);
    memcpy(copy->indices, src->indices, src->indexCount * 2);
  }
  return copy;
}

static __declspec(noinline) char *build_morph_buffers(MeshBuffers *buffers, MeshData *mesh, char *mem)
{
  unsigned int i;
  buffers->morphs = (MorphBuffer *)mem;
  mem += buffers->morphCount * sizeof(MorphBuffer);
  for (i = 0; i < buffers->morphCount; i++) {
    char *start = mem;
    mem += buffers->vertexCount * buffers->streams[0].stride;
    InitBuffer(&buffers->morphs[i], start);
    FillBuffer(&buffers->morphs[i], mesh->morphs[i], buffers->vertexCount, buffers->streams[0].stride);
  }
  return mem;
}

__declspec(noinline) static MeshBuffers *mesh_buffers_alloc(MeshData *mesh)
{
  int func_0013D090(void);
  int func_0013D0A0(unsigned int);
  MeshData *new_var;
  int size = sizeof(MeshBuffers);
  size += ((C_001321C0 *) (*mesh->format))->mesh_stream_count() * (sizeof(VertexStream));
  new_var = mesh;
  size += new_var->morphCount * (sizeof(MorphBuffer));
  size += new_var->indexCount * 2;
  size += (func_0013D090() * new_var->morphCount) * new_var->vertexCount;
  size += func_0013D0A0(*new_var->format) * new_var->vertexCount;
  return (MeshBuffers *) func_00116A90(size, 1, 0);
}

// Pack streams and indices into one allocation, grouping skinned triangles on a private copy.
int mesh_buffers_create(MeshData **source)
{
  extern char g_texture_lock;
  extern int g_mesh_buffer_count;
  char mesh_format_is_static(unsigned int *);
  void mesh_set_stream_strides(VertexStream *, unsigned int);
  void mesh_build_bone_groups(MeshBuffers *, MeshData *);
  void func_00136440(void);
  MeshData *mesh = *source;
  if (!mesh->indexCount || !mesh->vertexCount) return 0;
  RtlEnterCriticalSection(&g_texture_lock);
  char *cursor = (char *)mesh_buffers_alloc(mesh);
  MeshBuffers *buffers = (MeshBuffers *)cursor;
  memset(cursor, 0, sizeof(MeshBuffers));
  cursor += sizeof(MeshBuffers);
  buffers->flags = *mesh->format;
  buffers->format = mesh->format;
  buffers->vertexCount = (unsigned short)mesh->vertexCount;
  buffers->indexCount = mesh->indexCount;
  buffers->morphCount = (unsigned short)mesh->morphCount;
  buffers->streamCount = ((C_001321C0 *)buffers->flags)->mesh_stream_count();
  buffers->type = mesh_format_is_static(mesh->format);
  buffers->streams = (VertexStream *)cursor;
  cursor += buffers->streamCount * sizeof(VertexStream);
  memset(buffers->streams, 0, buffers->streamCount * sizeof(VertexStream));
  mesh_set_stream_strides(buffers->streams, buffers->flags);
  if (buffers->flags & MESH_FORMAT_MORPH) cursor = build_morph_buffers(buffers, mesh, cursor);
  buffers->indices = cursor;
  if (buffers->flags & MESH_FORMAT_SKINNED) {
    char *vertices = cursor + buffers->indexCount * sizeof(unsigned short);
    memcpy(cursor, mesh->indices, buffers->indexCount * sizeof(unsigned short));
    mesh = mesh_copy_skin_data(mesh);
    mesh_build_bone_groups(buffers, mesh);
    mesh_init_vertex_streams(buffers, vertices);
    mesh_fill_vertex_streams(buffers, mesh);
    memcpy(buffers->indices, mesh->indices, mesh->indexCount * sizeof(unsigned short));
    mesh_free_skin_copy(mesh);
  } else {
    char *vertices = cursor + buffers->indexCount * sizeof(unsigned short);
    memcpy(cursor, mesh->indices, buffers->indexCount * sizeof(unsigned short));
    mesh_init_vertex_streams(buffers, vertices);
    mesh_fill_vertex_streams(buffers, mesh);
  }
  func_00136440();
  RtlLeaveCriticalSection(&g_texture_lock);
  ++g_mesh_buffer_count;
  return (int)buffers;
}

undefined4 func_00132B80(undefined4 param_1, undefined4 param_2)
{
  int func_00117100(...);
  int func_00126180(...);
  int func_00117130(...);
  int mesh_buffers_create(...);
  int heap_free(...);
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  byte bVar6;
  union { int a[46]; double d; } local_c0;
  
  bVar6 = 0;
  func_00117100();
  iVar1 = func_00126180(param_1);
  func_00117130();
  *(undefined4 *)(iVar1 + 4) = param_2;
  *(undefined4 *)(iVar1 + 0x38) = func_00126180(param_1);
  *(undefined4 *)(iVar1 + 0x10) = func_00126180(param_1);
  *(undefined4 *)(iVar1 + 0x14) = func_00126180(param_1);
  *(undefined4 *)(iVar1 + 0x18) = func_00126180(param_1);
  *(undefined4 *)(iVar1 + 0x1c) = func_00126180(param_1);
  *(undefined4 *)(iVar1 + 0x20) = func_00126180(param_1);
  *(undefined4 *)(iVar1 + 0x24) = func_00126180(param_1);
  *(undefined4 *)(iVar1 + 0x28) = func_00126180(param_1);
  *(undefined4 *)(iVar1 + 0x30) = func_00126180(param_1);
  *(undefined4 *)(iVar1 + 0x48) = func_00126180(param_1);
  for (uVar4 = 0; uVar4 < *(uint *)(iVar1 + 0x44); uVar4++) {
    *(undefined4 *)(*(int *)(iVar1 + 0x48) + uVar4 * 4) = func_00126180(param_1);
  }
  piVar5 = local_c0.a;
  for (iVar3 = 0x2e; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + (uint)bVar6 * -2 + 1;
  }
  local_c0.a[0] = iVar1;
  uVar2 = mesh_buffers_create(&local_c0);
  heap_free(iVar1);
  return uVar2;
}

void func_00132C60(MeshBuffers *buffers)
{
  extern char g_texture_lock[];
  extern int D_00332248[16];
  extern int D_00332200[16];
  extern int g_mesh_buffer_count;
  void __stdcall func_0014CD60(unsigned int, int, int);
  void __stdcall func_0014E090(void *);
  void heap_free(void *);
  void func_0013E310(void);
  unsigned int i;
  if (!buffers) return;
  RtlEnterCriticalSection(g_texture_lock);
  for (i = 0; i < 16; i++) {
    if (D_00332248[i] || D_00332200[i]) {
      D_00332248[i] = 0;
      D_00332200[i] = 0;
      func_0014CD60(i, 0, 0);
    }
  }
  RtlLeaveCriticalSection(g_texture_lock);
  if (buffers->morphs) {
    for (i = 0; i < buffers->morphCount; i++) {
      func_0014E090(&buffers->morphs[i]);
    }
  }
  if (buffers->flags & 0x20000) {
    heap_free(((void **)buffers)[9]);
  }
  for (i = (buffers->flags & 0x40000) ? 3 : 0; i < buffers->streamCount; i++) {
    func_0014E090(&buffers->streams[i]);
  }
  heap_free(buffers);
  if (--g_mesh_buffer_count == 0) {
    func_0013E310();
  }
}

void func_00132D50(int vertexShader, int pixelShader)
{
  extern int D_00331C84, D_00331C88, D_00331B84, D_00331B80;
  extern float D_00331D60, g_time;
  extern unsigned char D_00331BB2, g_meshNodeType;
  extern int D_00331B90, D_00331CE0;
  char func_00115E70(int, void *, int);
  D_00331C84 = 0;
  D_00331C88 = 0;
  if (vertexShader) {
    if (vertexShader == D_00331B84 && D_00331D60 == g_time) {
      D_00331C84 = D_00331B80;
      if (D_00331B80) goto pixel;
    }
    D_00331BB2 = g_meshNodeType;
    D_00331C84 = D_00331B80;
    if (!func_00115E70(vertexShader, &D_00331B90, 0)) {
      D_00331C84 = 0;
    } else {
      D_00331B84 = vertexShader;
      D_00331D60 = g_time;
    }
  }
pixel:
  if (pixelShader) {
    D_00331BB2 = g_meshNodeType;
    D_00331C88 = (int)&D_00331CE0;
    if (!func_00115E70(pixelShader, &D_00331B90, 0)) D_00331C88 = 0;
  }
}

