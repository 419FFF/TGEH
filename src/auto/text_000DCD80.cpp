/* 15 functions from 0x000DCD80 to 0x000DDB21, found by Ghidra. */
#include "common.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include "ghidra.h"
#define RWB1 _ReadWriteBarrier();
#define RWB2 RWB1 RWB1
#define RWB4 RWB2 RWB2
#define RWB8 RWB4 RWB4
#define RWB16 RWB8 RWB8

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
  int func_00103210(void *);
  void func_00103990(int, int);
  float a[2];
  float b[2];
  Obj *p = &((Obj *) (&D_0031EC00))[D_0031FC1C];
  float bx = p->x;
  float ax = D_0031EA74;
  float ay = D_0031EA78;
  float by = *(volatile float *) &p->y;
  *(volatile float *) &b[0] = bx;
  b[1] = by;
  *(volatile float *) &a[0] = ax;
  *(volatile float *) &a[1] = ay;
  if (((func_0012E780(b, a) < 70.0f) && (D_0031EA78 > p->y)) && D_0031EA90)
  {
    D_0031FB50 = p;
    D_0031EA8C = p;
    D_0031FC64 = D_0031EA74;
    D_0031FC68 = 0.0f;
    func_00103990(func_00103210(&D_001DB610), 0);
  }
}
#pragma optimize("", on)
void func_000DCE40(void)
{
  struct Vec { float x, y, z; Vec() {} Vec(float a, float b, float c) : x(a), y(b), z(c) {} Vec &operator=(const Vec &o) { x = o.x; y = o.y; z = o.z; return *this; } };
  struct Obj { char *info; int anim; char pad8[8]; char sub[0x30]; Vec unk40; char pad4c[0x214]; Vec pos; char pad26c[0x88]; int unk2f4; };
  extern char *D_0031FB50; extern char D_0031EA90; static char D_0031FC1C; extern int D_0031EA8C;
  extern int D_0031FC84, D_0031FC78;
  static int D_0031FC10[3]; extern float D_001D35F8, D_00307DB4, D_0031E6C4;
  extern char D_001DB5F4;
  float func_0012E7B0(...); int func_000DCA80(...), func_0012E6D0(...), func_0012E5F0(...), func_000D5170(...), func_00103210(...), func_00103990(...);
  Obj *p = (Obj *)D_0031FB50;
  if (p != 0 && D_0031EA90 == 0) {
    ((Vec*)&D_0031FC84)->x = p->pos.x;
    ((Vec*)&D_0031FC84)->y = p->pos.y;
    ((Vec*)&D_0031FC84)->z = p->pos.z;
    *(Vec*)&D_0031FC78 = *(Vec*)&D_0031FC10;
    if (func_0012E7B0(&p->pos, &D_0031FC10) < D_001D35F8) {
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
      func_00103990(func_00103210(&D_001DB5F4), 0);
      if (D_0031FC1C == 5) D_0031E6C4 = D_00307DB4;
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
  extern float D_00307DB4, D_0031E6C4;
  int func_00110060(...), func_0012FCF0(...), func_001105E0(...), func_000D5250(...);
  __declspec(align(16)) char local[0x40];

  if (D_0031FC1C == 5) {
    func_00110060(D_0031F844, local);
    func_0012FCF0(local, 0x3d4ccccd);
    func_001105E0(D_0031F844, local, 0);
    func_000D5250(D_0031F844, &D_0031F850);
    if (D_00307DB4 - D_0031E6C4 >= 0.5f)
      D_0031E6C0 = 1;
  }
}
#pragma optimize("", on)
bool func_000DD0D0(void)
{
  extern float D_00307DB4, D_0031E6CC, D_0031E6C8;
  void func_000A27E0(float);
  bool r = false;
  float v = (D_00307DB4 - D_0031E6CC) / D_0031E6C8 * 100.0f;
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
  int func_00103210(...);
  extern undefined D_001DB640;
  int func_00102E80(...);
  extern undefined D_001DB628;
  int func_0002DF20(...);
  extern undefined4 g_player;
  extern undefined4 D_002EECA0;
  int func_000A29C0(...);
  int func_000A2840(...);
  extern undefined4 D_00312D8C;
  int func_00110330(...);
  extern undefined D_0031E6C0;
  int func_00107C40(...);
  extern undefined4 D_003251B4;
  extern undefined4 D_00308158;
  int func_00110760(...);
  extern undefined4 D_0031FC38;
  extern undefined4 D_0031FC3C;
  extern undefined4 D_0031FC40;
  extern undefined4 D_0033116C;
  extern undefined4 D_0031FC44;
  int func_00124AD0(...);
  int func_0009C590(...);
  extern undefined D_001D7908;
  int func_0009D3E0(...);
  int func_0009D640(...);
  int func_0008F610(...);
  int func_0008F740(...);
  int func_0010F8A0(...);
  int func_0011BE30(...);
  int func_000F8B60(...);
  int func_000F9700(...);
  int func_000B54C0(...);
  int func_000A2E30(...);
  undefined4 uVar1;
  
  func_000A2780(0x39,0,0);
  func_00136450();
  uVar1 = func_00103210(((undefined *)&D_001DB640));
  func_00102E80(uVar1);
  uVar1 = func_00103210(((undefined *)&D_001DB628));
  func_00102E80(uVar1);
  func_0002DF20(g_player);
  D_002EECA0 = 1;
  func_000DD1F0();
  func_000A29C0(0);
  func_000A2840();
  if (D_00312D8C != 0) {
    func_00110330(D_00312D8C,1);
  }
  if (D_0031E6C0 != '\0') {
    func_00107C40(D_003251B4,D_00308158,D_00308158);
  }
  func_00110760(D_0031FC38);
  func_00110760(D_0031FC3C);
  func_00110760(D_0031FC40);
  D_0033116C = D_0031FC44;
  if (D_00312D8C != 0) {
    func_00110330(D_00312D8C,1);
  }
  func_00124AD0();
  uVar1 = func_0009C590(((undefined *)&D_001D7908));
  func_0009D3E0(uVar1);
  uVar1 = func_0009C590(((undefined *)&D_001D7908));
  func_0009D640(uVar1);
  func_0008F610(1);
  func_0008F740(1);
  func_0010F8A0();
  func_0010F8A0();
  func_0010F8A0();
  func_0011BE30();
  func_0011BE30();
  func_0011BE30();
  func_000F8B60(1,0);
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
extern void __cdecl _func_00011CB0(void *, void *);
extern void __cdecl _func_0012E760(void *);
extern void __cdecl _func_0012F7A0(void *, void *);
extern void __cdecl _func_00011E30(void *, void *, void *);
extern void __cdecl _func_001105E0(int, void *, int);
extern void __cdecl _func_00110000(int);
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
  _func_00011CB0(locals.temporary.storage.matrix, D_0031E6E0);
  _func_0012E760(locals.v);
  *(int *)&locals.v[1] = *(int *)&D_0031FC20;
  _func_0012F7A0(locals.v, locals.temporary.storage.matrix);
  locals.temporary.storage.matrix[12] = locals.v[0]; locals.temporary.storage.matrix[13] = locals.v[1]; locals.temporary.storage.matrix[14] = locals.v[2];
  locals.a[0] = *(float *)(D_0031E6D4 + 0x18) + 2000.0f;
  locals.a[1] = 1.2217305f;
  locals.a[2] = 1.5707964f;
  _func_00011E30(locals.temporary.storage.matrix, locals.m70, locals.a);
  _func_001105E0(D_00313B60, locals.m70, 1);
  if (D_0031FC30) {
    _func_00110000(D_00313B60);
    D_0031FC30 = 0;
  }
}

#pragma optimize("y", on)
int func_000DD4A0(int a,int b,int c,int *out){extern int D_0031FC34,D_003268B0,D_001DB670,D_001DB660;int func_0011B4F0(...);int n=0;int node=*(int*)(*(int*)(D_0031FC34+0x2c)+0x28);while(node){if(((*(unsigned char*)(node+6)&0x18)==0)&&*(unsigned char*)(*(int*)node+0x22)==D_003268B0&&func_0011B4F0(&D_001DB670,*(int*)(*(int*)node+0x38))&&func_0011B4F0(&D_001DB660,*(int*)(*(int*)node+0x38)))out[n++]=*(int*)node;node=*(int*)(node+0xc);}return n;}
void func_000DD510(void)
{
  extern int D_003080AC;
  extern float D_0031E9C0;
  extern float D_001D27B8;
  extern float D_0031E9C4;
  void func_000A2780(int, int, float);
  if (D_003080AC != 2)
  {
    func_000A2780(0x39, 1, ((D_001D27B8 < D_0031E9C0) ? (D_0031E9C0) : (D_001D27B8)) / D_0031E9C4);
  }
}

extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
void func_000DD560(int *self)
{
    extern int D_0031E760, D_0031EA8C, D_0031EA6C;
    extern char D_001D70F8;
    extern float D_001D9B68, D_001D31C8, D_001D35F8;
    void func_00110060(int, void *);
    void func_0012E590(void *, void *);
    void func_000DCB30(void);
    char func_000DC740(int, void *, void *, int, void *);
    void func_0012ED20(void *, void *, float);
    void func_00091F00(void *);
    float func_0012E940(void *);
    void func_00091510(void *, int, void *, int, int);
    float func_0012EA60(void *);
    void func_0012ECA0(void *, float);
    char func_000DC610(int *, void *);
    void func_001105E0(int, void *, int);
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

    func_00110060(self[1], &matA);
    func_0012E590(matA.m[3], &obj->vel);
    func_000DCB30();
    sub = 0;
    if (self[0xcb] != 0)
        sub = *(int *)self[0xcb];
    if (func_000DC740(*self, &matA, &v, sub, &hit)) {
        func_0012ED20(&hit, &obj->vel, -1.0f);
        func_00110060(self[0x75], &matB);
        matB.m[3][1] -= D_001D9B68;
        func_00091F00(&matB);
        if (func_0012E940(&obj->vel) > D_001D31C8)
            func_00091510(&D_001D70F8, D_0031E760, &matB, 0, 0);
        func_0012EA60(&v);
        func_0012ECA0(&v, 10.0f);
        matA.m[3][0] += v.x;
        matA.m[3][2] += v.z;
        func_0012EA60(&v);
        func_0012ECA0(&v, 3.0f);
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
    func_001105E0(self[1], &matA, 0);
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
    extern float D_001D27EC, D_001D27B8, D_0031E9C0, D_0031E9C4, D_0031E9C8, D_0031E9CC, D_00307DB4, D_0031EA94;
    extern char *D_0031FB50;
    int func_00103210(char *);
    int func_001031A0(int, float);
    int func_00110330(int, char);
    bool pos = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AF8 * 0x18) > D_001D27EC;
    float local = pos ? 1.0f : 0.0f;
    func_001031A0(func_00103210(&D_001DB640), local);
    if (pos && D_0031E9C0 > D_001D27B8) {
        if (D_0031EA90 == 0) {
            if (D_00307DB4 - D_0031EA94 > D_001D27EC) {
                D_0031EA90 = 1;
            }
        } else {
            float t = D_0031E9C0 - D_0031E9C8;
            if (t < D_001D27B8) {
                t = D_001D27B8;
            }
            D_0031E9C0 = t;
        }
    } else {
        D_0031EA94 = D_00307DB4;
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
    func_00110330(D_0031E9D0, D_0031EA90);
}

#pragma optimize("a", off)
void func_000DD930(void)
{
 extern int D_0031EA8C,D_00307D08,D_00313B34,D_00313AD0,D_0031FC28,D_0031E764;
 extern char D_0031EA90;
 extern float D_0031EA80,D_0031EA84,D_0031EA60,D_0031EA64,D_0031EA68,D_0031EA6C,D_0031EA70,D_0031FC2C,D_0031EA88,D_001D29E0,D_001D29D8;
 extern unsigned char D_0031E770,D_0031E760;
 int func_000A29C0(...); void func_000DD800(void);
 int func_000ECB20(...); int func_0012ECA0(...);int func_0012F0F0(...);int func_0012FE20(...);int part_update_transform(...); int func_000DD560(...);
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
 func_0012ECA0(&D_0031EA68,D_0031FC28);
 D_0031EA6C+=D_0031FC2C;
 char *p=(char*)D_0031EA8C;
 if(p){
 ((float*)(p+0x27c))[((signed char*)p)[0x278]]=D_0031EA68;
 p[0x278]=(((signed char*)p)[0x278]+1)%30;
 }
 D_0031EA88=(D_0031EA80*D_001D29E0+D_0031EA88)*D_001D29D8;
 if(D_0031EA88>0.69813174f) D_0031EA88=0.69813174f;
 else if(D_0031EA88<-0.69813174f) D_0031EA88=-0.69813174f;
 func_0012F0F0(&D_0031E770);
 func_0012FE20(&D_0031E770,0,*(int*)&D_0031EA88,0);
 part_update_transform(&D_0031E770,D_0031E764);
 if(!old){
 func_000DD560(&D_0031E760);func_000DCD80();return;
 }
 *(char*)(*old+20)=0;
 func_000DD560(&D_0031E760);
 *(char*)(*old+20)=2;
}
#pragma optimize("", on)
