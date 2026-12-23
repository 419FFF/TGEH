/* 20 functions from 0x00131EB0 to 0x00132E0C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"
struct S_00132C60 { char pad0[0x18]; unsigned int flags; int pad1c, pad20; void *f24; unsigned short n; char pad2a[0x1a]; char *f44; int pad48; unsigned int cnt; char *f50; };
extern "C" __declspec(dllimport) void __stdcall RtlEnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(void*);
struct S_132350_dst { char pad0[0x18]; unsigned int flags; char pad1c[0x2c]; unsigned short w; char pad4a[6]; int *tbl; };
struct S_132350_src { char pad0[0x10]; void *f10; int f14, f18; void *f1c, *f20, *f24, *f28; int pad2c; void *f30; };
void* __stdcall func_0014E420(int*, int);
static inline void CopyPlane_132350(S_132350_dst *a, void *s, int *pn)
{
    int *t = a->tbl + *pn * 4;
    unsigned w = a->w;
    int sz = t[3];
    void *d = func_0014E420(t, 0);
    memcpy(d, s, w * sz);
    (*pn)++;
}
/* a mesh as loaded: one array per vertex element */
struct MeshData {
    int f0; unsigned int *format; int f8; int vertexCount;
    void *positions; float *normals; int *tangents; void *f1c, *f20, *f24, *f28;
    int weightCount; void *weights; int indexCount; void *indices; int f3c, f40;
    unsigned int morphCount; void **morphs;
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
struct C_001321C0 {
    int func_001321C0(void);
};


int func_00131EB0(char *f, int off, int whence)
{
  int __stdcall func_0010BF0E(int, int);
  int __stdcall func_0010BCE7(int, int, int, int);
  int func_0010AA7B(void);
  void func_00137400(int);
  void func_001489A0(int, int, int);
  extern int D_00331B70;
  int h;
  while (*(volatile int *)&D_00331B70 != 0) ;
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
        h = func_0010BF0E(*(int *)(f + 4), 0);
        h = func_0010BCE7(*(int *)(f + 4), h, 0, 0);
        while (h == -1 && func_0010AA7B()) {
          D_00331B70 = 5;
          func_00137400(5);
          h = func_0010BF0E(*(int *)(f + 4), 0);
          h = func_0010BCE7(*(int *)(f + 4), h, 0, 0);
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

bool func_00131FD0(int p)
{
 extern volatile int D_00331B70; bool func_00148AF0(...); int __stdcall func_0010BF0E(int,int);
 while(D_00331B70) ;
 int v=*(int *)(p+8); if(v)return func_00148AF0(v);
 if(*(int *)(p+0x24)==-1) *(int *)(p+0x24)=func_0010BF0E(*(int *)(p+4),0);
 return (bool)(*(int *)(p+0x14)>=*(int *)(p+0x24));
}

int func_00132010(int p,int *out)
{
 int func_001318D0(...); int func_00131850(...); int func_00148710(...); int func_00116A90(...); int func_00148740(...); int func_00148800(...); int func_00148B10(...);
 char local[256];
 func_001318D0(p,local); int obj=func_00131850(local);
 if(obj){
 int v=func_00148710(*(int *)(obj+0x8c),local); if(!v)return 0;
 int alloc=func_00116A90(v,1,1); if(!alloc)return 0;
 int data=func_00148740(*(int *)(obj+0x8c),local);
 func_00148800(data,alloc,v); func_00148B10(data);
 if(out)*out=v;
 return alloc;
 }
 return 0;
}

int func_001320D0(int p,int *out)
{
 int func_00131C80(...); int __stdcall func_0010BF0E(int,int); int func_00116A90(...); int func_00131D60(...); int func_00131D10(...);
 int obj=func_00131C80(p,0);
 if(!obj)return 0;
 int v=func_0010BF0E(*(int *)(obj+4),0);
 if(!v)return 0;
 int alloc=func_00116A90(v,1,1);
 if(!alloc)return 0;
 if(func_00131D60(obj,alloc,v)!=v)return 0;
 func_00131D10(obj);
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

int C_001321C0::func_001321C0(void)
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

int func_00132210(char *o, int base)
{
  extern void __stdcall func_001649F2(int,int,int,int,int,int);
  extern void __stdcall func_0014E060(int,int);
  unsigned int i;
  int cur = base;
  i = (*(int *)(o + 0x18) & 0x40000) ? 3 : 0;
  for (; i < *(unsigned int *)(o + 0x4c); i++) {
    int e = *(int *)(o + 0x50) + i * 16;
    int start = cur;
    cur += *(unsigned short *)(o + 0x48) * *(int *)(e + 0xc);
    func_001649F2(0,0,0,0,e,0);
    func_0014E060(e,start);
  }
  return cur;
}

/* packs normals into 11/11/10 bits */
static __declspec(noinline) void func_00132280(VertexStream *stream, unsigned int count, float *src)
{
  unsigned int *out = (unsigned int *)func_0014E420(stream, 0);
  for (unsigned int i = 0; i < count; i++) {
    unsigned int v = (unsigned int)(src[i * 3 + 1] * 2047.0f) & 0x7ff;
    v = (v | ((unsigned int)(src[i * 3 + 2] * 1023.0f) << 11)) << 11;
    out[i] = v | ((unsigned int)(src[i * 3] * 2047.0f) & 0x7ff);
  }
}

int func_00137870(int a, int b, int c, int d);
static __declspec(noinline) void func_00132300(VertexStream *stream, unsigned int count, int *src)
{
  unsigned int i;
  int *out = (int *)func_0014E420(stream, 0);
  for (i = 0; i < count; i++) {
    out[i] = func_00137870(src[i * 4], src[i * 4 + 1], src[i * 4 + 2], src[i * 4 + 3]);
  }
}

static inline void CopyStream(VertexStream *stream, unsigned int count, void *src)
{
  memcpy(func_0014E420(stream, 0), src, count * stream->stride);
}

/* fills the vertex streams the mesh's format has */
static __declspec(noinline) void func_00132350(MeshBuffers *buffers, MeshData *mesh)
{
  void func_00136440(void);
  unsigned int flags = buffers->flags;
  int n;
  if (flags & 0x40000) {
    n = 4;
  } else {
    CopyStream(&buffers->streams[0], buffers->vertexCount, mesh->positions);
    n = 1;
  }
  if ((flags & 1) && mesh->f1c) {
    CopyStream(&buffers->streams[n], buffers->vertexCount, mesh->f1c);
    n++;
  }
  if ((flags & 2) && mesh->f20) {
    CopyStream(&buffers->streams[n], buffers->vertexCount, mesh->f20);
    n++;
  }
  if ((flags & 4) && mesh->f24) {
    CopyStream(&buffers->streams[n], buffers->vertexCount, mesh->f24);
    n++;
  }
  if ((flags & 8) && mesh->f28) {
    CopyStream(&buffers->streams[n], buffers->vertexCount, mesh->f28);
    n++;
  }
  if ((flags & 0x10) && mesh->normals) {
    func_00132280(&buffers->streams[n], buffers->vertexCount, mesh->normals);
    n++;
  }
  if ((flags & 0x100000) && mesh->tangents) {
    func_00132300(&buffers->streams[n], buffers->vertexCount, mesh->tangents);
    n++;
  }
  if ((flags & 0x20000) && mesh->weights) {
    CopyStream(&buffers->streams[n], buffers->vertexCount, mesh->weights);
  }
  func_00136440();
}

void *func_00116A90(int, int, int);
void func_00116FB0(void *);

static __declspec(noinline) void func_001325C0(MeshData *mesh)
{
  if (mesh->positions) func_00116FB0(mesh->positions);
  if (mesh->normals) func_00116FB0(mesh->normals);
  if (mesh->f1c) func_00116FB0(mesh->f1c);
  if (mesh->f20) func_00116FB0(mesh->f20);
  if (mesh->f24) func_00116FB0(mesh->f24);
  if (mesh->f28) func_00116FB0(mesh->f28);
  if (mesh->tangents) func_00116FB0(mesh->tangents);
  if (mesh->weights) func_00116FB0(mesh->weights);
  if (mesh->indices) func_00116FB0(mesh->indices);
  func_00116FB0(mesh);
}

static __declspec(noinline) MeshData *func_00132660(MeshData *mesh)
{
  MeshData *copy = (MeshData *)func_00116A90(sizeof(MeshData), 1, 0);
  memset(copy, 0, sizeof(MeshData));
  copy->indexCount = mesh->indexCount;
  copy->vertexCount = mesh->vertexCount;
  copy->weightCount = mesh->weightCount;
  if (mesh->positions) {
    copy->positions = func_00116A90(mesh->vertexCount * 12, 1, 1);
    memcpy(copy->positions, mesh->positions, mesh->vertexCount * 12);
  }
  if (mesh->normals) {
    copy->normals = (float *)func_00116A90(mesh->vertexCount * 12, 1, 1);
    memcpy(copy->normals, mesh->normals, mesh->vertexCount * 12);
  }
  if (mesh->f1c) {
    copy->f1c = func_00116A90(mesh->vertexCount * 8, 1, 1);
    memcpy(copy->f1c, mesh->f1c, mesh->vertexCount * 8);
  }
  if (mesh->f20) {
    copy->f20 = func_00116A90(mesh->vertexCount * 8, 1, 1);
    memcpy(copy->f20, mesh->f20, mesh->vertexCount * 8);
  }
  if (mesh->f24) {
    copy->f24 = func_00116A90(mesh->vertexCount * 8, 1, 1);
    memcpy(copy->f24, mesh->f24, mesh->vertexCount * 8);
  }
  if (mesh->f28) {
    copy->f28 = func_00116A90(mesh->vertexCount * 8, 1, 1);
    memcpy(copy->f28, mesh->f28, mesh->vertexCount * 8);
  }
  if (mesh->tangents) {
    copy->tangents = (int *)func_00116A90(mesh->vertexCount * 16, 1, 1);
    memcpy(copy->tangents, mesh->tangents, mesh->vertexCount * 16);
  }
  if (mesh->weights) {
    copy->weights = func_00116A90(mesh->vertexCount * mesh->weightCount * 4, 1, 1);
    memcpy(copy->weights, mesh->weights, mesh->vertexCount * mesh->weightCount * 4);
  }
  if (mesh->indices) {
    copy->indices = func_00116A90(mesh->indexCount * 2, 1, 1);
    memcpy(copy->indices, mesh->indices, mesh->indexCount * 2);
  }
  return copy;
}

static __declspec(noinline) char *func_00132890(MeshBuffers *buffers, MeshData *mesh, char *mem)
{
  unsigned int i;
  buffers->morphs = (MorphBuffer *)mem;
  mem += buffers->morphCount * sizeof(MorphBuffer);
  for (i = 0; i < buffers->morphCount; i++) {
    char *start = mem;
    mem += buffers->vertexCount * buffers->streams[0].stride;
    MorphBuffer *morph = &buffers->morphs[i];
    func_001649F2(0, 0, 0, 0, morph, 0);
    func_0014E060(morph, start);
    memcpy(func_0014E420(&buffers->morphs[i], 0), mesh->morphs[i],
           buffers->vertexCount * buffers->streams[0].stride);
  }
  return mem;
}

static __declspec(noinline) MeshBuffers *func_00132950(MeshData *mesh)
{
  int func_0013D090(void);
  int func_0013D0A0(unsigned int);
  unsigned int flags = *mesh->format;
  int n = 1;
  if (flags & 0x40000) n = 4;
  if (flags & 1) n++;
  if (flags & 2) n++;
  if (flags & 4) n++;
  if (flags & 8) n++;
  if (flags & 0x10) n++;
  if (flags & 0x100000) n++;
  if (flags & 0x20000) n++;
  int size = sizeof(MeshBuffers) + n * sizeof(VertexStream) + mesh->morphCount * sizeof(MorphBuffer)
             + mesh->indexCount * 2;
  size += func_0013D090() * mesh->morphCount * mesh->vertexCount;
  size += func_0013D0A0(*mesh->format) * mesh->vertexCount;
  return (MeshBuffers *)func_00116A90(size, 1, 0);
}

int func_001329E0(int *arg)
{
  extern char D_003326AC;
  extern int D_00331D64;
  int func_00132950(...), func_0013E270(...), func_0013D0F0(...), func_00132890(...), func_00132660(...), func_0013D7B0(...), func_00132210(...), func_00132350(...), func_001325C0(...), func_00136440(...);
  int src=*arg;
  volatile int saved=src;
  if (!*(int*)(src+0x34) || !*(int*)(src+0xc)) return 0;
  RtlEnterCriticalSection(&D_003326AC);
  int dst=func_00132950();
  memset((void*)dst,0,84);
  *(int*)(dst+0x18)=**(int**)(src+4);
  *(int*)(dst+0x1c)=*(int*)(src+4);
  *(short*)(dst+0x48)=*(short*)(src+0xc);
  *(int*)(dst+0x10)=*(int*)(src+0x34);
  *(short*)(dst+0x28)=*(short*)(src+0x44);
  *(int*)(dst+0x4c)=((C_001321C0*)*(int*)(dst+0x18))->func_001321C0();
  *(char*)dst=func_0013E270(*(int*)(src+4));
  int end=dst+0x54+(*(int*)(dst+0x4c)<<4);
  *(int*)(dst+0x50)=dst+0x54;
  memset((void*)(dst+0x54),0,*(int*)(dst+0x4c)<<4);
  func_0013D0F0(*(int*)(dst+0x50),*(int*)(dst+0x18));
  if (*(int*)(dst+0x18)&0x40000) end=func_00132890(src,end);
  *(int*)(dst+0x14)=end;
  if (*(int*)(dst+0x18)&0x20000) {
    memcpy((void*)end,*(void**)(src+0x38),*(int*)(dst+0x10)*2);
    int tmp=func_00132660();
    func_0013D7B0(dst,tmp);
    func_00132210(end+*(int*)(dst+0x10)*2);
    func_00132350(dst,tmp);
    memcpy((void*)end,*(void**)(tmp+0x38),*(int*)(tmp+0x34)*2);
    func_001325C0();
  } else {
    memcpy((void*)end,*(void**)(src+0x38),*(int*)(dst+0x10)*2);
    func_00132210(end+*(int*)(dst+0x10)*2);
    func_00132350(dst,src);
  }
  func_00136440();
  RtlLeaveCriticalSection(&D_003326AC);
  ++D_00331D64;
  return dst;
}

undefined4 func_00132B80(undefined4 param_1, undefined4 param_2)
{
  int func_00117100(...);
  int func_00126180(...);
  int func_00117130(...);
  int func_001329E0(...);
  int func_00116FB0(...);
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
  uVar2 = func_001329E0(&local_c0);
  func_00116FB0(iVar1);
  return uVar2;
}

void func_00132C60(char *p)
{
  extern char D_003326AC[];
  extern int D_00332248[16];
  extern int D_00332200[16];
  extern int D_00331D64;
  void __stdcall func_0014CD60(unsigned int, int, int);
  unsigned int new_var;
  void __stdcall func_0014E090(void *);
  void func_00116FB0(void *);
  void func_0013E310(void);
  unsigned int i;
  int off = 0;
  if (p == 0)
  {
    return;
  }
  RtlEnterCriticalSection(D_003326AC);
  for (i = 0; i < 16; i++)
  {
    if (D_00332248[i] || D_00332200[i])
    {
      D_00332248[i] = 0;
      D_00332200[i] = 0;
      func_0014CD60(i, 0, 0);
    }
  }

  new_var = (off += 0xc);
  RtlLeaveCriticalSection(D_003326AC);
  if (*((int *) (p + 0x44)))
  {
    for (i = 0; i < (*((unsigned short *) (p + 0x28))); i++, new_var)
    {
      func_0014E090((void *) ((*((int *) (p + 0x44))) + off));
    }

  }
  if ((*((unsigned int *) (p + 0x18))) & 0x20000)
  {
    func_00116FB0(*((void **) (p + 0x24)));
  }
  i = ((*((unsigned int *) (p + 0x18))) & 0x40000) ? (3) : (0);
  if (i < (*((unsigned int *) (p + 0x4c))))
  {
    off = i << 4;
    for (; i < (*((unsigned int *) (p + 0x4c))); i++, off += 0x10)
    {
      func_0014E090((void *) ((*((int *) (p + 0x50))) + off));
    }

  }
  func_00116FB0(p);
  if ((--D_00331D64) == 0)
  {
    func_0013E310();
  }
}

void func_00132D50(int a,int b) {
 extern int D_00331C84,D_00331C88,D_00331B84,D_00331B80;
 extern float D_00331D60,D_0032923C;
 extern unsigned char D_00331BB2,D_003268B0;
 extern int D_00331B90;
 char func_00115E70(int,void*,int);
 D_00331C84=0; D_00331C88=0;
 if(a) {
  if(a==D_00331B84 && (double)D_0032923C==(double)D_00331D60) {
   D_00331C84=D_00331B80;
   if(D_00331B80) goto next;
  }
  D_00331BB2=D_003268B0; D_00331C84=D_00331B80;
  if(!func_00115E70(a,&D_00331B90,0)) D_00331C84=0;
  else {D_00331B84=a; *(int*)&D_00331D60=*(int*)&D_0032923C;}
 }
next:
 if(b) {
  D_00331BB2=D_003268B0; *(volatile int*)&D_00331C88=0;
  if(!func_00115E70(b,&D_00331B90,0)) D_00331C88=0;
 }
}

