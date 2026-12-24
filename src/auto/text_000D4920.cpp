/* 19 functions from 0x000D4920 to 0x000D58BA, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct Vec_D54E0 { int x,y,z; };
struct SceneObject { char pad00[0x2c]; int root; char pad30[0x10]; float pos[4]; };
/* one of the two talking heads (pinky at D_0031B860, brain at D_0031B910) */
struct TalkingHead {
    int bone;            /* 0x00 */
    SceneObject *object; /* 0x04 */
    int pad08[2];
    int matrix[12];      /* 0x10 */
    Vec_D54E0 origin;    /* 0x40 */
    int pad4c[17];
    int anim;            /* 0x90 */
    Vec_D54E0 pos;       /* 0x94 */
    int state;           /* 0xa0 */
};
void func_00110060(int obj, void *data);
void func_0012F730(float *out, int input1, void *data);
void func_000D51E0(int param1, int param2);
static __forceinline void AttachHead(TalkingHead *head, SceneObject *object)
{
    float v[4];
    func_00110060(object->root, head->matrix);
    func_0012F730(v, (int)object->pos, head->matrix);
    float *origin = (float *)&head->origin;
    float *pos = (float *)&head->pos;
    origin[0] = v[0];
    origin[1] = v[1];
    origin[2] = v[2];
    pos[0] = v[0];
    pos[1] = v[1];
    pos[2] = v[2];
    func_000D51E0((int)head->matrix, (int)head->object);
}
extern int D_0031B900, D_0031B910, D_0031B950, D_0031B954, D_0031B958, D_0031B9A4, D_0031B9A8, D_0031B9AC;
extern int D_0031B864, D_0031B860, D_0031B8A0, D_0031B8A4, D_0031B8A8, D_0031B8F4, D_0031B8F8, D_0031B8FC, D_0031B8F0;
extern char D_001DAE4C, D_001DAE44, D_001D748C, D_001DAE3C, D_0031B920, D_0031B870;
extern "C" char * __cdecl strcpy(char *,const char *);
extern "C" char * __cdecl strcat(char *,const char *);
extern "C" unsigned int __cdecl strlen(const char *);
extern "C" void * __cdecl memcpy(void *,const void *,unsigned int);
extern short D_001DAE50,D_001DAE48;
extern char D_001DAE52,D_001DAE4A;

void func_000D4920(int param_1) {
    float local_a0, local_8c;
    int i = 0;
}

void func_000D4D90(void)
{
  extern unsigned char D_0031B164;
  extern int D_0031B494;
  int func_000D4130(...);
  int i = 0;
  int p = (int)&D_0031B164;
  do {
    if (*(unsigned char *)p != 1) {
      func_000D4130(i);
      return;
    }
    p += 0x110;
    ++i;
  } while (p < (int)&D_0031B494);
}

void func_000D4DC0(void) {
 void func_000D4D90(); char func_000D5120(); void func_00110060(int,char*);
 int func_000D56C0(...),func_0012E750(...),func_000D4920(...),func_000D2FF0(...),func_000D37F0(...),func_000B6C80(...),func_000B6BE0(...),func_000D2BC0(...),func_000D44A0(...),func_000D3300(...),func_000D36B0(...);
 char func_000D32B0(...),func_000D3880(...),func_000D3960(...);
 float vec3_length(char*),func_00131210(float);
 extern int D_0031B9B0,D_0031ACA8,D_00307DB4,D_0031ACB0,D_0031B834,D_0031B830,D_0031B838;
 extern char D_001DADE8,D_0031ADAC,D_0031ACA0; extern signed char D_0031B7C8;
 extern float D_001D27EC,D_0031AD40,D_001DADB0,D_001D35F8;
 __declspec(align(16)) char matrix[64];
 switch(D_0031B9B0) {
 case 8: func_000D56C0(&D_001DADE8,9);D_0031ACA8=D_00307DB4;break;
 case 10: func_000D4920(1);if(!func_000D32B0())D_0031B9B0=9;break;
 case 9:
 if(vec3_length(&D_0031ADAC)>D_001D27EC)func_000D4920(3);
 else {func_0012E750(&D_0031ADAC);func_000D4920(0);}
 func_000D2FF0();func_000D4D90();if(D_0031B7C8>=16)D_0031B9B0=11;break;
 case 11: {
 func_000D4920(2);func_000D2FF0();func_00110060(D_0031ACB0,matrix);
 float target=*(float *)(matrix+0x30)-D_001DADB0;
 if(func_00131210(D_0031AD40-target)<D_001D35F8) {
 D_0031B9B0=14;D_0031B834=0;D_0031B830=0;D_0031B838=0xc1f00000;
 }break;
 }
 case 14:func_000D37F0();if(func_000D3880())D_0031B9B0=15;break;
 case 15:D_0031ACA0=1;break;
 case 16:if(D_0031ACA0)func_000B6BE0();else func_000B6C80();break;
 }
 func_000D2BC0();func_000D44A0();func_000D3300();func_000D36B0();
 if(!func_000D5120()&&!D_0031ACA0) {
 if(func_000D3960()){D_0031ACA0=0;func_000B6C80();return;}
 } else {D_0031ACA0=1;func_000B6BE0();}
}

unsigned char func_000D4FB0(int param_1, int param_2, float param_3, float param_4, int param_5, int param_6) {
    extern float D_001D27B8;
    int object_get_property(int, int, int);
    void anim_play(int, int, unsigned int, unsigned int, int, int);
    double func_000A2310(int);
    int _ftol2(...);
    unsigned int *p = (unsigned int *)object_get_property(*(int *)(param_1 + 4), param_2, 0);
    if (p != *(unsigned int **)(param_1 + 0x90) && param_3 > D_001D27B8) {
        *(unsigned int **)(param_1 + 0x90) = p;
        anim_play(*(int *)(param_1 + 4) + 0x64, 1, p[0], p[0], p[2], param_6);
        return 1;
    }
    if (param_3 >= param_4) {
        double v = func_000A2310(*(int *)(param_1 + 4) + 0x64) + (char)param_6;
        unsigned int *c;
        if ((char)param_6 > 0) {
            c = *(unsigned int **)(param_1 + 0x90);
            if (v > (double)c[1])
                v = (double)c[0];
        } else {
            c = *(unsigned int **)(param_1 + 0x90);
            if (v < (double)c[0])
                v = (double)c[1];
        }
        unsigned int r = (unsigned int)v;
        anim_play(*(int *)(param_1 + 4) + 0x64, 1, r, r, p[2], param_6);
        return 1;
    }
    return 0;
}

void func_000D50D0(int self, int arg1, int arg2)
{
  int object_get_property(...), anim_play(...);
  int *p;
  int base = *(int *)(self + 4);
  p = (int *)object_get_property(base, arg1, 0);
  if (p != *(int **)(self + 0x90)) {
    *(int **)(self + 0x90) = p;
    anim_play(base + 0x64, arg2, p[0], p[1], p[2], 0x3e4ccccd);
  }
}

char func_000D5120(void) {
    return 0;
}

void func_000D5130(undefined4 param_1, undefined4 *param_2)
{
  int object_get_property(...);
  extern undefined D_001DAE10;
  extern undefined D_001DAE04;
  undefined4 *puVar1;
  
  *param_2 = 0;
  puVar1 = (undefined4 *)object_get_property(param_1,((undefined *)&D_001DAE10),0);
  param_2[1] = *puVar1;
  puVar1 = (undefined4 *)object_get_property(param_1,((undefined *)&D_001DAE04),0);
  param_2[2] = *puVar1;
  return;
}

void __fastcall func_000D4130(int);
void part_update_transform(int param1, int param2)
{
  int func_00011CB0(...), vec3_scale(...), func_0012F7A0(...), func_001105E0(...);
  __declspec(align(16)) char local[0x40];
  __declspec(align(16)) int v[4];
  func_00011CB0(local, param1);
  vec3_scale(v, param2, 0xbf800000);
  func_0012F7A0(v, param1);
  *(int *)(local + 0x30) = v[0]; *(int *)(local + 0x34) = v[1]; *(int *)(local + 0x38) = v[2];
  func_001105E0(param2, local, 0);
}

void func_000D51E0(int param1, int param2)
{
  int func_00011CB0(...), vec3_scale(...), func_0012F7A0(...), func_001105E0(...);
  __declspec(align(16)) char local[0x40];
  __declspec(align(16)) int v[4];
  func_00011CB0(local, param1);
  vec3_scale(v, param2 + 0x40, 0xbf800000);
  func_0012F7A0(v, param1);
  *(int *)(local + 0x30) = v[0]; *(int *)(local + 0x34) = v[1]; *(int *)(local + 0x38) = v[2];
  func_001105E0(*(int *)(param2 + 0x2c), local, 0);
}
#pragma optimize("", on)
void func_000D5250(int param_1,int param_2)
{
 int func_00110060(...); int func_0012F730(...); int temp[4];
 func_00110060(param_1,param_2); func_0012F730(temp,param_1,param_2);
 *(int *)(param_2+0x30)=temp[0]; *(int *)(param_2+0x34)=temp[1]; *(int *)(param_2+0x38)=temp[2];
}

#pragma optimize("", on)
void func_000D5290(int param_1)
{
  int func_00011CB0(...);
  int part_update_transform(...);
  func_00011CB0(param_1 + 0x10,param_1 + 0x50);
  part_update_transform(param_1 + 0x10,*(undefined4 *)(param_1 + 4));
  return;
}

void func_000D52C0(int *param_1,unsigned int param_2,char *out)
{
 int func_00110300(...); int func_00110060(...); int func_0012F730(...); int func_00011CB0(...); int func_0013E469(...); extern char D_001DAE24;
 __declspec(align(16)) int local[16];
 float v[4];
 char error[256];
 int obj=func_00110300(*(int *)(*param_1+0x2c),param_2,0x18);
 if(obj!=0) {
  char *m;
  *(int *)(out+4)=obj;
  func_00110060(obj,local);
  m=out+0x10;
  func_00110060(obj,m);
  func_0012F730(v,obj,m);
  *(float *)(m+0x30)=v[0]; *(float *)(m+0x34)=v[1]; *(float *)(m+0x38)=v[2];
  func_00011CB0(out+0x50,m);
  return;
 }
 func_0013E469(error,&D_001DAE24,param_2);
}

void func_000D5360(int *param_1,unsigned int param_2,char *out)
{
 struct M16 { int m[16]; };
 int func_00110300(...); int func_00110060(...); int func_00011CB0(...); int func_0013E469(...); extern char D_001DAE24;
 __declspec(align(16)) M16 local;
 char error[256];
 int obj=func_00110300(*(int *)(*param_1+0x2c),param_2,0);
 if(obj!=0) {
  *(int *)(out+4)=obj; func_00110060(obj,&local);
  *(M16 *)(out+0x10)=local;
  func_00011CB0(out+0x50,out+0x10);
  return;
 }
 func_0013E469(error,&D_001DAE24,param_2);
}

bool func_000D53E0(int *param_1,unsigned int param_2,char *out)
{
 struct M16 { int m[16]; };
 int func_00110300(...); int func_00110060(...); int func_00011CB0(...);
 __declspec(align(16)) M16 local;
 int obj=func_00110300(*(int *)(*param_1+0x2c),param_2,0);
 if(obj!=0) {
  *(int *)(out+4)=obj; func_00110060(obj,&local);
  *(M16 *)(out+0x10)=local;
  func_00011CB0(out+0x50,out+0x10);
  return true;
 }
 return false;
}

void func_000D5450(int param_1, float *param_2)
{
  extern int D_00313B60;
  extern void func_00110060(int, char *);
  extern void func_0012F310(char *, char *);
  extern void func_0012F730(float *, int, char *);
  float v[4];
  float sx, sy;
  __declspec(align(16)) char m1[64];
  __declspec(align(16)) char m2[64];
  int camera = D_00313B60;
  func_00110060(camera, m1);
  func_0012F310(m2, m1);
  sx = *(float *)(camera + 0xe4);
  sy = *(float *)(camera + 0xe8);
  func_0012F730(v, param_1, m2);
  param_2[0] = v[0] * (1.0f / v[2]) * sx * 640.0f;
  param_2[1] = v[1] * (1.0f / v[2]) * sy * 480.0f;
}

void func_000D54E0(int p, int a, int b) {
 int func_0009CBE0(...),func_00110300(...);
 TalkingHead *brain=(TalkingHead *)&D_0031B910;
 TalkingHead *pinky=(TalkingHead *)&D_0031B860;
 char name[256];
 brain->state=b;
 pinky->state=a;
 strcpy(name,*(char **)(p+12));
 strcat(name,".brain");
 brain->object=(SceneObject *)func_0009CBE0(name);
 brain->bone=func_00110300(brain->object->root,&D_001D748C,24);
 AttachHead(brain,brain->object);
 strcpy(name,*(char **)(p+12));
 strcat(name,".pinky");
 pinky->object=(SceneObject *)func_0009CBE0(name);
 pinky->bone=func_00110300(pinky->object->root,&D_001DAE3C,24);
 AttachHead(pinky,pinky->object);
 brain->anim=0;
 pinky->anim=0;
}

void func_000D56C0(int a, int b)
{
  int object_get_property(...), anim_play(...);
  float func_000A2310(int);
  extern int D_0031B914;
  extern int D_0031B9A0;
  extern int D_0031B9B0;
  int base = D_0031B914;
  int *p = (int *)object_get_property(base, a, 0);
  float f;
  if (p != (int *)D_0031B9A0) {
    D_0031B9A0 = (int)p;
    anim_play(base + 0x64, 1, p[0], p[1], p[2], 0x3e4ccccd);
  }
  f = func_000A2310(D_0031B914 + 0x64);
  if (f >= (float)(unsigned int)((int *)D_0031B9A0)[1])
    D_0031B9B0 = b;
}

extern "C" void func_000D5750(char c)
{
  extern char D_0031E4E0;
  extern char D_0031D530[];
  extern char D_0031BD00[][14][0x90];
  extern char *D_001E5380[];
  extern char D_0031BBC0[];
  extern char D_0031BB90[];
  extern int D_0031BB84;
  void func_0012E700(char *, char *, char *);
  void func_0012E620(char *, char *, char *);
  void part_update_transform(char *, int);
  void func_00110000(int);
  char buf[16];
  if (D_0031E4E0 == 3) func_0012E700(buf, D_0031BBC0, D_0031D530);
  else func_0012E700(buf, D_0031BBC0, D_0031BD00[0][D_001E5380[D_0031E4E0][6] + D_0031E4E0 * 14]);
  if (c == 3) func_0012E620(D_0031BBC0, buf, D_0031D530);
  else func_0012E620(D_0031BBC0, buf, D_0031BD00[c][D_001E5380[c][6]]);
  part_update_transform(D_0031BB90, D_0031BB84);
  func_00110000(D_0031BB84);
  D_0031E4E0 = c;
}

struct Pad_000D5810 { char unk0[0x10]; short value; char unk12[6]; };
static __forceinline short menu_step_000D5810(Pad_000D5810 *pads, int item, int up, int down)
{
  short step = pads[item].value;
  if (step == 0) step = pads[up].value - pads[down].value;
  return step;
}
static __forceinline void digit_step_000D5810(char *digits, char i, short step)
{
  digits[i] = (digits[i] + step + 10) % 10;
}
void func_000D5810(void)
{
  extern char D_0031E4E0;
  extern int D_00307D08;
  extern int D_00313AD0;
  extern int D_0031B9D0;
  extern char D_001DAE60;
  extern char D_001DAE54;
  extern char D_0031BCA0[];
  int sound_find(...);
  int sound_play(...);
  short d;
  int base;
  char i;

  if (D_0031E4E0 >= 3) return;
  base = *(int *)(D_00307D08 + 0x10);
  d = *(short *)(base + D_00313AD0 * 0x18 + 0x10);
  if (d == 0)
    d = *(short *)(base + 0x100) - *(short *)(base + 0x118);
  if (d > 0)
    sound_play(sound_find(D_0031B9D0, &D_001DAE60), 0);
  if (d < 0)
    sound_play(sound_find(D_0031B9D0, &D_001DAE54), 0);
  i = D_0031E4E0;
  d = (D_0031BCA0[i] + d + 10) % 10;
  D_0031BCA0[i] = (char)d;
}

extern int D_0031B914;
extern int D_0031B9A0;
extern int D_0031B9B0;
extern float D_001D290C;

extern int object_get_property(int, int, int);
extern void anim_play(int, int, int, int, int, int);
extern float func_000A2310(int);

extern int D_00313B60;
extern float D_001D27B0;
extern float D_001DAE38;
extern float D_001D5728;
extern void func_00110060(int, char*);
extern void func_0012F310(char*, char*);
extern void func_0012F730(float*, int, char*);

extern int D_0031E4E0;
extern int D_0031D530;
extern int D_001E5380;
extern int D_0031BD00;
extern int D_0031BBC0;
extern void func_0012E700(char*, int, int);
extern void func_0012E620(int, char*, int);
extern void part_update_transform(int, int);
extern void func_00110000(int);

extern int D_00307D08;
extern int D_00313AD0;
extern int D_0031B9D0;
extern float D_001DAE60;
extern float D_001DAE54;
extern int D_0031BCA0;
extern void sound_find(int, float, int);
extern void sound_play(int);

struct Object_000D5450 {
    int base;
    int* vtbl;
    int data[3];
};
extern int D_00313B60;
extern float D_001D27B0;
extern float D_001DAE38;
extern float D_001D5728;
extern int D_0031B914;
extern int D_0031B9A0;
extern float D_001D290C;
extern int D_0031B9B0;
extern int D_0031E4E0;
extern int D_0031D530;
extern int D_001E5380;
extern int D_0031BD00;
extern int D_0031BBC0;
extern int D_0031BB84;
extern int D_0031BB90;
extern int D_00307D08;
extern int D_00313AD0;
extern int D_0031B9D0;
extern float D_001DAE60;
extern float D_001DAE54;
extern int D_0031BCA0;
extern int D_00313B60;
extern float D_001D27B0;
extern float D_001DAE38;
extern float D_001D5728;

void func_00110060(int obj, void *data);
void func_0012F310(void *data1, void *data2);
void func_0012F730(float *out, int input1, void *data);
extern int D_00313B60;
extern float D_001D27B0;
extern float D_001DAE38;
extern float D_001D5728;
extern int D_00313B60;
extern float D_001D27B0;
extern float D_001DAE38;
extern float D_001D5728;
