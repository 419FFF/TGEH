/* 29 functions from 0x001154A0 to 0x00116490, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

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
  int func_00011CB0(...);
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
  func_00011CB0(p + *(int *)(p + 8) * 0x40 + 0x10, param_3);
  *p = 0;
}

void func_001156D0(int param_1)
{
  int func_00116FB0(...);
  if (*(int *)(param_1 + 0x20) != 0) {
    func_00116FB0(*(int *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}

char func_001156F0(unsigned char *param_1, unsigned char *param_2)
{
  extern float _D_0032923C;
  extern float _D_001D27B0;
  extern float _D_001D27B8;
  extern int D_00329238;
  int func_0012F0B0(...);
  int func_0011BDD0(...);
  int func_00116490(...);
  int func_0012B140(...);
  int func_00110330(...);
  int func_00115170(...);
  int func_001151F0(...);
  int func_0012F250(...);
  int func_0012F2E0(...);
  __m128 dummy = _mm_setzero_ps();
  float acc[16];
  float tmp[16];
  int key[4];
  float mat[16];
  unsigned char *obj = *(unsigned char **)(param_2 + 0x2c);
  unsigned int cur = param_2[0x23];
  unsigned int other = (*(unsigned char **)obj)[0x23];
  float weight;
  int *node;
  unsigned int count;
  int data;
  int anim;
  float f;
  double t;
  double s;
  unsigned char *base;
  unsigned char *dst;
  unsigned char *dst2;
  int n;

  *(unsigned int *)&weight = 0x3f800000;
  if (*(int **)(param_1 + 4) != (int *)(param_1 + 0x10)) {
    count = 0;
    func_0012F0B0(acc);
    *(unsigned int *)&acc[15] = 0x3f800000;
    for (node = *(int **)(param_1 + 4); node != (int *)(param_1 + 0x10) && count < 8; node = (int *)*node) {
      data = node[2];
      anim = func_0011BDD0(*(int *)(data + 0x30), 0);
      if (anim != 0) {
        func_00116490(data, *(unsigned short *)(anim + 2), key);
        func_0012B140(*(int *)(anim + 4), key, tmp);
        f = (float)((double)_D_0032923C - (double)*(float *)(data + 0x28));
        if ((double)f < (double)*(float *)(data + 0x2c) && (int *)*node != (int *)(param_1 + 0x10) && count + 2 < 8)
          t = (double)f / (double)*(float *)(data + 0x2c);
        else
          t = _D_001D27B0;
        s = weight * t;
        weight = (float)(((double)_D_001D27B0 - t) * (double)weight);
        acc[0] = (float)(tmp[0] * s + acc[0]);
        acc[1] = (float)(tmp[1] * s + acc[1]);
        acc[2] = (float)(tmp[2] * s + acc[2]);
        acc[4] = (float)(tmp[4] * s + acc[4]);
        acc[5] = (float)(tmp[5] * s + acc[5]);
        acc[6] = (float)(tmp[6] * s + acc[6]);
        acc[8] = (float)(tmp[8] * s + acc[8]);
        acc[9] = (float)(tmp[9] * s + acc[9]);
        acc[10] = (float)(tmp[10] * s + acc[10]);
        acc[12] = (float)(tmp[12] * s + acc[12]);
        acc[13] = (float)(tmp[13] * s + acc[13]);
        acc[14] = (float)(tmp[14] * s + acc[14]);
        if (node == *(int **)(param_1 + 4)) {
          if (*(char *)(key[0] + *(int *)(anim + 8)) != 0)
            func_00110330(param_2, 0);
          else
            func_00110330(param_2, 1);
        }
        --*(short *)(*(int *)(data + 0x30) + 0x2a);
        if ((double)weight <= (double)_D_001D27B8)
          break;
        count += 2;
      }
    }
    func_00115170(*(int *)(param_1 + 0x1c), *(int *)(param_1 + 0x20), mat);
    func_0012F2E0(acc, mat);
    func_0012F250(param_2 + (cur + 1) * 0x40, acc, *(unsigned char **)obj + (other + 1) * 0x40);
    n = 1 - cur;
    if (*(int *)(*(unsigned char **)obj + 0xd4) == D_00329238)
      other = 1 - other;
    func_0012F250(param_2 + (n + 1) * 0x40, acc, *(unsigned char **)obj + (other + 1) * 0x40);
    *(unsigned short *)(obj + 6) &= ~1;
    return 1;
  }
  func_001151F0(*(int *)(param_1 + 0x1c), *(int *)(param_1 + 0x20), mat);
  dst = param_2 + (cur + 1) * 0x40;
  func_0012F250(dst, obj + *(int *)(obj + 0x18) * 0x40 + 0x20, mat);
  dst2 = param_2 + (2 - cur) * 0x40;
  func_0012F250(dst2, obj + (1 - *(int *)(obj + 0x18)) * 0x40 + 0x20, mat);
  func_0012F2E0(dst, *(unsigned char **)obj + (other + 1) * 0x40);
  base = *(unsigned char **)obj;
  if (*(int *)(base + 0xd4) == D_00329238)
    func_0012F2E0(dst2, base + (2 - other) * 0x40);
  else
    func_0012F2E0(dst2, base + (other + 1) * 0x40);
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

void func_00115B10(unsigned int param_1)
{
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
  int func_00116A90(...), func_0011C3B0(...), func_0013AF00(...);
  int uVar1, iVar2;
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
    uVar1 = func_00125BC0(D_00326174, D_001DF240, &func_001137C0, 0);
    func_00125D20(uVar1, D_001D88E8, &func_001073F0);
    func_00125D20(uVar1, D_001DC8B8, &func_001137E0);
    func_00125D20(uVar1, D_001DF234, &func_00113800);
    func_00125D20(uVar1, D_001DF224, &func_00113850);
    func_0011B5C0(D_001DF220, &func_00113D30, 0x113ea0);
    D_00326154 = func_00125BC0(0, D_001DF210, &func_001139B0, &func_001139E0);
    func_00125D20(D_00326154, D_001DF208, &func_00113AB0);
    uVar1 = func_00125BC0(D_00326154, D_001DF240, &func_00113B10, &func_00113B20);
    func_00125D20(uVar1, D_001DF1FC, &func_00113C70);
    func_00125D20(uVar1, D_001DF1F4, &func_00113CA0);
    uVar1 = func_00125BC0(uVar1, D_001DF1E8, &func_00113CB0, 0);
    func_00125D20(uVar1, D_001DC8A4, &func_00113CC0);
    D_00326178 = (int)&D_00326160;
    D_0032617C = 0;
    D_00326160 = 0;
    D_00326164 = (int)&D_00326178;
    D_00326170 = func_00116A90(param_1 * 0xc00, 0x40, 1);
    for (i = 0; i < param_1; i++) {
        iVar2 = func_00116A90(0x38, 1, 1);
        *(int *)(iVar2 + 0x2c) = i * 0xc00 + D_00326170;
        func_0011C3B0(&D_00326178, iVar2, iVar2);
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
  extern void func_0011C3B0(...);
  int iVar1;
  
  iVar1 = func_00116A90(param_2,1,1);
  *(int *)(iVar1 + 0xc) = param_1;
  func_0011C3B0(*(undefined4 *)(param_1 + 0x14),iVar1,iVar1);
  return iVar1;
}

void func_00115E40(int param_1)
{
  struct HandlerEntry { void (*fn)(int); int unk4[5]; };
  extern void *_D_00326198[];
  int func_0011C3E0(...);
  int func_00116FB0(...);
  unsigned short *def = *(unsigned short **)(param_1 + 0xc);
  if (((struct HandlerEntry *)_D_00326198)[*def].fn)
    ((struct HandlerEntry *)_D_00326198)[*def].fn(param_1);
  func_0011C3E0(param_1);
  func_00116FB0(param_1);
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
  extern undefined4 D_0032923C;
  int func_0011C3E0(...);
  int func_0011C3B0(...);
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
  *(undefined4 *)(param_1 + 0x20) = D_0032923C;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = D_0032923C;
  *(undefined4 *)(param_1 + 0x2c) = param_6;
  func_0011C3E0(param_1);
  func_0011C3B0(*(int *)(param_1 + 0xc) + 4,param_1,param_1);
  return;
}

void func_00115F60(char *timer, char on)
{
  extern float D_0032923C;

  if (on) {
    if (*(float *)(timer + 0x24) == 0.0f && *(int *)(timer + 0x10) != 0)
      *(float *)(timer + 0x24) = D_0032923C;
  } else if (*(float *)(timer + 0x24) > 0.0f && *(int *)(timer + 0x10) != 0) {
    *(float *)(timer + 0x20) += D_0032923C - *(float *)(timer + 0x24);
    *(float *)(timer + 0x24) = 0.0f;
  }
}

void func_00115FC0(int param_1, float param_2)
{
  extern float D_0032923C;
  extern float D_001D27B8;
  extern float D_001D27B0;
  int iVar1;
  double fVar2;
  double fVar3;

  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x20) = *(int *)&param_2;
    return;
  }
  fVar2 = (*(float *)(param_1 + 0x24) > (double)D_001D27B8) ? (double)*(float *)(param_1 + 0x24) : (double)D_0032923C;
  switch(iVar1) {
  case 1:
  case 2:
  case 3:
    *(float *)(param_1 + 0x20) =
         fVar2 - (param_2 - (double)(int)*(unsigned short *)(param_1 + 0x18)) / *(float *)(param_1 + 0x1c);
    return;
  case 4:
  case 5:
    fVar3 = (double)(int)((unsigned int)*(unsigned short *)(param_1 + 0x1a) - (unsigned int)*(unsigned short *)(param_1 + 0x18));
    if (iVar1 == 5) {
      fVar3 = fVar3 + D_001D27B0;
    }
    *(float *)(param_1 + 0x20) =
         fVar2 - (fVar3 - (param_2 - (double)(int)*(unsigned short *)(param_1 + 0x18))) /
                 *(float *)(param_1 + 0x1c);
  }
}

extern "C" void* func_00116A90(unsigned int,int,int);
extern "C" void func_0011C3B0(void*,void*,void*);
extern "C" int func_001161D0(int,int);
void* _func_00116070(unsigned short id, unsigned int size) { unsigned char* p=(unsigned char*)func_00116A90(size,1,1); *(unsigned short*)p=id; *(void**)(p+4)=p+0x10; *(void**)(p+0x14)=p+4; *(void**)(p+0x28)=p; func_0011C3B0(p+4,p+0x1c,p+0x1c); return p; }

extern "C" void func_00116FB0(void*);
extern "C" void func_0011C3E0(void*);
extern "C" void func_0011C3B0(void*, void*, void*);
extern "C" void* func_00116A90(unsigned int, int, int);
extern void* _D_0032619C[];
extern void* _D_00326198[];
extern float _D_001D27B8;
extern float _D_001D27B0;
extern float _D_0032923C;
extern void* _D_0032619C[]; void _func_001160B0(unsigned short* p) { void (*f)(void*)=(void(*)(void*))_D_0032619C[p[0]*6]; if(f) f(p); func_00116FB0(p); }

void func_001160E0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int func_00115EB0(...);
  func_00115EB0(*(undefined4 *)(*(int *)(param_1 + 4) + 8),param_2,param_3,param_4,param_5,0);
  return;
}

void _func_00116110(void *obj, int flag) { int _func_00115F60(...); _func_00115F60(*(void **)(*(char **) ((char *)obj + 4) + 8), flag); }

void _func_00116130(void *obj, int flag) { int _func_00115FC0(...); _func_00115FC0(*(void **)(*(char **) ((char *)obj + 4) + 8), flag); }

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

float _func_001161D0(int p,int delta) {
 extern float D_001D27B8,D_0032923C,D_001D290C,D_001D27B0;
 extern int D_0000FFFF; extern unsigned char D_00326194;
 int func_001313C0(float);
 int mode=*(int *)(p+0x10); if(mode==0)return *(float *)(p+0x20);
 double value;
 if((double)*(float *)(p+0x24)>(double)D_001D27B8)value=*(float *)(p+0x24);
 else value=(double)D_0032923C-(double)*(float *)(p+0x20);
 value=value*(double)*(float *)(p+0x1c)+delta;
 float saved=(float)value;
 unsigned int end=*(unsigned short *)(p+0x1a);
 if(end==(unsigned int)&D_0000FFFF) {
 int (*callback)(int)=*(int (**)(int))(&D_00326194+**(unsigned short **)(p+12)*24);
 if(callback){end=callback(p);value=saved;}else end=(unsigned int)&D_0000FFFF;
 }
 unsigned int difference=end-*(unsigned short *)(p+0x18);
 float span=(float)difference;
 mode=*(int *)(p+16);
 if(mode==2||mode==5)span=(float)((double)span+(double)D_001D27B0);
 if((double)span>(double)D_001D27B8){
 switch(mode){
 case 4:value=(double)span-value;
 case 1:
 if(value<(double)D_001D27B8)value=D_001D27B8;
 if(value>(double)span)return (double)span+(int)*(unsigned short *)(p+24);
 break;
 case 2:{int k=func_001313C0((float)(value/(double)span));return ((double)saved-(double)k*(double)span)+(int)*(unsigned short *)(p+24);}
 case 3:{float twice=(float)((double)span+(double)span);int k=func_001313C0((float)(value/(double)twice));value=(double)saved-(double)k*(double)twice;if(value>(double)span)return ((double)twice-value)+(int)*(unsigned short *)(p+24);break;}
 case 5:{int k=func_001313C0((float)(value/(double)span));return ((double)span-((double)saved-(double)k*(double)span))+(int)*(unsigned short *)(p+24);}
 }
 }else value=D_001D27B8;
 return value+(int)*(unsigned short *)(p+24);
}

extern unsigned char _D_00326194;
extern float _D_001D314C;
int _func_001163C0(int p) { int mode=*(int*)(p+0x10); switch(mode){ case 4: { if(*(unsigned short*)(p+0x18)==0xffff){unsigned short idx=**(unsigned short**)(p+0xc); void* f=*(void**)((char*)&_D_00326194+idx*24);if(f)*(unsigned short*)(p+0x18)=((unsigned short(*)(int))f)(p);} if((double)_func_001161D0(p,0)==(double)*(unsigned short*)(p+0x18))return 0; break; } case 1: { if(*(unsigned short*)(p+0x1a)==0xffff){unsigned short idx=**(unsigned short**)(p+0xc); void* f=*(void**)((char*)&_D_00326194+idx*24);if(f)*(unsigned short*)(p+0x1a)=((unsigned short(*)(int))f)(p);} if((double)_func_001161D0(p,0)>=(double)((float)*(unsigned short*)(p+0x1a)-_D_001D314C))return 0; break; } } return mode; }

void func_00116480(int a0) {
    int func_001161D0(...);
    func_001161D0(a0, 0);
}
extern int D_0032615C;
extern int D_00326198;
extern float D_001D27B8;
extern float D_0032923C;
extern int D_0000FFFF;
