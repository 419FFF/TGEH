/* 6 functions from 0x0009E450 to 0x0009F36F, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct SortEnt { char pad[0x54]; short idx; };
struct ActorObj { char pad[0xe0]; int h; char pad2[0x284 - 0xe4]; char flag; };

#include <string.h>
#include <xmmintrin.h>
struct CfgEntry { char* name; short type; short sub; int v[4]; };
struct CfgVal { int v[4]; };
struct CfgEnt { char* name; short type; unsigned short sub; CfgVal val; };
struct CfgChild { int key; char* name; char* str; short padc; unsigned short n; CfgEntry* e; };
struct CfgFile
{
  int f0; unsigned short n; short pad6; CfgEntry* e; int padc[8]; unsigned int nchild; CfgChild* child;
  CfgChild* get_child(unsigned int i) { return &child[i]; }
};
struct ObjDesc { int f0, f4, f8; int name; unsigned char flags; char p11, p12; char type; char f14; char f15; short p16; int key; CfgFile* file; CfgChild* parent; int rest[0x3b]; };
extern unsigned D_003104B4, D_00308158, D_0030C498;
extern SortEnt* g_objects[];
extern int D_00313B54; extern int D_001D74D4; extern float float_0_0;
int* object_get_property(...); void node_set_enabled(int, int);
int find_area_by_name(char*);
static __forceinline int find_named(char* name) { return *name != 0 ? find_area_by_name(name) : 0; }
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline int attach_model(char* obj, char* name)
{
  if (obj == (char*)D_00308158 && *name != 0) {
    int t = find_area_by_name(name);
    if (t != 0) return *(int*)(t + 0xe0);
  }
  return *(int*)(obj + 0x2c);
}
static __forceinline int attach_model_child(char* obj, CfgChild* c)
{
  if (obj == (char*)D_00308158 && *c->str != 0) {
    int t = find_area_by_name(c->str);
    if (t != 0) return *(int*)(t + 0xe0);
  }
  return *(int*)(obj + 0x2c);
}
CfgFile* func_0011BDD0(unsigned int, int);
int string_pool_add(int, char*);
int func_0013F2E9(char*, void*);
int func_00116A90(int, int, int);
int stricmp_ci(char*, char*);
void func_0009C8B0(ObjDesc*, char*, CfgVal);
void func_0009C240(ObjDesc*);
char* func_0009DD00(ObjDesc*);
char* object_create_light(ObjDesc*);
char* func_0009E050(ObjDesc*, unsigned int);
char* func_0009E0D0(ObjDesc*);
char* func_0009E190(ObjDesc*);
char* func_0009E250(ObjDesc*);
char* func_0009E3B0(ObjDesc*);
char* func_00019480(ObjDesc*);
char* func_0001A980(ObjDesc*);
char* func_0001B2F0(ObjDesc*);
char* func_0001B820(ObjDesc*);
char* func_0001CE80(ObjDesc*, unsigned int);
char* func_0001D160(ObjDesc*);
char* func_00027580(ObjDesc*, char*);
char* func_00101080(char*, ObjDesc*, unsigned int);
char* func_001010A0(ObjDesc*, unsigned int);
void func_0009DF20(ObjDesc*, unsigned int);
void func_0009DFB0(ObjDesc*, unsigned int);
void func_000F7AC0(int, ObjDesc*);
void node_commit_matrix(int);
void node_copy_front_matrix(int, float*);
void node_set_matrix(int, float*, int);
void func_00110550(int, int, int);
void func_0010FB70(int, int, int);
void matrix_set_euler_rotation(float*, float, float, float);
void func_0011C3E0(char*);
void list_push_front(unsigned, char*, char*);
void func_00088520(char*);
void func_0012E750(char*);
void func_0009BF40(char*);
extern int g_string_pool, D_00328200;
extern CfgVal D_0030C178[];
extern int D_0030C4A0[], D_0030BFE8[];
extern char D_001D7474[], D_001D32A0[], D_001D74C4[], D_001D74B4[], D_001D2BD8[], D_001D2BC4[], D_001D74A4[];
#pragma optimize("t", on)
unsigned int func_0009E450(unsigned int a, unsigned int b, char* path, int d, unsigned int e)
{
  unsigned int j;
  ObjDesc desc;
  __declspec(align(16)) float m[16];
  char buf[128];
  CfgFile* f = func_0011BDD0(b, 1);
  memset(&desc, 0, sizeof(desc));
  desc.key = b;
  desc.file = f;
  desc.parent = (CfgChild*)d;
  desc.name = string_pool_add(g_string_pool, path);
  desc.f15 = 0;
  desc.type = (char)(int)*(float*)object_get_property(&desc, &D_001D74D4, 0);
  char special = 0;
  if (desc.type == 4 || desc.type == 8 || desc.type == 6 || desc.type == 0x29 || desc.type == 0x2a || desc.type == 0x13)
    special = 1;
  unsigned int count = 0;
  for (unsigned int i = 0; i < f->n; i++) {
    if (f->e[i].type == 2) {
      count++;
      if (special && (func_0013F2E9(f->e[i].name, D_001D7474) == 0 || func_0013F2E9(f->e[i].name, D_001D32A0) == 0)) {
        f->e[i].type = 3;
        count--;
      }
    }
    if (f->e[i].type == 3) D_0030C178[i] = ((CfgEnt*)f->e)[i].val;
  }
  if (count > 0) {
    unsigned int i;
    for (i = 0; i < D_0030C498; i++) {
      if (D_0030C4A0[i] + count <= 1000) break;
    }
    if (i >= D_0030C498) {
      D_0030BFE8[i] = func_00116A90(16000, 1, 1);
      D_0030C4A0[i] = 0;
      D_0030C498++;
    }
    desc.rest[0] = D_0030C4A0[i] * 16 + D_0030BFE8[i];
    D_0030C4A0[i] += count;
    unsigned int out = 0;
    for (j = 0; j < f->n; j++) {
      if (f->e[j].type == 2) {
        switch ((unsigned short)f->e[j].sub) {
        case 0:
          ((CfgVal*)desc.rest[0])[out].v[0] = f->e[j].v[0];
          break;
        case 1:
          if (d != 0) {
            unsigned int k;
            for (k = 0; k < ((CfgChild*)d)->n; k++) {
              if (stricmp_ci(((CfgChild*)d)->e[k].name, f->e[j].name) == 0) break;
            }
            if (k < ((CfgChild*)d)->n) break;
          }
          ((CfgVal*)desc.rest[0])[out].v[0] = string_pool_add(g_string_pool, (char*)f->e[j].v[0]);
          break;
        case 2:
          ((CfgVal*)desc.rest[0])[out].v[0] = f->e[j].v[0];
          ((CfgVal*)desc.rest[0])[out].v[1] = f->e[j].v[1];
          ((CfgVal*)desc.rest[0])[out].v[2] = f->e[j].v[2];
          ((CfgVal*)desc.rest[0])[out].v[3] = f->e[j].v[3];
          break;
        case 3:
          ((CfgVal*)desc.rest[0])[out].v[0] = f->e[j].v[0];
          ((CfgVal*)desc.rest[0])[out].v[1] = f->e[j].v[1];
          ((CfgVal*)desc.rest[0])[out].v[2] = f->e[j].v[2];
          break;
        }
        ++out;
      }
    }
  }
  if (d != 0) {
    for (unsigned int i = 0; i < ((CfgChild*)d)->n; i++) {
      func_0009C8B0(&desc, ((CfgChild*)d)->e[i].name, ((CfgEnt*)((CfgChild*)d)->e)[i].val);
    }
  }
  float* p = (float*)object_get_property(&desc, D_001D74C4, 0);
  if (p) desc.f14 = (char)(int)*p;
  else desc.f14 = 0;
  int mode;
  p = (float*)object_get_property(&desc, D_001D74B4, 0);
  if (p) mode = (int)*p;
  else {
    mode = 0;
    if (D_003104B4 > 0 && D_00313B54 != 2 && desc.type != 0xc && desc.type != 0x42 &&
        *((CfgChild*)d)->str != 0 && find_area_by_name(((CfgChild*)d)->str) != 0)
      mode = 3;
  }
  unsigned int flags = e;
  switch (mode) {
  case 1: flags |= 1; break;
  case 2: flags |= 7; break;
  case 3: flags |= 3; break;
  }
  if (flags & 3) desc.flags |= 9;
  if (flags & 4) desc.flags |= 0x40;
  char* obj;
  switch ((unsigned char)desc.type) {
  case 0: case 0x4f: case 0x60:
    obj = func_0009DD00(&desc);
    break;
  case 9:
    obj = object_create_light(&desc);
    break;
  case 6:
    obj = func_0001CE80(&desc, a);
    break;
  case 0x18:
    obj = func_0001D160(&desc);
    break;
  case 8:
    obj = func_00101080(((CfgChild*)d)->str, &desc, a);
    if (obj == 0) return 0;
    break;
  case 0x37:
    obj = func_001010A0(&desc, a);
    if (obj == 0) return 0;
    break;
  case 0x5d:
    if (*((CfgChild*)d)->str != 0) {
      int t = find_area_by_name(((CfgChild*)d)->str);
      if (t != 0) {
        func_000F7AC0(t, &desc);
        func_0009C240(&desc);
        return 0;
      }
    }
    break;
  case 0x11:
    obj = func_0001A980(&desc);
    break;
  case 4: case 0x34:
    obj = func_00027580(&desc, (*(CfgChild* volatile*)&d)->str);
    break;
  case 0xb:
    func_0009DF20(&desc, a);
    func_0009C240(&desc);
    return 0;
  case 0x3a:
    func_0009DFB0(&desc, a);
    func_0009C240(&desc);
    return 0;
  case 0x28:
    obj = func_0009E050(&desc, a);
    break;
  case 0x1b:
    obj = func_0001B820(&desc);
    break;
  case 0x30:
    obj = func_0001B2F0(&desc);
    break;
  case 0xe: case 0x10: case 0x3c:
    obj = func_0009E190(&desc);
    break;
  case 0xc: case 0x33: case 0x42:
    obj = func_0009E0D0(&desc);
    break;
  case 0x13: case 0x14:
    obj = func_0009E0D0(&desc);
    break;
  case 0x43:
    obj = func_00019480(&desc);
    break;
  case 0x2d:
    obj = func_0009E3B0(&desc);
    break;
  default:
    obj = func_0009E250(&desc);
    break;
  }
  g_objects[D_003104B4] = (SortEnt*)obj;
  D_003104B4++;
  int* v;
  if (D_003104B4 == 1) {
    D_00308158 = (unsigned)obj;
    _ReadWriteBarrier();
    v = (int*)object_get_property(obj, D_001D2BD8, 0);
  } else {
    v = (int*)object_get_property(obj, D_001D2BD8, 0);
  }
  if (v) {
    node_copy_front_matrix(*(int*)(obj + 0x2c), m);
    ((int*)m)[12] = v[0];
    ((int*)m)[13] = v[1];
    ((int*)m)[14] = v[2];
    node_set_matrix(*(int*)(obj + 0x2c), m, 0);
    node_commit_matrix(*(int*)(obj + 0x2c));
  }
  p = (float*)object_get_property(obj, D_001D2BC4, 0);
  if (p) {
    node_copy_front_matrix(*(int*)(obj + 0x2c), m);
    matrix_set_euler_rotation(m, p[0] * 0.0174532938f, p[1] * 0.0174532938f, p[2] * 0.0174532938f);
    node_set_matrix(*(int*)(obj + 0x2c), m, 0);
    node_commit_matrix(*(int*)(obj + 0x2c));
  }
  p = (float*)object_get_property(obj, D_001D74A4, 0);
  if (p && *p == 0.0f) node_set_enabled(*(int*)(obj + 0x2c), 0);
  unsigned int& i = (j = 0, j);
  for (; i < f->nchild; i++) {
    strcpy(buf, path);
    if (strlen(buf) != 0) strcat(buf, ".");
    strcat(buf, f->child[i].name);
    char* sub = (char*)func_0009E450((unsigned int)obj, f->child[i].key, buf, (int)&f->child[i], flags & ~1u);
    if (sub) {
      func_0011C3E0(sub);
      list_push_front(D_00308158, sub, sub);
      int parent;
      int t;
      if (obj == (char*)D_00308158 && *f->child[i].str != 0 && (t = find_area_by_name(f->child[i].str)) != 0)
        parent = *(int*)(t + 0xe0);
      else
        parent = *(int*)(obj + 0x2c);
      char ty = sub[0x13];
      if (ty != 8 && ty != 4 && ty != 0x34) func_00110550(parent, *(int*)(sub + 0x2c), 8);
      if (*(unsigned char*)(*(int*)(sub + 0x2c) + 0x22) == D_00328200) func_0010FB70(parent, *(int*)(sub + 0x2c), 3);
      func_00088520(sub);
    }
  }
  if (*(unsigned short*)(obj + 0x10) & 8) {
    func_0012E750(obj + 0x40);
    *(int*)(obj + 0x30) = 0x49742400;
    *(int*)(obj + 0x34) = 0x49742400;
    *(int*)(obj + 0x38) = 0x49742400;
    return (unsigned int)obj;
  }
  func_0009BF40(obj);
  *(unsigned short*)(obj + 0x10) |= 0x200;
  return (unsigned int)obj;
}
#pragma optimize("", on)
extern unsigned D_003104B4, D_00308158, D_0030C498, D_00324AF8;
extern void* D_003104B0;
extern char D_001D74E0, D_001D29C7;
extern SortEnt* g_objects[];
extern SortEnt* D_00308160[];
extern ActorObj* D_00324968[];
extern "C" void* memcpy(void*, const void*, unsigned);
#pragma intrinsic(memcpy)
void func_00117100(void);
void* func_00105380(int);
void func_00117130(void);
void func_000688D0(void);
void func_001319B0(char*, int);
void set_asset_path(char*);
int func_0011BF40(int, int);
void func_000EBA80(int);
unsigned int func_0009E450(unsigned int, unsigned int, char*, int, unsigned int);
void func_000EBAE0(void);
void func_0013E700(void*, unsigned, int, int (*)(const void*, const void*));
int func_0009C2E0(const void*, const void*);
void node_set_enabled(int, int);
void func_0009C300(void);
void func_001053A0(void*);
extern int D_00313B54; extern char D_003104D8[]; extern int D_001D74D4, D_001D32D8, D_001E39B0[]; extern float float_0_0;
void func_000A4260(int); void func_000A4120(int); int* object_get_property(...); void func_00027C80(void*); void func_000A40A0(int, int); void func_000A40E0(int); void func_000A2D70(void);
void _func_0009EEA0(int a)
{
  char buf[128];
  D_003104B4 = 0;
  D_00308158 = 0;
  D_0030C498 = 0;
  func_00117100();
  D_003104B0 = func_00105380(0x800);
  func_00117130();
  func_000688D0();
  func_001319B0(buf, 0x80);
  set_asset_path(&D_001D74E0);
  int r = func_0011BF40(a, 0);
  set_asset_path(buf);
  func_000688D0();
  func_000EBA80(0x5dc);
  func_0009E450(0, r, &D_001D29C7, 0, 0);
  func_000EBAE0();
  unsigned n = 0, i;
  for (i = 0; i < D_003104B4; i++) {
    g_objects[n] = g_objects[i];
    g_objects[n]->idx = (short)n;
    if (g_objects[n] != 0) n++;
  }
  D_003104B4 = n;
  memcpy(D_00308160, g_objects, n * 4);
  func_0013E700(D_00308160, n, 4, func_0009C2E0);
  if (D_00324AF8 > 1) {
    for (i = 0; i < D_00324AF8; i++) {
      if (D_00324968[i]->flag == 0) node_set_enabled(D_00324968[i]->h, 0);
    }
  }
  func_0009C300();
  func_001053A0(D_003104B0);
}

void func_0009F010(void)
{
  extern unsigned int D_003104B8, D_00311520;
  extern unsigned short D_00310774, D_00310A28, D_00310CDC, D_00310F90, D_00311244, D_003114F8, D_00311518;
  extern unsigned char D_0031151D, D_0031151C, D_00311513, D_00311514;
  extern unsigned char D_0031151A, D_0031151B, D_00311515, D_00311516;
  extern unsigned short D_00313A78, D_00313A7A;

  unsigned char* data = (unsigned char*)&D_003104B8;
  unsigned int saved18 = *(unsigned int*)(data + 0x1060);
  unsigned char saved15 = data[0x105d];
  unsigned char saved16 = data[0x105e];
  memset(data, 0, 0x106c);
  D_00310774 = 3;
  D_00310A28 = 3;
  D_00310CDC = 3;
  D_00310F90 = 3;
  D_00311244 = 3;
  D_003114F8 = 3;
  D_0031151D = 9;
  D_0031151C = 9;
  D_00311518 = saved18;
  D_00311513 = 0;
  D_00311514 = 0;
  D_00311515 = saved15;
  D_00311516 = saved16;
  D_00311520 = 7;
  D_0031151A = (unsigned char)D_00313A78;
  D_0031151B = (unsigned char)D_00313A7A;
}

void func_0009F0C0(const void* data)
{
  extern unsigned int D_00313BAC, D_003104B8;
  extern unsigned char D_0031151A, D_0031151B, D_00311515, D_00311516;
  extern unsigned char D_00311512, D_0031151D, D_0031151C;
  extern unsigned short D_00311518, D_00313A78, D_00313A7A;
  void func_00136F90(short, short);

  unsigned int a = D_00313BAC;
  memcpy(&D_003104B8, data, 0x106c);
  D_0031151A = *(char*)(a + 0x1062);
  D_0031151B = *(char*)(a + 0x1063);
  D_00311518 = *(short*)(a + 0x1060);
  D_00311515 = *(char*)(a + 0x105d);
  D_00311516 = *(char*)(a + 0x105e);
  D_00311512 = 0;
  func_00136F90((char)D_00311515, (char)D_00311516);
  D_0031151C = D_0031151D;
  D_00313A78 = (char)D_0031151A;
  D_00313A7A = (char)D_0031151B;
}

#pragma optimize("", on)
void func_0009F160(void)
{
  extern undefined4 D_00313BAC;
  extern undefined D_00313A78;
  extern undefined D_00313A7A;
  extern undefined4 D_00311518;
  extern undefined D_00311515;
  extern undefined D_00311516;
  *(undefined1 *)(D_00313BAC + 0x1062) = D_00313A78;
  *(undefined1 *)(D_00313BAC + 0x1063) = D_00313A7A;
  *(undefined2 *)(D_00313BAC + 0x1060) = D_00311518;
  *(undefined1 *)(D_00313BAC + 0x105d) = D_00311515;
  *(undefined1 *)(D_00313BAC + 0x105e) = D_00311516;
  return;
}

extern unsigned char D_00311514, D_0031151C, D_0031151D;
/* Applies the saved settings of the current slot (D_00313B54 - 3) to the config
   tables, resets the object list, then refreshes the per-object flags and values. */
void func_0009F1C0(void)
{
  unsigned char* slot = (unsigned char*)D_003104D8 + (D_00313B54 - 3) * 0x2b4;
  D_00311514 = (char)D_00313B54;
  func_000A4260(0);
  func_000A4120(0);
  if (*slot == 0) return;
  CfgFile* table = ((ObjDesc*)D_00308158)->file;
  unsigned k = 0, index = 0;
  for (unsigned i = 0; i < table->n; i++) {
    CfgEntry* entry = &table->e[i];
    if (entry->type == 2) {
      if (entry->sub == 0) {
        (*(CfgVal**)(D_00308158 + 0x24))[k].v[0] = ((int*)(slot + 4))[index++];
      }
      k++;
    }
  }
  unsigned count = 0, j;
  for (j = 0; j < D_003104B4; j++) {
    if (g_objects[j] != 0) {
      if (*object_get_property(g_objects[j], &D_001D74D4, 0) == 0x40800000) {
        if (*object_get_property(g_objects[j], &D_001D32D8, 0) != 0x41600000 && (slot[(count >> 3) + 0x25c] & (1 << (count & 7))))
          func_00027C80(g_objects[j]);
        count++;
      }
    }
  }
  unsigned m = 1;
  int* name = D_001E39B0;
  int c = 0x16;
  do {
    float* f = (float*)object_get_property(D_00308158, *name, 0);
    if (f) {
      if (m != 1) {
        if (m > 3 && m <= 7 && *f > float_0_0) func_000A40A0(m - 4, 2);
      } else func_000A40E0((int)*f);
    }
    name++; m++;
  } while (--c);
  if (D_0031151C == 0) D_0031151C = D_0031151D;
  func_000A2D70();
}

