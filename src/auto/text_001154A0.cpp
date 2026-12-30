#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

/* 29 functions from 0x001154A0 to 0x00116490, found by Ghidra. */
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

int func_001154A0(int p,int q,int mode){int func_00115E10(...);int func_0011B820(...);int func_0011BF40(...);int obj=func_00115E10(p,0x40);switch(mode){case 1:*(int*)(obj+0x30)=func_0011BF40(q,0);break;case 2:*(int*)(obj+0x30)=func_0011BF40(q,1);break;case 3:*(int*)(obj+0x30)=func_0011B820(q);*(unsigned int*)(obj+0x14)|=1;break;}return obj;}

int func_00115510(int param_1)
{
  int func_0011BDD0(...);
  extern int D_0000FFFF;
  int f = func_0011BDD0(*(int *)(param_1 + 0x30), 0);
  int result = (int)&D_0000FFFF;
  if (f != 0) {
    unsigned int i;
    for (i = 0; i < *(unsigned short *)(f + 2); i++) {
      if ((*(int **)(f + 0xc))[i] != 0) {
        result = *(unsigned short *)(f + 6) - 1;
        break;
      }
    }
    (*(short *)(*(int *)(param_1 + 0x30) + 0x2a))--;
  }
  return result;
}

void func_00115570(int param_1) { int func_0013AF50(...);int func_0013AF70(...);int func_0011C3E0(...);int func_0011BAE0(...);int func_0011B990(...);extern int _D_0032615C;func_0013AF50(_D_0032615C);int edi=param_1;while(*(int*)(edi+0x34)){int esi=*(int*)(*(int*)(edi+0x34)+8);if(*(int*)(esi+0x28)){func_0011C3E0((char*)esi+0x1c);*(int*)(esi+0x28)=0;}}func_0013AF70(_D_0032615C);char f=*(char*)(edi+0x14);if(f&1)func_0011BAE0(*(int*)(edi+0x30));else func_0011B990(*(int*)(edi+0x30));}

void func_001155F0(int param_1, int param_2, undefined4 param_3)
{
  int func_0011BDD0(...);
  int func_00116A90(...);
  int func_0012F120(...);
  extern int D_00329238;
  int MatrixStore(...);
  int iVar2;
  unsigned int i;
  int off;
  char *p;

  if (*(int *)(param_1 + 0x20) == 0) {
    iVar2 = func_0011BDD0(*(int *)(param_1 + 0x1c), 0);
    if (iVar2 == 0)
      return;
    *(int *)(param_1 + 0x20) = func_00116A90(*(unsigned int *)(iVar2 + 4) * 0x90, 1, 0);
    i = 0;
    if (*(unsigned int *)(iVar2 + 4) > 0) {
      off = 0;
      do {
        p = (char *)(*(int *)(param_1 + 0x20) + off);
        func_0012F120(p + 0x10);
        func_0012F120(p + 0x50);
        *(int *)(p + 4) = 0;
        *(int *)(p + 8) = 0;
        *p = 1;
        i++;
        off += 0x90;
      } while (i < *(unsigned int *)(iVar2 + 4));
    }
    --*(short *)(*(int *)(param_1 + 0x1c) + 0x2a);
  }
  p = (char *)(param_2 * 0x90 + *(int *)(param_1 + 0x20));
  if (*(int *)(p + 4) != D_00329238)
    *(unsigned int *)(p + 8) ^= 1;
  *(int *)(p + 4) = D_00329238;
  MatrixStore(p + *(int *)(p + 8) * 0x40 + 0x10, param_3);
  *p = 0;
}

void func_001156D0(int param_1)
{
  int heap_free(...);
  if (*(int *)(param_1 + 0x20) != 0) {
    heap_free(*(int *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}

// Blends up to eight animation clips of a blend list into one pose for an instance's
// two skeleton slots, then copies the result to the instance. With no clips left in
// the list it just places the root matrix in both slots.
char func_001156F0(unsigned char *blend, unsigned char *inst)
{
  extern float g_time;
  extern int D_00329238;
  int func_0012F0B0(...);
  int func_0011BDD0(...);
  int func_00116490(...);
  int func_0012B140(...);
  int node_set_enabled(...);
  int mesh_get_bone_matrix(...);
  int func_001151F0(...);
  int matrix_multiply(...);
  int MatrixMultiplyInPlace(...);
  __declspec(align(16)) float blended[16];
  __declspec(align(16)) float pose[16];
  int key[4];
  __declspec(align(16)) float root_mat[16];
  unsigned char *model = *(unsigned char **)(inst + 0x2c);
  unsigned int cur_slot = inst[0x23];
  float weight = 1.0f;
  unsigned int other_slot = (*(unsigned char **)model)[0x23];
  int idx = *(int *)(model + 0x18);

  if (*(int **)(blend + 4) != (int *)(blend + 0x10)) {
    unsigned int count = 0;
    int *node;
    func_0012F0B0(blended);
    blended[15] = 1.0f;
    for (node = *(int **)(blend + 4); node != (int *)(blend + 0x10); node = (int *)*node) {
      if (count >= 8)
        break;
      int clip = node[2];
      int anim = func_0011BDD0(*(int *)(clip + 0x30), 0);
      if (anim != 0) {
        float elapsed;
        float t;
        float s;
        func_00116490(clip, *(unsigned short *)(anim + 2), key);
        func_0012B140(*(int *)(anim + 4), key, pose);
        elapsed = g_time - *(float *)(clip + 0x28);
        if (!(elapsed >= *(float *)(clip + 0x2c)) && (int *)*node != (int *)(blend + 0x10) && count + 2 < 8)
          t = elapsed / *(float *)(clip + 0x2c);
        else
          t = 1.0f;
        s = weight * t;
        weight = (1.0f - t) * weight;
        blended[0] += pose[0] * s;
        blended[1] += pose[1] * s;
        blended[2] += pose[2] * s;
        blended[4] += pose[4] * s;
        blended[5] += pose[5] * s;
        blended[6] += pose[6] * s;
        blended[8] += pose[8] * s;
        blended[9] += pose[9] * s;
        blended[10] += pose[10] * s;
        blended[12] += pose[12] * s;
        blended[13] += pose[13] * s;
        blended[14] += pose[14] * s;
        if (node == *(int **)(blend + 4)) {
          if (*(char *)(key[0] + *(int *)(anim + 8)) != 0)
            node_set_enabled(inst, 0);
          else
            node_set_enabled(inst, 1);
        }
        --*(short *)(*(int *)(clip + 0x30) + 0x2a);
        if (weight <= 0.0f)
          break;
        count += 2;
      }
    }
    mesh_get_bone_matrix(*(int *)(blend + 0x1c), *(int *)(blend + 0x20), root_mat);
    MatrixMultiplyInPlace(blended, root_mat);
    matrix_multiply(inst + (cur_slot + 1) * 0x40, blended, *(unsigned char **)model + (other_slot + 1) * 0x40);
    cur_slot = 1 - cur_slot;
    if (*(int *)(*(unsigned char **)model + 0xd4) == D_00329238)
      other_slot = 1 - other_slot;
    matrix_multiply(inst + (cur_slot + 1) * 0x40, blended, *(unsigned char **)model + (other_slot + 1) * 0x40);
    *(unsigned short *)(model + 6) &= ~1;
    return 1;
  }
  func_001151F0(*(int *)(blend + 0x1c), *(int *)(blend + 0x20), root_mat);
  matrix_multiply(inst + (cur_slot + 1) * 0x40, model + idx * 0x40 + 0x20, root_mat);
  matrix_multiply(inst + (2 - cur_slot) * 0x40, model + (1 - idx) * 0x40 + 0x20, root_mat);
  int ofs = other_slot * 0x40;
  int &slot_ofs = ofs;
  unsigned char *m = *(unsigned char **)model;
  m += slot_ofs;
  MatrixMultiplyInPlace(inst + (cur_slot + 1) * 0x40, m + 0x40);
  if (*(int *)(*(unsigned char **)model + 0xd4) == D_00329238)
    MatrixMultiplyInPlace(inst + (2 - cur_slot) * 0x40, *(unsigned char **)model + (2 - other_slot) * 0x40);
  else
    MatrixMultiplyInPlace(inst + (2 - cur_slot) * 0x40, *(unsigned char **)model + (other_slot + 1) * 0x40);
  return 1;
}

void func_00115AB0(undefined4 param_1, undefined4 param_2)
{
  int func_00115DE0(...);
  extern undefined4 D_0032616C;
  int iVar1;
  
  iVar1 = func_00115DE0(D_0032616C,0x24);
  *(undefined4 *)(iVar1 + 0x1c) = param_1;
  *(undefined4 *)(iVar1 + 0x20) = param_2;
  return;
}

static int D_0032678A;
static int D_0032678B;
unsigned int _func_00115AD0(int *p){extern int _func_0011BDD0(...);extern unsigned int D_0000FFFF;unsigned int r=(unsigned int)&D_0000FFFF;int x=_func_0011BDD0(*(int*)((char*)p+0x30),0);if(x){r=*(unsigned short*)((char*)x+2);r--;(*(unsigned short*)((char*)*(int*)((char*)p+0x30)+0x2a))--;}return r;}

/* Reference-counted setup of the object-tracking system: the first call registers
   its callback tables and the event handlers, and allocates pool_count nodes of
   0x38 bytes (each with a 0xc00-byte buffer slice) on the free list. Every call
   bumps the reference count. */
void func_00115B10(unsigned int pool_count)
{
  int func_00113EA0(...);
  extern int D_00326184, D_00326158, D_0032616C, D_00326174, D_00326154, D_0032615C;
  extern int D_00326178, D_00326160, D_0032617C, D_00326164, D_00326170;
  extern char D_001DC7E8[], D_001DC858[], D_001DF248[], D_001DF240[], D_001D88E8[], D_001DC8B8[], D_001DF234[], D_001DF224[], D_001DF220[], D_001DF210[], D_001DF208[], D_001DF1FC[], D_001DF1F4[], D_001DF1E8[], D_001DC8A4[];
  int func_0011C340(...);
  int func_00115060(...), func_00115510(...), func_00115570(...), func_00115460(...);
  int func_00115D60(...);
  int func_001156F0(...), func_00115AD0(...), func_00125500(...);
  int func_0011B5C0(...);
  int func_001138A0(...), func_00113980(...);
  int func_00125BC0(...), func_00125D20(...);
  int func_00113400(...), func_00113430(...), func_00113780(...), func_001137C0(...), func_001073F0(...), func_001137E0(...), func_00113800(...), func_00113850(...), func_00113D30(...);
  int func_001139B0(...), func_001139E0(...), func_00113AB0(...), func_00113B10(...), func_00113B20(...), func_00113C70(...), func_00113CA0(...), func_00113CB0(...), func_00113CC0(...);
  int func_00116A90(...), list_push_front(...), func_0013AF00(...);
  int table, node;
  unsigned int i;
  int loc[6];

  if (D_00326184 == 0) {
    func_0011C340();
    loc[2] = (int)&func_00115060;
    loc[1] = 0;
    loc[3] = (int)&func_00115510;
    loc[4] = (int)&func_00115570;
    loc[5] = (int)&func_00115460;
    D_00326158 = func_00115D60(&loc[0]);
    loc[2] = 0;
    loc[1] = (int)&func_001156F0;
    loc[3] = (int)&func_00115AD0;
    loc[4] = (int)&func_00125500;
    loc[5] = 0;
    D_0032616C = func_00115D60(&loc[0]);
    func_0011B5C0(D_001DC7E8, &func_001138A0, &func_00113980);
    D_00326174 = func_00125BC0(0, D_001DC858, &func_00113400, &func_00113430);
    func_00125D20(D_00326174, D_001DF248, &func_00113780);
    table = func_00125BC0(D_00326174, D_001DF240, &func_001137C0, 0);
    func_00125D20(table, D_001D88E8, &func_001073F0);
    func_00125D20(table, D_001DC8B8, &func_001137E0);
    func_00125D20(table, D_001DF234, &func_00113800);
    func_00125D20(table, D_001DF224, &func_00113850);
    func_0011B5C0(D_001DF220, &func_00113D30, (int)&func_00113EA0);
    D_00326154 = func_00125BC0(0, D_001DF210, &func_001139B0, &func_001139E0);
    func_00125D20(D_00326154, D_001DF208, &func_00113AB0);
    table = func_00125BC0(D_00326154, D_001DF240, &func_00113B10, &func_00113B20);
    func_00125D20(table, D_001DF1FC, &func_00113C70);
    func_00125D20(table, D_001DF1F4, &func_00113CA0);
    table = func_00125BC0(table, D_001DF1E8, &func_00113CB0, 0);
    func_00125D20(table, D_001DC8A4, &func_00113CC0);

    /* Free list of nodes (sentinel is D_00326160). */
    D_00326178 = (int)&D_00326160;
    D_0032617C = 0;
    D_00326160 = 0;
    D_00326164 = (int)&D_00326178;
    D_00326170 = func_00116A90(pool_count * 0xc00, 0x40, 1);
    for (i = 0; i < pool_count; i++) {
        node = func_00116A90(0x38, 1, 1);
        *(int *)(node + 0x2c) = i * 0xc00 + D_00326170;
        list_push_front(&D_00326178, node, node);
    }
    D_0032615C = func_0013AF00();
  }
  D_00326184 = D_00326184 + 1;
}

unsigned int func_00115D60(unsigned int *src)
{
 struct E { unsigned int w[6]; };
 extern unsigned int D_00326788; extern char D_00326188;
 E *a=(E*)&D_00326188;
 unsigned int i;
 for(i=0;i<D_00326788;i++) if(!*(char*)&a[i]) break;
 if(i>=D_00326788){ i=D_00326788; D_00326788++; }
 a[i]=*(E*)src;
 *(char*)&a[i]=1;
 return i;
}

void func_00115DD0(int param_1)
{
  extern undefined D_00326188;
  (((undefined *)&D_00326188))[param_1 * 0x18] = 0;
  return;
}

void func_00115DE0(undefined2 param_1, undefined4 param_2)
{
  int func_00116A90(...);
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)func_00116A90(param_2,1,1);
  *puVar1 = param_1;
  *(undefined2 **)(puVar1 + 2) = puVar1 + 8;
  *(undefined2 **)(puVar1 + 10) = puVar1 + 2;
  return;
}

int func_00115E10(int param_1, undefined4 param_2)
{
  int func_00116A90(...);
  extern void list_push_front(...);
  int iVar1;
  
  iVar1 = func_00116A90(param_2,1,1);
  *(int *)(iVar1 + 0xc) = param_1;
  list_push_front(*(undefined4 *)(param_1 + 0x14),iVar1,iVar1);
  return iVar1;
}

void func_00115E40(int param_1)
{
  struct HandlerEntry { void (*fn)(int); int unk4[5]; };
  extern void *_D_00326198[];
  int func_0011C3E0(...);
  int heap_free(...);
  unsigned short *def = *(unsigned short **)(param_1 + 0xc);
  if (((struct HandlerEntry *)_D_00326198)[*def].fn)
    ((struct HandlerEntry *)_D_00326198)[*def].fn(param_1);
  func_0011C3E0(param_1);
  heap_free(param_1);
}

unsigned char __cdecl _func_00115E70(unsigned short *arg)
{
  extern unsigned char D_00326190[];
  unsigned short index = *arg;
  unsigned char (__cdecl *callback)(unsigned short *) = *(unsigned char (__cdecl **)(unsigned short *))(D_00326190 + (unsigned int)index * 24);
  if (callback != 0) return callback(arg);
  return 0;
}

unsigned char __cdecl _func_00115E90(unsigned short *arg)
{
  extern unsigned char D_0032618C[];
  unsigned short index = *arg;
  unsigned char (__cdecl *callback)(unsigned short *) = *(unsigned char (__cdecl **)(unsigned short *))(D_0032618C + (unsigned int)index * 24);
  if (callback != 0) return callback(arg);
  return 0;
}

void func_00115EB0(int param_1, undefined4 param_2, undefined *param_3, undefined *param_4, undefined4 param_5, undefined4 param_6)
{
  extern undefined D_0000FFFF;
  extern undefined D_00326194;
  extern undefined4 g_time;
  int func_0011C3E0(...);
  int list_push_front(...);
  undefined2 uVar1;
  
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(short *)(param_1 + 0x18) = (short)param_3;
  if ((param_3 == ((undefined *)&D_0000FFFF)) &&
     (*(code **)(((undefined *)&D_00326194) + (uint)**(ushort **)(param_1 + 0xc) * 0x18) != (code *)0x0)) {
    uVar1 = (**(code **)(((undefined *)&D_00326194) + (uint)**(ushort **)(param_1 + 0xc) * 0x18))(param_1);
    *(undefined2 *)(param_1 + 0x18) = uVar1;
  }
  *(short *)(param_1 + 0x1a) = (short)param_4;
  if ((param_4 == ((undefined *)&D_0000FFFF)) &&
     (*(code **)(((undefined *)&D_00326194) + (uint)**(ushort **)(param_1 + 0xc) * 0x18) != (code *)0x0)) {
    uVar1 = (**(code **)(((undefined *)&D_00326194) + (uint)**(ushort **)(param_1 + 0xc) * 0x18))(param_1);
    *(undefined2 *)(param_1 + 0x1a) = uVar1;
  }
  *(undefined4 *)(param_1 + 0x1c) = param_5;
  *(undefined4 *)(param_1 + 0x20) = g_time;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = g_time;
  *(undefined4 *)(param_1 + 0x2c) = param_6;
  func_0011C3E0(param_1);
  list_push_front(*(int *)(param_1 + 0xc) + 4,param_1,param_1);
  return;
}

void func_00115F60(char *timer, char on)
{
  extern float g_time;

  if (on) {
    if (*(float *)(timer + 0x24) == 0.0f && *(int *)(timer + 0x10) != 0)
      *(float *)(timer + 0x24) = g_time;
  } else if (*(float *)(timer + 0x24) > 0.0f && *(int *)(timer + 0x10) != 0) {
    *(float *)(timer + 0x20) += g_time - *(float *)(timer + 0x24);
    *(float *)(timer + 0x24) = 0.0f;
  }
}

void func_00115FC0(int param_1, float param_2)
{
  extern float g_time;
  float base;
  float len;
  int start;

  if (*(int *)(param_1 + 0x10) == 0) {
    *(int *)(param_1 + 0x20) = *(int *)&param_2;
    return;
  }
  base = *(float *)(param_1 + 0x24) > 0.0f ? *(float *)(param_1 + 0x24) : g_time;
  switch (*(int *)(param_1 + 0x10)) {
  case 1:
  case 2:
  case 3:
    *(float *)(param_1 + 0x20) =
        base - (param_2 - (float)*(unsigned short *)(param_1 + 0x18)) / *(float *)(param_1 + 0x1c);
    return;
  case 4:
  case 5:
    start = *(unsigned short *)(param_1 + 0x18);
    len = (float)(*(unsigned short *)(param_1 + 0x1a) - start);
    if (*(int *)(param_1 + 0x10) == 5)
      len += 1.0f;
    *(float *)(param_1 + 0x20) =
        base - (len - (param_2 - (float)start)) / *(float *)(param_1 + 0x1c);
  }
}

extern "C" void* func_00116A90(unsigned int,int,int);
extern "C" void list_push_front(void*,void*,void*);
void* _func_00116070(unsigned short id, unsigned int size) { unsigned char* p=(unsigned char*)func_00116A90(size,1,1); *(unsigned short*)p=id; *(void**)(p+4)=p+0x10; *(void**)(p+0x14)=p+4; *(void**)(p+0x28)=p; list_push_front(p+4,p+0x1c,p+0x1c); return p; }

extern "C" void heap_free(void*);
extern "C" void func_0011C3E0(void*);
extern "C" void list_push_front(void*, void*, void*);
extern "C" void* func_00116A90(unsigned int, int, int);
extern void* _D_0032619C[];
extern void* _D_00326198[];
extern float float_0_0;
extern float float_1_0;
extern float g_time;
extern void* _D_0032619C[]; void _func_001160B0(unsigned short* p) { void (*f)(void*)=(void(*)(void*))_D_0032619C[p[0]*6]; if(f) f(p); heap_free(p); }

void object_play_anim_range(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int func_00115EB0(...);
  func_00115EB0(*(undefined4 *)(*(int *)(param_1 + 4) + 8),param_2,param_3,param_4,param_5,0);
  return;
}

void _func_00116110(void *obj, int flag) { int _func_00115F60(...); _func_00115F60(*(void **)(*(char **) ((char *)obj + 4) + 8), flag); }

void object_set_anim_frame(void *obj, int flag) { int _func_00115FC0(...); _func_00115FC0(*(void **)(*(char **) ((char *)obj + 4) + 8), flag); }

void func_00116150(void) {
    extern int D_00326788;
    D_00326788 = 0;
}

void _func_00116160(unsigned short *p)
{
  char *head = (char *)p + 0x10;
  while (*(char **)((char *)p + 4) != head)
    func_00115E40(*(int *)(*(char **)((char *)p + 4) + 8));
  _func_001160B0(p);
}

/* A playing animation: how far it is depends on its mode (0 stopped, 1 clamp, 2 loop, 3 ping-pong, 4 clamp
   backwards, 5 loop backwards). */
struct AnimPlay_001161D0 {
    int unk_0x00[3];
    unsigned short *anim;
    int mode;
    int unk_0x14;
    unsigned short start;
    unsigned short end;
    float speed;
    float startTime;
    float time;
};

struct AnimEntry_00326194 {
    unsigned int (*getEnd)(AnimPlay_001161D0 *);
    int unk_0x04[5];
};

// Returns the current position of an animation playback, advanced by dt and
// wrapped or clamped over its frame range according to its play mode
// (0 = held at start, 1 = clamp, 2 = loop, 3 = ping-pong, 4 = reverse clamp,
// 5 = reverse loop).
float _func_001161D0(int handle, int dt)
{
    extern float g_time;
    extern unsigned char D_00326194;
    extern int D_0000FFFF;
    int floor_float_to_int(float);
    AnimPlay_001161D0 *play = (AnimPlay_001161D0 *)handle;
    float pos;
    float range;
    unsigned int end;

    if (play->mode == 0)
        return play->startTime;

    pos = ((play->time > 0.0f ? play->time : g_time) - play->startTime) * play->speed + dt;
    end = play->end;
    if (end == (unsigned int)&D_0000FFFF) {
        if (((AnimEntry_00326194 *)&D_00326194)[*play->anim].getEnd)
            end = ((AnimEntry_00326194 *)&D_00326194)[*play->anim].getEnd(play);
        else
            end = (unsigned int)&D_0000FFFF;
    }
    range = (float)(end - play->start);
    if (play->mode == 2 || play->mode == 5)
        range += 1.0f;

    if (range > 0.0f) {
        switch (play->mode) {
        case 1:
            if (pos < 0.0f)
                pos = 0.0f;
            if (pos > range)
                pos = range;
            break;
        case 2:
            pos = pos - floor_float_to_int(pos / range) * range;
            break;
        case 3: {
            float twice = range + range;
            pos = pos - floor_float_to_int(pos / twice) * twice;
            if (pos > range)
                pos = twice - pos;
            break;
        }
        case 4:
            pos = range - pos;
            if (pos < 0.0f)
                pos = 0.0f;
            if (pos > range)
                pos = range;
            break;
        case 5:
            pos = range - (pos - floor_float_to_int(pos / range) * range);
            break;
        }
    } else {
        pos = 0.0f;
    }
    return pos + play->start;
}

extern unsigned char _D_00326194;
extern float _D_001D314C;
int _func_001163C0(int p)
{
  int mode = *(int *)(p + 0x10);
  switch (mode) {
  case 4: {
    if (*(unsigned short *)(p + 0x18) == 0xffff) {
      unsigned short idx = **(unsigned short **)(p + 0xc);
      void *f = *(void **)((char *)&_D_00326194 + idx * 24);
      if (f)
        *(unsigned short *)(p + 0x18) = ((unsigned short (*)(int))f)(p);
    }
    float v = _func_001161D0(p, 0);
    if (v == (float)*(unsigned short *)(p + 0x18))
      return 0;
    break;
  }
  case 1: {
    if (*(unsigned short *)(p + 0x1a) == 0xffff) {
      unsigned short idx = **(unsigned short **)(p + 0xc);
      void *f = *(void **)((char *)&_D_00326194 + idx * 24);
      if (f)
        *(unsigned short *)(p + 0x1a) = ((unsigned short (*)(int))f)(p);
    }
    float v = _func_001161D0(p, 0);
    if (v >= (float)*(unsigned short *)(p + 0x1a) - _D_001D314C)
      return 0;
    break;
  }
  }
  return mode;
}

void func_00116480(int a0) {
    int func_001161D0(...);
    func_001161D0(a0, 0);
}
extern int D_0032615C;
extern int D_00326198;
extern float float_0_0;
extern float g_time;
extern int D_0000FFFF;

/* 25 functions from 0x00116490 to 0x0011745B, found by Ghidra. */

/* the heap's lock handle: static, so stores through pointers can't alias it */
static int D_00326814;

struct HNode { HNode *next; HNode *prev; unsigned int addr; unsigned int size; int unk10; };
struct HHeap {
    unsigned int base;
    char pad04[0xb0];
    HNode *freeList;
    HNode *head;
    HNode *tail;
    HNode *head2;
    HNode *tail2;
    unsigned int used;
    int count;
    char padd0[8];
    unsigned int mark;
    int freeCount;
};
static inline HNode *HAlloc(HHeap *h)
{
    HNode *p = h->freeList;
    h->freeList = p->next;
    p->next = 0;
    p->prev = 0;
    p->addr = 0;
    p->size = 0;
    p->unk10 = 0;
    h->freeCount--;
    return p;
}
static __forceinline HNode *HFind(HHeap *h, unsigned int size, unsigned int align)
{
    unsigned int best = h->base + 1;
    HNode *found = 0;
    HNode *blk;
    for (blk = h->tail; blk; blk = blk->prev) {
        unsigned int start;
        unsigned int rem;
        if (blk->addr + blk->size < h->mark)
            break;
        start = (blk->addr + align - 1) & ~(align - 1);
        rem = blk->addr - start + blk->size;
        if (rem >= size && rem < best) {
            found = blk;
            best = rem;
            if (rem == size)
                break;
        }
    }
    return found;
}
static __forceinline HNode *HFindLow(HHeap *h, unsigned int size, unsigned int align)
{
    unsigned int best = h->base + 1;
    HNode *found = 0;
    HNode *blk;
    for (blk = h->head; blk; blk = blk->next) {
        unsigned int rem;
        if (blk->addr >= h->mark)
            break;
        rem = blk->size - ((blk->addr + align - 1) & ~(align - 1)) + blk->addr;
        if (rem >= size && rem < best) {
            if (blk->next && blk->next->addr < h->mark) {
                found = blk;
                best = rem;
                if (rem == size)
                    break;
            }
            if (!found) {
                found = blk;
                best = rem;
            }
        }
    }
    return found;
}
static inline void HFree(HHeap *h, HNode *n)
{
    n->next = h->freeList;
    h->freeList = n;
    n->addr = 0;
    n->size = 0;
    h->freeCount++;
}
extern float _func_001161D0(void *, int);
extern void _func_00115FC0(void *, float);
unsigned int floor_float_to_int(float v);
extern float D_001D2D4C;
extern float float_1_0;
extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_00116490(int obj, unsigned int n, unsigned int *out)
{
  float a;
  float b;
  memset(out, 0, 16);
  a = _func_001161D0(obj, 0);
  if (a == D_001D2D4C) {
    out[0] = 0xffffffff;
    out[1] = 0xffffffff;
    return;
  }
  b = _func_001161D0(obj, 1);
  out[0] = floor_float_to_int(a);
  out[1] = floor_float_to_int(b);
  *(float *)&out[2] = float_1_0 - (a - (float)out[0]);
  if (*(int *)(obj + 0x10) == 4 || *(int *)(obj + 0x10) == 5)
    *(float *)&out[2] = float_1_0 - *(float *)&out[2];
  else if (*(int *)(obj + 0x10) == 3 && a > b)
    *(float *)&out[2] = float_1_0 - *(float *)&out[2];
  *(float *)&out[3] = float_1_0 - *(float *)&out[2];
  if (out[0] >= n) out[0] = n - 1;
  if (out[1] >= n) out[1] = n - 1;
}
void _func_00116590(void *p, unsigned int value)
{
    float f = _func_001161D0(p, 0);
    *(unsigned int *)((char *)p + 0x1c) = value;
    _func_00115FC0(p, f);
}

float object_get_anim_phase(char *p)
{
    char *o = *(char **)(p + 4);
    void *q = *(void **)(o + 8);
    return _func_001161D0(q, 0);
}

void _func_001165E0(void *p)
{
    if (*(int *)((char *)p + 0x10) != 0) {
        *(float *)((char *)p + 0x20) = _func_001161D0(p, 0);
        *(int *)((char *)p + 0x10) = 0;
    }
}

void object_pause_animation(void *p)
{
    void *q = *(void **)((char *)*(void **)((char *)p + 4) + 8);
    if (*(int *)((char *)q + 0x10) != 0) {
        *(float *)((char *)q + 0x20) = _func_001161D0(q, 0);
        *(int *)((char *)q + 0x10) = 0;
    }
}

void _func_00116640(int x){extern int _func_00116A90(int,int,int); int* s=(int*)x; unsigned int n=5000; if((unsigned int)s[2]<n)n=s[2]; s[0xdc/4]+=n;int* p=(int*)_func_00116A90(n*20,1,1);unsigned int b;for(b=0;b<n-1;b++)p[b*5]=(int)&p[(b+1)*5];p[b*5]=0;int* node=(int*)s[0xb4/4];while(*node)node=(int*)*node;*node=(int)p;s[5+s[3]]=n;s[25+s[3]]=(int)p;s[3]++;}

void _func_001166D0(int* param_1, int* param_2, int param_3) {
  if (param_3 == 0) {
    param_2[1] = param_1[0xbc/4];
    param_2[0] = 0;
    if (param_1[0xbc/4] != 0) {
      *(int*)param_1[0xbc/4] = (int)param_2;
      param_1[0xbc/4] = (int)param_2;
      return;
    }
    param_1[0xb8/4] = (int)param_2;
    param_1[0xbc/4] = (int)param_2;
    return;
  }
  param_2[0] = param_3;
  param_2[1] = *(int*)(param_3+4);
  if (*(int*)(param_3+4) != 0) {
    *(int*)*(int*)(param_3+4) = (int)param_2;
    *(int*)(param_3+4) = (int)param_2;
    return;
  }
  param_1[0xb8/4] = (int)param_2;
  *(int*)(param_3+4) = (int)param_2;
}

void _func_00116740(int* param_1, int* param_2) {
  if (param_2[1] != 0) *(int*)param_2[1] = param_2[0];
  else param_1[0xb8/4] = param_2[0];
  if (param_2[0] != 0) *(int*)(param_2[0]+4) = param_2[1];
  else param_1[0xbc/4] = param_2[1];
}

void func_00116780(unsigned char p){extern int D_00326814,D_00326810; extern unsigned char D_00326818[],D_0032687C; void func_0013AF50(int); void func_0013AF70(int); int i; unsigned char c; func_0013AF50(D_00326814); i=D_00326810; c=p; i++; D_00326818[i]=c; D_0032687C=c; {int x=D_00326814; D_00326810=i; func_0013AF70(x);}}

void func_001167C0(void){extern int D_00326814,D_00326810; extern unsigned char D_00326817[],D_0032687C; void func_0013AF50(int); void func_0013AF70(int); func_0013AF50(D_00326814); D_00326810--; D_0032687C=D_00326817[D_00326810+1]; func_0013AF70(D_00326814);}

void _func_00116800(int value) {
  extern int __cdecl _func_0013B1E0(void);
  int* p = (int*)_func_0013B1E0();
  int index = p[0x84 / 4] + 1;
  p[0x84 / 4] = index;
  p[index + 0x88 / 4] = value;
}

void func_00116820(void)
{
  int func_0013B1E0(...);
  int iVar1;
  
  iVar1 = func_0013B1E0();
  *(int *)(iVar1 + 0x84) = *(int *)(iVar1 + 0x84) + -1;
  return;
}

HNode *func_00116830(HHeap *h, unsigned int size, unsigned int align, HNode *out)
{
    HNode *found = HFindLow(h, size, align);
    if (!found)
        return 0;
    unsigned int start = (found->addr + align - 1) & ~(align - 1);
    HNode *n;
    out->addr = start;
    if (start != found->addr) {
        n = h->freeList;
        h->freeList = n->next;
        memset(n, 0, sizeof(HNode));
        h->freeCount--;
        _func_001166D0((int *)h, (int *)n, (int)found);
        n->addr = found->addr;
        n->size = out->addr - found->addr;
    }
    out->prev = h->tail2;
    out->next = 0;
    if (h->tail2)
        h->tail2->next = out;
    else
        h->head2 = out;
    h->tail2 = out;
    found->size += found->addr - out->size - out->addr;
    found->addr = out->size + out->addr;
    return found;
}

HNode *_func_00116960(HHeap *h, unsigned int size, unsigned int align, HNode *out)
{
    unsigned int best = h->base + 1;
    HNode *found = 0;
    HNode *blk;
    for (blk = h->tail; blk; blk = blk->prev) {
        unsigned int rem;
        if (blk->addr + blk->size < h->mark)
            break;
        rem = blk->addr - ((blk->addr + align - 1) & ~(align - 1)) + blk->size;
        if (rem >= size && rem < best) {
            found = blk;
            best = rem;
            if (rem == size)
                break;
        }
    }
    if (!found)
        return 0;
    out->addr = (found->size - size + found->addr) & ~(align - 1);
    if (out->addr < h->mark)
        h->mark = out->addr;
    out->prev = h->tail2;
    out->next = 0;
    if (h->tail2)
        h->tail2->next = out;
    else
        h->head2 = out;
    h->tail2 = out;
    if (out->addr + size < found->addr + found->size) {
        HNode *n = h->freeList;
        h->freeList = n->next;
        memset(n, 0, sizeof(HNode));
        h->freeCount--;
        _func_001166D0((int *)h, (int *)n, (int)found->next);
        n->addr = out->addr + out->size;
        n->size = found->size - n->addr + found->addr;
    }
    found->size = out->addr - found->addr;
    return found;
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
static __forceinline HNode *HNewNode(HHeap *h)
{
    HNode *p = h->freeList;
    h->freeList = p->next;
    memset(p, 0, sizeof(HNode));
    h->freeCount--;
    return p;
}
static __forceinline HNode *HTake(HHeap *h, unsigned int size, unsigned int align, HNode *out, unsigned int low)
{
    HNode *found;
    if (low > 0) {
        found = _func_00116960(h, size, align, out);
        if (!found)
            found = func_00116830(h, size, align, out);
    } else {
        found = func_00116830(h, size, align, out);
        if (!found)
            found = _func_00116960(h, size, align, out);
    }
    return found;
}
static __forceinline void HClear(HHeap *h, char *p, unsigned int size)
{
    if (!*(void **)((char *)h + 0xe0))
        memset(p, 0, size);
    else if (*(unsigned int *)((char *)h + 0xe4) < size)
        memset(p + *(unsigned int *)((char *)h + 0xe4), 0, size - *(unsigned int *)((char *)h + 0xe4));
}
static __forceinline unsigned int HRound(unsigned int size, unsigned int align)
{
    return (size + align + 3) & ~(align - 1);
}
static __forceinline HNode *HCarve(HHeap *h, unsigned int size, unsigned int align, unsigned int low)
{
    unsigned int ha = *(unsigned int *)((char *)h + 4);
    unsigned int total = HRound(size, ha < align ? align : ha);
    HNode *node;
    HNode *found;
    if (align < ha)
        align = ha;
    node = HNewNode(h);
    node->size = total;
    *(unsigned short *)&node->unk10 = total - size;
    found = HTake(h, total, align, node, low);
    if (!found)
        return 0;
    if (!found->size) {
        _func_00116740((int *)h, (int *)found);
        HFree(h, found);
    }
    return node;
}
// Allocates size bytes from the current thread's heap (or the process heap), rounded to the alignment, with a 4-byte
// header that records the block. zero_fill clears the block. Returns the block's data, or 0 when the heap is full.
unsigned int *func_00116A90(unsigned int size, unsigned int min_align, char zero_fill)
{
  struct Tls { char unk0[0x80]; unsigned int low; int top; HHeap *stack[1]; };
  void _func_00116640(int);
  void func_00116740(HHeap *, HNode *);
  extern int D_00326880;
  static unsigned char D_0032687C;
  extern void (*D_00326888)(void);
  void func_0013EB10(...);
  Tls *func_0013B1E0(...);
  void func_0013AF50(int);
  void func_0013AF70(int);
  Tls *tls = func_0013B1E0();
  HHeap *h = tls->top >= 0 && tls->low <= 0 ? tls->stack[tls->top] : (HHeap *)D_00326880;
  unsigned int a, total;
  HNode *node, *found;
  char *ptr;

  if ((unsigned int)h->freeCount < 20)
    _func_00116640((int)h);
  func_0013AF50(D_00326814);
  a = *(unsigned int *)((char *)h + 4);
  if (a < min_align)
    a = min_align;
  total = (size + a + 3) & ~(a - 1);
  if (min_align < *(unsigned int *)((char *)h + 4))
    min_align = *(unsigned int *)((char *)h + 4);
  node = h->freeList;
  h->freeList = node->next;
  memset(node, 0, sizeof(HNode));
  h->freeCount--;
  node->size = total;
  *(unsigned short *)&node->unk10 = total - size;
  *((unsigned char *)node + 0x12) = D_0032687C;
  *((unsigned char *)node + 0x13) = *((unsigned char *)h + 0xe8);
  if (tls->low > 0) {
    found = _func_00116960(h, total, min_align, node);
    if (!found)
      found = func_00116830(h, total, min_align, node);
  } else {
    found = func_00116830(h, total, min_align, node);
    if (!found)
      found = _func_00116960(h, total, min_align, node);
  }
  if (!found) {
    func_0013AF70(D_00326814);
    if (D_00326888)
      D_00326888();
    return 0;
  }
  if (found->size == 0) {
    func_00116740(h, found);
    HFree(h, found);
  }
  ptr = (char *)(node->addr + *(unsigned int *)((char *)h + 0x10));
  if (*(void **)((char *)h + 0xe0))
    func_0013EB10(ptr + 4, *(void **)((char *)h + 0xe0), *(unsigned int *)((char *)h + 0xe4));
  if (zero_fill) {
    if (*(void **)((char *)h + 0xe0)) {
      if (*(unsigned int *)((char *)h + 0xe4) < size)
        memset(ptr + 4 + *(unsigned int *)((char *)h + 0xe4), 0, size - *(unsigned int *)((char *)h + 0xe4));
    } else
      memset(ptr + 4, 0, size);
  }
  *(HNode **)ptr = node;
  h->count++;
  h->used += total;
  if (*(unsigned int *)((char *)h + 0xd4) < (unsigned int)h->count)
    *(unsigned int *)((char *)h + 0xd4) = h->count;
  if (*(unsigned int *)((char *)h + 0xd0) < h->used)
    *(unsigned int *)((char *)h + 0xd0) = h->used;
  func_0013AF70(D_00326814);
  return (unsigned int *)(ptr + 4);
}
void _func_00116CC0(HHeap *h, HNode *n)
{
    extern void _func_001166D0(HHeap *, HNode *, HNode *);
    unsigned int addr;
    HNode *ins;
    HNode *node;
    HNode *cur;
    HNode *nx;
    int i;

    h->count--;
    h->used -= n->size;
    for (ins = h->tail; ins != 0; ins = ins->prev) {
        if (ins->addr <= n->addr) {
            ins = ins->next;
            goto found;
        }
    }
    ins = h->head;
found:
    node = h->freeList;
    h->freeList = node->next;
    memset(node, 0, sizeof(HNode));
    h->freeCount--;
    node->addr = n->addr;
    node->size = n->size;
    addr = n->addr;
    _func_001166D0(h, node, ins);
    if (n->prev != 0)
        n->prev->next = n->next;
    else
        h->head2 = n->next;
    if (n->next != 0)
        n->next->prev = n->prev;
    else
        h->tail2 = n->prev;
    HFree(h, n);
    cur = node;
    node = node->prev;
    if (node != 0)
        cur = node;
    for (i = 0; i < 3; i++) {
        nx = cur->next;
        if (nx == 0)
            break;
        if (cur->addr + cur->size == nx->addr) {
            cur->size += nx->size;
            if (nx->prev != 0)
                nx->prev->next = nx->next;
            else
                h->head = nx->next;
            if (nx->next != 0)
                nx->next->prev = nx->prev;
            else
                h->tail = nx->prev;
            HFree(h, nx);
        } else {
            cur = nx;
        }
    }
    if (addr >= h->mark) {
        unsigned int top = h->base;
        for (nx = h->tail; nx != 0; nx = nx->prev) {
            if (nx->addr + nx->size < h->mark)
                break;
            top = nx->addr + nx->size;
        }
        h->mark = top;
    }
}

int heap_realloc(int p, unsigned int size, int a, int b)
{
    extern int D_00326810;
    extern int D_00326790[];
    extern unsigned char D_00326818[], D_0032687C;
    extern void func_0013AF50(int);
    extern void func_0013AF70(int);
    extern int *_func_0013B1E0(void);
    extern int _func_00116A90(unsigned int, int, int);
    extern void _func_00116CC0(int, int);
    struct Tls { char pad[0x80]; int flag; int top; int stack[1]; };
    if (p == 0)
        return _func_00116A90(size, a, b);
    func_0013AF50(D_00326814);
    int hdr = *(int *)(p - 4);
    int s = D_00326790[*(unsigned char *)(hdr + 0x13)];
    Tls *t = (Tls *)_func_0013B1E0();
    t->stack[++t->top] = s;
    unsigned char c = *(unsigned char *)(hdr + 0x12);
    func_0013AF50(D_00326814);
    D_00326818[++D_00326810] = c;
    D_0032687C = c;
    func_0013AF70(D_00326814);
    Tls *u = (Tls *)_func_0013B1E0();
    int saved = u->flag;
    u->flag = *(unsigned int *)(hdr + 8) >= *(unsigned int *)(s + 0xd8);
    *(int *)(s + 0xe0) = p;
    unsigned int n = *(unsigned int *)(hdr + 0xc) - *(unsigned short *)(hdr + 0x10);
    *(unsigned int *)(s + 0xe4) = n;
    if (n > size)
        *(unsigned int *)(s + 0xe4) = size;
    _func_00116CC0(s, hdr);
    int r = _func_00116A90(size, a, b);
    u->flag = saved;
    *(int *)(s + 0xe0) = 0;
    *(int *)(s + 0xe4) = 0;
    func_0013AF50(D_00326814);
    D_0032687C = D_00326818[--D_00326810];
    func_0013AF70(D_00326814);
    Tls *w = (Tls *)_func_0013B1E0();
    w->top--;
    func_0013AF70(D_00326814);
    return r;
}

void heap_free(int p){extern int D_00326814,D_00326790[]; void func_0013AF50(int); void func_0013AF70(int); void func_00116CC0(int,int); if(p){func_0013AF50(D_00326814); int q=*(int*)(p-4); func_00116CC0(D_00326790[*(unsigned char*)(q+0x13)],q); int m=D_00326814; *(int*)(p-4)=0; func_0013AF70(m);}}

int _func_00117000(char param_1)
{
    extern int _D_00326814;
    extern int _D_00326880;
    extern int _D_00326790;
    int _func_0013AF50(...);
    void _func_0013AF70(...);
    int _func_00136B30(...);
    int sum = 0;
    _func_0013AF50(_D_00326814);
    for (unsigned int i = 0; i < 0x80; i += 0x10) {
        int *p = *(int **)((char *)&_D_00326790 + i);
        if (p != 0) { sum += p[0x32]; if (p != (int *)_D_00326880) sum -= *p; }
        p = *(int **)((char *)&_D_00326790 + i + 4);
        if (p != 0) { sum += p[0x32]; if (p != (int *)_D_00326880) sum -= *p; }
        p = *(int **)((char *)&_D_00326790 + i + 8);
        if (p != 0) { sum += p[0x32]; if (p != (int *)_D_00326880) sum -= *p; }
        p = *(int **)((char *)&_D_00326790 + i + 12);
        if (p != 0) { sum += p[0x32]; if (p != (int *)_D_00326880) sum -= *p; }
    }
    if (param_1) sum += _func_00136B30();
    _func_0013AF70(_D_00326814);
    return sum;
}

void func_001170B0(void)
{
  int func_0013AF50(...);
  extern int D_00326814;
  extern undefined D_00326790;
  int func_0013AF70(...);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  func_0013AF50(D_00326814);
  uVar3 = 0;
  do {
    if ((*(int *)(((undefined *)&D_00326790) + uVar3) != 0) &&
       (piVar1 = *(int **)(*(int *)(((undefined *)&D_00326790) + uVar3) + 0xb8), piVar1 != (int *)0x0)) {
      piVar2 = (int *)*piVar1;
      while (piVar2 != (int *)0x0) {
        piVar1 = (int *)*piVar1;
        piVar2 = piVar1;
      }
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x80);
  func_0013AF70(D_00326814);
  return;
}

extern int _D_00326814;
extern int _D_00326880;
extern int _D_00326790;
extern int _D_00326794;
extern int _D_00326798;
extern int _D_0032679C;
int _func_0013AF50(...);
int _func_0013B1E0(...);
void _func_0013AF70(...);
int _func_00136B30(...);
void _func_00117100(void) { _func_0013AF50(_D_00326814); int p=_func_0013B1E0(); volatile int *q=(volatile int *)(p+0x80); int v=*q; *q=v+1; _func_0013AF70(_D_00326814); }

void _func_00117130(void) { _func_0013AF50(_D_00326814); int p=_func_0013B1E0(); volatile int *q=(volatile int *)(p+0x80); int v=*q; *q=v-1; _func_0013AF70(_D_00326814); }

extern "C" void * __cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
/* Creates a heap of about size bytes aligned to alignment, with room for node_count
   free-list nodes, and records it in the first free slot of the heap table. */
unsigned int *func_00117160(int size, unsigned int alignment, unsigned int node_count)
{
 extern int D_00326880;
 extern int D_00326790[];
 int func_00136AF0(unsigned int*);
 int func_00116A90(...);
 unsigned int mask, arrayBytes, usable;
 int start;
 unsigned int total;
 unsigned int *heap;
 char *mem;
 HNode *node;
 if(D_00326880 && alignment<*(unsigned int*)(D_00326880+4)) alignment=*(unsigned int*)(D_00326880+4);
 mask=~(alignment-1);
 arrayBytes=node_count*sizeof(HNode);
 total=((size+alignment-1)&mask)+arrayBytes+0x4f0;
 if(!D_00326880) mem=(char*)func_00136AF0(&total);
 else mem=(char*)func_00116A90(total,1,1);
 heap=(unsigned int*)mem;
 mem+=0xec;
 heap[0x19]=(unsigned int)mem;
 memset(mem,0,arrayBytes);
 start=(((unsigned int)&((HNode*)mem)[node_count]+0x403)&~1023)-4;
 heap[4]=start;
 usable=((unsigned int)heap-heap[4]+total)&mask;
 heap[2]=node_count;heap[0x37]=node_count;heap[5]=node_count;
 heap[0]=usable;
 heap[0x30]=0;heap[0x31]=0;heap[0x2e]=0;heap[0x2f]=0;
 heap[0x33]=0;heap[0x32]=0;heap[0x35]=0;heap[0x34]=0;
 heap[0x36]=usable;heap[0x38]=0;heap[0x39]=0;heap[3]=1;
 for(total=0;total<node_count-1;total++)
  ((HNode*)heap[0x19])[total].next=&((HNode*)heap[0x19])[total+1];
 ((HNode*)heap[0x19])[total].next=0;
 heap[0x2d]=heap[0x19];
 node=(HNode*)heap[0x2d];
 heap[0x2d]=(unsigned int)node->next;
 memset(node,0,sizeof(HNode));
 heap[0x37]--;
 node->addr=0;node->size=usable;node->prev=(HNode*)heap[0x2f];node->next=0;
 if(heap[0x2f]) ((HNode*)heap[0x2f])->next=node;
 else heap[0x2e]=(unsigned int)node;
 heap[0x2f]=(unsigned int)node;
 heap[1]=alignment;
 for(total=0;total<32;total++){
  if(!D_00326790[total]) {heap[0x3a]=total;D_00326790[total]=(int)heap;break;}
 }
 return heap;
}
void func_00117340(int p){extern int D_00326880; extern int D_00326790[]; void heap_free(int); void func_00136B20(int); D_00326790[*(int*)(p+0xe8)]=0; if(p!=D_00326880){heap_free(p);return;} func_00136B20(p);}

void _func_00117370(int p)
{
  extern int D_00326790[32]; extern int D_00326810, D_00326814, D_00326880; extern unsigned char D_00326818[100]; extern char D_0032687C, D_00326884;
  int _func_00117160(...); int _func_0013AF00(...);
  int i;
  for (i = 0; i < 32; i++) D_00326790[i] = 0;
  D_00326880 = _func_00117160(*(int*)(p + 0x1c), *(int*)(p + 0x24), *(int*)(p + 0x20));
  for (i = 0; i < 100; i++) D_00326818[i] = 0;
  D_00326810 = 0;
  D_0032687C = 0;
  D_00326814 = _func_0013AF00();
  D_00326884 = 1;
}
