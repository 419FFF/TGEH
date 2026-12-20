/* 3 functions from 0x000D3A60 to 0x000D4920, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

struct Vec3_000D44A0 { float x, y, z; };
struct Piece_000D44A0 {
  int handle;
  char state;
  char pad5[3];
  Vec3_000D44A0 pos;
  Vec3_000D44A0 vel;
  float angle;
  float axisY;
  float axisZ;
  float targetAngle;
  int pad30[2];
  float spin;
  float spinSpeed;
};

extern int func_0009C590(int);
extern void func_0009D280(int);
extern void func_0009D780(int);
extern void func_0009D8D0(int);
extern void func_0009D9E0(int);
extern void func_000D3550(void);
extern int _D_001D7BD4;
extern int func_0009C590(int); extern void func_0009D280(int); extern void func_0009D780(int); extern void func_0009D8D0(int); extern void func_0009D9E0(int); extern void func_000D3550(void); extern int _D_001D7BD4; void func_000D3A60(void) { volatile int marker=10; func_0009D280(func_0009C590(_D_001D7BD4)); func_0009D780(func_0009C590(_D_001D7BD4)); func_0009D8D0(func_0009C590(_D_001D7BD4)); func_0009D9E0(func_0009C590(_D_001D7BD4)); func_000D3550(); }

#pragma optimize("y", off)
void func_000D4130(int index) {
 extern char D_0031B090[];extern int D_0031ACB0;extern int D_001D7BD4,D_001D7CDC;
 extern float D_001D27EC,D_001D27F8,D_0031B7E0,D_0031B7E4,D_001D2B64,D_001D55B4;
 int func_00110060(...),func_0012F7A0(...),func_0012E590(...),func_0009C590(...),func_00110300(...),func_001100A0(...),func_0012F890(...),func_0012E700(...),func_00130590(...),func_001105E0(...),func_00110000(...);
 char func_000D2AF0(...),func_0011B020(...);
 float func_0009A8A0(...),func_0012EBF0(...),func_00131610(float,float); int func_0012FE20(float*,float,float,float);unsigned int func_0009A880(...);
 float value;int matrixPtr;
 float matrix[12];
 float pos[4],start[3],dir[3],hit[3],cross[3];
 float world[12];
 float temp[4];
 char *s=D_0031B090+index*0x110;
 func_00110060(D_0031ACB0,world);func_00110060(*(int*)s,matrix);
 if(!func_000D2AF0(s))return;
 float *velocity=(float*)(s+0xc0);
 *(int*)&pos[3]=0x3f800000;*(int*)&pos[1]=0;
 if(func_0009A8A0()<D_001D27EC){*(int*)(s+0xd8)=0;*(int*)&pos[0]=0x44960000;*(int*)&pos[2]=*(int*)(s+0xdc);*(int*)&velocity[0]=0xc2c80000;}
 else{*(int*)(s+0xd8)=1;*(int*)&pos[0]=0xc4960000;*(int*)&pos[2]=*(int*)(s+0xdc);*(int*)&velocity[0]=0x42c80000;}
 *(int*)&velocity[1]=0;*(int*)&velocity[2]=0;*(int*)&velocity[3]=0x3f800000;
 func_0012F7A0(pos,world);
 *(int*)&start[0]=*(int*)&pos[0];start[1]=(long double)pos[1]+D_001D27F8;*(int*)&start[2]=*(int*)&pos[2];
 *(int*)&dir[0]=0;*(int*)&dir[1]=0xc5bb8000;*(int*)&dir[2]=0;
 func_0012E590(dir,start);
 int obj=func_0009C590(&D_001D7BD4,&D_001D7CDC,0x18);
 int handle=func_00110300(*(int*)(obj+0x2c));
 func_001100A0(handle,&matrixPtr);
 func_0012F890(start,matrixPtr);func_0012F890(dir,matrixPtr);
 if(func_0011B020(handle,start,dir,hit,0,0)){func_0012F7A0(hit,matrixPtr);*(int*)&pos[0]=*(int*)&hit[0];*(int*)&pos[1]=*(int*)&hit[1];*(int*)&pos[2]=*(int*)&hit[2];}
 *(int*)(s+0xb0)=*(int*)&pos[0];*(int*)(s+0xb4)=*(int*)&pos[1];*(int*)(s+0xb8)=*(int*)&pos[2];*(int*)(s+0xbc)=*(int*)&pos[3];
 *(int*)(s+0x94)=*(int*)&pos[0];*(int*)(s+0x98)=*(int*)&pos[1];*(int*)(s+0x9c)=*(int*)&pos[2];*(int*)(s+0xa0)=*(int*)&pos[3];
 func_0012F7A0(velocity,world);func_0012E700(cross,velocity,temp);func_0012EBF0(velocity,cross);
 value=func_00131610(cross[0],cross[2]);func_0012FE20(matrix,0,value,0);func_00130590(matrix);func_001105E0(*(int*)s,matrix,0);func_00110000(*(int*)s);
 value=D_0031B7E0;float *p=(float*)(s+0xe8);int i=4;
 do{*p=value;*((char*)p-4)=1;value=(long double)func_0009A8A0()*D_0031B7E4+value;p+=2;}while(--i);
 i=20;do{char a=func_0009A880()&3;char b=func_0009A880()&3;float f=*(float*)(s+a*8+0xe8);*(int*)(s+a*8+0xe8)=*(int*)(s+b*8+0xe8);*(float*)(s+b*8+0xe8)=f;}while(--i);
 *(int*)(s+0xa0)=0;s[0x104]=0;*(float*)(s+0xd0)=(long double)func_0009A8A0()*D_001D2B64+D_001D55B4;s[0x105]=func_0009A880()%15;s[0xd4]=1;
}

#pragma optimize("y", off)
void func_000D44A0(void)
{
  extern int D_0031ACB0, D_0031ACB4, D_00307DC8, D_0031B7C4, D_0031ADB4;
  extern char D_0031B7C8, D_0031ADB8, D_0031AD9C;
  extern char D_0031B3DC[], D_0031B7DC[];
  extern float D_001D35FC, D_0031AD40, D_001D2C00, D_0031B7CC, D_0031ADAC[], D_001DADD0, D_001D31C8, D_001D411C;
  extern float D_001DADB0, D_001D35F8, D_0031ADA0, D_001DADAC, D_001D27B8, D_001D2BB4;
  extern char D_0031AD10[], D_001DADD4[], D_001DADC0[], D_001DADB4[];
  int func_00110060(int, float *);
  void func_0012E5F0(Vec3_000D44A0 *, float *, Vec3_000D44A0 *);
  void func_0012FE20(float *, float, float, float);
  void func_0012E590(Vec3_000D44A0 *, Vec3_000D44A0 *);
  void func_0012E6D0(Vec3_000D44A0 *, Vec3_000D44A0 *, Vec3_000D44A0 *);
  float func_0012EB70(Vec3_000D44A0 *, Vec3_000D44A0 *);
  float func_0012E940(Vec3_000D44A0 *);
  void func_0012ECA0(Vec3_000D44A0 *, float);
  int func_001031C0(int, char *);
  void func_00103990(int, int);
  unsigned int func_0009A880(void);
  float func_0009A8A0(void);
  float func_00131210(float);
  void func_0012F610(Vec3_000D44A0 *, char *);
  void func_000D2ED0(Piece_000D44A0 *, float *);
  void func_001105E0(int, float *, int);
  void func_00110000(int);
  __declspec(align(16)) float camera[16];
  __declspec(align(16)) float world[16];
  Vec3_000D44A0 local, last, diff, dir, push;
  float limit, len, t;
  float *r;
  char moved;
  char *q;
  Piece_000D44A0 *p;

  moved = 0;
  D_0031B7C8 = 0;
  func_00110060(D_0031ACB0, camera);
  limit = camera[13] - D_001D35FC;
  for (q = D_0031B3DC; q < D_0031B7DC; q += sizeof(Piece_000D44A0)) {
    p = (Piece_000D44A0 *)(q - 0x1c);
    func_00110060(p->handle, world);
    func_0012E5F0(&local, &D_0031AD40, &p->pos);
    switch (p->state) {
    case 0:
      p->vel.x = p->vel.y = p->vel.z = 0.0f;
      break;
    case 1:
      t = (p->targetAngle - p->angle) * D_001D2C00 + p->angle;
      p->angle = t;
      func_0012FE20(world, t, p->axisY, p->axisZ);
      push.x = 0.0f;
      push.y = 0.0f;
      push.z = D_0031B7CC;
      func_0012E590(&p->vel, &push);
      func_0012E6D0(&diff, &local, &last);
      func_0012EB70(&dir, &diff);
      func_0012ECA0(&dir, func_0012E940(&p->vel));
      func_0012E590(&last, &dir);
      func_0012E6D0(&dir, &local, &last);
      len = func_0012E940(&dir);
      if (func_0012E940(&diff) < len) {
        D_0031ADB8++;
        p->state = 2;
        func_00103990(func_001031C0(D_0031ACB4, D_001DADD4), 0);
        for (r = D_0031ADAC; r < (float *)&D_0031ADB4; r++) {
          if (func_0009A880() & 1)
            *r = func_0009A8A0() * D_001D411C + D_001D31C8;
          else
            *r = func_0009A8A0() * D_001DADD0 - D_001D31C8;
        }
        D_0031ADB4 = 0;
        last = local;
        moved = 1;
      }
      break;
    case 2:
      p->state = 3;
      break;
    case 6:
      if (last.y < limit) {
        func_000D2ED0(p, world);
        moved = 1;
        func_00103990(func_001031C0(D_0031ACB4, D_001DADC0), 0);
        break;
      }
      push.x = 0.0f;
      push.y = -4.0f;
      push.z = 0.0f;
      func_0012E590(&p->vel, &push);
      func_0012E590(&last, &p->vel);
      break;
    case 7:
      if (last.y < limit) {
        p->state = 0;
        func_00103990(func_001031C0(D_0031ACB4, D_001DADB4), 0);
        break;
      }
      dir.x = 0.0f;
      dir.y = -12.0f;
      dir.z = 0.0f;
      func_0012E590(&p->vel, &dir);
      func_0012E590(&last, &p->vel);
      break;
    case 3:
      if (D_0031AD9C) {
        last = local;
      } else if (D_00307DC8 != D_0031B7C4) {
        t = camera[12] - D_001DADB0;
        D_0031ADB8--;
        D_0031B7C4 = D_00307DC8;
        if (func_00131210(D_0031AD40 - t) < D_001D35F8) {
          p->vel.x = p->vel.y = p->vel.z = 0.0f;
          p->state = 6;
        } else {
          p->vel.x = -D_0031ADA0;
          *(int *)&p->vel.y = 0;
          *(int *)&p->vel.z = 0xc2c80000;
          func_0012F610(&p->vel, D_0031AD10);
          p->state = 7;
        }
      }
      break;
    case 4:
      break;
    case 5:
      p->spinSpeed = (p->spin < D_001D27B8 ? D_001D2BB4 : D_001DADAC) + p->spinSpeed;
      p->spin = p->spinSpeed + p->spin;
      func_0012FE20(world, 0.0f, 0.0f, p->spin);
      D_0031B7C8++;
      break;
    default:
      return;
    }
    func_001105E0(p->handle, world, 0);
    if (moved)
      func_00110000(p->handle);
  }
}
#pragma optimize("", on)
