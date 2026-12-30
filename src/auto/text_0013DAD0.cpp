/* 16 functions from 0x0013DAD0 to 0x0013E3F2, found by Ghidra. */
#include "common.h"
#include "string.h"

struct S_0013E290 { unsigned char b; };
struct S_0013E290b { unsigned char b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };

#pragma intrinsic(memcpy, strlen)
extern "C" char *__cdecl strcat(char *dst, const char *src);
#pragma intrinsic(strcat)
static __declspec(noinline) void func_0013DAD0(char *dst, int idx, int type)
{
  extern char *D_001E8B2C[], *D_001E8B1C[], *D_001E8B4C[], *D_001E8B5C[], *D_001E8B3C[];
  switch (type) {
  case 1: strcat(dst, D_001E8B2C[idx]); break;
  case 2: strcat(dst, D_001E8B1C[idx]); break;
  case 3: strcat(dst, D_001E8B4C[idx]); break;
  case 4: strcat(dst, D_001E8B5C[idx]); break;
  case 5: strcat(dst, D_001E8B3C[idx]); break;
  }
}
static __declspec(noinline) void func_0013DBF0(char *dst, unsigned short m)
{
  extern char *D_001E8AB8, *D_001E8AB4, *D_001E8AAC, *D_001E8AB0;
  switch (m & 3) {
  case 0: strcat(dst, D_001E8AB8); break;
  case 1: strcat(dst, D_001E8AB4); break;
  case 2: strcat(dst, D_001E8AAC); break;
  case 3: strcat(dst, D_001E8AB0); break;
  }
}

struct TextureInfo
{
  unsigned char alpha;
  unsigned int format;
};

struct RenderKey
{
  unsigned int flags;
  unsigned int textureCount;
  TextureInfo *textures[4];
};

static __forceinline int TextureOp(TextureInfo *texture)
{
  if (!texture)
    return 1;
  switch (texture->format) {
  case 0: return texture->alpha ? 1 : 2;
  case 1: case 4: return 4;
  case 2: case 6: return 5;
  case 3: case 5: return 3;
  default: return 1;
  }
}

static __declspec(noinline) int func_0013DCE0(RenderKey *key, unsigned int stage)
{
  if (stage < key->textureCount) {
    TextureInfo *texture = key->textures[stage];
    if (!texture)
      return 1;
    switch (texture->format) {
    case 0: return texture->alpha ? 1 : 2;
    case 1: case 4: return 4;
    case 2: case 6: return 5;
    case 3: case 5: return 3;
    default: return 1;
    }
  }
  if (key->flags & (1 << stage)) return 1;
  return -1;
}
int func_0013DCE0(unsigned int a, unsigned int *p, unsigned int n);

static __declspec(noinline) void func_0013DD50(char *dst, unsigned short bits)
{
  for (int i = 0; i < 4; i++) {
    int type = ((unsigned int)bits >> i * 3 >> 4) & 7;
    if (type >= 0) func_0013DAD0(dst, i, type);
  }
}

extern "C" unsigned int __cdecl strlen(const char *);
extern "C" void * __cdecl memcpy(void *, const void *, unsigned int);
extern "C" char * __cdecl strcat(char *, const char *);
#pragma intrinsic(strcat)
static __declspec(noinline) void func_0013DD90(char *dst, unsigned short flags)
{
  extern char *D_001E8B0C, *D_001E8B18;
  switch ((flags >> 2) & 3) {
  case 1: strcat(dst, D_001E8B0C); break;
  case 2: strcat(dst, D_001E8B18); break;
  }
}
extern "C" char *__cdecl strcpy(char *, const char *);
extern "C" char *__cdecl strcat(char *, const char *);
#pragma intrinsic(strcpy, strcat, strlen)
int func_0013DE00(unsigned short a)
{
  extern char *D_001E8AA8, *D_001E8B14;
  extern char D_003785D8[];
  extern char D_001E1A98[];
  int __stdcall func_00164770(char *, char *, unsigned int, int, int, int *, int, int, int, int, int);
  int r;
  strcpy(D_003785D8, D_001E8AA8);
  func_0013DBF0(D_003785D8, a);
  func_0013DD50(D_003785D8, a);
  func_0013DD90(D_003785D8, a);
  strcat(D_003785D8, D_001E8B14);
  func_00164770(D_001E1A98, D_003785D8, strlen(D_003785D8), 0, 0, &r, 0, 0, 0, 0, 0);
  return r;
}
static __declspec(noinline) unsigned short func_0013DEC0(RenderKey *key, int stage)
{
  switch (func_0013DCE0(key, stage)) {
  case 1: return 1 << (stage * 3 + 4);
  case 2: return 2 << (stage * 3 + 4);
  case 3: return 3 << (stage * 3 + 4);
  case 4: return 4 << (stage * 3 + 4);
  case 5: return 5 << (stage * 3 + 4);
  default: return 0 << (stage * 3 + 4);
  }
}

static __declspec(noinline) unsigned short func_0013DF30(RenderKey *key)
{
  int func_00138480(void);
  void func_00040000(void); /* the constant 0x40000, which the analysis took for an address */
  unsigned int bits = 0;
  unsigned int blend = key->flags & 0x60000;
  if (blend <= (unsigned int)func_00040000) {
    if (blend != (unsigned int)func_00040000) {
      if (blend != 0) {
        if (blend == 0x20000) bits = 1;
      }
      else bits = 0;
    }
    else bits = 2;
  }
  else if (blend == 0x60000) bits = 3;
  if ((key->flags & 0x10) && (char)func_00138480()) bits |= 8;
  else if (key->flags & 0x100000) bits |= 4;
  unsigned short result = func_0013DEC0(key, 3);
  result |= func_0013DEC0(key, 2);
  result |= func_0013DEC0(key, 1);
  result |= func_0013DEC0(key, 0);
  return result | bits;
}

static __declspec(noinline) int func_0013DFD0(unsigned char f)
{
  extern unsigned int D_0037A9D8[];
  int n;
  unsigned int k = 1;
  D_0037A9D8[0] = 0x20000000;
  D_0037A9D8[1] = 0x40320000;
  n = 2;
  if (f & 1) {
    D_0037A9D8[2] = 0x20000001; D_0037A9D8[3] = 0x40320001;
    D_0037A9D8[4] = 0x20000002; D_0037A9D8[5] = 0x40320005;
    D_0037A9D8[6] = 0x20000003; D_0037A9D8[7] = 0x40320006;
    n = 8; k = 4;
  }
  if (f & 2) { D_0037A9D8[n++] = k | 0x20000000; D_0037A9D8[n++] = 0x40220009; k++; }
  if (f & 4) { D_0037A9D8[n++] = k | 0x20000000; D_0037A9D8[n++] = 0x4022000a; k++; }
  if (f & 8) { D_0037A9D8[n++] = k | 0x20000000; D_0037A9D8[n++] = 0x4022000b; k++; }
  if (f & 0x10) { D_0037A9D8[n++] = k | 0x20000000; D_0037A9D8[n++] = 0x4022000c; k++; }
  if (f & 0x20) { D_0037A9D8[n++] = k | 0x20000000; D_0037A9D8[n++] = 0x40160002; k++; }
  if (f & 0x40) { D_0037A9D8[n++] = k | 0x20000000; D_0037A9D8[n++] = 0x40400003; k++; }
  if (f & 0x80) { D_0037A9D8[n++] = k | 0x20000000; D_0037A9D8[n++] = 0x4040000d; D_0037A9D8[n++] = 0x4045000e; }
  D_0037A9D8[n++] = 0xffffffff;
  return n;
}

void *memcpy(void *, const void *, unsigned int);
struct ShaderNode
{
  ShaderNode *next;
  unsigned short key;
  unsigned char vertex;
  int handle;
};

static __declspec(noinline) int func_0013E140(unsigned short key, S_0013E290 vertex)
{
  void *func_00116A90(unsigned int, int, int);
  int __stdcall func_0015CBDC(int);
  int __stdcall func_0014C9F0(void *, int, int *, int);
  extern unsigned int D_0037A9D8[];
  extern ShaderNode D_003351D8[], *D_003781D8[];
  extern void *D_0037A5D8[];
  extern int D_003381D8[], D_0037B9D8;
  unsigned char hash = (key >> 8) ^ key ^ vertex.b;
  ShaderNode *node;
  for (node = D_003781D8[hash]; node; node = node->next) {
    if (node->key == key && node->vertex == vertex.b)
      return node->handle;
  }
  if (!D_0037A5D8[vertex.b]) {
    int count = func_0013DFD0(vertex.b);
    void *data = func_00116A90(count * 4, 1, 0);
    memcpy(data, D_0037A9D8, count * 4);
    D_0037A5D8[vertex.b] = data;
  }
  void *declaration = D_0037A5D8[vertex.b];
  node = &D_003351D8[D_0037B9D8++];
  node->key = key;
  node->vertex = vertex.b;
  node->next = D_003781D8[hash];
  D_003781D8[hash] = node;
  if (key & 3) {
    if (!D_003381D8[key])
      D_003381D8[key] = func_0013DE00(key);
    int code = D_003381D8[key];
    if (code) {
      int usage = 0;
      if (vertex.b & 0x40) usage = 0x400;
      int function = func_0015CBDC(code);
      func_0014C9F0(declaration, function, &node->handle, usage);
      return node->handle;
    }
  }
  func_0014C9F0(declaration, 0, &node->handle, 0);
  return node->handle;
}

unsigned char mesh_format_is_static(unsigned int *a0) { return ((*a0 & 0x60000) == 0); }

int get_mesh_vertex_shader(RenderKey *key)
{
  unsigned short shader = func_0013DF30(key);
  unsigned int flags = key->flags;
  S_0013E290 vertex;

  vertex.b = 0;
  if (flags & 0x40000) vertex.b = 1;
  if (flags & 1) vertex.b |= 2;
  if (flags & 2) vertex.b |= 4;
  if (flags & 4) vertex.b |= 8;
  if (flags & 8) vertex.b |= 0x10;
  if (flags & 0x10) vertex.b |= 0x20;
  if (flags & 0x100000) vertex.b |= 0x40;
  if (flags & 0x20000) vertex.b |= 0x80;
  return func_0013E140(shader, vertex);
}

void func_0013E310(void)
{
  extern unsigned int D_003781D8[256], D_0037B9D8, D_0037A5D8[256], D_003381D8[0x10000];
  int heap_free(...); void __stdcall func_0014D050(unsigned int); void __stdcall func_0016072D(unsigned int);
  void func_00040000(void);
  unsigned int i; unsigned int *node;
  for(i=0;i<256;i++) D_003781D8[i]=0;
  D_0037B9D8=0;
  for(i=0;i<256;i++) { if(D_0037A5D8[i]) { heap_free(D_0037A5D8[i]); D_0037A5D8[i]=0; } }
  for(i=0;i<256;i++) for(node=(unsigned int*)D_003781D8[i];node;node=(unsigned int*)node[0]) func_0014D050(node[2]);
  i=0;
  do { unsigned int *q=(unsigned int*)((char*)D_003381D8+i); if(*q) { func_0016072D(*q); *q=0; } i+=4; } while(i<(unsigned int)func_00040000);
}

void func_0013E3A5(void) {
}

#pragma optimize("s", on)
void func_0013E3A6(void)
{
  int func_001402D0(...);
  extern int func_0014022D();
  extern int func_001402EA();
  extern int func_00140285();
  extern unsigned int D_002E8C10, D_002E8C14, D_002E8C18, D_002E8C1C, D_002E8C20, D_002E8C24;
  extern int func_001405D8();
  extern int func_00000000();
  extern int func_00000000(int);
  extern int func_00000000(int, int);
  D_002E8C10 = (unsigned int)func_001405D8;
  D_002E8C14 = (unsigned int)(int (*)())func_00140285;
  D_002E8C18 = (unsigned int)(int (*)(int))func_001402EA;
  D_002E8C1C = (unsigned int)(int (*)(int, int))func_0014022D;
  D_002E8C20 = (int)&func_001402D0;
  D_002E8C24 = (unsigned int)func_001405D8;
}
#pragma optimize("", on)
void func_0013E3A6(void);
void func_00140629(void);
#pragma optimize("s", on)
extern "C" unsigned int __cdecl _clearfp(void);
#pragma intrinsic(_clearfp)
extern "C" unsigned int __cdecl _clear87(void);
void func_0013E3DE(int x) {
    extern void func_0013E3A6(void);
    extern void func_00140629(void);
    func_0013E3A6();
    if (x) {
        func_00140629();
        _clear87();
    }
}
extern unsigned int D_002E8C10, D_002E8C14, D_002E8C18, D_002E8C1C, D_002E8C20, D_002E8C24;
extern unsigned int D_001E8AA8, D_001E8B14;
extern char D_003785D8[], D_001E1A98[];
extern int func_001405D8();
extern int func_0013DCE0();
extern int func_00138480();
extern void func_0013DBF0();
extern void func_0013DD50(char *);
extern void func_0013DD90();
extern int __stdcall func_00164770(char *, char *, int, int, int, void *, int, int, int, int, int);
