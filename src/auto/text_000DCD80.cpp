#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>

/* 15 functions from 0x000DCD80 to 0x000DDB21, found by Ghidra. */
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
/* Emits nothing: keeps what the test reads alive up to this point. */
#define WEIGH(test) if (test) _ReadWriteBarrier(); else _ReadWriteBarrier();

extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)
struct Vec2_DCD80 { float x, y; Vec2_DCD80() {} Vec2_DCD80(float a, float b) : x(a), y(b) {} };
#pragma optimize("p", off)
void func_000DCD80(void)
{
  struct Obj
  {
    char unk0[0x254];
    float x;
    float y;
    char unk25C[0xb4];
  };
  extern float D_0031EA74;
  extern float D_0031EA78;
  extern char D_0031FC1C;
  extern char D_0031EA90;
  extern char D_001DB610;
  extern char D_0031EC00;
  extern void *D_0031FB50;
  extern void *D_0031EA8C;
  extern float D_0031FC64;
  extern float D_0031FC68;
  float func_0012E780(float *, float *);
  int sound_find_by_path(void *);
  void func_00103990(int, int);
  float a[2];
  float b[2];
  Obj *p = &((Obj *) (&D_0031EC00))[D_0031FC1C];
  float bx = p->x;
  float ax = D_0031EA74;
  float ay = D_0031EA78;
  double by = *(float *) ((int) &p->y + (int) b - (int) b);
  b[0] = bx;
  b[1] = by;
  a[0] = ax;
  a[1] = ay;
  if (((func_0012E780(b, a) < 70.0f) && (D_0031EA78 > p->y)) && D_0031EA90)
  {
    D_0031FB50 = p;
    D_0031EA8C = p;
    D_0031FC64 = D_0031EA74;
    D_0031FC68 = 0.0f;
    func_00103990(sound_find_by_path(&D_001DB610), 0);
  }
}
#pragma optimize("", on)
void func_000DCE40(void)
{
  struct Vec { float x, y, z; Vec() {} Vec(float a, float b, float c) : x(a), y(b), z(c) {} Vec &operator=(const Vec &o) { x = o.x; y = o.y; z = o.z; return *this; } };
  struct Obj { char *info; int anim; char pad8[8]; char sub[0x30]; Vec unk40; char pad4c[0x214]; Vec pos; char pad26c[0x88]; int unk2f4; };
  extern char *D_0031FB50; extern char D_0031EA90; static char D_0031FC1C; extern int D_0031EA8C;
  extern int D_0031FC84, D_0031FC78;
  static int D_0031FC10[3]; extern float D_001D35F8, g_game_time, D_0031E6C4;
  extern char D_001DB5F4;
  float vec3_point_distance(...); int func_000DCA80(...), func_0012E6D0(...), func_0012E5F0(...), func_000D5170(...), sound_find_by_path(...), func_00103990(...);
  Obj *p = (Obj *)D_0031FB50;
  if (p != 0 && D_0031EA90 == 0) {
    ((Vec*)&D_0031FC84)->x = p->pos.x;
    ((Vec*)&D_0031FC84)->y = p->pos.y;
    ((Vec*)&D_0031FC84)->z = p->pos.z;
    *(Vec*)&D_0031FC78 = *(Vec*)&D_0031FC10;
    if (vec3_point_distance(&p->pos, &D_0031FC10) < D_001D35F8) {
      Vec a, c;
      p->unk2f4 = 0;
      func_000DCA80(p->sub, p);
      func_0012E6D0(&c, &p->unk40, &p->pos);
      func_0012E5F0(&a, &D_0031FC10, &c);
      { Vec &v = p->unk40; const Vec &o = a; v.x = o.x; _WriteBarrier(); v.y = o.y; _WriteBarrier(); v.z = o.z; _WriteBarrier(); }
      func_000D5170(p->sub, p->anim);
      Vec b(0, *(float*)(p->info + 0xf8), 0);
      Vec d;
      func_0012E5F0(&d, &p->unk40, &b);
      *(Vec*)&D_0031FC10 = d;
      D_0031FB50 = 0;
      D_0031EA8C = 0;
      D_0031FC1C += 1;
      func_00103990(sound_find_by_path(&D_001DB5F4), 0);
      if (D_0031FC1C == 5) D_0031E6C4 = g_game_time;
    }
  }
}

void func_000DCFC0(int param_1, int param_2)
{
  int vec3_sub(...);
  int vec3_rotate(...);
  int vec3_add(...);
  undefined1 local_c [12];
  
  vec3_sub(local_c,param_1 + 0x170,param_1 + 0x80);
  vec3_rotate(local_c,param_1 + 0x10);
  vec3_add(param_1 + 0x254,param_2 + 0x30,local_c);
  vec3_sub(local_c,param_1 + 0x200,param_1 + 0x80);
  vec3_rotate(local_c,param_1 + 0x10);
  vec3_add(param_1 + 0x260,param_2 + 0x30,local_c);
  return;
}

#pragma optimize("p", on)
void func_000DD050(void)
{
  extern char D_0031FC1C, D_0031F850, D_0031E6C0;
  extern int D_0031F844;
  extern float g_game_time, D_0031E6C4;
  int node_copy_front_matrix(...), func_0012FCF0(...), node_set_matrix(...), func_000D5250(...);
  __declspec(align(16)) char local[0x40];

  if (D_0031FC1C == 5) {
    node_copy_front_matrix(D_0031F844, local);
    func_0012FCF0(local, 0x3d4ccccd);
    node_set_matrix(D_0031F844, local, 0);
    func_000D5250(D_0031F844, &D_0031F850);
    if (g_game_time - D_0031E6C4 >= 0.5f)
      D_0031E6C0 = 1;
  }
}
#pragma optimize("", on)
bool func_000DD0D0(void)
{
  extern float g_game_time, D_0031E6CC, D_0031E6C8;
  void func_000A27E0(float);
  bool r = false;
  float v = (g_game_time - D_0031E6CC) / D_0031E6C8 * 100.0f;
  if (v > 100.0f) {
    v = 100.0f;
    r = true;
  }
  func_000A27E0(v);
  return r;
}

void func_000DD120(char *p)
{
  if (p != 0) {
    int *a = (int*)(p + 0x27c);
    for (int i = 0; i < 30; i++) a[i] = 0;
    p[0x278] = 0;
  }
}

void func_000DD1F0(void)
{
  int func_000D5290(...);
  extern undefined D_0031E760;
  extern undefined D_0031E7F0;
  extern undefined D_0031E890;
  extern undefined D_0031E930;
  extern undefined D_0031EC00;
  undefined *puVar1;
  int iVar2;
  
  func_000D5290(((undefined *)&D_0031E760));
  func_000D5290(((undefined *)&D_0031E7F0));
  func_000D5290(((undefined *)&D_0031E890));
  func_000D5290(((undefined *)&D_0031E930));
  puVar1 = ((undefined *)&D_0031EC00);
  iVar2 = 5;
  do {
    func_000D5290(puVar1);
    puVar1 = puVar1 + 0x310;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

void func_000DD240(void)
{
  int func_000A2780(...);
  int func_00136450(...);
  int sound_find_by_path(...);
  extern undefined D_001DB640;
  int sound_stop(...);
  extern undefined D_001DB628;
  int func_0002DF20(...);
  extern undefined4 g_player;
  extern undefined4 D_002EECA0;
  int func_000A29C0(...);
  int func_000A2840(...);
  extern undefined4 D_00312D8C;
  int node_set_enabled(...);
  extern undefined D_0031E6C0;
  int func_00107C40(...);
  extern undefined4 D_003251B4;
  extern undefined4 D_00308158;
  int func_00110760(...);
  extern undefined4 D_0031FC38;
  extern undefined4 D_0031FC3C;
  extern undefined4 D_0031FC40;
  extern undefined4 g_scene_callback;
  extern undefined4 D_0031FC44;
  int func_00124AD0(...);
  int find_object_by_name(...);
  extern undefined D_001D7908;
  int object_activate(...);
  int func_0009D640(...);
  int func_0008F610(...);
  int func_0008F740(...);
  int func_0010F8A0(...);
  int func_0011BE30(...);
  int Camera_UpdateRooms(...);
  int func_000F9700(...);
  int func_000B54C0(...);
  int func_000A2E30(...);
  undefined4 uVar1;
  
  func_000A2780(0x39,0,0);
  func_00136450();
  uVar1 = sound_find_by_path(((undefined *)&D_001DB640));
  sound_stop(uVar1);
  uVar1 = sound_find_by_path(((undefined *)&D_001DB628));
  sound_stop(uVar1);
  func_0002DF20(g_player);
  D_002EECA0 = 1;
  func_000DD1F0();
  func_000A29C0(0);
  func_000A2840();
  if (D_00312D8C != 0) {
    node_set_enabled(D_00312D8C,1);
  }
  if (D_0031E6C0 != '\0') {
    func_00107C40(D_003251B4,D_00308158,D_00308158);
  }
  func_00110760(D_0031FC38);
  func_00110760(D_0031FC3C);
  func_00110760(D_0031FC40);
  g_scene_callback = D_0031FC44;
  if (D_00312D8C != 0) {
    node_set_enabled(D_00312D8C,1);
  }
  func_00124AD0();
  uVar1 = find_object_by_name(((undefined *)&D_001D7908));
  object_activate(uVar1);
  uVar1 = find_object_by_name(((undefined *)&D_001D7908));
  func_0009D640(uVar1);
  func_0008F610(1);
  func_0008F740(1);
  func_0010F8A0();
  func_0010F8A0();
  func_0010F8A0();
  func_0011BE30();
  func_0011BE30();
  func_0011BE30();
  Camera_UpdateRooms(1,0);
  func_000F9700();
  func_000B54C0(0);
  func_000A2E30(0);
  return;
}

extern unsigned char D_0031FC30;
extern float D_0031FC20, D_001D504C, D_001D27B4, D_001D2A1C;
extern int D_0031E6D4, D_00313B60;
extern char D_0031E7A0[], D_0031E6E0[];
extern void __cdecl _func_000D5450(void *, void *);
extern void __cdecl _func_0012F120(void *);
extern void __cdecl MatrixStore(void *, void *);
extern void __cdecl vec4_zero(void *);
extern void __cdecl _func_0012F7A0(void *, void *);
extern void __cdecl _func_00011E30(void *, void *, void *);
extern void __cdecl node_set_matrix(int, void *, int);
extern void __cdecl node_commit_matrix(int);
void __cdecl _func_000DD390(void)
{
  __declspec(align(16)) struct {
    int reserved[3];
    int v[4];
    float a[3];
    union {
      float b[4];
      struct { int prefix[2]; int matrix[16]; } storage;
    } temporary;
    int m70[16];
  } locals;
  if (!D_0031FC30) {
    _func_000D5450(D_0031E7A0, locals.temporary.b);
    D_0031FC20 = (locals.temporary.b[1] - 250.0f) * 0.33333334f + D_0031FC20;
  }
  _func_0012F120(locals.m70);
  MatrixStore(locals.temporary.storage.matrix, D_0031E6E0);
  vec4_zero(locals.v);
  *(int *)&locals.v[1] = *(int *)&D_0031FC20;
  _func_0012F7A0(locals.v, locals.temporary.storage.matrix);
  locals.temporary.storage.matrix[12] = locals.v[0]; locals.temporary.storage.matrix[13] = locals.v[1]; locals.temporary.storage.matrix[14] = locals.v[2];
  locals.a[0] = *(float *)(D_0031E6D4 + 0x18) + 2000.0f;
  locals.a[1] = 1.2217305f;
  locals.a[2] = 1.5707964f;
  _func_00011E30(locals.temporary.storage.matrix, locals.m70, locals.a);
  node_set_matrix(D_00313B60, locals.m70, 1);
  if (D_0031FC30) {
    node_commit_matrix(D_00313B60);
    D_0031FC30 = 0;
  }
}

#pragma optimize("y", on)
int func_000DD4A0(int a,int b,int c,int *out){extern int D_0031FC34,g_meshNodeType,D_001DB670,D_001DB660;int stricmp_ci(...);int n=0;int node=*(int*)(*(int*)(D_0031FC34+0x2c)+0x28);while(node){if(((*(unsigned char*)(node+6)&0x18)==0)&&*(unsigned char*)(*(int*)node+0x22)==g_meshNodeType&&stricmp_ci(&D_001DB670,*(int*)(*(int*)node+0x38))&&stricmp_ci(&D_001DB660,*(int*)(*(int*)node+0x38)))out[n++]=*(int*)node;node=*(int*)(node+0xc);}return n;}
void func_000DD510(void)
{
  extern float D_001D27B8;
  extern int D_003080AC;
  extern float D_0031E9C0;
  extern float float_0_0;
  extern float D_0031E9C4;
  void func_000A2780(int, int, float);
  if (D_003080AC != 2)
  {
    func_000A2780(0x39, 1, ((D_0031E9C0 < D_001D27B8) ? (D_001D27B8) : (D_0031E9C0)) / D_0031E9C4);
  }
}

extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
/* Moves a physics body for one frame: when it hits a surface it bounces (the velocity
   is reflected and damped, and a spark effect is started on a hard hit), then its
   speed is capped. */
void func_000DD560(int *self)
{
    extern int D_0031E760, D_0031EA8C, D_0031EA6C;
    extern char D_001D70F8;
    extern float D_001D9B68, float_10_0, D_001D35F8;
    void node_copy_front_matrix(int, void *);
    void func_0012E590(void *, void *);
    void func_000DCB30(void);
    char func_000DC740(int, void *, void *, int, void *);
    void func_0012ED20(void *, void *, float);
    void effect_set_x_rotation_minus_90(void *);
    float func_0012E940(void *);
    void effect_start(void *, int, void *, int, int);
    float func_0012EA60(void *);
    void vec3_scale_in_place(void *, float);
    char func_000DC610(int *, void *);
    void node_set_matrix(int, void *, int);
    void func_000D5250(int, void *);
    struct Vec { float x, y, z; };
    struct Obj { char unk0[0x308]; Vec vel; };
    struct __declspec(align(16)) Matrix { float m[4][4]; };
    Matrix matA;
    Matrix matB;
    Vec v;
    Vec hit;
    Vec tmp;
    Obj *obj = (Obj *)self;
    int sub;

    node_copy_front_matrix(self[1], &matA);
    func_0012E590(matA.m[3], &obj->vel);
    func_000DCB30();
    sub = 0;
    if (self[0xcb] != 0)
        sub = *(int *)self[0xcb];
    if (func_000DC740(*self, &matA, &v, sub, &hit)) {
        func_0012ED20(&hit, &obj->vel, -1.0f);
        node_copy_front_matrix(self[0x75], &matB);
        matB.m[3][1] -= D_001D9B68;
        effect_set_x_rotation_minus_90(&matB);
        if (func_0012E940(&obj->vel) > float_10_0)
            effect_start(&D_001D70F8, D_0031E760, &matB, 0, 0);
        func_0012EA60(&v);
        vec3_scale_in_place(&v, 10.0f);
        matA.m[3][0] += v.x;
        matA.m[3][2] += v.z;
        func_0012EA60(&v);
        vec3_scale_in_place(&v, 3.0f);
        obj->vel.x *= 0.5f;
        obj->vel.y *= 0.5f;
        obj->vel.z *= 0.5f;
        func_0012E590(&obj->vel, &v);
    }
    if (func_000DC610(self, &matA)) {
        D_0031EA6C = 0;
        if (D_0031EA8C != 0)
            *(int *)(D_0031EA8C + 0x270) = 0;
    }
    node_set_matrix(self[1], &matA, 0);
    func_000D5250(self[1], self + 4);
    float len = func_0012E940(&obj->vel);
    if (len > D_001D35F8) {
        func_0012ED20(&tmp, &obj->vel, D_001D35F8 / len);
        Vec *vel = &obj->vel;
        *(volatile float *)&vel->x = tmp.x;
        vel->y = tmp.y;
        vel->z = tmp.z;
    }
}
void func_000DD770(int p,int q){int func_0012E6D0(...);int func_0012E5F0(...);int func_000D5170(...);int func_000DCB30(...);float v[9];v[1]=(float)(-((double)*(float*)(p+0x214)-(double)*(float*)(p+0x44)-(double)*(float*)(*(int*)(p+0x1d4)+0x14)));*(int*)&v[0]=0;v[2]=0.0f;func_0012E6D0(&v[3],q+0x254,q+0x40);func_0012E5F0(&v[6],q+0x40,&v[3]);func_0012E5F0(p+0x40,&v[6],v);func_000D5170(p+0x10,*(int*)(p+4));func_000DCB30();}

void func_000DD800(void)
{
    extern int D_00307D08, D_00313AF8, D_0031E9D0;
    extern char D_0031EA90, D_001DB640;
    extern float float_half, float_0_0, D_0031E9C0, D_0031E9C4, D_0031E9C8, D_0031E9CC, g_game_time, D_0031EA94;
    extern char *D_0031FB50;
    int sound_find_by_path(char *);
    int func_001031A0(int, float);
    int node_set_enabled(int, char);
    bool pos = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AF8 * 0x18) > float_half;
    float local = pos ? 1.0f : 0.0f;
    func_001031A0(sound_find_by_path(&D_001DB640), local);
    if (pos && D_0031E9C0 > float_0_0) {
        if (D_0031EA90 == 0) {
            if (g_game_time - D_0031EA94 > float_half) {
                D_0031EA90 = 1;
            }
        } else {
            float t = D_0031E9C0 - D_0031E9C8;
            if (t < float_0_0) {
                t = float_0_0;
            }
            D_0031E9C0 = t;
        }
    } else {
        D_0031EA94 = g_game_time;
        func_000DD120(D_0031FB50);
        D_0031EA90 = 0;
        if (!pos) {
            float t = D_0031E9CC + D_0031E9C0;
            if (t > D_0031E9C4) {
                t = D_0031E9C4;
            }
            D_0031E9C0 = t;
        }
    }
    node_set_enabled(D_0031E9D0, D_0031EA90);
}

#pragma optimize("a", off)
// Per-frame update of the player's swing/trail effect: advances the swing
// angle from the current target, records the tip position in the attached
// object's history ring, clamps the swing angle, and draws it.
void func_000DD930(void)
{
 extern int D_0031EA8C,D_00307D08,D_00313B34,D_00313AD0,D_0031FC28,D_0031E764;
 extern char D_0031EA90;
 extern float D_0031EA80,D_0031EA84,D_0031EA60,D_0031EA64,D_0031EA68,D_0031EA6C,D_0031EA70,D_0031FC2C,D_0031EA88,float_0_1,D_001D29D8;
 extern unsigned char D_0031E770,D_0031E760;
 int func_000A29C0(...); void func_000DD800(void);
 int func_000ECB20(...); int vec3_scale_in_place(...);int func_0012F0F0(...);int matrix_set_euler_rotation(...);int part_update_transform(...); int func_000DD560(...);
 int *old=(int*)D_0031EA8C;
 float amount=1.0f;
 func_000A29C0(1);
 func_000DD800();
 if(!D_0031EA90) D_0031EA8C=0;
 else if(D_0031EA8C){
  amount=1.0f-**(float**)(D_0031EA8C+0x250);
  func_000ECB20(old[0xbe],old[0xbf],old[0xc0]);
 }
 D_0031EA80=-*(float*)(*(int*)(D_00307D08+16)+D_00313B34*24);
 D_0031EA84=*(float*)(*(int*)(D_00307D08+16)+D_00313AD0*24);
 D_0031EA70=0;
 D_0031EA68+=D_0031EA60*D_0031EA80*amount;
 D_0031EA6C+=D_0031EA64*D_0031EA84*amount;
 vec3_scale_in_place(&D_0031EA68,D_0031FC28);
 D_0031EA6C+=D_0031FC2C;
 char *p=(char*)D_0031EA8C;
 if(p){
  ((float*)(p+0x27c))[((signed char*)p)[0x278]]=D_0031EA68;
  p[0x278]=(((signed char*)p)[0x278]+1)%30;
 }
 D_0031EA88=(D_0031EA80*0.100000001f+D_0031EA88)*D_001D29D8;
 if(D_0031EA88>0.69813174f) D_0031EA88=0.69813174f;
 else if(D_0031EA88<-0.69813174f) D_0031EA88=-0.69813174f;
 func_0012F0F0(&D_0031E770);
 matrix_set_euler_rotation(&D_0031E770,0,*(int*)&D_0031EA88,0);
 part_update_transform(&D_0031E770,D_0031E764);
 if(!old){
  func_000DD560(&D_0031E760);func_000DCD80();return;
 }
 *(char*)(*old+20)=0;
 func_000DD560(&D_0031E760);
 *(char*)(*old+20)=2;
}
#pragma optimize("", on)
#pragma optimize("", on)

extern undefined D_001D7908;
extern undefined D_001DB628;
extern undefined D_001DB640;
extern float D_0031FC2C;
extern float D_0031EA60;
extern float D_0031EA64;
extern undefined D_0031E930;
extern undefined D_0031E7F0;
extern undefined D_0031E890;
extern float g_game_time;
extern undefined D_0031E760;
extern char D_0031EC00;
extern float D_0031EA68;
extern void * D_0031EA8C;
extern float D_0031E9C4;
extern float D_0031E9C8;
extern float D_0031E9CC;
extern float D_0031E9C0;
extern float D_0031E6C8;
extern float D_0031E6CC;
extern float D_0031FC20;
extern float D_0031EA88;
extern void * D_0031FB50;
extern float D_0031EA94;
extern undefined4 g_player;
extern undefined4 D_002EECA0;
extern undefined4 D_00312D8C;
extern char D_0031FC1C;
extern char D_0031EA90;
extern char D_0031E6C0;
extern unsigned char D_0031FC30;
extern undefined4 D_0031FC38;
extern undefined4 D_0031FC3C;
extern undefined4 D_0031FC40;
extern undefined4 D_0031FC44;
extern undefined4 g_scene_callback;
#define D_001D7908 ((char *)&D_001D7908)
#define D_001DB628 ((char *)&D_001DB628)
#define D_001DB640 ((char *)&D_001DB640)
#define D_0031FC2C (*(int *)&D_0031FC2C)
#define D_0031EA60 (*(int *)&D_0031EA60)
#define D_0031EA64 (*(int *)&D_0031EA64)
#define D_0031E930 (*(int *)&D_0031E930)
#define D_0031E7F0 (*(int *)&D_0031E7F0)
#define D_0031E890 (*(int *)&D_0031E890)
#define g_game_time (*(int *)&g_game_time)
#define D_0031E760 (*(undefined4 *)&D_0031E760)
#define D_0031EC00 (*(undefined4 *)&D_0031EC00)
#define D_0031EA68 (*(undefined4 *)&D_0031EA68)
#define D_0031EA8C (*(undefined4 *)&D_0031EA8C)
#define D_0031E9C4 (*(int *)&D_0031E9C4)
#define D_0031E9C8 (*(int *)&D_0031E9C8)
#define D_0031E9CC (*(int *)&D_0031E9CC)
#define D_0031E9C0 (*(int *)&D_0031E9C0)
#define D_0031E6C8 (*(int *)&D_0031E6C8)
#define D_0031E6CC (*(int *)&D_0031E6CC)
#define D_0031FC20 (*(int *)&D_0031FC20)
#define D_0031EA88 (*(int *)&D_0031EA88)
#define D_0031FB50 (*(int *)&D_0031FB50)
#define D_0031EA94 (*(int *)&D_0031EA94)
#define g_player (*(int *)&g_player)
#define D_002EECA0 (*(int *)&D_002EECA0)
#define D_00312D8C (*(int *)&D_00312D8C)
#define D_0031FC1C (*(bool *)&D_0031FC1C)
#define D_0031EA90 (*(bool *)&D_0031EA90)
#define D_0031E6C0 (*(bool *)&D_0031E6C0)
#define D_0031FC30 (*(bool *)&D_0031FC30)
#define D_0031FC38 (*(int *)&D_0031FC38)
#define D_0031FC3C (*(int *)&D_0031FC3C)
#define D_0031FC40 (*(int *)&D_0031FC40)
#define D_0031FC44 (*(int *)&D_0031FC44)
#define g_scene_callback (*(int *)&g_scene_callback)
/* 2 functions from 0x000DDB30 to 0x000DEA15, found by Ghidra. */
struct V3_000DDB30 { int x, y, z; };

extern void _func_00136450(void);
extern void func_000F86E0(unsigned int);
extern void func_0010F8A0(void);
extern void func_0011BE30(void);
extern char * g_scene;
#pragma optimize("y", on)
void _func_000DDB30(void) {
    extern char D_001DB830[];
    extern char D_001DB820[];
    extern char D_001DB814[];
    extern char D_001D32B4[];
    extern char D_001DB7F8[];
    extern char D_001D5814[];
    extern char D_001DB7E0[];
    extern char D_001D748C[];
    extern char D_001D3CC4[];
    extern char D_001DB7D8[];
    extern char D_001DB7D0[];
    extern char D_001DB7AC[];
    extern char D_001DB7A0[];
    extern char D_001DB794[];
    extern char D_001DB770[];
    extern char D_001DB764[];
    extern char D_001DB758[];
    extern char D_001DB740[];
    extern char D_001DB720[];
    extern char D_001DB700[];
    extern char D_001DB6E0[];
    extern char D_001DB6D0[];
    extern char D_001DB6BC[];
    extern char D_001DB6A8[];
    extern char D_001DB690[];
    extern char D_001DAC74[];
    extern char D_001DB680[];
    extern char s_lightName[];
    extern char D_001DB678[];
    extern int D_0031E6D0;
    extern int D_0031E6D4;
    extern int D_0031FC28;
    extern int D_0031FB80;
    extern int D_0031E934;
    extern int D_0031E9D0;
    extern int D_0031E9E0;

    extern int D_0031FBC0;
    extern int D_0031FBC4;
    extern int D_0031FBC8;
    extern int D_0031FC10;
    extern int D_0031FC14;
    extern int D_0031FC18;
    extern int D_0031EBD8;
    extern int D_0031EBDC;
    extern float D_0031E920;
    extern float D_0031E880;

    extern int * D_0031EE50;
    extern int * D_0031F160;
    extern int * D_0031F470;
    extern int * D_0031F780;
    extern int * D_0031FA90;
    extern float D_0031FCA4;
    extern float float_1_0;
    extern float float_5_0;
    extern float D_0031FC70;
    extern float D_0031FC74;
    extern float D_0031FC90;
    extern float D_0031FC94;
    extern int D_0031FC24;
    extern int D_00313B60;

    extern unsigned short D_0031151E;
    extern int D_0031FC34;
    extern int D_001E555C;
    extern int D_001E5560;
    extern int D_001E5554;
    extern int D_001E5558;
    int func_0008F610(int);
    int func_0008F740(int);
    int func_000688D0(void);
    int find_object_by_name(char *);
    int object_deactivate(int);
    int func_0009D780(int);
    int func_0011BED0(void);
    int func_0009D9E0(int);
    int mesh_set_subtree_field_124(int, int);
    int func_000D52C0(void *, char *, void *);
    int *object_get_property(int, char *, int);
    int func_0006B5A0(int, char *);
    int func_00110300(int, char *, int);
    int func_000D5250(int, void *);
    int node_set_enabled(int, int);
    int func_0013E469(char *, char *, ...);
    int func_0012E750(void *);
    int func_000D5130(int, void *);
    int func_000DD120(void *);
    int func_000A29C0(int);
    int func_000A2810(void);
    int func_0002D7B0(int, int);
    int node_unlink(int, int);
    int node_link(int, int, int);
    float func_00131760(void);
    int func_0009CBE0(char *);
    int light_create(char *, void *);
    int light_set_mask(int, int);
    int func_0012F120(float *);
    int matrix_set_euler_rotation(float *, int, int, float);
    int node_set_matrix(int, float *, int);
    int func_0010FB70(int, int, int);
    char *func_0009CC90(int, char *);
    int node_get_front_matrix(int, int *);
    int func_0012F7A0(float *, int);
    int sound_find_by_path(char *);
    int sound_play(int, int);
    int func_001031A0(int, float);
    int func_000B54C0(int);
    int func_000B5520(int);
    int n;
    struct LightDesc { int type; float r, g, b; int f4; int f5; float f6; float f7; float f8; };
    int func_000A2E30(int);
    float v[4];
    unsigned e;
    __declspec(align(16)) float m[16];
    char buf[256];
    char *p;
    char *q;
    int i;
    int obj;

    _func_00136450();
    for (unsigned int k = 0; k < *(unsigned int *)(g_scene + 0xe4); k++) {
        if (*(unsigned int *)(g_scene + 0xec + k * 8) > 1) func_000F86E0(*(unsigned int *)(g_scene + 0xe8 + k * 8));
    }
    func_0010F8A0(); func_0010F8A0(); func_0010F8A0();
    func_0011BE30(); func_0011BE30(); func_0011BE30();
    func_0008F610(0);
    func_0008F740(0);
    func_000688D0();
    object_deactivate(find_object_by_name(D_001D7908));
    func_0009D780(find_object_by_name(D_001D7908));
    func_0011BED0();
    func_0009D9E0(find_object_by_name(D_001D7908));
    func_000688D0();
    D_0031E6D0 = find_object_by_name(D_001DB830);
    mesh_set_subtree_field_124(*(int *)(D_0031E6D0 + 0x2c), 0xfffffff);
    func_000D52C0(&D_0031E6D0, D_001DB820, &D_0031E6D0);
    D_0031FC28 = *object_get_property(D_0031E6D0, D_001DB814, 0);
    D_0031FC2C = *object_get_property(D_0031E6D0, D_001D32B4, 0);
    D_0031FB80 = find_object_by_name(D_001DB7F8);
    func_000D52C0(&D_0031FB80, D_001D5814, &D_0031FB80);
    D_0031E760 = find_object_by_name(D_001DB7E0);
    mesh_set_subtree_field_124(*(int *)(D_0031E760 + 0x2c), 0xfffffff);
    func_000D52C0(&D_0031E760, D_001D748C, &D_0031E760);
    func_0006B5A0(D_0031E760, D_001D3CC4);
    D_0031EA60 = *object_get_property(D_0031E760, D_001DB7D8, 0);
    D_0031EA64 = *object_get_property(D_0031E760, D_001DB7D0, 0);
    D_0031E930 = find_object_by_name(D_001DB7AC);
    mesh_set_subtree_field_124(*(int *)(D_0031E930 + 0x2c), 0xfffffff);
    func_000D52C0(&D_0031E930, D_001DB7A0, &D_0031E930);
    func_0006B5A0(D_0031E930, D_001D3CC4);
    D_0031E9D0 = func_00110300(D_0031E934, D_001DB794, 0x18);
    func_000D5250(D_0031E9D0, &D_0031E9E0);
    node_set_enabled(D_0031E9D0, 0);
    D_0031EA90 = 0;
    D_0031E7F0 = find_object_by_name(D_001DB770);
    mesh_set_subtree_field_124(*(int *)(D_0031E7F0 + 0x2c), 0xfffffff);
    func_000D52C0(&D_0031E7F0, D_001DB764, &D_0031E7F0);
    func_000D52C0(&D_0031E760, D_001DB758, &D_0031E890);
    func_0006B5A0(D_0031E7F0, D_001D3CC4);
    i = 1;
    p = (char *)&D_0031EC00;
    n = 5;
    do {
        func_0013E469(buf, D_001DB740, i);
        *(int *)p = find_object_by_name(buf);
        mesh_set_subtree_field_124(*(int *)(*(int *)p + 0x2c), 0xfffffff);
        func_0013E469(buf, D_001D748C);
        func_000D52C0(p, buf, p);
        func_0006B5A0(*(int *)p, D_001D3CC4);
        func_0013E469(buf, D_001DB720, i);
        *(int *)(p + 0x130) = find_object_by_name(buf);
        func_000D52C0(p + 0x130, D_001D5814, p + 0x130);
        func_0013E469(buf, D_001DB700, i);
        *(int *)(p + 0x1c0) = find_object_by_name(buf);
        func_000D52C0(p + 0x1c0, D_001D5814, p + 0x1c0);
        func_0013E469(buf, D_001DB6E0, i);
        *(int **)(p + 0x250) = object_get_property(*(int *)p, buf, 0);
        func_0013E469(buf, D_001DB6D0, i);
        func_000D52C0(p, buf, p + 0x90);
        func_0012E750(p + 0x26c);
        *(int *)(p + 0x120) = g_game_time;
        func_000D5130(*(int *)p, p + 0x2f8);
        func_000DD120(p);
        i++;
        p += 0x310;
    } while (--n);
    D_0031E9C4 = *object_get_property(D_0031E760, D_001DB6BC, 0);
    D_0031E9C8 = *object_get_property(D_0031E760, D_001DB6A8, 0);
    D_0031E9CC = *object_get_property(D_0031E760, D_001DB690, 0);
    D_0031E9C0 = D_0031E9C4;
    D_0031FC10 = D_0031FBC0;
    D_0031FC14 = D_0031FBC4;
    D_0031FC18 = D_0031FBC8;
    D_0031E6C8 = *object_get_property(D_0031E6D0, D_001DAC74, 0);
    D_0031E6CC = g_game_time;
    func_000A29C0(1);
    func_000A2810();
    *(float *)&D_0031EBD8 = 0.0f;
    D_0031EBDC = g_game_time;
    D_0031E920 = 30.0f;
    D_0031E880 = 30.0f;
    func_0012E750(&D_0031EA68);
    *(float *)&D_0031EA88 = 0.0f;
    D_0031FC1C = 0;
    *(float *)&D_0031FC24 = 0.0f;
    D_0031FB50 = 0;
    D_0031EA8C = 0;
    *(float *)&D_0031EA94 = 0.0f;
    func_0002D7B0(g_player, 1);
    D_002EECA0 = 0;
    node_unlink(D_00313B60, **(int **)(D_00313B60 + 0x2c));
    node_link(*(int *)(D_0031E6D0 + 0x2c), D_00313B60, 8);
    D_0031151E |= 1;
    D_0031E6C0 = 0;
    D_0031FC20 = 0xc59c4000;
    D_0031FC30 = 1;
    D_0031FCA4 = (func_00131760() + float_1_0) * float_5_0;
    if (D_00312D8C != 0)
        node_set_enabled(D_00312D8C, 0);
    D_0031FC34 = func_0009CBE0(D_001DB680);
    {
    LightDesc s;
    memset(&s, 0, sizeof(s));
    s.type = 1;
    s.f5 = 0;
    s.f6 = 1.0f;
    s.f7 = 0;
    s.f8 = 0;
    s.r = 1.0f;
    s.g = 1.0f;
    s.b = 1.0f;
    D_0031FC38 = light_create(s_lightName, &s);
    light_set_mask(D_0031FC38, 0x10000000);
    }
    func_0012F120(m);
    matrix_set_euler_rotation(m, D_001E555C, D_001E5560, 0);
    node_set_matrix(D_0031FC38, m, 0);
    {
    LightDesc s2;
    memset(&s2, 0, sizeof(s2));
    s2.type = 0;
    s2.f6 = 1.0f;
    s2.r = 0.2f;
    s2.g = 0.2f;
    s2.b = 0.3f;
    D_0031FC3C = light_create(s_lightName, &s2);
    light_set_mask(D_0031FC3C, 0x20000000);
    }
    {
    LightDesc s3;
    memset(&s3, 0, sizeof(s3));
    s3.type = 1;
    s3.f5 = 0;
    s3.f6 = 1.0f;
    s3.f7 = 0;
    s3.f8 = 0;
    s3.r = 1.0f;
    s3.g = 1.0f;
    s3.b = 1.0f;
    D_0031FC40 = light_create(s_lightName, &s3);
    light_set_mask(D_0031FC40, 0x10000000);
    }
    func_0012F120(m);
    matrix_set_euler_rotation(m, D_001E5554, D_001E5558, 0);
    node_set_matrix(D_0031FC40, m, 0);
    p = (char *)&D_0031EC00;
    for (int j = 0; j < 5; ++j) {
        obj = *(int *)(*(int *)p + 0x2c);
        func_0010FB70(obj, D_0031FC38, 3);
        func_0010FB70(obj, D_0031FC3C, 3);
        p += 0x310;
    }
    obj = *(int *)(D_0031E760 + 0x2c);
    func_0010FB70(obj, D_0031FC38, 3);
    func_0010FB70(obj, D_0031FC3C, 3);
    D_0031FC44 = g_scene_callback;
    g_scene_callback = (int)&func_000DD4A0;
    if (D_00312D8C != 0)
        node_set_enabled(D_00312D8C, 0);
    func_00110300(*(int *)(D_0031E7F0 + 0x2c), D_001DB764, 0x18);
    func_00110300(*(int *)(D_0031E760 + 0x2c), D_001DB758, 0x18);
    q = func_0009CC90(D_0031E6D0, D_001DB678);
    node_get_front_matrix(D_0031E6D4, (int *)&e);
    ((int *)v)[0] = *(int *)(q + 0x48);
    ((int *)v)[1] = *(int *)(q + 0x4c);
    ((int *)v)[2] = *(int *)(q + 0x50);
    func_0012F7A0(v, e);
    D_0031FC70 = v[0] - *(float *)(q + 0x54);
    D_0031FC74 = v[0] + *(float *)(q + 0x54);
    D_0031FC90 = v[1] - *(float *)(q + 0x58);
    D_0031FC94 = v[1] + *(float *)(q + 0x58);
    sound_play(sound_find_by_path(D_001DB628), 1);
    func_001031A0(sound_find_by_path(D_001DB628), 0.5f);
    sound_play(sound_find_by_path(D_001DB640), 1);
    func_001031A0(sound_find_by_path(D_001DB640), 0.0f);
    D_0031EA60 = 0x40000000;
    *(float *)&D_0031EA64 = 5.0f;
    D_0031FC28 = 0x3f733333;
    D_0031FC2C = 0xbf19999a;
    *D_0031EE50 = 0x3f0ccccd;
    *D_0031F160 = 0x3f000000;
    *D_0031F470 = 0x3ee66666;
    *D_0031F780 = 0x3f333333;
    *D_0031FA90 = 0x3eb33333;
    D_0031E9C4 = 0x42c80000;
    D_0031E9C8 = 0x3e4ccccd;
    *(float *)&D_0031E9CC = 5.0f;
    D_0031E6C8 = 0x42f00000;
    func_000B54C0(1);
    func_000B5520(1);
    func_000A2E30(1);
}
#pragma optimize("", on)
// Per-frame update of a swinging object: advances its swing, sweeps it against
// the level, bounces it off what it hits (with a creak sound on the way back),
// and clamps its speed.
void func_000DE4F0(int *self)
{
  extern float D_0031FC68;
  extern float D_0031EA74;
  extern float D_0031FC64;
  extern float D_001D4C68;
  extern float D_001D29D8;
  extern float frame_time;
  extern float D_001D38B8;
  extern float D_001D411C;
  extern float D_001DADD0;
  extern float float_5_0;
  extern float float_10_0;
  extern float float_half;
  extern float D_001D27B8;
  extern float D_0031FC98;
  extern float D_0031FCA0;
  extern float D_0031FC9C;
  extern float D_001D2BF4;
  extern float float_1_0;
  extern float D_001D35F8;
  extern char D_001DB864;
  extern char D_001D70F8;
  extern char D_0031FCA8;
  extern char D_0031FCB4;
  extern char D_001DB840;
  extern int D_0031EF10;
  extern int D_0031F220;
  extern int D_0031F530;

  float atan2_lookup(float, float);
  float fabs_f(float);
  int sound_find_by_path(char *);
  void sound_play(int, int);
  void func_001031A0(int, float);
  void node_copy_front_matrix(int, void *);
  void func_000DCA80(void *, int *);
  void node_set_matrix(int, void *, int);
  void func_000D5250(int, void *);
  void func_000DD770(void *, int *);
  void func_000DCB30(void);
  void vec3_add_to(void *, void *);
  char func_000DC740(int, void *, float *, int, float *);
  void func_000DCAE0(void);
  void effect_set_x_rotation_minus_90(void *);
  float vec3_length(void *);
  void effect_start(char *, int, void *, int, int);
  float func_0012EA60(void *);
  void vec3_scale_in_place(void *, float);
  void func_000DC610(int *, void *);
  void vec3_scale(void *, void *, float);
  void func_000DC9E0(void);
#define D_0031EA68 ((float *)&::D_0031EA68)
  __declspec(align(16)) float xform[16];
  float contact[3];
  float contact_pos[3];
  float scaled[3];
  float fx_mat[16];
  float *vel;
  float prev_swing;
  float swing;
  float bounce;
  float speed;
  int target;

  if (D_0031EA8C != 0) {
    prev_swing = *(float *)&self[0xbd];
    D_0031FC68 = ((D_0031EA74 - D_0031FC64) * D_001D4C68 + D_0031FC68) * D_001D29D8;
    D_0031FC64 = D_0031FC68 * 0.04f + D_0031FC64;
    swing = atan2_lookup(D_0031FC64 - D_0031EA74, 1200.0f) * D_001D38B8;
    *(float *)&self[0xbd] = swing;
    if (swing > 15.0f)
      *(float *)&self[0xbd] = 15.0f;
    else if (swing < -15.0f)
      *(float *)&self[0xbd] = -15.0f;
    if (fabs_f(prev_swing) < float_5_0 && fabs_f(*(float *)&self[0xbd]) >= float_5_0)
      sound_play(sound_find_by_path(&D_001DB864), 0);
  }
  node_copy_front_matrix(self[1], xform);
  func_000DCA80(xform, self);
  node_set_matrix(self[1], xform, 0);
  func_000D5250(self[1], self + 4);
  if (D_0031EA8C != 0) {
    func_000DD770(&D_0031E760, self);
    func_000DCB30();
    node_copy_front_matrix(self[1], xform);
  }
  vel = (float *)(self + 0x9b);
  vec3_add_to(&xform[12], vel);
  if (func_000DC740(*self, xform, contact, 0, contact_pos)) {
    func_000DCAE0();
    fx_mat[12] = contact_pos[0];
    fx_mat[13] = contact_pos[1];
    fx_mat[14] = contact_pos[2];
    effect_set_x_rotation_minus_90(fx_mat);
    if (vec3_length(vel) > float_10_0)
      effect_start(&D_001D70F8, D_0031E760, fx_mat, 0, 0);
    func_0012EA60(contact);
    vec3_scale_in_place(contact, 5.0f);
    xform[12] = contact[0] + xform[12];
    xform[14] = contact[2] + xform[14];
    func_0012EA60(contact);
    vec3_scale_in_place(contact, 5.0f);
    vel[0] = vel[0] * 0.5f;
    ((float *)self)[0x9c] = ((float *)self)[0x9c] * 0.0f;
    ((float *)self)[0x9d] = ((float *)self)[0x9d] * 0.5f;
    vec3_add_to(vel, contact);
  }
  func_000DC610(self, xform);
  if (D_0031FCA8 != 0) {
    if (-((float *)self)[0x9c] > float_10_0) {
      D_0031FC98 = *(float *)&self[0x10];
      D_0031FC9C = *(float *)&self[0x11];
      D_0031FCA0 = *(float *)&self[0x12];
      D_0031FC9C = D_0031FC9C - *(float *)(*self + 0xf8);
      vec3_scale(contact_pos, vel, -1.0f);
      target = *self;
      bounce = 0.0f;
      if (target == D_0031EC00) bounce = 300.0f;
      if (target == D_0031EF10) bounce = 250.0f;
      if (target == D_0031F220) bounce = 200.0f;
      if (target == D_0031F530) bounce = 150.0f;
      D_0031FC98 = D_0031FC98 - bounce;
      D_0031FCA0 = D_0031FCA0 - bounce;
      func_000DC9E0();
      if (bounce != 0.0f) {
        D_0031FC98 += bounce * 2.0f;
        func_000DC9E0();
        D_0031FCA0 += bounce * 2.0f;
        func_000DC9E0();
        D_0031FC98 -= bounce * 2.0f;
        func_000DC9E0();
      }
    }
    speed = -((float *)self)[0x9c];
    ((float *)self)[0x9c] = 0.0f;
    D_0031FCB4 = 1;
    if (speed > float_10_0) {
      bounce = (speed - float_10_0) * D_001D2BF4;
      if (bounce > float_1_0) bounce = 1.0f;
      func_001031A0(sound_find_by_path(&D_001DB840), bounce);
      sound_play(sound_find_by_path(&D_001DB840), 0);
      D_0031FCB4 = 0;
      goto done;
    }
  }
  D_0031FCB4 = 1;
done:
  node_set_matrix(self[1], xform, 0);
  func_000D5250(self[1], self + 4);
  speed = vec3_length(vel);
  if (speed > D_001D35F8) {
    vec3_scale(scaled, vel, D_001D35F8 / speed);
    vel[0] = scaled[0];
    vel[1] = scaled[1];
    vel[2] = scaled[2];
  }
  speed = vec3_length(D_0031EA68);
  if (speed > D_001D35F8) {
    vec3_scale(scaled, D_0031EA68, D_001D35F8 / speed);
    D_0031EA68[0] = scaled[0];
    D_0031EA68[1] = scaled[1];
    D_0031EA68[2] = scaled[2];
  }
}
#pragma optimize("", on)
#undef D_0031EA68
#undef D_001D7908
#undef D_001DB628
#undef D_001DB640
#undef D_0031FC2C
#undef D_0031EA60
#undef D_0031EA64
#undef D_0031E930
#undef D_0031E7F0
#undef D_0031E890
#undef g_game_time
#undef D_0031E760
#undef D_0031EC00
#undef D_0031EA68
#undef D_0031EA8C
#undef D_0031E9C4
#undef D_0031E9C8
#undef D_0031E9CC
#undef D_0031E9C0
#undef D_0031E6C8
#undef D_0031E6CC
#undef D_0031FC20
#undef D_0031EA88
#undef D_0031FB50
#undef D_0031EA94
#undef g_player
#undef D_002EECA0
#undef D_00312D8C
#undef D_0031FC1C
#undef D_0031EA90
#undef D_0031E6C0
#undef D_0031FC30
#undef D_0031FC38
#undef D_0031FC3C
#undef D_0031FC40
#undef D_0031FC44
#undef g_scene_callback

extern float D_0031EA70;
#define D_0031EA8C (*(char * *)&D_0031EA8C)
#define D_0031FB50 (*(char * *)&D_0031FB50)
#define D_0031EA68 (*(int *)&D_0031EA68)
#define D_0031EA70 (*(int *)&D_0031EA70)
/* 8 functions from 0x000DEA20 to 0x000DF44D, found by Ghidra. */

void func_000DEA20(void)
{


  extern float D_0031FC2C;

  extern int D_0031EA6C;

  extern undefined D_0031ED20;
  extern char D_0031FC1C;
  extern float g_game_time;
  extern float D_001D28E0;
  extern float D_001D2A28;
  int vec3_scale_in_place(...);
  int func_000DCA80(...);
  int func_000DE4F0(...);
  int func_000DCE40(...);
  void node_set_enabled(int, char);
  char *p = D_0031EA8C;
  char i;
  float *pf;
  char flag;
  if (p == 0) {
    if (D_0031FB50 != 0) {
      vec3_scale_in_place(D_0031FB50 + 0x26c, 0x3f733333);
      *(float *)(D_0031FB50 + 0x270) = D_0031FC2C * 5.0f + *(float *)(D_0031FB50 + 0x270);
      *(float *)(D_0031FB50 + 0x2f4) = *(float *)(D_0031FB50 + 0x2f4) * 0.7f;
      func_000DCA80(D_0031FB50 + 0x10, D_0031FB50);
      func_000DE4F0(D_0031FB50);
    }
  } else {
    *(int *)(p + 0x26c) = D_0031EA68;
    *(int *)(p + 0x270) = D_0031EA6C;
    *(int *)(p + 0x274) = D_0031EA70;
    func_000DE4F0(p);
  }
  func_000DCE40();
  i = 0;
  pf = (float *)&D_0031ED20;
  do {
    if (i == D_0031FC1C && p == 0) {
      flag = 1;
      if (g_game_time - *pf > D_001D28E0) {
        flag = 0;
        if (g_game_time - *pf > D_001D2A28) *pf = g_game_time;
      }
    } else {
      flag = 0;
    }
    node_set_enabled(*(int *)(pf - 0x23), flag);
    i++;
    pf += 0xc4;
  } while (i < 5);
}
#undef D_0031EA8C
#undef D_0031FB50
#undef D_0031EA68
#undef D_0031EA70

#define D_0031E6C0 (*(undefined *)&D_0031E6C0)
#define D_0031EC00 (*(undefined *)&D_0031EC00)
/* 8 functions from 0x000DEA20 to 0x000DF44D, found by Ghidra. */



static __forceinline void updateFlag_000DEB50(void)
{
  int func_000D5120(...);
  int func_000DD0D0(...);
  int func_000B6C80(...);
  int func_000B6BE0(...);
  if ((char)func_000D5120() == '\0' && D_0031E6C0 == '\0')
  {
    if ((char)func_000DD0D0() != '\0')
    {
      D_0031E6C0 = 0;
      func_000B6C80();
    }
  }
  else
  {
    D_0031E6C0 = 1;
    func_000B6BE0();
  }
}

#pragma optimize("p", off)
void func_000DEB50(void)
{
  int func_000B54C0(...);
  int func_000DD930(...);
  int func_000DEA20(...);
  int func_000DCC40(...);
  int func_000DD050(...);
  int func_000DCFC0(...);
  int func_000DCE40(...);
  int func_000DD390(...);
  int func_000D5120(...);
  int func_000DD0D0(...);
  int func_000B6C80(...);
  int func_000B6BE0(...);
  undefined *slot;
  int i;

  func_000B54C0(1);
  func_000DD930();
  func_000DEA20();
  func_000DCC40();
  func_000DD050();
  slot = (undefined *)&D_0031EC00;
  for (i = 5; i != 0; i--)
  {
    func_000DCFC0(slot, slot + 0x10);
    slot += 0x310;
  }
  func_000DCE40();
  func_000DD390();
  if ((char)func_000D5120() == '\0' && D_0031E6C0 == '\0')
  {
    if ((char)func_000DD0D0() != '\0')
    {
      D_0031E6C0 = 0;
      WEIGH(slot)
      WEIGH(i)
      func_000B6C80();
    }
    return;
  }
  D_0031E6C0 = 1;
  WEIGH(slot)
  WEIGH(i)
  func_000B6BE0();
}
#pragma optimize("", on)
#pragma optimize("", on)
#undef D_0031E6C0
#undef D_0031EC00
