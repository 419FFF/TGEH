/* 13 functions from 0x000C3BE0 to 0x000C4AB2, found by Ghidra. */
#include "common.h"
struct S_000C3F00_A { unsigned char a, b, pad0[2]; float pos[3]; char pad1[0x14]; int obj; unsigned char c, pad2[3]; int obj2; int pad3; float x, y; char pad4[4]; };
struct S_000C3F00_B { float pos[3]; char pad0[0xc]; int count; int state; char pad1; unsigned char f1; unsigned char f2; char pad2; float v[3]; char pad3[0xc]; int arg[3]; char pad4[0x90 - 0x48]; };
struct S_000C4240 { int obj; char on; char pad[3]; float x, y, z; float vx, vy, vz; float pad2[2]; float lim; };
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct P_000C49A0 { float x, y, z, w; char on; char pad[3]; };
struct S_000C44A0 { int obj; char on; char pad[3]; float x, y, z, vx, vy; int w; float h; };
struct Q_000C44A0 { float x, y, z, w; };
struct P_000C48B0 { float w; char on; char pad[3]; float x, y, z; };

/* the flying level's state: one big struct at D_00314F08 */
struct FlyVec { float x, y, z; };
struct FlyShot { int *obj; char active; FlyVec pos; FlyVec speed; int pad20; float spin, scale; };
struct FlyRing { int *obj; char active, whole; FlyVec pos; char unk14[0x14]; int *obj2; char aimed; int model; int unk34; float unk38, unk3C; };
struct FlyEnemy { int unk0; FlyVec pos; char unk10[0xc]; int health, state; char unk24, aimed, dying; FlyVec start; char unk34[0xc]; int unk40[20]; };
struct FlyGame {
  char unk0[0xc]; int unkC; char unk10[0x48];
  FlyVec ship; char unk64[4];
  FlyVec aim; char unk74[4];
  FlyVec boss; char unk84[0x1c];
  FlyVec stick; char unkAC[0x64]; int world; char unk114[0x174];
  FlyShot shots[16];
  FlyShot bullets[16];
  FlyRing rings[10];
  int unkA88, unkA8C, hits; char aiming; int unkA98, bombTimer, unkAA0, unkAA4;
  FlyEnemy enemies[5];
  FlyVec camera; char unkD84[0xc];
  int sfxD90, sfxD94, sfxD98, sfxD9C, sfxDA0, sfxDA4, unkDA8[3], sfxDB4, sfxDB8, sfxDBC, sfxDC0, sfxDC4;
};
extern char D_00314F08[];
#define FLY ((FlyGame *)D_00314F08)

void func_000C3BE0(void) {
 extern float D_00314FA8,D_00314FAC,D_00314FB0,D_00315C80,D_00315C84,D_00315C88,D_00314F70,D_00314F74,D_00314F78;
 extern float D_001D9CC0,D_001D9CBC,D_001D9CB8,D_001D9CB4,D_001D9CB0,D_001D4EB0,D_001D35FC;
 extern float D_00315720,D_003159BC;
 extern char D_0031599C,D_003159A0,D_00315C8C,D_003159D5,D_00315CA5;
 extern S_000C3F00_A D_00315714[10]; extern S_000C3F00_B D_003159B4[5];
 extern int D_00315018,D_00314F00;
 unsigned char func_0011B020(int,void*,void*,void*,int,void*);
 int scratch[5]; float *v=(float*)scratch; float out[3]; char buf[64];
 D_0031599C=0;
 D_00314F70=D_00314FA8*D_001D9CC0+D_00315C80;
 D_00314F74=D_00314FAC*D_001D9CBC+D_00315C84;
 D_00314F78=D_00314FB0+D_00315C88+D_001D9CB8;
 float *p=&D_00315720;
 do {
 if(*((char*)p-12) && *((char*)p-11)){
 long double dz=(long double)*p-D_00315C88;
 long double scale=(long double)D_001D9CB4*dz;
 ((int*)v)[2]=*(int*)p;
 v[0]=D_00314FA8; v[0]*=(float)scale; v[0]*=D_001D9CC0;v[0]+=D_00315C80;
 v[1]=(float)scale;v[1]*=D_00314FAC;v[1]*=D_001D9CBC;v[1]+=D_00315C84;
 if((float)fabs((long double)v[0]-p[-2])<D_001D4EB0 && (float)fabs((long double)v[1]-p[-1])<D_001D4EB0){
 if((float)dz<D_001D9CB0){
 *((char*)p+0x1c)=1;
 *(int*)&D_00314F70=((int*)v)[0];*(int*)&D_00314F74=((int*)v)[1];*(int*)&D_00314F78=((int*)v)[2];
 D_0031599C=1;
 }
 }else *((char*)p+0x1c)=0;
 }
 p+=16;
 }while((int)p<(int)&D_003159A0);
 if(func_0011B020(D_00315018,&D_00315C80,&D_00314F70,out,0,buf)){
 *(int*)&D_00314F70=((int*)out)[0];*(int*)&D_00314F74=((int*)out)[1];*(int*)&D_00314F78=((int*)out)[2];
 }
 if(D_00314F00==7){
 p=&D_003159BC;
 do {
 if(((unsigned int*)p)[4]!=0){
 long double scale=((long double)*p-D_00315C88)*D_001D9CB4;
 int z=*(int*)p;
 float x=(float)((long double)D_00314FA8*scale*D_001D9CC0+D_00315C80);
 long double y=scale*D_00314FAC*D_001D9CBC+D_00315C84;
 if((float)fabs((long double)x-p[-2])<D_001D35FC && (float)fabs(y-p[-1])<D_001D35FC){
 *((char*)p+0x19)=1;
 D_00314F74=(float)y;D_00314F70=x;*(int*)&D_00314F78=z;D_0031599C=1;
 } else *((char*)p+0x19)=0;
 }
 p+=36;
 }while((int)p<(int)&D_00315C8C);
 }else{
 char *q=&D_003159D5;
 do{*q=0;q+=0x90;}while((int)q<(int)&D_00315CA5);
 }
}

void func_000C3E40(void)
{
  struct Vec { float x, y, z; };
  struct Target { int *obj; char active, hit; Vec pos; char rest[0x2c]; };
  struct Game {
    char unk0[0x58]; Vec ship; char unk64[0x7A4];
    Target targets[10];
    int unkA88, unkA8C, hits; char unkA94[0x32C];
    int sound; char unkDC4[0x2BC];
    int total; char unk1084[0x90];
    float ratio;
  };
  extern char D_00314F08[];
  void func_00103990(int, int), func_00110330(int, int);
  int i;

  for (i = 0; i < 10; i++) {
    if (((Game *)D_00314F08)->targets[i].active && !((Game *)D_00314F08)->targets[i].hit
        && (float)fabs(((Game *)D_00314F08)->targets[i].pos.x - ((Game *)D_00314F08)->ship.x) < 300.0f
        && (float)fabs(((Game *)D_00314F08)->targets[i].pos.y - ((Game *)D_00314F08)->ship.y) < 300.0f
        && (float)fabs(((Game *)D_00314F08)->targets[i].pos.z - ((Game *)D_00314F08)->ship.z) < 400.0f) {
      func_00103990(((Game *)D_00314F08)->sound, 0);
      ((Game *)D_00314F08)->targets[i].active = 0;
      ((Game *)D_00314F08)->hits++;
      float hits = (float)((Game *)D_00314F08)->hits;
      float total = (float)((Game *)D_00314F08)->total;
      ((Game *)D_00314F08)->ratio = hits / total;
      func_00110330(((Game *)D_00314F08)->targets[i].obj[11], 0);
    }
  }
}

void func_000C3F00(void)
{
  extern char D_001D7108[];
  void func_00103990(int, int), func_0007F4C0(float, FlyVec *), func_00110330(int, int), func_00091510(char *, int, int *, int, int);
  int i;

  if (FLY->bombTimer != -1) {
    FLY->bombTimer++;
    if (FLY->bombTimer == 5) {
      FLY->bombTimer = -1;
      return;
    }
    if (FLY->bombTimer == 2) {
      for (i = 0; i < 10; i++) {
        if (FLY->rings[i].active && FLY->rings[i].whole && FLY->rings[i].aimed) {
          func_00103990(FLY->sfxDB8, 0);
          func_0007F4C0(500.0f, &FLY->rings[i].pos);
          FLY->rings[i].whole = 0;
          func_00110330(FLY->rings[i].model, 0);
          func_00110330(FLY->rings[i].obj2[11], 1);
          FLY->rings[i].unk38 = 0.0f;
          FLY->rings[i].unk3C = 500.0f;
        }
      }
      for (i = 0; i < 5; i++) {
        if (FLY->enemies[i].health != 0 && FLY->enemies[i].aimed) {
          func_00103990(FLY->sfxD98, 0);
          FLY->enemies[i].health--;
          FLY->enemies[i].state = 3;
          if (FLY->enemies[i].health == 0) {
            FLY->enemies[i].dying = 1;
            FLY->enemies[i].start.x = FLY->enemies[i].pos.x;
            FLY->enemies[i].start.y = FLY->enemies[i].pos.y;
            FLY->enemies[i].start.z = FLY->enemies[i].pos.z;
            func_00103990(FLY->sfxD90, 0);
            func_0007F4C0(1000.0f, &FLY->enemies[i].pos);
            func_00091510(D_001D7108, FLY->unkC, FLY->enemies[i].unk40, 1, 0);
          }
        }
      }
    }
  }
}

void func_000C4020(void)
{
  extern int D_00315F9C, D_003159A4, D_00313A88, D_00307D08, D_00315CA4;
  extern unsigned char D_00315C90;
  int func_00103990(...);
  if (D_00315F9C != 0)
    D_00315F9C--;
  if (D_00315C90 && (D_003159A4 == -1 || D_003159A4 == 4))
  {
    char *entry = *(char **)(D_00307D08 + 0x10) + D_00313A88 * 0x18;
    if (*(short *)(entry + 0x10) != 0 || (*(float *)entry != 0.0f && D_00315F9C == 0))
    {
      func_00103990(D_00315CA4, 0);
      D_003159A4 = 0;
      D_00315F9C = 10;
    }
  }
}

void func_000C40A0(void) {
 extern int D_003159A0,D_00315CA8,D_00314F60,D_00314FB4,D_00314FB8,D_00314FC4,D_00314FC8,D_00315CAC,D_00314F00,D_00314F04;extern unsigned char D_0031151C,D_00315C90;extern float D_001E4908[8],D_00315FA4;
 int sound_play(...),func_0007F4C0(...),func_00131310(...),func_000A4010(...);
 if(D_003159A0||!D_0031151C)return;sound_play(D_00315CA8,0);func_0007F4C0(0x43fa0000,&D_00314F60);D_00315C90=0;
 unsigned int v=func_00131310();D_00315FA4=D_001E4908[v&7];func_000A4010(D_0031151C-1);
 if((unsigned char)D_0031151C>0){D_003159A0=0x4b;D_00314FC4=D_00314FB4;D_00314FC8=D_00314FB8;return;}
 sound_play(D_00315CAC,0);D_00314F00=11;D_00314F04=0;D_00315C90=0;
}

void func_000C4160(void)
{
  extern float D_003151A8, D_00315468;
  extern float D_001E461C, D_00314F68, D_001D27F8;
  int func_0012F120(...), func_0012FE20(...), func_0012F910(...), func_001105E0(...), func_00110330(...);
  __declspec(align(16)) float m[16];
  float *v = &D_003151A8;
  do {
    S_000C4240 *p = (S_000C4240 *)(v - 6);
    if (p->on) {
      p->x = D_001E461C * p->vx + p->x;
      p->y = D_001E461C * p->vy + p->y;
      p->z = D_001E461C * p->vz + p->z;
      if (p->z < D_00314F68 - D_001D27F8) {
        p->on = 0;
        func_00110330(*(int *)(p->obj + 0x2c), 0);
      } else {
        func_0012F120(m);
        func_0012FE20(m, 0, 0, 0);
        m[12] = p->x;
        m[13] = p->y;
        m[14] = p->z;
        func_0012F910(m, 0x3f000000);
        func_001105E0(*(int *)(p->obj + 0x2c), m, 0);
      }
    }
    v += 11;
  } while ((int)v < (int)&D_00315468);
}

void func_000C4240(void)
{
  extern char D_00315460;
  extern char D_00315720;
  extern float D_001E461C, D_00314F68, D_00314F60, D_00314F64, D_001D4EB0;
  extern int D_00315CBC;
  int func_0012F120(...), func_0012FE20(...), func_0012F910(...), func_001105E0(...), sound_play(...), func_0007F4C0(...), func_00110330(...);
  __declspec(align(16)) float m[16];
  char *position = &D_00315460;
  do {
    S_000C4240 *p = (S_000C4240 *)(position - 0x10);
    if (p->on) {
      p->x = D_001E461C * p->vx + p->x;
      p->y = D_001E461C * p->vy + p->y;
      p->z = D_001E461C * p->vz + p->z;
      func_0012F120(m);
      func_0012FE20(m, 0, 0x40490fdb, 0);
      func_0012F910(m, 0x3fc00000);
      m[12] = p->x;
      m[13] = p->y;
      m[14] = p->z;
      func_001105E0(*(int *)(p->obj + 0x2c), m, 0);
      if (p->z < D_00314F68 + p->lim) {
        sound_play(D_00315CBC, 0);
        func_0007F4C0(0x447a0000, &p->x);
        p->on = 0;
        func_00110330(*(int *)(p->obj + 0x2c), 0);
        if ((float)fabs(p->x - D_00314F60) < D_001D4EB0 && (float)fabs(p->y - D_00314F64) < D_001D4EB0)
          func_000C40A0();
      }
    }
    position += sizeof(S_000C4240);
  } while ((int)position < (int)&D_00315720);
}

#pragma optimize("p", off)
void func_000C4370(float param_1, float param_2, float param_3)
{
  extern char D_00315194, D_00315190, D_00315454;
  extern float D_00314F80, D_00314F84, D_00314F88;
  extern char D_00315198, D_0031519C, D_003151A0, D_003151A4, D_003151A8, D_003151AC;
  extern int D_00315C9C;
  int func_0012F120(...);
  int func_0012FE20(...);
  int func_001105E0(...);
  int func_00110330(...);
  int func_00110000(...);
  int sound_play(...);
  int i = 0;
  char *pc = &D_00315194;
  float fv;
  __declspec(align(16)) float m[15];
  do {
    if (*pc == 0) {
      param_3 = 1.0f / param_3;
      i = i * 0x2c;
      *(volatile float *)(&D_00315198 + i) = *(volatile float *)&D_00314F80;
      *(volatile float *)(&D_0031519C + i) = *(volatile float *)&D_00314F84;
      *(volatile float *)(&D_003151A0 + i) = *(volatile float *)&D_00314F88;
      *(volatile float *)(&D_003151A4 + i) = (param_1 * 1600.0f - D_00314F80) * param_3;
      *(volatile float *)(&D_003151A8 + i) = ((param_2 * 1200.0f + 5000.0f) - D_00314F84) * param_3;
      fv = 50000.0f - D_00314F88;
      *(volatile float *)(&D_003151AC + i) = fv * ((&D_00315194)[i] = 1, param_3);
      func_0012F120(m);
      func_0012FE20(m, 0, 0, 0);
      m[12] = *(float *)(&D_00315198 + i);
      m[13] = *(float *)(&D_0031519C + i);
      m[14] = *(float *)(&D_003151A0 + i);
      func_001105E0(*(int *)(*(int *)(&D_00315190 + i) + 0x2c), m, 0);
      func_00110330(*(int *)(*(int *)(&D_00315190 + i) + 0x2c), 1);
      func_00110000(*(int *)(*(int *)(&D_00315190 + i) + 0x2c));
      sound_play(D_00315C9C, 0);
      return;
    }
    pc += 0x2c;
    i++;
  } while ((int)pc < (int)&D_00315454);
}
#pragma optimize("", on)
void func_000C44A0(float a, float b, int n)
{
  struct Vec { float x, y, z; };
  struct Slot { int obj; char active; Vec pos; float vx, vy, vz, w; int pad[2]; };
  struct Src { Vec pos; char pad[0x34]; };
  extern char D_00315190[], D_00315718[];
  extern float D_00314F64, D_00314F68, D_00314F60;
  extern int D_00315CC4;
  int func_0012F120(void *), func_0012FE20(void *, int, int, int), func_001105E0(int, void *, int), func_00110330(int, int), func_00110000(int), func_00103990(int, int);
  __declspec(align(16)) struct { char pad[0x30]; Vec pos; } buf;
  int i;
  for (i = 0; i < 16; i++)
    if (!((Slot *)D_00315190)[i].active) goto found;
  return;
found:
  ((Slot *)D_00315190)[i].pos.x = ((Src *)D_00315718)[n].pos.x;
  ((Slot *)D_00315190)[i].pos.y = ((Src *)D_00315718)[n].pos.y - 30.0f;
  ((Slot *)D_00315190)[i].pos.z = ((Src *)D_00315718)[n].pos.z;
  float dy = b * 1200.0f + D_00314F64 - ((Src *)D_00315718)[n].pos.y;
  ((Slot *)D_00315190)[i].w = 0.5f;
  float inv = 1.0f / (D_00314F68 - ((Src *)D_00315718)[n].pos.z);
  float dx = a * 1600.0f + D_00314F60 - ((Src *)D_00315718)[n].pos.x;
  ((Slot *)D_00315190)[i].vz = -5000.0f;
  ((Slot *)D_00315190)[i].active = 1;
  ((Slot *)D_00315190)[i].vx = dx * inv * -5000.0f;
  ((Slot *)D_00315190)[i].vy = dy * inv * -5000.0f;
  func_0012F120(&buf);
  func_0012FE20(&buf, 0, 0, 0);
  buf.pos.x = ((Slot *)D_00315190)[i].pos.x;
  buf.pos.y = ((Slot *)D_00315190)[i].pos.y;
  buf.pos.z = ((Slot *)D_00315190)[i].pos.z;
  func_001105E0(*(int *)(((Slot *)D_00315190)[i].obj + 0x2c), &buf, 0);
  func_00110330(*(int *)(((Slot *)D_00315190)[i].obj + 0x2c), 1);
  func_00110000(*(int *)(((Slot *)D_00315190)[i].obj + 0x2c));
  func_00103990(D_00315CC4, 0);
}

void func_000C4600(void)
{
  struct Vec { float x, y, z; };
  struct Slot { int obj; char active; Vec pos; float vx, vy, vz; int pad; float spin, w; };
  struct Game { char unk0[0x58]; Vec ship; char unk64[0x14]; Vec boss; char unk84[0x4C4]; Slot shots[16]; };
  extern char D_00314F08[];
  extern int D_00315CCC;
  float func_00131230(float), func_00131250(float), func_00131760(void);
  int func_0012F120(void *), func_0012FE20(void *, int, int, int), func_001105E0(int, void *, int), func_00110330(int, int), func_00110000(int), func_00103990(int, int);
  __declspec(align(16)) struct { char pad[0x30]; Vec pos; } buf;
  int n, i;

  for (n = 0; n < 8; n++) {
    for (i = 0; i < 16; i++) {
      if (!((Game *)D_00314F08)->shots[i].active) {
        float angle = n * 0.785398185f;
        ((Game *)D_00314F08)->shots[i].pos.x = ((Game *)D_00314F08)->boss.x;
        ((Game *)D_00314F08)->shots[i].pos.y = ((Game *)D_00314F08)->boss.y;
        ((Game *)D_00314F08)->shots[i].pos.z = ((Game *)D_00314F08)->boss.z;
        float dx = func_00131230(angle) * 500.0f + ((Game *)D_00314F08)->ship.x - ((Game *)D_00314F08)->boss.x;
        float dy = func_00131250(angle) * 500.0f + ((Game *)D_00314F08)->ship.y - ((Game *)D_00314F08)->boss.y;
        float inv = 1.0f / (((Game *)D_00314F08)->ship.z - ((Game *)D_00314F08)->boss.z);
        ((Game *)D_00314F08)->shots[i].vz = -2000.0f;
        ((Game *)D_00314F08)->shots[i].active = 1;
        ((Game *)D_00314F08)->shots[i].spin = 0.0f;
        ((Game *)D_00314F08)->shots[i].vx = dx * inv * -2000.0f;
        ((Game *)D_00314F08)->shots[i].vy = dy * inv * -2000.0f;
        ((Game *)D_00314F08)->shots[i].w = func_00131760() * 1000.0f - 500.0f;
        func_0012F120(&buf);
        func_0012FE20(&buf, 0, 0, 0);
        buf.pos.x = ((Game *)D_00314F08)->shots[i].pos.x;
        buf.pos.y = ((Game *)D_00314F08)->shots[i].pos.y;
        buf.pos.z = ((Game *)D_00314F08)->shots[i].pos.z;
        func_001105E0(*(int *)(((Game *)D_00314F08)->shots[i].obj + 0x2c), &buf, 0);
        func_00110330(*(int *)(((Game *)D_00314F08)->shots[i].obj + 0x2c), 1);
        func_00110000(*(int *)(((Game *)D_00314F08)->shots[i].obj + 0x2c));
        func_00103990(D_00315CCC, 0);
        break;
      }
    }
  }
}

void func_000C47A0(void)
{
    extern unsigned char D_00315C90;
    extern float D_00316020, D_00314FA8, D_00316024, D_00314FAC, D_001E461C, D_001D2808, D_001D27B0, D_001D2D4C;
    
    extern int D_00313B34, D_00313AD0;
    extern char* D_00307D08;
    if (D_00315C90) {
        D_00316020 = D_00314FA8;
        D_00316024 = D_00314FAC;
        D_00314FA8 += D_001E461C * *(float*)(*(char**)(D_00307D08 + 0x10) + D_00313B34 * 0x18) * D_001D2808;
        D_00314FAC += D_001E461C * *(float*)(*(char**)(D_00307D08 + 0x10) + D_00313AD0 * 0x18) * D_001D2808;
        D_00314FA8 *= 0.965f;
        D_00314FAC *= 0.965f;
        if (D_00314FA8 > D_001D27B0)
            D_00314FA8 = 1.0f;
        else if (D_00314FA8 < D_001D2D4C)
            D_00314FA8 = -1.0f;
        if (D_00314FAC > D_001D27B0)
            D_00314FAC = 1.0f;
        else if (D_00314FAC < D_001D2D4C)
            D_00314FAC = -1.0f;
    }
}

void func_000C48B0(void)
{
  extern P_000C48B0 D_00315CE8[34];
  extern char *D_002FBA90;
  extern float D_001D27B0, D_001D5050, D_00315C80, D_001D2A1C, D_00315C84, D_001D9CD8, D_00315C88, D_001D341C, D_001D27F8, D_001D2C00;
  float func_00131760(void);
  int i;
  for (i = 0; i < 32; i++) {
    P_000C48B0 *p = &D_00315CE8[i + 1];
    char *q;
    p->x = (func_00131760() * 2 - D_001D27B0) * D_001D5050 + D_00315C80;
    p->y = (func_00131760() * 2 - D_001D27B0) * D_001D2A1C + D_00315C84;
    p->z = func_00131760() * D_001D9CD8 + D_00315C88;
    *(float *)(D_002FBA90 + i * 0x30) = p->x;
    *(float *)(D_002FBA90 + i * 0x30 + 8) = p->z;
    *(float *)(D_002FBA90 + i * 0x30 + 4) = p->y;
    p[1].on = 1;
    p[1].w = func_00131760() * D_001D341C + D_001D2A1C;
    *(float *)(D_002FBA90 + i * 0x30 + 0x20) = (func_00131760() + D_001D27B0) * D_001D27F8;
    q = D_002FBA90 + i * 0x30;
    *(float *)(q + 0x24) = *(float *)(q + 0x20) * ((func_00131760() + D_001D27B0) * D_001D2C00);
  }
}

#pragma optimize("p", off)
void func_000C49A0(void)
{
  extern P_000C48B0 D_00315CE8[34];
  extern char *D_002FBA90;
  extern float D_001D27B0, D_001D5050, D_00315C80, D_001D2A1C, D_00315C84, D_001D9CD8, D_00315C88, D_001D341C, D_001D27F8, D_001D2C00, D_001E461C;
  float func_00131760(void);
  int i;
  float f;
  for (i = 0; i < 32; i++) {
    P_000C48B0 *p = &D_00315CE8[i];
    if (p[1].on == 0) {
      p->x = (func_00131760() * 2 - D_001D27B0) * D_001D5050 + D_00315C80;
      p->y = (func_00131760() * 2 - D_001D27B0) * D_001D2A1C + D_00315C84;
      f = *(volatile float *)&D_00315C88;
      p[1].on = 1;
      p->z = f + 20000.0f;
      p[1].w = func_00131760() * D_001D341C + D_001D2A1C;
      *(float *)(D_002FBA90 + i * 0x30 + 0x20) = (func_00131760() + D_001D27B0) * D_001D27F8;
      char *q = D_002FBA90 + i * 0x30;
      *(float *)(q + 0x24) = *(float *)(q + 0x20) * ((func_00131760() + D_001D27B0) * D_001D2C00);
    } else {
      p->z = p->z - D_001E461C * p[1].w;
      *(float *)(D_002FBA90 + i * 0x30) = p->x;
      *(float *)(D_002FBA90 + i * 0x30 + 8) = p->z;
      *(float *)(D_002FBA90 + i * 0x30 + 4) = p->y;
      if (p->z < D_00315C88) p[1].on = 0;
    }
  }
}
#pragma optimize("", on)
struct C4160_Ent { int *obj; char active; char pad[3]; float x, y, z, vx, vy, vz; int pad2[3]; };
extern C4160_Ent D_00315190[16];
