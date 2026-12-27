/* 16 functions from 0x000F86E0 to 0x000F9696, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

struct GroupPair { int item; unsigned int key; };
struct Group { char pad0[0xe0]; int root; unsigned int count; GroupPair pairs[50]; char pad278[4]; int total; int buffer; };
extern int D_002EED14, g_player, D_00313B60;
static inline int GetCurrentCamera(void)
{
    int cam;
    if (D_002EED14 == 0) {
        cam = **(int **)(*(int *)(g_player + 0x2c) + 0x2c);
    } else {
        cam = **(int **)(D_00313B60 + 0x2c);
        if (cam == 0)
            cam = **(int **)(*(int *)(g_player + 0x2c) + 0x2c);
    }
    return cam;
}

void func_000F8AE0(int param_1)
{
  int func_0009D9E0(...);
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = param_1;
  if ((*(char *)(param_1 + 0x284) != '\0') && (*(char *)(param_1 + 0x28d) == '\0')) {
    *(undefined1 *)(param_1 + 0x28d) = 1;
    puVar4 = (undefined4 *)(param_1 + 0x294);
    param_1 = 6;
    do {
      for (puVar1 = (undefined4 *)*puVar4; puVar1 != (undefined4 *)0x0;
          puVar1 = (undefined4 *)*puVar1) {
        iVar2 = puVar1[2];
        if (((*(ushort *)(iVar2 + 0x10) & 0x200) == 0) && ((*(ushort *)(iVar2 + 0x10) & 1) != 0)) {
          func_0009D9E0(iVar2);
        }
        if ((*(byte *)(iVar2 + 0x11) & 2) == 0) {
          *(undefined1 *)(iVar3 + 0x28d) = 0;
        }
      }
      puVar4 = puVar4 + 3;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}

// Runs each frame. When the camera moves into another room (or `force_update` is set),
// makes that room the current one, marks the rooms next to it, and refreshes the
// room objects: the ones the camera is not in are updated, and the visible ones are
// sorted by draw order and updated.
void Camera_UpdateRooms(char force_update, char keep_current)
{
  extern int D_00324AFC, D_00313B54, D_00308158;
  extern unsigned int D_00324AF8;
  extern int D_00324968[];
  extern int D_00324884, D_0032485C, D_00324888;
  extern char D_001DD108, D_001DD0F0, D_001DD0D8;
  extern int D_00324B08[10], D_00324B30[10];
  int func_0013F2E9(...);
  int func_000F9C00(...);
  int func_0004F2E0(...);
  char func_0011BE30(...);
  char func_0010F8A0(...);
  int func_000F86E0(...);
  int func_000F8870(...);
  int func_000F8A10(...);
  int func_000F8AE0(...);
  int func_0009D640(...);
  int func_0009D780(...);
  int sorted[100];
  int camera;
  int prev_camera;
  unsigned int i, j, k, count;
  int room;
  char a, b;

  camera = GetCurrentCamera();
  prev_camera = 0;
  if (D_00324AFC != 0) prev_camera = *(int *)(D_00324AFC + 0xe0);
  if (camera != prev_camera || force_update) {
    for (i = 0; i < D_00324AF8; i++) {
      if (*(int *)(D_00324968[i] + 0xe0) == camera) break;
    }
    if (!keep_current && i < D_00324AF8) {
      for (j = 0; j < D_00324AF8; j++) *(char *)(D_00324968[j] + 0x285) = 0;
      *(char *)(D_00324968[i] + 0x285) = 1;
      for (j = 0; j < *(unsigned int *)(D_00324968[i] + 0xe4); j++) {
        *(char *)(*(int *)(D_00324968[i] + 0xe8 + j * 8) + 0x285) = 1;
        *(unsigned int *)(*(int *)(D_00324968[i] + 0xe8 + j * 8) + 0x288) = j;
      }
    }
    if (i < D_00324AF8) D_00324AFC = D_00324968[i];
    else D_00324AFC = D_00324968[0];
    if (D_00313B54 == 4 && prev_camera != 0) {
      if (func_0013F2E9(*(int *)(camera + 0x38), &D_001DD108) == 0) {
        func_000F9C00(D_00308158, &D_001DD0F0);
      } else if (func_0013F2E9(*(int *)(prev_camera + 0x38), &D_001DD108) == 0) {
        func_000F9C00(D_00308158, &D_001DD0D8);
      }
    }
    if (*(int *)(D_00324AFC + 0x2dc) != 0) {
      memcpy(D_00324B30, D_00324B08, 40);
      memcpy(D_00324B08, (void *)(D_00324AFC + 0x2dc), 40);
    }
    func_0004F2E0();
  }
  for (i = 0; i < D_00324AF8; i++) {
    if (*(char *)(D_00324968[i] + 0x285) == 0) func_000F86E0(D_00324968[i]);
  }
  a = func_0011BE30();
  b = func_0010F8A0();
  if (a == 0 && b == 0) {
    count = 0;
    for (j = 0; j < D_00324AF8; j++) {
      room = D_00324968[j];
      if (*(char *)(room + 0x285) != 0 && *(char *)(room + 0x284) == 0) {
        for (k = 0; k < count; k++) {
          if (*(unsigned int *)(room + 0x288) < *(unsigned int *)(sorted[k] + 0x288)) {
            for (i = count; i > k; i--) sorted[i] = sorted[i - 1];
            break;
          }
        }
        sorted[k] = room;
        count++;
      }
    }
    for (j = 0; j < count; j++) func_000F8870(sorted[j]);
  }
  for (i = 0; i < D_00324AF8; i++) {
    room = D_00324968[i];
    if (*(char *)(room + 0x284) != 0) {
      if (*(char *)(room + 0x28c) == 0) func_000F8A10(room);
      room = D_00324968[i];
      if (*(char *)(room + 0x28c) != 0 && *(char *)(room + 0x28d) == 0) func_000F8AE0(room);
    }
  }
  if (D_00324AFC != 0 && !keep_current) {
    if (*(char *)(D_00324AFC + 0x308) != 0) {
      if (*(unsigned short *)(D_00324884 + 0x10) & 8) {
        if (!(*(unsigned short *)(D_00324884 + 0x10) & 0x40)) func_0009D780(D_00324884);
        if (!(*(unsigned short *)(D_0032485C + 0x10) & 0x40)) func_0009D780(D_0032485C);
        if (!(*(unsigned short *)(D_00324888 + 0x10) & 0x40)) func_0009D780(D_00324888);
      }
    } else {
      if (!(*(unsigned short *)(D_00324884 + 0x10) & 8)) {
        if (!(*(unsigned short *)(D_00324884 + 0x10) & 0x40)) func_0009D640(D_00324884);
        if (!(*(unsigned short *)(D_0032485C + 0x10) & 0x40)) func_0009D640(D_0032485C);
        if (!(*(unsigned short *)(D_00324888 + 0x10) & 0x40)) func_0009D640(D_00324888);
      }
    }
  }
}

unsigned int func_000F8F40(int *p) {
 extern unsigned int D_00324AF8;
 extern int *D_00324968[];
 unsigned int i;
 int *q;
 q = (int *)p[11];
 while (q && !(p[8] & 8)) { p=*(int **)q; q=(int *)p[11]; }
 for(i=0;i<D_00324AF8;i++) if(D_00324968[i][56]==(int)p) return (unsigned int)D_00324968[i];
 return 0;
}

extern "C" char* __cdecl strcpy(char*,const char*);
extern "C" char* __cdecl strcat(char*,const char*);
extern "C" unsigned __cdecl strlen(const char*);
/* Links one script object into the tree: first gives the objects named after
   it (its "name." prefix) their own links, then puts obj on its owner's list
   for its kind (track, sound, child, ...) and into the owner's slot table. */
void _func_000F8FA0(int obj)
{
extern unsigned short D_001D73E4;
extern unsigned D_003104B4;
extern int g_objects[], D_00308158;
char func_0009CE20(...);
int strnicmp_ci(...);
int func_00103320(...);
int func_000291F0(...);
int func_000F8F40(...);
int func_0011C3E0(...);
int list_push_front(...);
int func_0009D780(...);
int func_0009D640(...);
char full_name[256];
strcpy(full_name,*(char**)(obj+12));
strcat(full_name,".");
for(unsigned index=*(unsigned short*)(obj+0x54)+1; index<D_003104B4; ++index) {
 if(g_objects[index]) {
  if(func_0009CE20(full_name,g_objects[index])) _func_000F8FA0(g_objects[index]);
  else { if(strnicmp_ci(*(int*)(g_objects[index]+12),full_name,strlen(full_name))) break; }
 }
}
int owner;
char kind=*(char*)(obj+0x13);
if(kind==8) owner=func_00103320(obj);
else if(kind==4 || kind==0x34) owner=func_000291F0(obj);
else owner=func_000F8F40(*(int*)(obj+0x2c));
func_0011C3E0(obj);
if(owner) {
 if(*(unsigned char*)(*(int*)(obj+0x2c)+0x20)&1) list_push_front(owner+0x2d0,obj,obj);
 else {
 kind=*(char*)(obj+0x13);
 if(kind==4 || kind==0x34) list_push_front(owner+0x2a0,obj,obj);
 else if(kind==8) list_push_front(owner+0x2c4,obj,obj);
 else if(*(char*)(obj+0x15)!=0 && *(char*)(obj+0x15)!=1) list_push_front(owner+0x294,obj,obj);
 else if(*(char*)(obj+0x14)) list_push_front(owner+0x2b8,obj,obj);
 else list_push_front(owner+0x2ac,obj,obj);
 }
 if(*(char*)(obj+0x13)==0x2a) {
 unsigned i=0; int *slot=(int*)(owner+0x2dc);
 do { if(*slot==obj) break; if(!*slot) { *(int*)(owner+0x2dc+i*4)=obj; break; } ++i; ++slot; } while(i<10);
 }
 if(!*(char*)(owner+0x284) && *(int*)(obj+0x2c) && *(int*)(*(int*)(obj+0x2c)+0x2c) && **(int**)(*(int*)(obj+0x2c)+0x2c)==*(int*)(owner+0xe0)) {
 *(unsigned char*)(*(int*)(*(int*)(*(int*)(obj+0x2c)+0x2c)+8)+6)|=0x10;
 }
 if(!(*(unsigned char*)(obj+0x11)&2)) *(char*)(owner+0x28d)=0;
 unsigned short flags=*(unsigned short*)(obj+0x10);
 if(!(flags&0x40) && (flags&1)) {
 if(flags&8) { if(*(char*)(owner+0x284)) func_0009D780(obj); }
 else if(!*(char*)(owner+0x284)) func_0009D640(obj);
 }
} else if(obj!=D_00308158) list_push_front(D_00308158,obj,obj);
}

undefined4 func_000F91D0(undefined4 param_1)
{
  extern uint D_00324AF8;
  int stricmp_ci(...);
  extern int D_00324968[];
  uint i;

  for (i = 0; i < D_00324AF8; i++) {
    if (stricmp_ci(*(undefined4 *)(D_00324968[i] + 0x38), param_1) == 0) {
      return D_00324968[i];
    }
  }
  return 0;
}

int func_000F9220(int param_1, undefined4 param_2)
{
  int func_0013F2E9(...);
  unsigned int i;
  for (i = 0; i < *(unsigned int *)(param_1 + 0x27c); i++) {
    if (!func_0013F2E9(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x280) + i * 0x18) + 0x38), param_2))
      return *(int *)(param_1 + 0x280) + i * 0x18;
  }
  return 0;
}

int _func_000F9280(int p){extern int _D_00324AFC,_D_00324AF8,_D_00324968[]; int _func_000F9220(...); char a[200]; memset(a,0,sizeof(a)); if(_D_00324AFC){unsigned i=0; if(i<(unsigned)*(int*)(_D_00324AFC+0xe4)) do{int v=_func_000F9220(*(int*)(_D_00324AFC+0xe8+i*8),p); if(v)return v; a[*(int*)(*(int*)(_D_00324AFC+0xe8+i*8)+0x30c)]=1; ++i;}while(i<(unsigned)*(int*)(_D_00324AFC+0xe4));} for(unsigned i=0;i<(unsigned)_D_00324AF8;i++)if(!a[i]){int v=_func_000F9220(_D_00324968[i],p);if(v)return v;} return 0;}

void _func_000F9330(int p){extern int _D_00324AF8,_D_00324968[]; int _func_000F7FB0(...),_func_0011CCD0(...); for(unsigned i=0;i<(unsigned)_D_00324AF8;i++)if(*(int*)(_D_00324968[i]+0xe0)==p)return; int x=_func_000F7FB0(p);*(char*)(x+0x284)=0;*(char*)(x+0x28c)=0; for(int* n=*(int**)(p+0x30);n;n=(int*)n[3])if(!(*(unsigned char*)(*n+0x20)&0x10))_func_000F9330(_func_0011CCD0(*n));}

void func_000F93A0(int a,int b) {
 int _func_000F91D0(...); int stricmp_ci(...);
 struct Ent { int *node; int extra; };
 char *p=(char *)_func_000F91D0(a); unsigned i=0;
 if(i>=*(unsigned *)(p+0xe4))return;
 {
   Ent *cur=(Ent *)(p+0xe8);
   do {
     if(!stricmp_ci(*(int *)(*(int *)((char *)cur->node+0xe0)+0x38),b)) goto found;
     ++i; ++cur;
   } while(i<*(unsigned *)(p+0xe4));
   return;
 found:
   for(--*(unsigned *)(p+0xe4);i<*(unsigned *)(p+0xe4);i++) ((Ent *)(p+0xe8))[i]=((Ent *)(p+0xe8))[i+1];
 }
}

/* Builds the draw groups for an object and its children. Collects every object that has the
   0x08 flag set (the object itself when it has no children), gives each group its sorted pairs
   with the group's root first, and allocates the group's buffer, sized for its objects. */
void object_group_build(int object)
{
  struct Node { int object; char pad4[2]; unsigned char flags; char pad7[5]; Node *next; };
  extern unsigned int D_00324AF8;
  extern Group *D_00324968[];
  extern unsigned int D_003268B0;
  int func_000F9330(...);
  int func_000F7DE0(...);
  int func_000F7E60(...);
  int func_000F7F10(...);
  int func_00116A90(...);
  Node *node;

  D_00324AF8 = 0;
  node = *(Node **)(object + 0x28);
  if (node) {
    for (; node; node = node->next) {
      if (*(unsigned char *)(node->object + 0x20) & 8)
        func_000F9330(node->object);
    }
  } else {
    func_000F9330(object);
  }
  for (unsigned int g = 0; g < D_00324AF8; g++)
    func_000F7DE0(D_00324968[g]);
  unsigned int i;
  for (i = 0; i < D_00324AF8; i++) {
    bool swapped;
    func_000F7E60(D_00324968[i], D_00324968[i]->root, 0);
    do {
      swapped = false;
      for (unsigned int j = 1; j < D_00324968[i]->count; j++) {
        if (D_00324968[i]->pairs[j - 1].key > D_00324968[i]->pairs[j].key) {
          GroupPair pair = D_00324968[i]->pairs[j - 1];
          D_00324968[i]->pairs[j - 1] = D_00324968[i]->pairs[j];
          D_00324968[i]->pairs[j] = pair;
          swapped = true;
        }
      }
    } while (swapped);
  }
  for (i = 0; i < D_00324AF8; i++) {
    int root = D_00324968[i]->root;
    int total = 0;
    if (*(unsigned char *)(root + 0x22) == D_003268B0)
      total = 1;
    for (node = *(Node **)(root + 0x28); node; node = node->next) {
      if (!(node->flags & 8))
        total = func_000F7F10(node->object, 0, total);
    }
    D_00324968[i]->total = total;
    D_00324968[i]->buffer = func_00116A90(D_00324968[i]->total * 0x18, 1, 1);
    func_000F7F10(D_00324968[i]->root, D_00324968[i], 0);
  }
}

void func_000F9610(int param_1) {
 int _func_0012F120(...); char _func_000F8580(...); int _func_001360A0(void*, float); int _func_00136480(...); int _func_001364D0(...); int _func_00109730(...); int _func_00136360(...);
 extern unsigned int _D_00313B60;
 __declspec(align(16)) float local[16];
 float v[4];
 _func_0012F120(local);
 v[0]=0;v[1]=0;v[2]=0;v[3]=0;
 while(!_func_000F8580(param_1)) {
   _func_001360A0(v,0.0f);
   _func_00136480(_D_00313B60,local);
   _func_001364D0(local);
   _func_00109730();
   _func_00136360();
 }
}

