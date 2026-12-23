/* 9 functions from 0x00036370 to 0x00037216, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>
#include "movement_tilt.h"
extern int _D_00313A68,_D_00307D08,_D_001E3A90,_D_003080FC,_D_00313B54;
extern unsigned int _D_001E4618;
extern float _D_001D27B8,_D_001E461C,_D_001D39B4,_D_001D3B18,_D_002EE848,_D_001D3E00,_D_001D2B64,_D_002EE850,_D_001D3F90,_D_001D290C,_D_001D3B2C;
extern char _D_002EDDE8,_D_001D3FC4;
float _func_000A2310(...);
int vec3_sub(...),_func_0012ECA0(int*,float),vec3_add_to(...),anim_is_playing(...),anim_play(...),_func_0002E300(...),_func_0006D7A0(...);
char _func_00011D20(...);


extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern int g_player, D_003080B0, D_00307D00;
extern char D_001D29C7;
struct MovementQuery36370 {
    int type;
    int displacement[3];
    char unused0[0x30];
    unsigned char flags;
    char unused1[0x53];
    float height;
    int surface;
    int normal[3];
    char unused2[0x98];
    int extra;
    int unused3;
    int (*callback)(...);
    char unused4[0x14];
};

struct MovementScratch36370 {
    int previous[16];
    int point[3];
    int unused0;
    int current[16];
    int bonePoint[3];
    int unused1;
    MovementQuery36370 query;
    char name[64];
    int boneMatrix[16];
};

struct Velocity36370 {
    float x, y, z;
    void clear() { x = y = z = 0.0f; }
};

static inline void scale_by(float &value, const float &factor) { value *= factor; }

struct S10 { char c[10]; };
struct S6 { char c[6]; };
struct S8 { char c[8]; };
extern S10 D_001D42F8;
extern S6 D_001D42F0;
extern S8 D_001D2E34;
int _func_00131990(...);
int _func_00131310(...);
int _func_0013E469(...);
int _func_000A1BB0(...);
int object_get_property(...);
#pragma optimize("y", on)
void func_00036370(int object, int* state)
{
    void func_00035770(...);
    void func_00110060(...);
    void func_00011CB0(...);
    void func_0012F7A0(...);
    float func_0012EA60(void*);
    void vec3_scale(void*, void*, float);
    int func_00115100(...);
    void func_00115170(...);
    void func_0012F730(...);
    void func_0012F120(...);
    void func_0012EE00(...);
    void func_0009D3E0(...);
    int func_0009C590(...);
    void func_001105E0(...);
    void func_00110000(...);
    void func_0006E280();
    float vec3_length(void*);
    extern char D_001D29E4, D_001D3CB8, D_001D42B8, D_001D4234;
    extern float D_002EE84C, D_001D35F8;

    __declspec(align(16)) MovementScratch36370 work;
    struct { float yaw, pitch; } saved;

    state[0xcf] = 0;
    state[0xd3] = 0;
    saved.yaw = *(float*)(state + 0xd7);
    saved.pitch = *(float*)(state + 0xd6);
    func_00035770(object, state);
    if (state[199] != 1 && !*(char*)(state + 0xe2)) {
    func_00110060(*(int*)(object + 0x2c), work.current);
    func_00011CB0(work.previous, work.current);
    work.point[0] = *(int*)(object + 0xe8);
    work.point[1] = *(int*)(object + 0xec);
    work.point[2] = *(int*)(object + 0xf0);
    func_0012F7A0(work.point, work.current);
    *(float*)&work.current[1] = 0.0f;
    func_0012EA60(work.current);
    memset(&work.query, 0, sizeof(work.query));
    work.query.extra = 0;
    work.query.type = 0x3a;
    vec3_scale(work.query.displacement, state + 0x26, _D_001E461C);
    vec3_add_to(work.query.displacement, state + 0xe3);
    work.query.callback = _func_0002E300;
    _func_0006D7A0(object, work.current, &work.query);

    if (work.query.flags & 0x10) {
        int height = *(int*)&work.query.height;
        if (state[199] == 2) {
            int bone = func_00115100(*(int*)(object + 0x98), &D_001D29E4);
            if (bone != -1) {
                func_00115170(*(int*)(object + 0x98), bone, work.boneMatrix);
                func_0012F730(work.bonePoint, work.boneMatrix + 12, state + 4);
                if (*(float*)&work.bonePoint[1] > *(float*)&height) {
                    func_0012F120(work.previous);
                    work.previous[8 + 0] = work.current[8];
                    work.previous[8 + 2] = work.current[10];
                    *(float*)&work.previous[8 + 1] = 0.0f;
                    func_0012EA60(work.previous + 8);
                    *(float*)&work.previous[4 + 0] = 0.0f;
                    work.previous[4 + 1] = 0x3f800000;
                    *(float*)&work.previous[4 + 2] = 0.0f;
                    func_0012EE00(work.previous, work.previous + 4, work.previous + 8);
                    func_0012EA60(work.previous);
                    work.previous[12] = work.current[12];
                    work.previous[13] = work.current[13];
                    work.previous[14] = work.current[14];
                    state[0] = 0x10;
                    state[0x27] = 0xc2c80000;
                    state[0x6c] = work.query.surface;
                    _func_0013E469(work.name, &D_001D3CB8, *(int*)(object + 0xc));
                    func_0009D3E0(func_0009C590(work.name));
                    func_00011CB0(state + 4, work.previous);
                    *(float*)(state + 0x11) = work.query.height - D_002EE84C;
                    *(int*)(object + 0xf4) = *(int*)&_D_002EE848;
                    *(int*)(object + 0xf8) = *(int*)&D_002EE84C;
                    *(int*)(object + 0xfc) = *(int*)&_D_002EE850;
                    int* clip = (int*)object_get_property(object, &D_001D42B8, 0);
                    anim_play(object + 0x64, 2, clip[0], clip[1], clip[2], 0);
                    func_001105E0(*(int*)(object + 0x2c), state + 4, 1);
                    func_00110000(*(int*)(object + 0x2c));
                    return;
                }
            }
        }
    }
    if (*(char*)(state + 0x68)) {
        state[0] = 0x1e;
        state[0x104] = object_get_property(object, &D_001D4234, 0);
        return;
    }

    func_0006E280();
    func_001105E0(*(int*)(object + 0x2c), work.current, 1);
    func_00011CB0(state + 4, work.current);
    if (work.query.flags & 0x20) {
        if (state[199] == 2)
            *(float*)&work.previous[13] += _D_001E461C * D_001D35F8;
        func_00011CB0(state + 4, work.previous);
        *(float*)(state + 0xd6) = saved.pitch;
        *(float*)(state + 0xd7) = saved.yaw;
        *(float*)(state + 0x26) = *(float*)(state + 0x27) = *(float*)(state + 0x28) = 0.0f;
        scale_by(*(float*)(state + 0xc5), 0.5f);
        *(char*)(state + 0x6a) = 0;
        vec3_scale(state + 0xe3, state + 0xc, -10.0f);
    } else {
        state[0xe3] = 0;
        state[0xe4] = 0;
        state[0xe5] = 0;
        *(char*)(state + 0x6a) = 1;
    }
    if (vec3_length(work.query.normal) > _D_001D2B64)
        *(float*)(state + 0xc5) *= 0.8f;
    if ((work.query.flags & 0x40) && vec3_length(work.query.normal) > _D_001D27B8)
        func_00034B80((char*)state, (char*)&work.query, object);
    } else if (state[199] != 1)
        *(char*)(state + 0xe2) = 0;
}
#pragma optimize("", on)

void __cdecl _func_00036820(int a, volatile int b)
{
  char name[0x40];
  char buf[0x80];
  int *p = (int *) b;
  int n;
  if ((g_player == D_003080B0) != 0)
  {
    strcpy(name, "testyakko");
    p[0xc5] = 0;
  }
  else
    if (g_player == D_00307D00)
  {
    strcpy(name, "wakko");
    p[0xc5] = 0;
  }
  else
  {
    strcpy(name, "dot");
    p[0xc5] = 0;
  }
  strcpy(buf, "models/");
  strcat(buf, name);
  strcat(buf, "/");
  _func_00131990(buf);
  n = (_func_00131310() & 3) + 1;
  _func_0013E469(buf, "idle%d", n);
  p[0xc4] = _func_000A1BB0(a, buf);
  _func_0013E469(buf, "AnimationFramesIdle%d", n);
  p[0xc6] = object_get_property(a, buf, 0);
  _func_00131990(&D_001D29C7);
}

void func_00036970(int param_1, int param_2)
{
  int func_000A1C00(...);
  int object_get_property(...);
  extern undefined D_001D2968;
  int anim_play(...);
  undefined4 *puVar1;
  
  func_000A1C00(*(undefined4 *)(param_2 + 0x310));
  puVar1 = (undefined4 *)object_get_property(param_1,((undefined *)&D_001D2968),0);
  anim_play(param_1 + 100,1,*puVar1,puVar1[1],puVar1[2],0);
  return;
}

void __cdecl _func_000369B0(int a, int *p)
{
  char name[0x40];
  char buf[0x80];
  int x = g_player;
  int y = D_003080B0;
  int *q = p + 0xc4;
  if (x == y) *(S10 *)name = D_001D42F8;
  else if (x == D_00307D00) *(S6 *)name = D_001D42F0;
  else *(int *)name = 0x746f64;
  q[1] = 0;
  *(S8 *)buf = D_001D2E34;
  strcat(buf, name);
  strcat(buf, "/");
  _func_00131990(buf);
  unsigned n = _func_00131310();
  _func_0013E469(buf, "idle%d", (n & 3) + 1);
  q[0] = _func_000A1BB0(a, buf);
  _func_0013E469(buf, "AnimationFramesIdle%d", (n & 3) + 1);
  q[2] = object_get_property(a, buf, 0);
  _func_00131990(&D_001D29C7);
}

void func_00036B00(int param_1, int param_2)
{
  int func_000A1C00(...);
  int object_get_property(...);
  extern undefined D_001D3CD4;
  int anim_play(...);
  undefined4 *puVar1;
  
  func_000A1C00(*(undefined4 *)(param_2 + 0x310));
  puVar1 = (undefined4 *)object_get_property(param_1,((undefined *)&D_001D3CD4),0);
  anim_play(param_1 + 100,1,*puVar1,puVar1[1],puVar1[2],0);
  return;
}

void __cdecl _func_00036B40(int a, int *p)
{
  extern int D_00307D08;
  extern float D_001D27B8;
  extern char D_001D3CD4;
  int func_000A21A0(...);
  float func_000A2310(int);
  int func_000A2350(int, float);
  int anim_is_playing(...);
  int func_000A1D10(...);
  int func_000A1F50(...);
  int func_000A1C00(...);
  int anim_play(...);
  int *v;
  switch (p[0xc5]) {
  case 0:
    if ((char)func_000A21A0(p[0xc4])) {
      int iVar3 = a + 100;
      float f = func_000A2310(iVar3);
      int iVar1 = **(int **)(*(int *)(a + 0x84) + 0x10);
      anim_play(iVar3, 1, *(unsigned short *)(iVar1 + 0x18), *(unsigned short *)(iVar1 + 0x1a), *(int *)(iVar1 + 0x1c), 0);
      func_000A2350(iVar3, f);
      p[0xc5] = 1;
    }
    break;
  case 1:
    if (anim_is_playing(a + 100) == 0) {
      int *q = (int *)p[0xc6];
      func_000A1D10(p[0xc4], 1, q[0], q[1], q[2], 0);
      p[0xc5] = 2;
    }
    break;
  case 2:
    if (func_000A1F50(p[0xc4]) == 0) {
      func_00036B00(a, (int)p);
      *p = 0x10;
      return;
    }
    break;
  }
  int *t = (int *)D_00307D08;
  unsigned i;
  for (i = 0; i < (unsigned)t[3]; i++) {
    if ((long double)D_001D27B8 != (long double)((float *)t[4])[i * 6]) {
      func_000A1C00(p[0xc4]);
      v = (int *)object_get_property(a, &D_001D3CD4, 0);
      anim_play(a + 100, 1, v[0], v[1], v[2], 0);
      *p = 0x10;
      return;
    }
  }
}

void func_00036CA0(int param_1, int param_2)
{
  extern char D_001D4344;
  extern char D_001D4330;
  extern char D_001D3CC4;
  extern float D_001D432C;
  int new_var2;
  int func_0009C7A0(...);
  int func_0009CC90(...);
  int func_000A22B0(...);
  unsigned int *piVar3;
  int new_var;
  int *v;
  int iVar4;
  int uVar2;
  *((int *) (param_2 + 0x318)) = (int) ((long double) (*((float *) func_0009C7A0(param_1, &D_001D4344, 0))));
  piVar3 = (unsigned int *) func_0009C7A0(param_1, &D_001D4330, 0);
  *((unsigned int **) (param_2 + 0x314)) = piVar3;
  func_000A22B0(param_1 + 100, 1, *piVar3, *((int *) (param_2 + 0x318)), piVar3[2], 0x3e4ccccd);
  *((int *) (param_2 + 0x310)) = 0;
  *((int *) (param_2 + 0x334)) = *((int *) (param_1 + 0xf4));
  *((int *) (param_2 + 0x338)) = *((int *) (param_1 + 0xf8));
  *((int *) (param_2 + 0x33c)) = *((int *) (param_1 + 0xfc));
  iVar4 = func_0009CC90(param_1, &D_001D3CC4);
  v = (int *) (iVar4 + 0x54);
  uVar2 = (iVar4 = *((int *) (iVar4 + 0x54)));
  new_var = 800;
  *((int *) (param_2 + 0x31c)) = uVar2;
  *((int *) (param_2 + new_var)) = v[1];
  new_var2 = param_2 + 0x324;
  *((int *) new_var2) = v[2];
  *((int *) (param_2 + 0x328)) = uVar2;
  *((int *) (param_2 + 0x32c)) = *((int *) (param_2 + new_var));
  *((int *) (param_2 + 0x330)) = (((*((int *) new_var2)) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF;
  *((float *) (param_2 + new_var)) = ((long double) (*((float *) (param_2 + new_var)))) * D_001D432C;
  *((float *) (param_2 + 0x340)) = (long double) piVar3[0];
  *((float *) (param_2 + 0x344)) = (long double) piVar3[1];
  *((int *) (param_2 + 0x348)) = *((int *) (param_1 + 0xec));
}

#pragma optimize("y", on)
void func_00036DC0(int a,int* p){
__m128 dummy=_mm_setzero_ps(); float ratio; int v[3]; int work[88]; float old;
long double frame=_func_000A2310(a+100);
switch(p[0xc4]){
case 1:
*p=2;
*(int*)(a+0xf4)=p[0xcd];*(int*)(a+0xf8)=p[0xce];*(int*)(a+0xfc)=p[0xcf];*(int*)(a+0xec)=p[0xd2];p[39]=0;
return;
case 0:break;
default:return;
}
ratio=(frame-(long double)*(float*)(p+0xd0))/((long double)p[0xc6]-(long double)*(float*)(p+0xd0));
vec3_sub(v,p+199,p+0xca);_func_0012ECA0(v,ratio);vec3_add_to(v,p+0xca);
*(int*)(a+0xf4)=v[0];*(int*)(a+0xf8)=v[1];*(int*)(a+0xfc)=v[2];
*(float*)(a+0xec)=-((long double)*(float*)(p+0xcb)-(long double)*(float*)(p+200))*ratio+*(float*)(p+0xd2);
if(!anim_is_playing(a+100) && (long double)*(float*)(*(int*)(_D_00307D08+0x10)+_D_00313A68*24)==_D_001D27B8){
p[0xc4]=1;int* v=(int*)p[0xc5];anim_play(a+100,1,p[0xc6],v[1],v[2],0);
}
long double speed=-(long double)_D_001E461C*_D_001D39B4+*(float*)(p+39);
*(float*)(p+39)=speed;if(speed<_D_001D3B18)p[39]=0xc53b8000;
old=*(float*)(p+17);memset(work,0,sizeof(work));
work[0]=0x79;
*(float*)(work+2)=(long double)_D_001E461C* *(float*)(p+39);
work[4]=0x41f00000;
*(float*)(work+5)=(long double)_D_002EE848*_D_001D3E00+_D_001D2B64;
*(float*)(work+6)=(long double)_D_002EE850*_D_001D3E00+_D_001D2B64;
work[80]=_D_001E3A90;work[82]=(int)&_func_0002E300;work[83]=(int)&_D_002EDDE8;
_func_0006D7A0(a,p+4,work);
if(work[59])_D_003080FC=work[59];
unsigned flags=work[16];
if((flags&0x480) && (_D_00313B54!=5 || !_func_00011D20(a))){
*(int*)(a+0xf4)=p[0xcd];*(int*)(a+0xf8)=p[0xce];*(int*)(a+0xfc)=p[0xcf];*(int*)(a+0xec)=p[0xd2];
*((char*)p+0x410)=(flags>>10)&1;p[0x105]=work[37];*p=0x4c;return;
}
if(flags&2){
p[39]=0;if(*((char*)p+0x1a0)){
*(int*)(a+0xf4)=p[0xcd];*(int*)(a+0xf8)=p[0xce];*(int*)(a+0xfc)=p[0xcf];*(int*)(a+0xec)=p[0xd2];
p[0x104]=object_get_property(a,&_D_001D3FC4,0);*p=0x1e;}return;
}
long double delta=(long double)*(float*)(p+17)-old;
if((long double)*(float*)(p+39)<(long double)_D_001E461C*_D_001D3F90 && (long double)_D_001E461C* *(float*)(p+39)<delta)
*(float*)(p+39)=(long double)_D_001E4618*delta;
if(delta<(long double)_D_001E461C*_D_001D3B2C){
*p=2;*(int*)(a+0xf4)=p[0xcd];*(int*)(a+0xf8)=p[0xce];*(int*)(a+0xfc)=p[0xcf];*(int*)(a+0xec)=p[0xd2];
}
}
#pragma optimize("", on)

unsigned char func_00037190(int param_1) {
 int func_0013F2E9(...);
 extern char D_001D3C58,D_001D3C40,D_001D3C28;
 unsigned char c;
 int p=*(int *)(param_1+8);
 if(p) {
   c=*(unsigned char *)(p+0x13);
   if(c=='E') {
     int t=func_0013F2E9(*(int *)(*(int *)(param_1+4)+0x38),&D_001D3C58);
     if(t && (t=func_0013F2E9(*(int *)(*(int *)(param_1+4)+0x38),&D_001D3C40),t) &&
        (t=func_0013F2E9(*(int *)(*(int *)(param_1+4)+0x38),&D_001D3C28),t)) return 0;
     return 1;
   }
   if(c==0x19 || c==0x17 || *(unsigned char *)(p+0x12)==11 || c==0x4f || (c==4 && *(int *)(p+0x118)==0x15)) return 1;
 }
 return 0;
}

