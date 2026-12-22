/* 10 functions from 0x000204F0 to 0x0002142E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"

/* The same code as the func_0001E500 of text_0001D6F0.cpp: this file has its own static copy (the pointer
   arrives in eax), which the linker folded with that one. */
static __declspec(noinline) void func_0001E500(int p)
{
  int *q = (int *)(p + 0x17c);
  q[0] = 0;
  q[1] = 0x3f800000;
  q[2] = 0;
  q[3] = 0;
  q[4] = 0;
  q[5] = 0;
  q[6] = 0;
  q[7] = 0;
  q[8] = 0x3f800000;
  q[9] = 0;
}

void __fastcall func_000204F0(int param_1)
{
 *(undefined4 *)(param_1+0x17c)=0;
 *(undefined4 *)(param_1+0x180)=0x3f800000;*(undefined4 *)(param_1+0x184)=0x3f800000;
 *(undefined4 *)(param_1+0x188)=0x3f800000;*(undefined4 *)(param_1+0x18c)=0x3f800000;
 *(undefined4 *)(param_1+0x190)=0x3f800000;*(undefined4 *)(param_1+0x194)=0x3f800000;
 *(undefined4 *)(param_1+0x198)=0x3f800000;*(undefined4 *)(param_1+0x19c)=0x3f800000;*(undefined4 *)(param_1+0x1a0)=0;
}

void func_00020540(int p)
{
    int func_00116A90(...); int func_0004FA80(...); int func_00048720(...); int func_00056D50(...);
    int func_00045A60(...); int func_000A1BB0(...); int func_00131990(...);
    extern int D_00307D10;
    extern char D_001D2BEC, D_001D3230, D_001D29C7;
    int *w = (int *)(p + 0x17c);
    unsigned int *x = (unsigned int *)func_00116A90(0x270, 1, 1);
    int n;
    *(unsigned int **)(p + 0x110) = x;
    for (int i = 0; i < 0x9c; i++) x[i] = 0;
    func_0004FA80(p, x + 1);
    w[0] = 0; w[2] = 0; w[3] = 0; w[4] = 0; w[5] = 0; w[6] = 0; w[7] = 0; w[9] = 0;
    w[1] = 0x3f800000; w[8] = 0x3f800000;
    x[0xd] = x[7];
    *((char *)x + 0x99) = 0;
    x[0x1a] = *(unsigned int *)(p + 0x130);
    n = (int)((double)*(float *)(p + 0x134) / (double)*(float *)(x[0x1a] + 0x74)) << 1;
    x[0x21] = n;
    x[0x1b] = func_00048720(D_00307D10, n, x[0x1a], p);
    x[1] = 10;
    func_00056D50(p, x + 1);
    x[0x96] = 0;
    func_00045A60(p);
    x[0x9a] = func_000A1BB0(p, &D_001D2BEC);
    x[0x9b] = func_000A1BB0(p, &D_001D3230);
    func_00131990(&D_001D29C7);
    x[0x98] = 0xffffffff;
}

void func_00020650(void) { volatile int marker = 27; (void)marker; }

void func_00020CE0(int param_1)
{
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int func_000A1C00(...);
  int func_00116FB0(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0x6c));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x268));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x26c));
  func_00116FB0(iVar1);
  return;
}

void func_00020D20(int param_1)
{
  int func_00110420(...);
  int func_00110330(...);
  int func_00088A50(...);
  byte *pbVar1;
  unsigned char iVar2;
  int iVar3;
  undefined4 *puVar4;
  iVar3 = *((int *) (param_1 + 0x110));
  if ((*((int *) (iVar3 + 0xc4))) != 0xff)
  {
    iVar2 = ((*((int *) (iVar3 + 0xc4))) * 0x40) + (*((int *) (iVar3 + 0xc0)));
    puVar4 = *((undefined4 **) ((*((int *) (iVar2 + 0x30))) + 0x2c));
    if (puVar4 != ((undefined4 *) 0x0))
    {
      func_00110420(*((int *) (iVar2 + 0x30)), *puVar4);
    }
    func_00110330(*((undefined4 *) (iVar2 + 0x30)), 0);
    func_00088A50(*((undefined4 *) (iVar2 + 0x30)), 0x3f800000, 1);
    *((undefined4 *) (iVar2 + 0x6c)) = 0;
    *((undefined4 *) (iVar3 + 0xc4)) = 0xff;
    if ((*((int *) (iVar3 + 200))) != 0)
    {
      *((int *) (param_1 + 0x2c)) = *((int *) (iVar3 + 200));
      *((undefined4 *) (iVar3 + 200)) = 0;
    }
    *((undefined4 *) (iVar3 + 4)) = 3;
    if ((*((int *) (param_1 + 0x60))) != 0)
    {
      pbVar1 = (byte *) ((*((int *) (param_1 + 0x60))) + 0x38);
      *pbVar1 = (*pbVar1) & 0xfe;
    }
  }
  return;
}

void func_00020DC0(int p)
{
  int func_00020D20(...); int func_00110060(...); int func_00110330(...);
  float func_000A2310(...);
  int func_001105E0(...); int func_00110000(...); int func_00110480(...);
  int func_000A22B0(int *, int, int, int, float, int);
  struct Slot { int model; int anim[14]; int owner; };
  struct SlotSet { char pad[0x30]; Slot slots[8]; };
  int ctx = *(int *)(p + 0x110);
  __declspec(align(16)) float mtx[16];
  if (*(int *)(ctx + 0xc4) != 0xff) func_00020D20(p);
  int parent = **(int **)(*(int *)(p + 0x2c) + 0x2c);
  SlotSet *set = *(SlotSet **)(ctx + 0xc0);
  func_00110060(*(int *)(p + 0x2c), mtx);
  func_00110330(*(int *)(p + 0x2c), 0);
  unsigned int best = 0xff;
  float bestTime = -1.0f;
  unsigned int i;
  for (i = 0; i < 8; i++) {
    if (set->slots[i].owner == 0) break;
    float time = func_000A2310(set->slots[i].anim);
    if (time > bestTime) {
      bestTime = time;
      best = i;
    }
  }
  if (i >= 8) {
    func_00020D20(set->slots[best].owner);
    i = best;
  }
  set->slots[i].owner = p;
  *(unsigned int *)(ctx + 0xc4) = i;
  func_00110330(set->slots[i].model, 1);
  func_001105E0(set->slots[i].model, mtx, 0);
  func_00110000(set->slots[i].model);
  func_00110480(parent, set->slots[i].model, 8);
  func_000A22B0(set->slots[i].anim, 1, 1, 0x18, 24.0f, 0);
  *(int *)(ctx + 0xc8) = *(int *)(p + 0x2c);
  *(int *)(p + 0x2c) = set->slots[i].model;
  if (*(int *)(p + 0x60) != 0) *(unsigned char *)(*(int *)(p + 0x60) + 0x38) |= 1;
}

int func_00020F20(char *name)
{
 extern int *D_002EB5CC;
 extern char D_001D29C7;
 int func_00116A90(...),func_00131990(...),func_000EBB10(...),func_00110170(...),func_00110330(...),func_0011C3B0(...),func_0011B4F0(...);
 int *node;
 int obj;
 char buf[0x7c];
 int loc[5];
 unsigned int i;
 int *p;
 for(node=D_002EB5CC;node!=0;node=(int*)*node){
  obj=node[2];
  if(func_0011B4F0(name,obj+0xc)==0){
   ++*(int*)(obj+0x2c); return obj;
  }
 }
 obj=func_00116A90(0x230,1,1);
 strcpy((char*)(obj+0xc),name);
 *(int*)(obj+0x2c)=1;
 strcpy(buf,"models/");
 strcat(buf,name);
 strcat(buf,"/");
 func_00131990(buf);
 strcpy(buf+4,name);
 strcat(buf,".mdl");
 for(i=0,p=(int*)(obj+0x30);i!=8;i++,p+=0x10){
  loc[0]=loc[1]=loc[2]=0;
  loc[3]=(int)(p+1);
  *(unsigned short*)&loc[4]=1;
  func_000EBB10(buf+4,loc);
  *p=loc[0];
  func_00110170(loc[0]);
  func_00110330(*p,0);
 }
 func_00131990(&D_001D29C7);
 func_0011C3B0(&D_002EB5CC,obj,obj);
 return obj;
}

void _func_00020D20(void *);
void _func_00088940(void *, int);
void _func_0009CDE0(void *);
void _func_000A1CB0(void *);
void _func_0011C3E0(void *);
void _func_00116FB0(void *);
void _func_000210D0(char *a)
{
    char *b;
    char *p;
    int i;

    b = *(char **)(*(char **)(a + 0x110) + 0xC0);   /* shared block */
    if (b != 0) {
        _func_00020D20(a);
        if (--*(int *)(b + 0x2C) == 0) {            /* last reference */
            p = b + 0x30;                           /* 8 slots, 0x40 apart */
            for (i = 8; i != 0; i--) {
                _func_00088940(*(void **)p, 1);
                _func_0009CDE0(*(void **)p);
                _func_000A1CB0(p + 4);
                p += 0x40;
            }
            _func_0011C3E0(b);
            _func_00116FB0(b);
        }
    }
}

void func_00021140(int o)
{
 extern int D_00307D04; extern char D_001D32BC, D_001D32B4, D_001D32A0, D_001D3294, D_001D3288, D_001D327C, D_001D3270, D_001D3264, D_001D3258, D_001D3248, D_001D323C, D_001D2E3C;
 extern float D_001D27F8, D_001D27B8;
 int func_00116800(...); int func_00116A90(...); int func_00116820(...); int func_0009D110(...); int func_001105E0(...); int func_00110000(...);
 int *object_get_property(...); int vec3_rotate(...); float func_00131220(...); void func_0012ECA0(int, float); int vec3_sub(...); float func_00131760(...); int func_00020F20(...);
 int *s; float *f; float r; int *q; float *g; int *e; int i;
 func_00116800(D_00307D04);
 *(int *)(o + 0x110) = func_00116A90(0xd0, 1, 1);
 func_00116820();
 s = *(int **)(o + 0x110);
 f = (float *)s;
 for (i = 0; i < 0x34; i++) s[i] = 0;
 func_0009D110(o, s + 4);
 func_001105E0(*(int *)(o + 0x2c), s + 4, 0);
 func_00110000(*(int *)(o + 0x2c));
 q = object_get_property(o, &D_001D32BC, 0);
 r = 200.0f;
 if (q) r = *(float *)q;
 g = (float *)object_get_property(o, &D_001D32B4, 0);
 if (g) f[0x2d] = *g * D_001D27F8; else f[0x2d] = 1000.0f;
 g = (float *)object_get_property(o, &D_001D32A0, 0);
 if (g && g[0] == D_001D27B8 && g[1] == D_001D27B8 && g[2] == D_001D27B8) {
  f[0x14] = 0; f[0x15] = 1.0f; f[0x16] = 0;
 } else {
  f[0x14] = 0; f[0x15] = 0; f[0x16] = 1.0f;
  vec3_rotate(s + 0x14, s + 4);
 }
 func_0012ECA0((int)(s + 0x14), func_00131220(r * f[0x2d] + r * f[0x2d]) / f[0x15]);
 q = object_get_property(o, &D_001D3294, 0);
 if (q) s[0x29] = *q;
 g = (float *)object_get_property(o, &D_001D3288, 0);
 if (g) f[0x2a] = *g - f[0x29];
 q = object_get_property(o, &D_001D327C, 0);
 if (q) { s[0x20] = q[0]; s[0x21] = q[1]; s[0x22] = q[2]; }
 q = object_get_property(o, &D_001D3270, 0);
 if (q) vec3_sub(s + 0x23, q, s + 0x20);
 g = (float *)object_get_property(o, &D_001D3264, 0);
 if (g) f[0x2c] = f[0x11] + *g; else s[0x2c] = s[0x11];
 g = (float *)object_get_property(o, &D_001D3258, 0);
 if (g && *g != D_001D27B8) *(char *)(s + 0x2f) = 1;
 s[0x2e] = (int)object_get_property(o, &D_001D3248, 0);
 s[0] = 1;
 g = (float *)object_get_property(o, &D_001D323C, 0);
 if (g) { f[0x2b] = func_00131760() * *g; s[0] = 0; }
 s[1] = 0;
 q = object_get_property(o, &D_001D2E3C, 0);
 if (q) s[0x30] = func_00020F20(*q);
 s[0x31] = 0xff;
}

void func_00021410(int param_1)
{
 int func_00020DC0(...);
 *(undefined4 *)(*(int *)(param_1+0x110)+4)=1;
 *(undefined1 *)(param_1+0x14)=0;
 func_00020DC0(param_1);
}

