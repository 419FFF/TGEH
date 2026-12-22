/* 11 functions from 0x000D2040 to 0x000D2FEB, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
static unsigned D_00311524;
extern unsigned D_00313B60, D_00318D14, D_00318D10, D_0031A9AC, D_0031A9E8, D_0031A9D8;
extern float D_0031A9B0, D_0031A9C4;
extern bool D_0031A9F6, D_0031A9F4, D_0031A9F5, D_0031A954, D_0031A955, D_0031A9E4;
extern char D_0031AC49, D_00318D1C, D_00318E30, D_0031A9B4, D_0031A9E0, D_001DAA80, D_001DAA94;
extern unsigned short D_0031151E;
struct S_0031B3C0 { int key; char val; char pad[0x3b]; };
extern S_0031B3C0 D_0031B3C0[16];
struct V3_D2DF0 { float x, y, z; };
struct Mover_D2BC0 {
  int obj; char pad4[0x90];
  V3_D2DF0 pos; int kind; char padA4[0xc];
  V3_D2DF0 target; char padBC[4];
  V3_D2DF0 dir; char padCC[4];
  float speed; char active; char padD5[0xb]; char half_speed; char padE1[0x23];
  char state; unsigned char timer; char pad106[0xa];
};
extern Mover_D2BC0 D_0031B090[3];

#pragma optimize("y", on)
void _func_000D2040(void)
{
  extern int D_00318DF4, D_00318DF8, D_00318D40, D_00318D44, D_00313AF8, D_0031AC90, D_0031AC8C, D_0031AC88;
  extern unsigned D_00318DFC, D_00307D08, D_001E4618;
  extern float D_00318E20, D_00318E04, D_00318E08[3], D_00318E14[3], D_001D27B0;
  extern char D_0031AC4A;
  char _func_000CC2C0(void);
  void _func_000CC440(void);
  char _func_000CC4F0(int);
  void _func_000CC300(int);
  unsigned _func_0009A880(void);
  void _func_00131210(float);
  int _func_0013E3F4(void);
  void _func_00110060(unsigned, float *);
  void _func_0012F310(float *, float *);
  void _func_0012F250(float *, float *, float *);
  void vec3_sub(float *, float *, float *);
  void _func_0012ECA0(float *, float);
  void vec3_add(float *, float *, float *);
  void _func_0012F2E0(float *, float *);
  void _func_001105E0(unsigned, float *, int);
  unsigned obj;
  int *p;
  int i, k;
  bool done;
  float vec[3], m50[16], m90[16], md0[16], me0[4];
  __declspec(align(16)) float m110[12];

  if (D_00318D1C) {
    D_0031A954 = 1;
    return;
  }
  D_0031A954 = D_00318DF4 != 3;
  switch (D_00318DF4) {
  case 0:
    if (_func_000CC2C0()) {
      D_0031A954 = 1;
      return;
    }
    _func_000CC440();
    D_0031A9F5 = 0;
    p = &D_00318D40;
    do {
      if (*p != 0 && _func_000CC4F0(*p))
        D_0031A9F5 = 1;
      p += 5;
    } while (p != &D_00318DF4);
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AF8 * 0x18) != 0) {
      done = false;
      i = 0;
      p = &D_00318D44;
      do {
        if (!done && p[-1] != 0 && _func_000CC4F0(p[-1]) && *p != -1) {
          _func_000CC300(i);
          D_00318E20 = 0.25f;
          D_0031AC90 = 0;
          done = true;
        }
        p += 5;
        i++;
      } while (p != &D_00318DF8);
    }
    return;
  case 3:
    D_0031A954 = 0;
    D_00318DF4 = 2;
    D_0031AC8C = 0;
    D_00318DF8 = 0x14;
    D_0031AC88 = 0;
    return;
  case 2:
    D_0031A954 = 0;
    _func_000CC440();
    if (D_0031AC8C != D_00318DF8) {
      do {
        _func_00131210((float)_func_0009A880());
        k = _func_0013E3F4() % 9;
        if ((&D_00318D44)[k * 5] != -1 && D_0031AC88 != (&D_00318D40)[k * 5]) {
          D_0031AC88 = (&D_00318D40)[k * 5];
          _func_000CC300(k);
          D_00318E20 = 0.01f;
          D_0031AC90 = 2;
          D_0031AC8C = D_0031AC8C + 1;
          return;
        }
      } while (D_0031AC8C != D_00318DF8);
    }
    D_00318DF4 = 0;
    D_0031AC4A = 1;
    return;
  case 1:
    obj = D_00318DFC;
    D_0031A954 = 0;
    _func_00110060(obj, m50);
    _func_00110060(*(unsigned *)(D_00318D10 + 0x2c), md0);
    _func_0012F310(m90, md0);
    _func_0012F250(m110, m50, m90);
    D_00318E04 = (D_001D27B0 / (float)D_001E4618) / D_00318E20 + D_00318E04;
    if (D_00318E04 >= D_001D27B0) {
      D_00318E04 = 1.0f;
      D_00318DF4 = D_0031AC90;
    }
    vec3_sub(vec, D_00318E14, D_00318E08);
    _func_0012ECA0(vec, D_00318E04);
    vec3_add(me0, D_00318E08, vec);
    _func_0012F2E0(m110, md0);
    _func_001105E0(obj, m110, 1);
    return;
  }
}

void func_000D2750(void)
{
    extern unsigned D_00308158, g_player;
    int func_00103210(...); int func_00102E80(...); int func_00110420(...); int func_00110480(...);
    int func_00110330(...); int func_00110060(...); int func_001105E0(...); int func_00110000(...);
    int func_000CC130(...); int func_000CD0A0(...); int object_get_property(...); int func_000CC7C0(...);
    int func_0005CCC0(...); int func_0002D7B0(...); int func_0009D3E0(...); int func_001033A0(...);
    int func_000CCB10(...); int func_00100C30(...);
    float c[16], b[16];
    __declspec(align(16)) float a[16];
    D_0031A9F6=0; D_0031A9F4=1; D_0031A9F5=0;
    D_00311524 |= 2;
    func_00102E80(func_00103210(&D_001DAA80));
    if (**(unsigned **)(D_00313B60+0x2c)) func_00110420(**(unsigned **)(D_00313B60+0x2c),D_00313B60);
    func_00110480(**(unsigned **)(*(unsigned *)(D_00318D14+0x2c)+0x2c),D_00313B60,0);
    func_00110330(*(unsigned *)(D_00318D14+0x2c),0);
    func_00110330(*(unsigned *)(D_00318D10+0x2c),1);
    func_00110060(*(unsigned *)(D_00318D10+0x2c),b);
    b[12]=0;b[13]=0;b[14]=0;
    func_001105E0(*(unsigned *)(D_00318D10+0x2c),b,1);
    func_00110000(*(unsigned *)(D_00318D10+0x2c));
    unsigned v=**(unsigned **)(*(unsigned *)(D_00318D10+0x2c)+0x2c);
    if(v) func_00110420(v,*(unsigned *)(D_00318D10+0x2c));
    func_00110480(**(unsigned **)(*(unsigned *)(D_00318D14+0x2c)+0x2c),*(unsigned *)(D_00318D10+0x2c),8);
    func_000CC130();
    D_0031A9B0=0;D_0031A9C4=0;
    D_0031A9AC=((D_0031AC49!=0)-1)&2;
    func_000CD0A0();
    D_0031A9E8=0x3fa00000;
    float *p=(float *)object_get_property(D_00308158,&D_001DAA94,0);
    if(p){
        unsigned f=(int)*p;
        D_00318D1C=f&1;D_00318E30=(f>>1)&1;D_0031A9B4=(f>>2)&1;D_0031A9E0=(f>>3)&1;
    }
    if(D_0031A9E0) D_0031A9D8=0x3f7d70a4;
    func_00110060(*(unsigned *)(D_00318D14+0x2c),c);
    func_00110060(*(unsigned *)(D_00318D10+0x2c),a);
    a[12]=c[12];a[13]=c[13];a[14]=c[14];
    func_001105E0(*(unsigned *)(D_00318D10+0x2c),a,1);
    func_00110000(*(unsigned *)(D_00318D10+0x2c));
    func_000CC7C0();
    D_0031A954=1;D_0031A955=1;D_0031A9E4=0;
    func_0005CCC0(8);
    func_0002D7B0(g_player,1);
    D_0031151E|=8;
    func_0009D3E0(g_player);
    func_00110330(*(unsigned *)(g_player+0x2c),0);
    func_001033A0(&func_000CCB10);
    func_00100C30(0x3f000000);
}
#pragma optimize("", on)
void func_000D2A00(void)
{
  int func_00136450(...);
  int func_0002DF20(...);
  extern undefined4 g_player;
  int func_0005CCC0(...);
  int func_000A29C0(...);
  int func_000A2840(...);
  int func_001105E0(...);
  extern undefined4 D_0031AD00;
  extern undefined D_0031AD50;
  extern undefined4 D_0031ADF0;
  extern undefined D_0031AE40;
  extern undefined4 D_0031B7E8;
  extern undefined D_0031B7F0;
  int func_00110000(...);
  int func_0009C590(...);
  extern undefined D_001D7BD4;
  int func_0009D3E0(...);
  int func_0009D640(...);
  extern undefined D_0031ACA0;
  int func_00107C40(...);
  extern undefined4 D_003251DC;
  extern undefined4 D_00308158;
  int func_00110760(...);
  extern undefined4 D_0031B844;
  extern undefined4 D_0033116C;
  extern undefined4 D_0031B848;
  int func_00124AD0(...);
  int func_00101110(...);
  extern undefined4 D_00313B54;
  int func_001052A0(...);
  int func_000687F0(...);
  undefined4 uVar1;
  
  func_00136450();
  func_0002DF20(g_player);
  func_0005CCC0(1);
  func_000A29C0(0);
  func_000A2840();
  func_001105E0(D_0031AD00,((undefined *)&D_0031AD50),0);
  func_001105E0(D_0031ADF0,((undefined *)&D_0031AE40),0);
  func_001105E0(*(undefined4 *)(D_0031B7E8 + 0x2c),((undefined *)&D_0031B7F0),0);
  func_00110000(D_0031AD00);
  func_00110000(D_0031ADF0);
  uVar1 = func_0009C590(((undefined *)&D_001D7BD4));
  func_0009D3E0(uVar1);
  uVar1 = func_0009C590(((undefined *)&D_001D7BD4));
  func_0009D640(uVar1);
  if (D_0031ACA0 != '\0') {
    func_00107C40(D_003251DC,D_00308158,D_00308158);
  }
  func_00110760(D_0031B844);
  D_0033116C = D_0031B848;
  func_00124AD0();
  func_00101110(D_00313B54);
  func_001052A0();
  func_000687F0();
  return;
}

#pragma optimize("y", on)
char func_000D2AF0(void* o) { extern float _D_001DABA0,_D_001DAB9C; extern char _D_0031B094[],_D_0031B3C4[]; float _func_0009A8A0(); void _func_00110060(int, float*); float _func_00131210(float);
 struct E { int id; char* obj; char pad[0xcc]; char flag; char pad2[7]; float z; char pad3[0x30]; };
 char done=0; int count=10; float f; char found;
 do {
  if(count-- <= 0) goto out;
  f=_D_001DAB9C-_func_0009A8A0()*_D_001DABA0; found=0;
  char** p=(char**)_D_0031B094;
  do {
   E* e=(E*)(p-1);
   if(e->flag) { __declspec(align(16)) float v[16]; _func_00110060(e->id, v);
    float d=e->z-v[0]; v[0]=*(float*)(e->obj+0x30);
    float r=_func_00131210(d);
    if(v[0]*4.0f > r) found=1; }
   p+=0x44;
  } while((int)p<(int)_D_0031B3C4);
 } while(found);
 done=1;
out:
 *(float*)((char*)o+0xdc)=f; return done; }
#pragma optimize("", on)
void func_000D2BC0(void)
{
  extern char D_0031B12C, D_001D2A60;
  extern float D_001D27EC, D_001DABA4;
  int func_000A29C0(...);
  int func_0012ED50(int, int, int);
  int func_0012E5C0(...);
  double func_0012E780(...);
  char func_000D4FB0(int, char *, int, int, int, int);
  int func_0012E700(...);
  double func_0012E970(...);
  int func_00110060(...);
  int func_001105E0(...);
  int *puVar1;
  double lVar2;
  char local_69;
  float local_68;
  char local_60[16];
  char local_50[48];
  int local_20;
  int local_1c;
  int local_18;

  local_69 = '\0';
  func_000A29C0(1);
  puVar1 = (int *)&D_0031B12C;
  do {
    if (*(char *)(puVar1 + 0xe) != '\0') {
      switch (*(char *)(puVar1 + 0x1a)) {
      case 0:
        if (*(unsigned char *)((int)puVar1 + 0x69) == 0) {
          *(char *)(puVar1 + 0x1a) = 1;
        }
        else {
          *(char *)((int)puVar1 + 0x69) = *(char *)((int)puVar1 + 0x69) - 1;
        }
        break;
      case 1:
        if (*(char *)(puVar1 + 0x11) == '\0') {
          local_68 = *(float *)&puVar1[0xd];
        }
        else {
          local_68 = *(float *)&puVar1[0xd] * D_001D27EC;
        }
        func_00110060(puVar1[-0x27], local_50);
        func_0012ED50((int)local_60, (int)(puVar1 + 9), *(int *)&local_68);
        func_0012E5C0(&local_20, local_60);
        func_001105E0(puVar1[-0x27], local_50, 0);
        lVar2 = func_0012E780(&local_20, puVar1 - 2);
        if ((puVar1[1] == 0) || (puVar1[1] == 1)) {
          float f = (float)lVar2;
          local_69 = func_000D4FB0((int)(puVar1 - 0x27), &D_001D2A60, *(int *)&f, 0x41c80000, 1, 0x3e4ccccd);
        }
        if (local_69 != '\0') {
          puVar1[-2] = local_20;
          puVar1[-1] = local_1c;
          *puVar1 = local_18;
        }
        func_0012E700(local_60, &local_20, puVar1 + 5);
        lVar2 = func_0012E970(local_60);
        if (D_001DABA4 < lVar2) {
          *(char *)(puVar1 + 0xe) = 0;
        }
      }
    }
    puVar1 = puVar1 + 0x44;
  } while ((int)puVar1 < 0x43f8);
}

#pragma optimize("y", on)
int func_000D2D40(int key)
{
 int i = 0;
 for (S_0031B3C0 *p = D_0031B3C0; (int)p < (int)(D_0031B3C0 + 16); p++, i++)
  if (key == p->key) return D_0031B3C0[i].val;
 return -1;
}
#pragma optimize("", on)
#pragma optimize("y", on)
unsigned char func_000D2D70(void* p,int a,int b) {
 extern float _D_001D27B8,_D_001D27B0;
 *(char*)((char*)p+0xe0)=1;
 if (!*(char*)((char*)p+a*8+0xe4)) {
   if (!*(char*)((char*)p+b*8+0xe4)) return 0;
   a=b;
 }
 if (*(float*)((char*)p+a*8+0xe8) > _D_001D27B8) { *(float*)((char*)p+a*8+0xe8)-=_D_001D27B0; return 0; }
 *(char*)((char*)p+a*8+0xe4)=0;
 return 1;
}

char _func_000D2DF0(int *pos, int *dst)
{
    extern S_0031B3C0 D_0031B7C0[];
    void _func_00110060(unsigned, float *);
    float _func_0009A8A0(void);
    void _func_0012FE20(float *, int, int, int);
    void _func_001105E0(unsigned, float *, int);
    void _func_00110000(unsigned);
    __declspec(align(16)) float m[16];
    S_0031B3C0 *e;
    float *f;
    float t;
    e = D_0031B3C0;
    do {
        if (e->val == 0) {
            f = (float *)e;
            _func_00110060(e->key, m);
            ((int *)m)[12] = pos[0]; ((int *)m)[13] = pos[1]; ((int *)m)[14] = pos[2];
            t = _func_0009A8A0() * 6.2831855f;
            f[11] = 0.0f;
            f[12] = 0.0f;
            f[13] = t - 3.1415927f;
            t = _func_0009A8A0() * 6.2831855f;
            f[8] = 1.5707964f;
            f[9] = 0.0f;
            f[10] = t - 3.1415927f;
            _func_0012FE20(m, *(int *)&f[8], *(int *)&f[9], *(int *)&f[10]);
            _func_001105E0(e->key, m, 0);
            _func_00110000(e->key);
            ((int *)f)[2] = dst[0]; ((int *)f)[3] = dst[1]; ((int *)f)[4] = dst[2];
            f[5] = 0.0f; f[6] = 0.0f; f[7] = 0.0f;
            return e->val = 1;
        }
        e++;
    } while ((int)e < (int)D_0031B7C0);
    return 0;
}

void func_000D2ED0(void* obj,void* out) {
 extern char _D_0031AF24[],_D_0031B0A4[],_D_0031AF14[];
 extern float _D_001D29FC,_D_001DABB0,_D_001D27B8,_D_001DABAC,_D_001DABA8;
 float _func_0009A8A0(...); void _func_0012FE20(...);
 char *p; int i; int idx=-1; float *f; int *s;
 i=0; p=_D_0031AF24;
 do { if (!*p) { idx=i; break; } p+=0x18; i++; } while ((int)p < (int)_D_0031B0A4);
 _D_0031AF24[idx*0x18]=1; *(char*)((char*)obj+4)=5; *(int*)((char*)obj+0x3c)=0;
 f=(float*)((char*)obj+0x38);
 *f=_func_0009A8A0()*_D_001D29FC-_D_001DABB0;
 *f += (*f < 0.0f) ? _D_001DABAC : _D_001DABA8;
 ((void(*)(void*,int,int,float))_func_0012FE20)(out,0,0,*f);
 s=(int*)(_D_0031AF14+i*0x18);
 *(int*)((char*)out+0x30)=s[0];
 *(int*)((char*)out+0x34)=s[1];
 *(int*)((char*)out+0x38)=s[2];
 *(int*)((char*)out+0x3c)=s[3];
}

#pragma optimize("y", on)
void func_000D2F90(void* param_1) {
 int func_00110060(...); extern int D_0031ACB0;
 int vec3_rotate(...); extern char D_0031B870;
 int vec3_add(...); extern char D_0031AE30;
 __m128 dummy = _mm_setzero_ps();
 unsigned int v[3];
 int a[16];
 func_00110060(D_0031ACB0,a);
 v[0]=0; v[1]=0xc38c0000; v[2]=0xc2f00000;
 vec3_rotate(v,&D_0031B870);
 vec3_add(param_1,&D_0031AE30,v);
}
#pragma optimize("y", off)

