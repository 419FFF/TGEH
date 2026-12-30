/* 19 functions from 0x000D4920 to 0x000D58BA, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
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
void node_copy_front_matrix(int obj, void *data);
void vec3_local_to_world(float *out, int input1, void *data);
void func_000D51E0(int param1, int param2);
static __forceinline void AttachHead(TalkingHead *head, SceneObject *object)
{
    float v[4];
    node_copy_front_matrix(object->root, head->matrix);
    vec3_local_to_world(v, (int)object->pos, head->matrix);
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
extern "C" double __cdecl fabs(double);
struct Vec3 { float x, y, z; };
struct Stick { float value; char pad04[0x14]; };
struct Input { char pad00[0x10]; Stick *sticks; };
extern short D_001DAE50,D_001DAE48;
extern char D_001DAE52,D_001DAE4A;

// Moves the pulley-driven shoe each frame: applies the stick (or a fixed push
// for mode 2, a swing-back for mode 3), spins the pulley by the shoe's speed,
// clamps the shoe to its track, and updates the camera and attached nodes.
void pulley_update(int mode)
{
    extern int D_0031ACB0, D_0031ACB4, D_0031ADBC, D_00313AF8, D_0031AE80, D_0031AD00, D_0031ADF0;
    extern float D_0031ACAC, D_0031ADA0, D_0031ADA4;
    extern int D_0031ADCC;
    extern float D_0031ADD0, D_0031ADD4, D_0031AE30;
    extern Input *D_00307D08;
    extern signed char D_0031ADB8;
    extern bool D_0031AD9C;
    extern float D_0031AD40, D_0031AD44;
    extern Vec3 D_0031ADAC, D_0031AD80, D_0031AF00, D_0031B820;
    extern float D_0031AD10[16], D_0031AE00[16], D_0031AE90[16];
    extern SceneObject *D_0031B7E8;
    int node_set_enabled(int, bool);
    void func_0012E590(float *, Vec3 *);
    void vec3_scale_in_place(Vec3 *, float);
    void func_000ECB20(int, float, float);
    int object_find_descendant(int, const char *);
    float fabs_f(float);
    void func_001031A0(int, float);
    void func_000D35B0(float *, float *, float *);
    void func_000D5170(float *, int);
    void func_0012E6D0(float *, float *, Vec3 *);
    void func_0012E5F0(float *, void *, void *);
    void node_set_matrix(int, float *, int);
    void func_000D5250(int, float *);
    void func_000D31E0(float *, float);

    __declspec(align(16)) float anchor_mtx[16];
    __declspec(align(16)) float matrices[2][16];
    float *const world = matrices[0], *const view = matrices[1];
    float offset[3];

    D_0031ADBC = mode;
    node_copy_front_matrix(D_0031ACB0, anchor_mtx);
    float limits[4];
    float &minY = limits[0], &minX = limits[1], &maxX = limits[2], &maxY = limits[3];
    minX = anchor_mtx[12] - 380.0f;
    maxX = anchor_mtx[12] + 380.0f;
    minY = anchor_mtx[13] + 160.0f;
    maxY = anchor_mtx[13] + 610.0f;
    float midY = anchor_mtx[13] + 200.0f;
    D_0031AD9C = D_00307D08->sticks[D_00313AF8].value > 0.0f && D_0031AD44 >= midY && D_0031ADB8 <= 4;
    node_set_enabled(D_0031AE80, D_0031AD9C);

    switch (mode) {
    case 0:
        D_0031ADA0 += D_00307D08->sticks[0].value * 4.5f;
        D_0031ADA4 += D_00307D08->sticks[1].value * 4.5f;
        break;
    case 3:
        func_0012E590(&D_0031AD40, &D_0031ADAC);
        vec3_scale_in_place(&D_0031ADAC, -0.7f);
        func_000ECB20(D_0031ADCC, D_0031ADD0, D_0031ADD4);
        D_0031ACAC = D_0031ADD4;
        break;
    case 2:
        D_0031ADA0 += 4.5f;
        break;
    }

    int pulley = object_find_descendant(D_0031ACB4, "shoepulley");
    float speed = fabs_f(D_0031ADA4 * 0.1f) - 0.1f;
    if (speed < 0.0f)
        speed = 0.0f;
    else if (speed > 1.0f)
        speed = 1.0f;
    func_001031A0(pulley, speed);

    D_0031ADA0 *= 0.75f;
    D_0031ADA4 *= 0.75f;
    if ((float)fabs(D_0031ADA0) < 0.01f) D_0031ADA0 = 0.0f;
    if ((float)fabs(D_0031ADA4) < 0.01f) D_0031ADA4 = 0.0f;

    D_0031AD40 -= D_0031ADA0;
    D_0031AD44 = *(volatile float *)&D_0031AD44 + D_0031ADA4;
    if (D_0031AD40 < minX) {
        D_0031AD40 = minX;
        D_0031ADA0 = 0.0f;
        *(float *)&D_0031B8F4 = *(float *)&D_0031B8A0;
        *(float *)&D_0031B8F8 = *(float *)&D_0031B8A4;
        *(float *)&D_0031B8FC = *(float *)&D_0031B8A8;
    } else if (D_0031AD40 > maxX) {
        D_0031AD40 = maxX;
        D_0031ADA0 = 0.0f;
        *(float *)&D_0031B8F4 = *(float *)&D_0031B8A0;
        *(float *)&D_0031B8F8 = *(float *)&D_0031B8A4;
        *(float *)&D_0031B8FC = *(float *)&D_0031B8A8;
    }
    D_0031AE30 = D_0031AD40;
    if (D_0031AD44 < minY) {
        D_0031AD44 = minY;
        D_0031ADA4 = 0.0f;
        *(float *)&D_0031B8F4 = *(float *)&D_0031B8A0;
        *(float *)&D_0031B8F8 = *(float *)&D_0031B8A4;
        *(float *)&D_0031B8FC = *(float *)&D_0031B8A8;
    } else if (D_0031AD44 < midY) {
        D_0031AD44 = midY;
        D_0031ADA4 = 0.0f;
        *(float *)&D_0031B8F4 = *(float *)&D_0031B8A0;
        *(float *)&D_0031B8F8 = *(float *)&D_0031B8A4;
        *(float *)&D_0031B8FC = *(float *)&D_0031B8A8;
    } else if (D_0031AD44 > maxY) {
        D_0031AD44 = maxY;
        D_0031ADA4 = 0.0f;
        *(float *)&D_0031B8F4 = *(float *)&D_0031B8A0;
        *(float *)&D_0031B8F8 = *(float *)&D_0031B8A4;
        *(float *)&D_0031B8FC = *(float *)&D_0031B8A8;
    }

    func_000D35B0(D_0031AD10, D_0031AE00, view);
    func_000D5170(D_0031AD10, D_0031AD00);
    func_000D5170(D_0031AE00, D_0031ADF0);
    node_copy_front_matrix(D_0031AD00, world);
    node_copy_front_matrix(D_0031AE80, view);
    func_0012E6D0(offset, &world[12], &D_0031AD80);
    func_0012E5F0(&view[12], offset, &D_0031AF00);
    node_set_matrix(D_0031AE80, view, 0);
    func_000D5250(D_0031AE80, D_0031AE90);
    if (mode != 1)
        func_000D31E0(view, midY);
    node_copy_front_matrix(D_0031B7E8->root, world);
    func_0012E5F0(&world[12], &D_0031B820, offset);
    node_set_matrix(D_0031B7E8->root, world, 0);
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

// Per-frame update of the stage-clear sequence: runs the step in D_0031B9B0
// (steps 9 to 11 move the pulley-driven shoe, 14 and 15 finish the sequence),
// then updates the scene and the stage-clear flag D_0031ACA0.
void func_000D4DC0(void) {
    void func_000D4D90();
    char func_000D5120();
    void node_copy_front_matrix(int, char *);
    int func_000D56C0(...), func_0012E750(...), pulley_update(...), func_000D2FF0(...),
        func_000D37F0(...), func_000B6C80(...), func_000B6BE0(...), func_000D2BC0(...),
        Piece_UpdateAll(...), func_000D3300(...), func_000D36B0(...);
    char func_000D32B0(...), func_000D3880(...), func_000D3960(...);
    float vec3_length(char *), fabs_f(float);
    extern int D_0031B9B0, D_0031ACA8, g_game_time, D_0031ACB0, D_0031B834, D_0031B830, D_0031B838;
    extern char D_001DADE8, D_0031ADAC, D_0031ACA0;
    extern signed char D_0031B7C8;
    extern float float_half, D_0031AD40, D_001DADB0, D_001D35F8;
    __declspec(align(16)) char matrix[64];

    switch (D_0031B9B0) {
    case 8:
        func_000D56C0(&D_001DADE8, 9);
        D_0031ACA8 = g_game_time;
        break;
    case 10:
        pulley_update(1);
        if (!func_000D32B0())
            D_0031B9B0 = 9;
        break;
    case 9:
        if (vec3_length(&D_0031ADAC) > float_half)
            pulley_update(3);
        else {
            func_0012E750(&D_0031ADAC);
            pulley_update(0);
        }
        func_000D2FF0();
        func_000D4D90();
        if (D_0031B7C8 >= 16)
            D_0031B9B0 = 11;
        break;
    case 11: {
        pulley_update(2);
        func_000D2FF0();
        node_copy_front_matrix(D_0031ACB0, matrix);
        float target = *(float *)(matrix + 0x30) - D_001DADB0;
        if (fabs_f(D_0031AD40 - target) < D_001D35F8) {
            D_0031B9B0 = 14;
            D_0031B834 = 0;
            D_0031B830 = 0;
            D_0031B838 = 0xc1f00000;
        }
        break;
    }
    case 14:
        func_000D37F0();
        if (func_000D3880())
            D_0031B9B0 = 15;
        break;
    case 15:
        D_0031ACA0 = 1;
        break;
    case 16:
        if (D_0031ACA0)
            func_000B6BE0();
        else
            func_000B6C80();
        break;
    }

    func_000D2BC0();
    Piece_UpdateAll();
    func_000D3300();
    func_000D36B0();
    if (!func_000D5120() && !D_0031ACA0) {
        if (func_000D3960()) {
            D_0031ACA0 = 0;
            func_000B6C80();
            return;
        }
    } else {
        D_0031ACA0 = 1;
        func_000B6BE0();
    }
}

unsigned char func_000D4FB0(int param_1, int param_2, float param_3, float param_4, char param_5, int param_6)
{
  extern float float_0_0;
  int func_0009C7A0(int, int, int);
  void func_000A22B0(int, int, unsigned int, unsigned int, int, int);
  float func_000A2310(int);
  unsigned int *p = (unsigned int *)func_0009C7A0(*(int *)(param_1 + 4), param_2, 0);
  if (p != *(unsigned int **)(param_1 + 0x90) && param_3 > float_0_0)
  {
    *(unsigned int **)(param_1 + 0x90) = p;
    func_000A22B0(*(int *)(param_1 + 4) + 0x64, 1, p[0], p[0], p[2], param_6);
    return 1;
  }
  if (param_3 >= param_4)
  {
    float v = func_000A2310(*(int *)(param_1 + 4) + 0x64) + param_5;
    if (param_5 > 0)
    {
      unsigned int *c = *(unsigned int **)(param_1 + 0x90);
      if (v > (float)c[1])
        v = (float)c[0];
    }
    else if (param_5 < 0)
    {
      unsigned int *c = *(unsigned int **)(param_1 + 0x90);
      if (v < (float)c[0])
        v = (float)c[1];
    }
    unsigned int r = (unsigned int)v;
    func_000A22B0(*(int *)(param_1 + 4) + 0x64, 1, r, r, p[2], param_6);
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
  int MatrixStore(...), vec3_scale(...), func_0012F7A0(...), node_set_matrix(...);
  __declspec(align(16)) char local[0x40];
  __declspec(align(16)) int v[4];
  MatrixStore(local, param1);
  vec3_scale(v, param2, 0xbf800000);
  func_0012F7A0(v, param1);
  *(int *)(local + 0x30) = v[0]; *(int *)(local + 0x34) = v[1]; *(int *)(local + 0x38) = v[2];
  node_set_matrix(param2, local, 0);
}

void func_000D51E0(int param1, int param2)
{
  int MatrixStore(...), vec3_scale(...), func_0012F7A0(...), node_set_matrix(...);
  __declspec(align(16)) char local[0x40];
  __declspec(align(16)) int v[4];
  MatrixStore(local, param1);
  vec3_scale(v, param2 + 0x40, 0xbf800000);
  func_0012F7A0(v, param1);
  *(int *)(local + 0x30) = v[0]; *(int *)(local + 0x34) = v[1]; *(int *)(local + 0x38) = v[2];
  node_set_matrix(*(int *)(param2 + 0x2c), local, 0);
}
#pragma optimize("", on)
void func_000D5250(int param_1,int param_2)
{
 int node_copy_front_matrix(...); int vec3_local_to_world(...); int temp[4];
 node_copy_front_matrix(param_1,param_2); vec3_local_to_world(temp,param_1,param_2);
 *(int *)(param_2+0x30)=temp[0]; *(int *)(param_2+0x34)=temp[1]; *(int *)(param_2+0x38)=temp[2];
}

#pragma optimize("", on)
void func_000D5290(int param_1)
{
  int MatrixStore(...);
  int part_update_transform(...);
  MatrixStore(param_1 + 0x10,param_1 + 0x50);
  part_update_transform(param_1 + 0x10,*(undefined4 *)(param_1 + 4));
  return;
}

void func_000D52C0(int *param_1,unsigned int param_2,char *out)
{
 int func_00110300(...); int node_copy_front_matrix(...); int vec3_local_to_world(...); int MatrixStore(...); int func_0013E469(...); extern char D_001DAE24;
 __declspec(align(16)) int local[16];
 float v[4];
 char error[256];
 int obj=func_00110300(*(int *)(*param_1+0x2c),param_2,0x18);
 if(obj!=0) {
  char *m;
  *(int *)(out+4)=obj;
  node_copy_front_matrix(obj,local);
  m=out+0x10;
  node_copy_front_matrix(obj,m);
  vec3_local_to_world(v,obj,m);
  *(float *)(m+0x30)=v[0]; *(float *)(m+0x34)=v[1]; *(float *)(m+0x38)=v[2];
  MatrixStore(out+0x50,m);
  return;
 }
 func_0013E469(error,&D_001DAE24,param_2);
}

void func_000D5360(int *param_1,unsigned int param_2,char *out)
{
 struct M16 { int m[16]; };
 int func_00110300(...); int node_copy_front_matrix(...); int MatrixStore(...); int func_0013E469(...); extern char D_001DAE24;
 __declspec(align(16)) M16 local;
 char error[256];
 int obj=func_00110300(*(int *)(*param_1+0x2c),param_2,0);
 if(obj!=0) {
  *(int *)(out+4)=obj; node_copy_front_matrix(obj,&local);
  *(M16 *)(out+0x10)=local;
  MatrixStore(out+0x50,out+0x10);
  return;
 }
 func_0013E469(error,&D_001DAE24,param_2);
}

bool func_000D53E0(int *param_1,unsigned int param_2,char *out)
{
 struct M16 { int m[16]; };
 int func_00110300(...); int node_copy_front_matrix(...); int MatrixStore(...);
 __declspec(align(16)) M16 local;
 int obj=func_00110300(*(int *)(*param_1+0x2c),param_2,0);
 if(obj!=0) {
  *(int *)(out+4)=obj; node_copy_front_matrix(obj,&local);
  *(M16 *)(out+0x10)=local;
  MatrixStore(out+0x50,out+0x10);
  return true;
 }
 return false;
}

void func_000D5450(int param_1, float *param_2)
{
  extern int D_00313B60;
  extern void node_copy_front_matrix(int, char *);
  extern void func_0012F310(char *, char *);
  extern void vec3_local_to_world(float *, int, char *);
  float v[4];
  float sx, sy;
  __declspec(align(16)) char m1[64];
  __declspec(align(16)) char m2[64];
  int camera = D_00313B60;
  node_copy_front_matrix(camera, m1);
  func_0012F310(m2, m1);
  sx = *(float *)(camera + 0xe4);
  sy = *(float *)(camera + 0xe8);
  vec3_local_to_world(v, param_1, m2);
  param_2[0] = v[0] * (1.0f / v[2]) * sx * 640.0f;
  param_2[1] = v[1] * (1.0f / v[2]) * sy * 480.0f;
}

// Sets up the two talking heads for a scene: stores their starting states, loads each head's
// scene object from the scene's base name plus ".brain" or ".pinky", and attaches the head to
// its object's root bone.
void func_000D54E0(int spec, int pinky_state, int brain_state) {
 int func_0009CBE0(...),func_00110300(...);
 TalkingHead *brain=(TalkingHead *)&D_0031B910;
 TalkingHead *pinky=(TalkingHead *)&D_0031B860;
 char name[256];
 brain->state=brain_state;
 pinky->state=pinky_state;
 strcpy(name,*(char **)(spec+12));
 strcat(name,".brain");
 brain->object=(SceneObject *)func_0009CBE0(name);
 brain->bone=func_00110300(brain->object->root,&D_001D748C,24);
 AttachHead(brain,brain->object);
 strcpy(name,*(char **)(spec+12));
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
