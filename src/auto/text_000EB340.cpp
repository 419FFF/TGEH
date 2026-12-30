/* 12 functions from 0x000EB340 to 0x000EC2BE, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct List_000EB340 { int count; char *data; };
extern char _D_0032458C;
extern char _D_001DC7EC;
extern int _D_00324588;
extern int _D_00324578;
int _func_0011B610(...);
int _func_001053A0(...);
int heap_free(...);
extern char _D_001D73E4[];
extern int g_string_pool;
extern int _D_00326110;
extern char _D_001D748C[];
extern int _D_001D753C;
extern char _D_001D7540;
int _func_00117100(void);
int _func_00117130(void);
int _func_0011BF40(const char*,int);
int _func_0011BDD0(int,int);
int _func_00116A90(int,int,int);
int _func_0013E600(char*,const char*);
int string_pool_add(int,char*);
int object_create(const char*,int,int);
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern char _D_001DC788[];
char _func_00131A10(char *);
struct Entry_000EB6A0 {
    char *name;
    char *str;
    char *ref;
    int idx;
    char pad10[0xa4 - 0x10];
    char flagA4;
    char flagA5;
    char padA6[0xb0 - 0xa6];
};
struct Link_000EB6A0 {
    char pad0[0x54];
    char *name1;
    int idx1;
    char *name2;
    int idx2;
    char pad64[0x80 - 0x64];
};
struct Set_000EB6A0 {
    int count;
    Entry_000EB6A0 *entries;
    unsigned int linkCount;
    Link_000EB6A0 *links;
    int pad10;
    char flag;
};
/* Scene loading: the parsed .skb set, its nodes and the loaded result. */
struct Vec3_000EBB10 {
    float x, y, z;
    void set(const Vec3_000EBB10 &o) { x = o.x; y = o.y; z = o.z; }
};
struct Vec4_000EBB10 { Vec3_000EBB10 v; float w; };
struct Resource_000EBB10 { char pad0[0xc]; int data; char pad10[0x2a - 0x10]; short refs; };
struct Node_000EBB10 {
    Vec4_000EBB10 unk0;
    Vec4_000EBB10 unk10;
    unsigned short flags;
    char pad22[0xc0 - 0x22];
    Vec4_000EBB10 unkC0;
    unsigned short unkD0;
    char padD2[0xd8 - 0xd2];
    int unkD8;
    char padDC[0xe0 - 0xdc];
    Resource_000EBB10 *res;
};
struct NodeDesc_000EBB10 {
    char *name;
    char *str;
    char *ref;
    int idx;
    int anim;
    char pad14[0x20 - 0x14];
    float matrix[16];
    Vec3_000EBB10 unk60;
    Vec3_000EBB10 unk6C;
    Vec3_000EBB10 unk78;
    int unk84;
    unsigned char boneCount;
    unsigned char bones[0x98 - 0x89];
    Node_000EBB10 *node;
    unsigned short unk9C;
    unsigned short unk9E;
    char padA0[0xa4 - 0xa0];
    char flagA4;
    char flagA5;
    char padA6[0xb0 - 0xa6];
};
struct LinkDesc_000EBB10 {
    int unk0;
    char pad4[0x10 - 0x4];
    float matrix[16];
    char done;
    char pad51[0x58 - 0x51];
    int idx1;
    int pad5C;
    int idx2;
    char unk64[0x7c - 0x64];
    Node_000EBB10 *node;
};
struct Scene_000EBB10 {
    unsigned int count;
    NodeDesc_000EBB10 *nodes;
    unsigned int linkCount;
    LinkDesc_000EBB10 *links;
    unsigned int animCount;
    char flag;
};
struct AnimSet_000EBB10 { char pad0[0xc]; int unkC; unsigned int count; char pad14[0x34 - 0x14]; int unk34; };
struct AnimItem_000EBB10 { char pad0[0x10]; int unk10; };
struct Loaded_000EBB10 {
    Node_000EBB10 *root;
    unsigned int animCount;
    int *anims;
    AnimSet_000EBB10 *set;
    char unk10;
    char unk11;
};
void _func_000A1480(AnimSet_000EBB10 *, int);
AnimItem_000EBB10 *_func_000A14A0(AnimSet_000EBB10 *, char *, int, int, int);
void _func_000A1C50(AnimSet_000EBB10 *, int);
Node_000EBB10 *_func_0011A4F0(char *, char *, int);
void _func_001296A0(int);
void node_set_matrix(Node_000EBB10 *, float *, int);
void node_commit_matrix(Node_000EBB10 *);
void _func_0011AF30(Node_000EBB10 *, int);
void _func_0011AF40(Node_000EBB10 *, int);
void _func_0011AF50(Node_000EBB10 *, int);
void node_link(Node_000EBB10 *, Node_000EBB10 *, int);
void _func_0010FBA0(Node_000EBB10 *, int);
void _func_0010FB70(Node_000EBB10 *, Node_000EBB10 *, int);
int _func_00127A10(int, unsigned char *);
Node_000EBB10 *_func_0011C430(int, char **, int);
void _func_0011B990(Resource_000EBB10 *);
int _func_00105380(int);
/* Sets up the witch boss at level start: caches her two hand bones, drops each
   spawn point in the level's list onto the ground with a downward ray test, and
   resets the witch's state, her appear frame and the current-health value. */
void _func_000EB340(void)
{
  struct Vec {
    float x, y, z;
    Vec() {}
    Vec(const Vec &o) { x = o.x; y = o.y; z = o.z; }
  };
  struct Vec4 { int x, y, z, w; };
  struct Matrix { Vec4 r[3]; Vec4 pos; };
  struct Hit { char unk0[0x48]; int pos[3]; char unk54[4]; };
  struct Entry { Vec pos; int w; };
  struct Pos { int x, y, z; };
  struct List { unsigned int count; Entry *data; };
  extern char D_001DC750;
  extern char D_001D31B8;
  extern char D_001D3448;
  extern char prop_current_health;
  extern char D_003244D0;
  extern int D_003244CC;
  extern int D_003244C8;
  extern int D_00323F20;
  extern int D_00324514;
  extern int D_00324194;
  extern int D_00307DF8;
  extern int g_witch_state;
  extern int D_00324564;
  extern int D_00324504;
  extern List_000EB340 *D_0032417C;
  int find_object_by_name(...);
  void node_copy_front_matrix(int, void *);
  void func_0012F120(void *);
  void node_set_matrix(int, void *, int);
  int func_00115100(int, void *);
  void func_000696A0(void *, float, void *, int);
  char func_00069E60(void *, void *, void *, void *, int);
  void object_reparent_node(int, int);
  void object_activate(int);
  void object_deactivate(int);
  float *func_0009C7A0(int, void *, int);
  __declspec(align(16)) Matrix witch_mat;
  __declspec(align(16)) Matrix hand_mat;
  Hit hit;
  __declspec(align(16)) char ray_buf[0x970];
  unsigned int i;

  int witch = find_object_by_name(&D_001DC750);
  node_copy_front_matrix(*(int *)(witch + 0x2c), &witch_mat);
  func_0012F120(&hand_mat);
  hand_mat.pos = witch_mat.pos;
  node_set_matrix(*(int *)(witch + 0x2c), &hand_mat, 1);
  D_003244CC = func_00115100(*(int *)(witch + 0x98), &D_001D31B8);
  D_003244C8 = func_00115100(*(int *)(witch + 0x98), &D_001D3448);
  D_00323F20 = 1;
  node_copy_front_matrix(*(int *)(witch + 0x2c), &witch_mat);
  func_000696A0(&witch_mat.pos, 5000.0f, ray_buf, witch);
  for (i = 0; i != ((List *)D_0032417C)->count; i++) {
    __declspec(align(16)) Vec top = ((List *)D_0032417C)->data[i].pos;
    __declspec(align(16)) Vec bottom = ((List *)D_0032417C)->data[i].pos;
    top.y += 100.0f;
    bottom.y -= 5000.0f;
    if (func_00069E60(&top, &bottom, ray_buf, &hit, 0)) {
      Pos &spot = *(Pos *)&((List *)D_0032417C)->data[i].pos;
      spot.x = hit.pos[0]; spot.y = hit.pos[1]; spot.z = hit.pos[2];
    }
  }
  object_reparent_node(witch, D_00324514);
  object_reparent_node(D_00324194, D_00324514);
  object_activate(D_00324194);
  object_deactivate(D_00307DF8);
  g_witch_state = 0;
  *func_0009C7A0(witch, &prop_current_health, 0) = 1.0f;
  node_copy_front_matrix(*(int *)(witch + 0x2c), &D_003244D0);
  D_00324564 = D_00324504;
}

char __cdecl _func_000EB560(char *a, char *b) {
  char buf[128];
  char buf2[128];
  if (!_D_0032458C) return 0;
  strcpy(buf, a);
  char *p = (char *)_func_0013E600(buf, ".");
  if (p) *p = 0;
  strcpy(buf2, buf);
  strcat(buf, ".");
  strcat(buf, b);
  strcat(buf2, ".b");
  strcat(buf2, b);
  return _func_00131A10(buf2) || _func_00131A10(buf);
}

extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
/* Builds the list of entries for a named set: copies its strings into the shared
   table, drops entries that don't apply to the current setting, and links each
   entry and link to the entries they refer to by name. */
Set_000EB6A0 *func_000EB6A0(char *set_name)
{
    extern Entry_000EB6A0 *D_00324578;
    extern int D_0032457C;
    extern int D_001E5998;
    extern char D_001DC7E8[], D_001DC7DC[], D_001DC7CC[], D_001DC7BC[], D_001DC7AC[], D_001DC7A0[], D_001DC794[], D_001DC790[], D_001DC78C[];
    int func_00125E80(char *, Set_000EB6A0 *);
    char func_000EB560(char *, char *);
    int stricmp_ci(const char *, const char *);
    int strnicmp_ci(const char *, const char *, int);
    void func_0013EB10(void *, void *, int);
    Set_000EB6A0 *set;
    unsigned int i;
    int j;
    Entry_000EB6A0 *entry;
    Link_000EB6A0 *link;
    char *str;

    set = (Set_000EB6A0 *)_func_00116A90(0x18, 1, 1);
    set->entries = &D_00324578[D_0032457C];
    func_00125E80(set_name, set);
    if (func_000EB560(set_name, D_001DC7E8))
        set->flag = 1;
    if (D_001E5998 != -1) {
        for (i = 0; i < set->count; i++) {
            if (stricmp_ci(set->entries[i].str, D_001DC7DC) == 0 ||
                stricmp_ci(set->entries[i].str, D_001DC7CC) == 0 ||
                stricmp_ci(set->entries[i].str, D_001DC7BC) == 0 ||
                stricmp_ci(set->entries[i].str, D_001DC7AC) == 0 ||
                stricmp_ci(set->entries[i].str, D_001DC7A0) == 0) {
                goto remove;
            }
            if (strnicmp_ci(set->entries[i].str, D_001DC794, 10) == 0) {
                entry = &set->entries[i];
                str = entry->str;
                if (strlen(str) == 11 && str[10] != D_001E5998 + '0') {
                    func_0013EB10(entry, entry + 1, (set->count - i) * sizeof(Entry_000EB6A0));
                    set->count--;
                    i--;
                }
            }
            continue;
        remove:
            func_0013EB10(&set->entries[i], &set->entries[i + 1], (set->count - i) * sizeof(Entry_000EB6A0));
            set->count--;
            i--;
        }
    }
    for (i = 0; i < set->count; i++) {
        entry = &set->entries[i];
        entry->idx = -1;
        for (j = i - 1; j >= 0; j--) {
            if (stricmp_ci(set->entries[j].str, entry->ref) == 0) {
                entry->idx = j;
                break;
            }
        }
        if (entry->idx == -1) {
            for (j = i + 1; j < set->count; j++) {
                if (stricmp_ci(set->entries[j].str, entry->ref) == 0) {
                    entry->idx = j;
                    break;
                }
            }
        }
        if (func_000EB560(entry->name, D_001DC790))
            entry->flagA4 = 1;
        if (func_000EB560(entry->name, D_001DC78C))
            entry->flagA5 = 1;
    }
    for (i = 0; i < set->linkCount; i++) {
        link = &set->links[i];
        link->idx1 = -1;
        link->idx2 = -1;
        for (j = 0; j < set->count; j++) {
            if (stricmp_ci(link->name1, set->entries[j].str) == 0) {
                link->idx1 = j;
                if (link->idx2 != -1)
                    break;
            }
            if (stricmp_ci(link->name2, set->entries[j].str) == 0) {
                link->idx2 = j;
                if (link->idx1 != -1)
                    break;
            }
        }
    }
    D_0032457C += set->count;
    return set;
}
void func_000EBA20(int a, int *p) {
 int heap_free(int);
 unsigned int i;
 if (p[3]) {
   for (i=0; i<(unsigned)p[2]; ++i) heap_free(*(int *)(p[3]+i*0x80+0x78));
   heap_free(p[3]);
 }
 heap_free((int)p);
}

void func_000EBA80(int n) {
 extern int D_00324580, D_00324588, D_00324578, D_0032457C;
 extern char D_001DC7EC;
 void func_00117100(void);
 int func_00105380(int);
 void func_0011B5C0(void *, void *, void *);
 void *func_00116A90(int, int, int);
 void func_000EB6A0(void);
 void func_000EBA20(int, int *);
 void func_00117130(void);
 D_00324580=n; func_00117100(); D_00324588=func_00105380(0x800);
 func_0011B5C0(&D_001DC7EC,func_000EB6A0,func_000EBA20);
 D_00324578=(int)func_00116A90(n*0xb0,1,1); D_0032457C=0; func_00117130();
}

void func_000EBAE0(void) {
  _func_0011B610(&_D_001DC7EC);
  _func_001053A0(_D_00324588);
  heap_free(_D_00324578);
}

void __cdecl model_load_file(char *name, Loaded_000EBB10 *out)
{
    unsigned int i;

    _D_0032458C = 0;
    if (out->set)
        _D_0032458C = 1;
    _func_00117100();
    int file = _func_0011BF40(name, 0);
    Scene_000EBB10 *scene = (Scene_000EBB10 *)_func_0011BDD0(file, 0);
    _func_00117130();
    out->animCount = scene->animCount;
    if (out->animCount > 0)
        out->anims = (int *)_func_00116A90(out->animCount * 4, 1, 1);

    char base[64];
    strcpy(base, name);
    char *dot = (char *)_func_0013E600(base, ".");
    if (dot)
        *dot = 0;
    if (out->set)
        out->set->unkC = string_pool_add(g_string_pool, base);
    if (!out->root) {
        if (scene->count > 1)
            out->root = (Node_000EBB10 *)object_create("root", _D_00326110, 0xe0);
        else if (scene->nodes->flagA4)
            out->root = (Node_000EBB10 *)object_create(name, _D_00326110, 0xe0);
    }

    if (out->set) {
        unsigned int n = 0;
        if (scene->flag)
            n = 1;
        for (i = 0; i < scene->count; i++) {
            if (scene->nodes[i].anim || scene->nodes[i].flagA4)
                n++;
            if (scene->nodes[i].flagA5)
                n++;
        }
        if (n > 0)
            _func_000A1480(out->set, n);
        if (scene->flag) {
            char path[400];
            strcpy(path, name);
            char *ext = (char *)_func_0013E600(path, ".");
            if (ext)
                *ext = 0;
            strcat(path, ".skl");
            if (out->unk11)
                _func_000A14A0(out->set, path, 0, 1, 3);
            else
                _func_000A14A0(out->set, path, 0, 1, 1);
        }
    }

    for (i = 0; i < scene->count; i++) {
        NodeDesc_000EBB10 *desc = &scene->nodes[i];
        if (out->unk11) {
            desc->node = _func_0011A4F0(desc->str, desc->name, 3);
        } else {
            Node_000EBB10 *node = desc->node = _func_0011A4F0(desc->str, desc->name, 1);
            if (out->unk10) {
                Resource_000EBB10 *res = (Resource_000EBB10 *)_func_0011BDD0((int)node->res, 0);
                if (res) {
                    if (res->data) {
                        _func_001296A0(res->data);
                        res->data = 0;
                    }
                    node->res->refs--;
                }
            }
        }
        node_set_matrix(desc->node, desc->matrix, 0);
        node_commit_matrix(desc->node);
        desc->node->unkC0.v.set(desc->unk60);
        desc->node->unkC0.w = 1.0f;
        desc->node->unk0.v.set(desc->unk6C);
        desc->node->unk0.w = 1.0f;
        desc->node->unk10.v.set(desc->unk78);
        desc->node->unk10.w = 1.0f;
        desc->node->unkD8 = desc->unk84;
        desc->node->flags |= desc->unk9C | 4;
        desc->node->unkD0 = desc->unk9E;
        if (out->set && out->set->unk34)
            _func_0011AF30(desc->node, out->set->unk34);
    }

    int anim = 0;
    for (i = 0; i < scene->count; i++) {
        NodeDesc_000EBB10 *desc = &scene->nodes[i];
        if (desc->idx == -1) {
            if (out->root)
                node_link(out->root, desc->node, 0);
            else
                out->root = desc->node;
        } else {
            node_link(scene->nodes[desc->idx].node, desc->node, 0);
        }
        if (out->set) {
            if (desc->anim) {
                int type = desc->flagA4 ? 3 : 4;
                _func_0010FBA0(desc->node, (out->unk11
                    ? _func_000A14A0(out->set, desc->name, desc->anim, type, 3)
                    : _func_000A14A0(out->set, desc->name, desc->anim, type, 1))->unk10);
            } else if (desc->flagA4) {
                _func_0010FBA0(desc->node, (out->unk11
                    ? _func_000A14A0(out->set, desc->name, 0, 2, 3)
                    : _func_000A14A0(out->set, desc->name, 0, 2, 1))->unk10);
            }
            if (desc->flagA5)
                _func_0011AF40(desc->node, _func_000A14A0(out->set, desc->name, 0, 5, 3)->unk10);
        }
        if (desc->boneCount > 0) {
            out->anims[anim] = _func_00127A10(desc->boneCount, desc->bones);
            _func_0011AF50(desc->node, out->anims[anim]);
            anim++;
        }
    }

    for (i = 0; i < scene->linkCount; i++) {
        char *list[100];
        LinkDesc_000EBB10 *link = &scene->links[i];
        if (link->done)
            continue;
        Node_000EBB10 *a = scene->nodes[link->idx1].node;
        Node_000EBB10 *b = scene->nodes[link->idx2].node;
        int n = 0;
        for (unsigned int j = i; j < scene->linkCount; j++) {
            LinkDesc_000EBB10 *other = &scene->links[j];
            if (link->idx1 == other->idx1 && link->idx2 == other->idx2) {
                list[n++] = other->unk64;
                other->done = 1;
            }
        }
        link->node = _func_0011C430(n, list, link->unk0);
        _func_0010FB70(a, link->node, 2);
        _func_0010FB70(link->node, b, 2);
        node_set_matrix(link->node, link->matrix, 0);
        node_commit_matrix(link->node);
        node_link(a, link->node, 0);
        if (!(a->flags & 8))
            a->flags |= 8;
        if (!(b->flags & 8))
            b->flags |= 8;
    }

    ((Resource_000EBB10 *)file)->refs--;
    if (scene->linkCount > 0) {
        _func_0011B990((Resource_000EBB10 *)file);
        _func_001053A0(_D_00324588);
        _func_00117100();
        _D_00324588 = _func_00105380(0x800);
        _func_00117130();
    }
    if (out->set && out->set->count > 0) {
        if (out->unk11)
            _func_000A1C50(out->set, 3);
        else
            _func_000A1C50(out->set, 1);
    }
}

extern "C" void * __cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_000EC1F0(unsigned *p){extern unsigned D_0032457C,D_00324578;memset(p,0,24);p[1]=D_0032457C*0xb0+D_00324578;}
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
undefined4* func_000EC230(int* p) {
  unsigned int* result = (unsigned int*)(p[0] * 0xb0 + p[1]);
  unsigned char* f;
  for (int i=0;i<0x2c;i++) result[i]=0;
  f = (unsigned char*)result + 0x9d;
  *f = *f | 1;
  result[0x28]=(unsigned int)p;
  p[0]++;
  return (undefined4*)result;
}
void func_000EC260(int param_1, undefined4 *param_2)
{
  int string_pool_add(...);
  extern undefined4 D_00324588;
  undefined4 uVar1;
  
  uVar1 = string_pool_add(D_00324588,*param_2);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}

void func_000EC280(int param_1, undefined4 *param_2)
{
  int string_pool_add(...);
  extern undefined4 D_00324588;
  *(undefined4 *)(param_1 + 8) = string_pool_add(D_00324588, *param_2);
}

void func_000EC2A0(int *p, int *q) { extern int D_00324588; int string_pool_add(int,int); p[4]=string_pool_add(D_00324588,*q); }
struct BitsEC230 { unsigned char flag : 1; };
