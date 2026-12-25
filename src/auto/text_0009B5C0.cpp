/* 8 functions from 0x0009B5C0 to 0x0009C582, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)

struct SoundItem { int unk0; short unk4; short unk6; int unk8; int unkC; int unk10; int unk14; };
struct SoundEntry { char unk0[0xc]; short type; unsigned short count; SoundItem *items; };
struct SoundModel { char unk0[0x2c]; unsigned int entryCount; SoundEntry *entries; };
struct SoundState { char unk0[0xc]; short state; unsigned short count; };
struct SoundObj { char unk0[0xc]; char *name; char unk10[2]; char type; char unk13[9]; SoundModel *model; SoundState *state; };

extern "C" int __stdcall func_0014E1A0(int, int, int, int);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_0009B5C0(int param_1)
{
  struct __declspec(align(16)) Mat { float m[16]; };
  struct Node { char pad0[0x2c]; int node; };
  struct NameEntry { char *name; char rest[12]; };
  struct NameList { char pad0[0x1c]; unsigned int count; NameEntry *entries; };
  struct Scene { char pad0[0x1c]; NameList *list; char pad20[0xc]; int node; };
  struct Actor { char pad0[0xc]; char *name; char pad10[3]; char type; };
  struct Sub { char pad0[0x38]; char *name; };
  struct Item { char pad0[0xe0]; Sub *sub; };
  struct Slot { Item *item; int pad; };
  struct Group { char pad0[0xe4]; unsigned int count; Slot slots[1]; };
  struct Timer { char pad0[0x10]; int base; char pad14[0xbc]; int unkD0; char padD4[4]; int offset; };
  extern unsigned char D_00308150, D_00308151, D_00308152;
  extern int D_00307DC4, D_00307DC0, D_00313B54, D_00326880, D_00307D04, D_00307CF4, D_00326110, D_0030809C;
  extern int D_003080AC, D_00307DC8, D_00307DD4, D_00307D18, D_003080A4, D_00313B1C;
  extern int D_00331504, D_00307DCC, D_00307CC4, D_00307DF8, D_00313B00, D_00308098, D_00324AFC, D_00307D08;
  extern int D_003080A0, D_003080A8, D_00307D68, D_003080B0, D_00307D00, D_00308158;
  static int D_00307D10, D_00307CFC, D_00307D14;
  extern unsigned int D_001E4618, D_00307D64, D_001E46B4, D_003104B4;
  extern float D_00307DB0, D_00307DF4, D_00307DB4, D_00307DBC, D_00307E00;
  static float D_00307DFC;
  extern char D_002ED358[], D_00307CF8, D_00307CC8, D_00313B75;
  extern unsigned char D_00311513;
  extern int D_0030C630[];
  extern char D_001D73CC[], D_001D29C7[], D_001D73C0[], D_001D73B8[], D_001D73B0[], D_001D73A8[], D_001D73A0[];
  extern char D_001D7398[], D_001D7390[], D_001D737C[], D_001D7370[], D_001D7364[], D_001D7354[], D_001D734C[];
  extern char D_001D42F0[], D_001D7348[], D_001D733C[], D_001D732C[], D_001D7318[], D_001D7304[], D_001D72F0[];
  extern char D_001D72E8[], D_001D72DC[], D_001D72A0[];
  void func_0006FD40(void);
  int func_000688D0(...);
  int func_0013E469(...);
  int func_00131780(...);
  int func_00116780(...);
  int func_00106880(...);
  int func_000486B0(...);
  int func_0010F750(...);
  void func_0011FDF0(float);
  int func_0011FE30(...);
  int func_0011FE60(...);
  int func_00117000(...);
  int func_000AF7D0(...);
  int func_0006F520(...);
  int func_000AFB90(...);
  int func_00105380(...);
  int func_000F41E0(...);
  int func_0006E2B0(...);
  int func_0011E3F0(...);
  int func_00124330(...);
  int func_0011BF40(...);
  int func_0008F610(...);
  int func_00087DB0(...);
  int func_000887F0(...);
  int func_0007CEC0(...);
  int func_00064DF0(...);
  int func_000F7C60(...);
  int func_000FFA60(...);
  int func_001016A0(...);
  int func_000AF470(...);
  int func_0009EEA0(...);
  int func_00101810(...);
  int func_00080BE0(...);
  int func_0009C590(...);
  int func_00064EB0(...);
  int func_000F4760(...);
  int func_000F5F70(...);
  int func_000EF5D0(...);
  int func_00107720(...);
  int func_00110060(...);
  int func_001105E0(...);
  int func_00110000(...);
  unsigned int func_0013B380(...);
  int func_000F49D0(...);
  int func_0009D8D0(...);
  int func_0009BF40(...);
  int func_00109590(...);
  int func_00088430(...);
  int func_0013E5C0(...);
  int func_00110300(...);
  int func_001093A0(...);
  int func_0005C610(...);
  int func_000A3460(...);
  int func_000A34E0(...);
  int func_000A06B0(...);
  int func_0006FC30(...);
  int func_000451F0(...);
  int func_000A7B40(...);
  int func_00109600(...);
  int func_0006EBB0(...);
  int func_00105BE0(...);
  int func_00012D60(...);
  int func_0009F1C0(...);
  int func_000A86D0(...);
  int func_000A92B0(...);
  int func_000A9660(...);
  int func_000AAFC0(...);
  int func_000AB6E0(...);
  int func_000AC230(...);
  int func_001100A0(...);
  int func_0011A600(...);
  int func_000F8FA0(...);
  int func_0011B530(...);
  int func_0009D3E0(...);
  int func_000B06B0(...);
  int func_0006DF80(...);
  int func_000FA8D0(...);
  int func_00101110(...);
  int func_000F8F40(...);
  int func_0011B4F0(...);
  int func_000F8870(...);
  int func_000F8B60(...);
  int func_0005F310(...);
  int func_000B6E00(...);
  int func_00012DC0(...);
  int func_0005C800(...);
  int func_001018B0(...);
  int func_001008C0(...);
  int func_00100DA0(...);
  int func_001052A0(...);
  int func_0005CF90(...);
  int func_00067CD0(...);
  int func_0006E060(...);
  int func_0009A9C0(...);
  int func_00059820(...);
  int func_0006F3F0(...);
  int func_000AF480(...);
  int func_001170B0(...);
  int func_000ECF20(...);
  int func_0013B3F0(...);
  int func_00116A90(...);
  int func_00116FB0(...);
  char buf[128];
  Mat matrix;
  int value;
  unsigned int i;

  D_00308150 = 0;
  D_00308151 = 0;
  D_00308152 = 0;
  func_0006FD40();
  memset(D_002ED358, 0, 0x18);
  memset(D_002ED358 + 0x18, 0, 0xb);
  D_00307DC4 = 0;
  D_00307DC0 = 0;
  func_000688D0();
  func_0013E469(buf, D_001D73CC, D_00313B54 - 3);
  func_00131780(buf, D_001D29C7);
  func_000688D0();
  D_00307D04 = D_00326880;
  D_00307CF4 = D_00326880;
  func_00116780(1);
  func_00106880();
  D_00307D10 = func_000486B0();
  D_0030809C = func_0010F750(D_001D73C0, D_00326110, 0xe0);
  D_003080AC = 0;
  D_00307D64 = D_001E4618;
  func_0011FDF0((float)D_00307D64);
  func_0011FE30(D_00307D64);
  func_0011FE60(0);
  D_00307DB4 = 0;
  D_00307DC8 = 0;
  D_00307DBC = 0;
  D_00307CF8 = 0;
  D_00307D14 = 0;
  ((Timer *)D_00326880)->unkD0 = 0;
  func_00117000(1);
  func_000AF7D0();
  func_00117000(1);
  func_0006F520();
  switch (D_00313B54) {
  case 4:
    D_00307DD4 = func_000AFB90(D_001D73B8);
    break;
  case 5:
    D_00307DD4 = func_000AFB90(D_001D73B0);
    break;
  case 6:
    D_00307DD4 = func_000AFB90(D_001D73A8);
    break;
  case 7:
    D_00307DD4 = func_000AFB90(D_001D73A0);
    break;
  case 8:
    D_00307DD4 = func_000AFB90(D_001D7398);
    break;
  case 3:
  case 9:
    D_00307DD4 = func_000AFB90(D_001D7390);
    break;
  }
  D_00307D18 = func_00105380(0x800);
  D_003080A4 = 1;
  func_000F41E0();
  func_0006E2B0();
  func_0011E3F0();
  func_00124330(D_00313B1C, 0x3e8);
  func_000688D0();
  D_00331504 = func_0011BF40(D_001D737C, 0);
  D_00307DCC = func_0014E1A0(0x280, 0x1e0, 2, 0x2e);
  func_000688D0();
  func_0008F610();
  func_00087DB0();
  func_000887F0();
  func_0007CEC0();
  func_00064DF0();
  func_000F7C60();
  func_000FFA60();
  func_001016A0();
  func_000AF470(D_001D7370);
  func_0009EEA0(param_1);
  func_00101810();
  func_000AF470(D_001D7364);
  func_00080BE0();
  func_00064EB0(func_0009C590(D_001D7354));
  D_00307CC4 = 0;
  func_000F4760();
  func_000F5F70();
  func_000EF5D0();
  func_00107720();
  D_00307DF8 = 0;
  D_003080B0 = func_0009C590(D_001D734C);
  D_00307D00 = func_0009C590(D_001D42F0);
  D_00307CFC = func_0009C590(D_001D7348);
  func_00110060(((Node *)D_003080B0)->node, &matrix);
  func_001105E0(((Node *)D_00307D00)->node, &matrix, 0);
  func_00110000(((Node *)D_00307D00)->node);
  func_001105E0(((Node *)D_00307CFC)->node, &matrix, 0);
  func_00110000(((Node *)D_00307CFC)->node);
  if (D_00313B75)
    D_00311513 = func_0013B380(D_00313B00) % 3;
  if (D_00311513 == 0)
    func_000F49D0(D_001D734C, 1);
  else if (D_00311513 == 1)
    func_000F49D0(D_001D42F0, 1);
  else
    func_000F49D0(D_001D7348, 1);
  func_0009D8D0(D_00307DF8);
  func_0009BF40(D_00307DF8);
  func_00109590();
  func_00088430();
  for (i = 0; i < ((Scene *)D_00308158)->list->count; i++) {
    if (!func_0013E5C0(((Scene *)D_00308158)->list->entries[i].name, D_001D733C, 9))
    {
      int sound = func_00110300(((Scene *)D_00308158)->node, D_001D732C, 0x18);
      func_001093A0(sound, ((Scene *)D_00308158)->list->entries[i].rest);
    }
  }
  func_0005C610();
  func_000A3460();
  func_000A34E0();
  func_000A06B0();
  func_0006FC30();
  func_000451F0();
  func_000A7B40();
  func_00109600();
  func_0006EBB0();
  func_00105BE0();
  func_00012D60(D_003080B0, 0x15);
  func_00012D60(D_00307D00, 0x15);
  func_00012D60(D_00307CFC, 0x15);
  func_0009F1C0();
  switch (D_00313B54) {
  case 3:
    D_00308098 = func_0009C590(D_001D7318);
    func_000A86D0();
    break;
  case 4:
    D_00308098 = func_0009C590(D_001D7304);
    func_000A92B0();
    break;
  case 5:
    D_00308098 = func_0009C590(D_001D7318);
    func_000A9660();
    break;
  case 6:
    D_00308098 = func_0009C590(D_001D72F0);
    func_000AAFC0();
    break;
  case 7:
    D_00308098 = func_0009C590(D_001D72F0);
    func_000AB6E0();
    break;
  case 8:
    D_00308098 = func_0009C590(D_001D72F0);
    func_000AC230();
    break;
  case 9:
    D_00308098 = func_0009C590(D_001D72F0);
    break;
  }
  func_001100A0(((Node *)D_00308098)->node, &value);
  func_0011A600(value);
  D_00324AFC = 0;
  for (i = 1; i < D_003104B4; i++) {
    func_000F8FA0(D_0030C630[i]);
    if (!func_0011B530(((Actor *)D_0030C630[i])->name, D_001D72E8, 5) && ((Actor *)D_0030C630[i])->type != 0x29)
      func_0009D3E0(D_0030C630[i]);
  }
  D_00307E00 = 0;
  D_00307D08 = func_000B06B0();
  D_00307CC8 = 0;
  func_0006DF80();
  func_000FA8D0();
  D_003080A0 = 5;
  D_003080A8 = 0xe;
  func_00101110(D_00313B54);
  D_00324AFC = func_000F8F40(((Node *)D_00307DF8)->node);
  for (i = 0; i < ((Group *)D_00324AFC)->count; i++) {
    if (D_00313B54 != 3 || func_0011B4F0(((Group *)D_00324AFC)->slots[i].item->sub->name, D_001D72DC))
      func_000F8870(((Group *)D_00324AFC)->slots[i].item);
  }
  func_000F8B60(0, 0);
  func_0005F310(0);
  func_000B6E00(D_00313B54);
  func_00012DC0();
  func_0005C800();
  func_001018B0();
  func_001008C0();
  func_00100DA0();
  func_001052A0();
  func_0005CF90(1);
  func_00067CD0();
  func_0006E060();
  func_0009A9C0();
  func_0005C800();
  func_00059820();
  func_0006F3F0();
  func_000AF480();
  func_001170B0(D_001D72A0, 0x486);
  func_000688D0();
  D_003080AC = 1;
  D_00307DB0 = 0.0f;
  D_00307DF4 = 0.0f;
  if (D_00307CC8)
    func_000ECF20(&D_00307CC8);
  func_0013B3F0(D_00313B00, D_001E46B4 * D_00307D64 / D_001E4618 + 1);
  D_00307DFC = 1.0f;
  func_000688D0(((Timer *)D_00326880)->offset + ((Timer *)D_00326880)->base - 0x186a0, 0x7fffffff, D_001D72A0, 0x4e1);
  func_000F8B60(1, 0);
  D_00307D68 = func_00116A90(0x400, 1, 1);
  func_00116FB0(D_00307D68);
  func_000688D0(D_00307D68, 0x7fffffff, D_001D72A0, 0x4eb);
}
void func_0009BDB0(int param_1, float *param_2, float *param_3, undefined4 param_4)
{
  extern undefined D_00325320;
  int func_00110060(...);
  int func_0012F560(...);
  int func_0012F7A0(...);
  struct __declspec(align(16)) Vec { float x, y, z; };
  struct __declspec(align(16)) Mat { float m[16]; };
  typedef void (*BoundsFunc)(int, Vec *, Vec *);
  Vec corner;
  Vec hi;
  Vec lo;
  Mat matrix;
  BoundsFunc bounds;
  unsigned int i;
  int *child;

  hi.x = -3.402823466e+38f;
  hi.y = -3.402823466e+38f;
  hi.z = -3.402823466e+38f;
  lo.x = 3.402823466e+38f;
  lo.y = 3.402823466e+38f;
  lo.z = 3.402823466e+38f;
  bounds = *(BoundsFunc *)(&D_00325320 + *(unsigned char *)(param_1 + 0x22) * 0x1c);
  if (bounds != 0) {
    bounds(param_1, &lo, &hi);
    func_00110060(param_1, &matrix);
    func_0012F560(&matrix, param_4);
    for (i = 0; i < 8; i++) {
      if (i & 1)
        corner.x = hi.x;
      else
        corner.x = lo.x;
      if (i & 2)
        corner.y = hi.y;
      else
        corner.y = lo.y;
      if (i & 4)
        corner.z = hi.z;
      else
        corner.z = lo.z;
      func_0012F7A0(&corner, &matrix);
      if (param_3[0] < corner.x)
        param_3[0] = corner.x;
      if (param_3[1] < corner.y)
        param_3[1] = corner.y;
      if (param_3[2] < corner.z)
        param_3[2] = corner.z;
      if (param_2[0] > corner.x)
        param_2[0] = corner.x;
      if (param_2[1] > corner.y)
        param_2[1] = corner.y;
      if (param_2[2] > corner.z)
        param_2[2] = corner.z;
    }
  }
  for (child = *(int **)(param_1 + 0x28); child != 0; child = (int *)child[3]) {
    if ((*((unsigned char *)child + 6) & 8) == 0)
      func_0009BDB0(*child, param_2, param_3, param_4);
  }
}

void func_0009BF40(int o)
{
    int func_00110170(...); int func_00110060(...); int func_0012F7A0(...);
    int vec3_add(...); int vec3_sub(...); int func_0006B5A0(...);
    void func_0012ECA0(int, float);
    float vec3_length(...);
    extern char D_001D3CC4;
    struct __declspec(align(16)) Vec4 { float x, y, z, w; };
    struct __declspec(align(16)) Mat { float m[16]; };
    struct Box { Mat matrix; int unk40; int type; float center[3]; float extent[3]; char unk60[0x10]; };
    struct Model { char unk0[0x24]; unsigned int count; Box *boxes; };
    Vec4 corner;
    Vec4 lo;
    Vec4 hi;
    Mat matrix;
    Model *model;
    unsigned int i, k;

    func_00110170(*(int *)(o + 0x2c));
    func_00110060(*(int *)(o + 0x2c), &matrix);
    lo.x = 3.402823466e+38f;
    lo.y = 3.402823466e+38f;
    lo.z = 3.402823466e+38f;
    hi.x = -3.402823466e+38f;
    hi.y = -3.402823466e+38f;
    hi.z = -3.402823466e+38f;
    func_0009BDB0(*(int *)(o + 0x2c), (float *)&lo, (float *)&hi, (undefined4)&matrix);
    switch (*(unsigned char *)(o + 0x14)) {
    case 2:
    case 4:
        model = *(Model **)(o + 0x1c);
        for (i = 0; i < model->count; i++) {
            if (model->boxes[i].type == 3) {
                corner.w = 1.0f;
                for (k = 0; k < 8; k++) {
                    if (k & 1)
                        corner.x = model->boxes[i].extent[0] + model->boxes[i].center[0];
                    else
                        corner.x = model->boxes[i].center[0] - model->boxes[i].extent[0];
                    if (k & 2)
                        corner.y = model->boxes[i].extent[1] + model->boxes[i].center[1];
                    else
                        corner.y = model->boxes[i].center[1] - model->boxes[i].extent[1];
                    if (k & 4)
                        corner.z = model->boxes[i].extent[2] + model->boxes[i].center[2];
                    else
                        corner.z = model->boxes[i].center[2] - model->boxes[i].extent[2];
                    func_0012F7A0(&corner, &model->boxes[i]);
                    if (hi.x < corner.x)
                        hi.x = corner.x;
                    if (hi.y < corner.y)
                        hi.y = corner.y;
                    if (hi.z < corner.z)
                        hi.z = corner.z;
                    if (lo.x > corner.x)
                        lo.x = corner.x;
                    if (lo.y > corner.y)
                        lo.y = corner.y;
                    if (lo.z > corner.z)
                        lo.z = corner.z;
                }
            }
        }
        break;
    }
    if (lo.x > hi.x) { lo.x = 0.0f; hi.x = 0.0f; }
    if (lo.y > hi.y) { lo.y = 0.0f; hi.y = 0.0f; }
    if (lo.z > hi.z) { lo.z = 0.0f; hi.z = 0.0f; }
    vec3_add(o + 0x40, &lo, &hi);
    func_0012ECA0(o + 0x40, 0.5f);
    vec3_sub(o + 0x30, &hi, &lo);
    func_0012ECA0(o + 0x30, 0.5f);
    if (*(char *)(o + 0x14) != 0)
        func_0006B5A0(o, &D_001D3CC4);
    *(float *)(o + 0x50) = vec3_length(o + 0x30);
}

void func_0009C1F0(int param_1, undefined4 param_2)
{
  extern undefined4 D_003268B0;
  int func_0011AF70(...);
  undefined4 *puVar1;
  
  if (*(byte *)(param_1 + 0x22) == D_003268B0) {
    func_0011AF70(param_1,param_2);
  }
  for (puVar1 = *(undefined4 **)(param_1 + 0x28); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    if ((*(byte *)((int)puVar1 + 6) & 8) == 0) {
      func_0009C1F0(*puVar1,param_2);
    }
  }
  return;
}

void func_0009C240(int p)
{
 int func_00116FB0(...); int func_001160B0(...); int func_00116160(...); int func_000A1CB0(...);
 unsigned int i;
 if(*(int *)(p+0x28)) func_00116FB0(*(int *)(p+0x28));
 if(*(int *)(p+0x5c)) {
  i=0;
  if(*(unsigned char *)(p+0x57)>0) do {
   func_001160B0(*(int *)(*(int *)(p+0x5c)+i*4)); ++i;
  } while(i<*(unsigned char *)(p+0x57));
  func_00116FB0(*(int *)(p+0x5c));
 }
 if(*(int *)(p+0x58)) {
  i=0;
  if(*(unsigned char *)(p+0x56)>0) do {
   func_00116160(*(int *)(*(int *)(p+0x58)+i*4)); ++i;
  } while(i<*(unsigned char *)(p+0x56));
  func_00116FB0(*(int *)(p+0x58));
 }
 if((*(unsigned char *)(p+0x11)&0x40)==0) func_000A1CB0(p+0x64);
 *(short *)(*(int *)(p+0x18)+0x2a) -= 1;
}

int func_0013F2E9(const char *, const char *);

struct NamedEntry { int unk0[3]; const char *name; };

static inline int CompareEntryNames(NamedEntry *x, NamedEntry *y)
{
    return func_0013F2E9(x->name, y->name);
}

int func_0009C2E0(const void *a, const void *b)
{
    NamedEntry *x = *(NamedEntry **)a;
    NamedEntry *y = *(NamedEntry **)b;
    return CompareEntryNames(x, y);
}
void func_0009C300(void)
{
  extern unsigned int D_003104B4;
  extern SoundObj *D_0030C630[];
  extern SoundItem *D_0030BFE0;
  extern int D_00307D18;
  extern char D_001D73E4;
  int func_0013E600(...);
  int func_00116A90(...);
  int func_001053E0(...);
  int func_00116FB0(...);
  unsigned int total;
  unsigned int i, j, k, n;
  struct Raw { int w0; short s4, s6; int w2, w3, w4, w5; };

  total = 0;
  for (i = 1; i < D_003104B4; i++) {
    SoundState *s = D_0030C630[i]->state;
    if (s->state == 0) {
      s->state = 1;
      if (D_0030C630[i]->type == 1 && func_0013E600(D_0030C630[i]->name, &D_001D73E4) == 0) {
        s->state = 2;
        total += s->count;
      }
    }
  }
  D_0030BFE0 = 0;
  if (total > 0) {
    D_0030BFE0 = (SoundItem *)func_00116A90(total * 0x18, 1, 1);
  }
  n = 0;
  for (j = 0; j < D_003104B4; j++) {
    SoundModel *m = D_0030C630[j]->model;
    for (k = 0; k < m->entryCount; k++) {
      SoundEntry *e = &m->entries[k];
      short type = e->type;
      if (type != 3) {
        SoundItem *old = e->items;
        if (old != 0) {
          e->items = 0;
          if (type == 2) {
            e->items = &D_0030BFE0[n];
            for (i = 0; i < e->count; i++) {
              SoundItem *src = &old[i];
              SoundItem *dst = &D_0030BFE0[n];
              *(volatile int *)&dst->unk0 = src->unk0;
              *(int *)&dst->unk4 = *(int *)&src->unk4;
              dst->unk8 = src->unk8;
              dst->unkC = src->unkC;
              dst->unk10 = src->unk10;
              dst->unk14 = src->unk14;
              D_0030BFE0[n].unk0 = func_001053E0(D_00307D18, old[i].unk0);
              if (old[i].unk6 == 1) {
                D_0030BFE0[n].unk8 = func_001053E0(D_00307D18, old[i].unk8);
              }
              n++;
            }
          }
          func_00116FB0(old);
        }
        e->type = 3;
      }
    }
  }
}

extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(memcpy, strcpy)
void func_0009C510(char *path, char *base, char *ext)
{
  int last = 0;
  int i = 0;
  while (path[i] != 0) {
    if (path[i] == '.')
      last = i;
    i++;
  }
  if (base) {
    memcpy(base, path, last);
    base[last] = 0;
  }
  if (ext) {
    if (last == 0)
      strcpy(ext, path);
    else
      strcpy(ext, path + last + 1);
  }
}
