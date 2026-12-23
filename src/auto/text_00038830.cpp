/* 11 functions from 0x00038830 to 0x000397BA, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_00038830(int param_1, int param_2)
{
  extern float *object_get_property(int, void *, int);
  extern char D_001D43EC[];
  extern void anim_play(int, int, float, float, float, float);
  extern int func_00110300(int, void *, int);
  extern char D_001D3BBC[];
  extern void func_00110330(int, int);
  float *v;
  int r;
  v = object_get_property(param_1, D_001D43EC, 0);
  anim_play(param_1 + 100, 1, v[0], v[1], v[2], 0.2f);
  *(int *)(param_2 + 0x310) = 0;
  *(int *)(param_2 + 0x314) = 0;
  *(int *)(param_2 + 0x318) = 0;
  *(char *)(param_2 + 0x1a8) = 1;
  if (*(float *)(param_2 + 0x9c) < -300.0f)
    *(float *)(param_2 + 0x9c) = -75.0f;
  else if (*(float *)(param_2 + 0x9c) < 0.0f)
    *(float *)(param_2 + 0x9c) = *(float *)(param_2 + 0x9c) * 0.25f;
  r = func_00110300(*(int *)(param_1 + 0x2c), D_001D3BBC, 0);
  *(int *)(param_2 + 0x31c) = r;
  func_00110330(r, 1);
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct Vec2H { float x, y; };
struct Vec3H { float x, y, z; };
struct __declspec(align(16)) MatrixH { float m[16]; };
struct ContactH { int v[16]; };
struct AnimH { int start, end; float speed; };
struct ButtonH { float value; char pad04[0xc]; short pressed; char pad12[6]; };
struct PadH { char pad00[0x10]; ButtonH *buttons; };
struct HeroH { char pad00[0x2c]; int frame; char pad30[4]; float height; char pad38[0x2c]; char anim[4]; };
struct HeroStateH {
  int state;
  char pad004[0xc];
  MatrixH matrix;
  MatrixH previous;
  char pad090[8];
  Vec3H velocity;
  char pad0a4[0xc];
  Vec3H input;
  Vec3H boxMin;
  Vec3H boxMax;
  char pad0d4[0xcf];
  char interacting;
  char pad1a4[2];
  char pushing;
  char pad1a7;
  char bounced;
  char pad1a9;
  char moved;
  char pad1ab[5];
  float ledgeHeight;
  char pad1b4[8];
  int landed;
  char pad1c0[0x34];
  float delay;
  int unk1f8;
  char pad1fc[0x114];
  int step;
  float speed;
  int unk318;
  int prop;
  char pad320[0x26];
  char unk346;
  char unk347;
  char pad348[0xc8];
  union {
    char side;
    int mode;
    float time;
    struct { int pad; float height; } wall;
    MatrixH matrix410;
  };
};
struct MoveH {
  unsigned int flags;
  Vec3H delta;
  float unk10;
  float slopeX, slopeZ;
  Vec3H boxMin;
  Vec3H boxMax;
  char pad34[0xc];
  unsigned int result;
  char pad44[0xc];
  MatrixH matrix;
  float stepHeight, wallHeight, ledgeHeight;
  char pad9c[0xc];
  ContactH contact;
  int unke8;
  int unkec;
  char padf0[0x44];
  int unk134;
  int unk138;
  char pad13c[0x10];
  void *list;
  char pad150[0x10];
};
inline void copy_vec3h(Vec3H *to, const Vec3H *from) { to->x = from->x; to->y = from->y; to->z = from->z; }

void func_00038900(int param_1, int *p) {
int func_0002F450(...); int func_00131220(...);
extern float D_001E461C, D_001D2808, D_001D27B8, D_001D314C, D_001E3A8C, D_001D3B20;
int func_0012EA00(...); int func_000B5650(...);
volatile int local[88]; float dx, dz, v;
if (p[0xc4] == 1 || p[0xc4] == 0) {
if (*(char *)(p+0x6a)) func_0002F450(param_1,p);
dx=(float)p[0x2c]; dz=(float)p[0x2e]; v=(float)func_00131220(dx*dx+dz*dz);
p[0xc5]=(int)(D_001E461C*v*D_001D2808+(float)p[0xc5]);
if (dx == D_001D27B8 && dz == D_001D27B8) { dx=(float)p[0xc]; v=(float)p[0xe]; } else { func_0012EA00(&dx); v=dz; }
p[0x26]=(int)(dx*(float)p[0xc5]); p[0x28]=(int)(v*(float)p[0xc5]);
v=(float)p[0xc5]-(float)p[0xc5]*(float)p[0xc5]*D_001E461C*D_001D314C; p[0xc5]=(int)v;
if(v<D_001D27B8) p[0xc5]=0;
v=D_001E3A8C*D_001E461C+(float)p[0x27];
if(v>D_001D3B20) p[0x27]=(int)v;
else if(D_001D3B20<=((float)p[0x27]-D_001E3A8C*D_001E461C)) p[0x27]=(int)0xc3960000;
else p[0x27]=(int)((float)p[0x27]-D_001E3A8C*D_001E461C);
} local[87]=0; }

void func_00039100(int param_1, int param_2)
{
  int anim_play(...);
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 0x410);
  if (puVar1 != (undefined4 *)0x0) {
    anim_play(param_1 + 100,1,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
  }
  return;
}

void func_00039140(int p, undefined4 *out) { int anim_is_playing(...); char func_000B5650(...); int func_000451C0(...); int x=anim_is_playing(p+100); if(x==0) { if(func_000B5650(5)==0 && func_000B5650(14)==0) func_000451C0(); else { *out=0x20; *(char*)((char*)out+0x1a0)=0; } } }

int func_000ACFB0(int,int);
int func_00039190(int a,int b) { return func_000ACFB0(2,0); }

void func_000391B0(int p) { int object_get_property(...); int anim_play(...); void func_000120B0(int,float,int,int); extern char D_001D445C; extern float D_001D27B0; unsigned int *q=(unsigned int*)object_get_property(p,&D_001D445C,0); anim_play(p+100,1,q[0],q[1],q[2],0x3e4ccccd); func_000120B0(p+0x150,(float)(q[1]-q[0])/(*(float*)&q[2])+D_001D27B0,1,0); }

void func_00039220(int param_1, undefined4 *param_2)
{
  int anim_is_playing(...);
  int iVar1;
  
  iVar1 = anim_is_playing(param_1 + 100);
  if (iVar1 == 0) {
    *param_2 = 2;
    param_2[0x27] = 0;
    param_2[0x28] = 0;
    param_2[0x26] = 0;
  }
  return;
}

void func_00039260(int param_1, int param_2)
{
  int func_00011D20(...);
  int func_00107C40(...);
  extern int D_003251B8;
  extern int D_00325200;
  extern int D_00325150;
  int object_get_property(...);
  extern undefined D_001D3FC4;
  int anim_play(...);
  int func_0002D030(...);
  char cVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_2 + 0x98) = 0;
  *(undefined4 *)(param_2 + 0x9c) = 0;
  *(undefined4 *)(param_2 + 0xa0) = 0;
  cVar1 = func_00011D20(param_1);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined1 *)(param_1 + 0x174) = 1;
    *(undefined4 *)(param_1 + 0x16c) = 0;
    *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_2 + 0x40);
    *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_2 + 0x44);
    *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_2 + 0x48);
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined4 *)(param_1 + 0x178) = 1;
    func_00107C40(D_003251B8,param_1,0);
    func_00107C40(D_00325200,param_1,0);
    func_00107C40(D_00325150,param_1,0);
  }
  puVar2 = (undefined4 *)object_get_property(param_1,((undefined *)&D_001D3FC4),0);
  anim_play(param_1 + 100,1,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
  func_0002D030(param_1);
  return;
}

void func_00039330(int param_1, undefined4 *param_2)
{
  int anim_is_playing(...);
  extern undefined4 D_00324B08;
  extern undefined4 D_00324B30;
  int func_00044E50(...);
  void func_00039140(int p, undefined4 *out);
  int iVar1;
  
  iVar1 = anim_is_playing(param_1 + 100);
  if (iVar1 == 0) {
    if ((D_00324B08 != 0) || (D_00324B30 != 0)) {
      func_00044E50();
      return;
    }
    *param_2 = 0x1e;
    param_2[0x104] = 0;
    func_00039140((int)(param_1), (undefined4 *)(param_2));
  }
  return;
}

void func_00039380(char *obj, char *state)
{
  int func_001100A0(...), func_0012F7A0(...), func_0012ED20(...), func_00107C40(...), func_000A22B0(...), func_0002D030(...), func_0008BDC0(...);
  float func_0012EA60(...);
  int *func_0009C7A0(...);
  bool func_00011D20(...);
  extern int D_003251B8, D_00325200, D_00325150;
  extern char D_001D4474[];
  struct Vec3 { float x, y, z; };
  struct Vec4 { float x, y, z, w; };
  char *self = obj;
  char *st = state;

  if (*(char **)(st + 0x414) != 0) {
    Vec3 dir;
    Vec4 a;
    Vec4 b;
    char *node;
    func_001100A0(*(int *)(self + 0x2c), &node);
    a.x = *(float *)(self + 0xe8);
    a.y = *(float *)(self + 0xec);
    a.z = *(float *)(self + 0xf0);
    func_0012F7A0(&a, node);
    char *target = *(char **)(st + 0x414);
    b.x = *(float *)(target + 0xe8);
    b.y = *(float *)(target + 0xec);
    b.z = *(float *)(target + 0xf0);
    char *node2;
    func_001100A0(*(int *)(target + 0x2c), &node2);
    func_0012F7A0(&b, node2);
    dir.x = a.x - b.x;
    dir.y = 0;
    dir.z = a.z - b.z;
    func_0012EA60(&dir);
    func_0012ED20(st + 0x98, &dir, 0x43fa0000);
  } else {
    *(int *)(st + 0x98) = 0;
    *(int *)(st + 0xa0) = 0;
  }
  *(int *)(st + 0x9c) = 0x44bb8000;
  if (!func_00011D20(self)) {
    *(char *)(self + 0x174) = 1;
    *(int *)(self + 0x16c) = *(int *)(st + 0x410);
    int held = *(int *)(st + 0x414);
    if (held != 0) {
      *(int *)(self + 0x160) = held;
      *(int *)(self + 0x178) = 0;
    } else {
      *(int *)(self + 0x160) = 0;
      *(int *)(self + 0x178) = 1;
    }
    *(int *)(self + 0x150) = *(int *)(st + 0x40);
    *(int *)(self + 0x154) = *(int *)(st + 0x44);
    *(int *)(self + 0x158) = *(int *)(st + 0x48);
    func_00107C40(D_003251B8, self, 0);
    func_00107C40(D_00325200, self, 0);
    func_00107C40(D_00325150, self, 0);
  }
  int *v = func_0009C7A0(self, D_001D4474, 0);
  func_000A22B0(self + 0x64, 1, v[0], v[1], v[2], 0x3e4ccccd);
  func_0002D030(self);
  func_0008BDC0(2, 0);
}

void func_00039550(int param_1, int *param_2)
{
  extern float D_001E461C, D_001D39B4, D_001D3B18, D_001D27B8, D_001D37AC, D_001D27F4;
  extern int D_00313B54;
  extern char D_002EDDE8, D_001D3F60;
  int func_0002F450(...);
  int func_0006D7A0(...);
  float func_0012EA60(...);
  int func_0008BFB0(...);
  int func_00011D20(...);
  int func_00103210(...);
  int func_00103960(...);
  __declspec(align(16)) unsigned int loc[88];
  float *pf = (float *)param_2;
  float *lf = (float *)loc;
  int i;
  int dead;

  dead = pf[0x27] > D_001D27B8;
  pf[0x27] = pf[0x27] - D_001E461C * D_001D39B4;
  if (pf[0x27] < D_001D3B18) {
    param_2[0x27] = 0xc53b8000;
  }
  func_0002F450(param_1,param_2);
  for (i = 0; i < 88; i++) loc[i] = 0;
  lf[1] = D_001E461C * pf[0x26];
  lf[3] = D_001E461C * pf[0x28];
  lf[2] = D_001E461C * pf[0x27];
  loc[0] = 0x15b;
  loc[0x53] = (int)&D_002EDDE8;
  func_0006D7A0(param_1,param_2 + 4,loc);
  if (((loc[0x10] & 2) != 0) || ((loc[0x10] & 0x100) != 0) ||
      (((loc[0x10] & 0x40) != 0 &&
        (!((double)D_001D27B8 == (double)lf[0x28]) && (func_0012EA60(&loc[0x27]), lf[0x28] > D_001D37AC)))) ||
      ((loc[0x10] & 0x20) != 0)) {
    *param_2 = 2;
    param_2[0x27] = 0;
    func_0008BFB0(2);
  }
  else {
    if (((loc[0x10] & 0x480) != 0) &&
        (D_00313B54 != 5 || (char)func_00011D20(param_1) == 0)) {
      *(char *)(param_2 + 0x104) = (char)((loc[0x10] >> 10) & 1);
      param_2[0x105] = loc[0x25];
      *param_2 = 0x4c;
      func_0008BFB0(2);
      return;
    }
    if (((loc[0x10] & 0x10) != 0) && (pf[0x27] < D_001D27B8) &&
        (*(float *)(param_1 + 0x34) * D_001D27F4 < lf[0x24])) {
      *param_2 = 0x10;
      param_2[0x26] = 0;
      param_2[0x28] = 0;
      return;
    }
    if (((loc[0x10] & 0x200) == 0) || (lf[0x25] - pf[0x11] <= D_001D27B8)) {
      param_2[0x6f] = 0;
      return;
    }
    if (param_2[0x6f] == 0) {
      int v = func_00103210(&D_001D3F60);
      func_00103960(v,param_1,0);
      param_2[0x26] = 0;
      param_2[0x27] = 0;
      param_2[0x28] = 0;
    }
    param_2[0x6f] = 1;
    if (pf[0x27] < D_001D27B8) {
      *param_2 = 2;
      return;
    }
  }
}

