/* 7 functions from 0x00014A30 to 0x000156D0, found by Ghidra. */
#include "common.h"
struct V3 { int x, y, z; };
struct Vec3f {
  float x, y, z;
  void Set(float a, float b, float c) { x = a; y = b; z = c; }
};
struct __declspec(align(16)) Mat44 { float m[4][4]; };
struct Thrown {
  int state;
  Vec3f vel, pos, rot, spin;
  float life, timer, gravity, angle, scale, maxScale, scaleStep;
  char *other;
  int type;
  int sound;
  unsigned char flag;
};

#pragma optimize("y", on)
float func_00014A30(int origin,int basis,float* direction,float angle,float* output,float gravity)
{
 float func_00131210(float);float func_00131220(float);float func_00131610(float,float);float func_00131300(float);
 void func_0012ED20(float*,float*,float); int func_0012E590(...),func_0012E6D0(...);
 extern float D_001D280C,D_001D27B8,D_001D29FC,D_001D29F8,D_001D29E0,D_001D29F4,D_001D27B0;
 float ratio,h,t=0.0f,tangent,y;
 float delta[3],scaled[3];
 bool still=func_00131210(direction[0])<=D_001D280C && func_00131210(direction[1])<=D_001D280C && func_00131210(direction[2])<=D_001D280C;
 int i;
 double speed;
 for(i=0;i<5;++i) {
  func_0012ED20(scaled,direction,t);
  func_0012E590(scaled,basis);
  func_0012E6D0(delta,scaled,origin);
  h=func_00131220(delta[0]*delta[0]+delta[2]*delta[2]);
  if(D_001D27B8==h){
   ratio=func_00131220(D_001D29F4/gravity);
   speed=D_001D27B8;tangent=0.0f;break;
  }
  y=delta[1];
  ratio=func_00131610(y,h)+(double)angle;
  if(ratio>D_001D29FC)ratio=1.39626348f;
  else if(ratio<D_001D29F8)ratio=-1.39626348f;
  tangent=func_00131300(ratio);
  ratio=gravity/((y-tangent*h)*2.0f);
  if(ratio>D_001D27B8)speed=func_00131220(ratio)*(double)h;
  else speed=h;
  ratio=h/speed;
  if(still || ratio-t<=D_001D29E0)break;
  t=ratio;
 }
 float inv=D_001D27B0/ratio;
 output[0]=inv*delta[0];output[1]=tangent*speed;output[2]=inv*delta[2];
 return ratio;
}

float func_00014C40(int p, int q, int r)
{
  char func_00012120(...); int func_00011CB0(...); int func_0012F7A0(...); int func_000F8F40(...);
  int func_00069540(...); int func_00110060(...); char func_0011AFD0(...);
  extern float D_001D27B0; extern float D_001D27B8;
  V3 *ps = (V3*)(p + 0xf4); V3 *pd = (V3*)(p + 0xe8);
  struct { int cnt; int list[602]; int n; } buf;
  __declspec(align(16)) float m[4][4];
  __declspec(align(16)) float m2[4][4];
  V3 a; int b[4];
  int i;
  if (func_00012120(p, pd, ps, q, r)) return D_001D27B0;
  a = *ps;
  func_00011CB0(m, q);
  *(V3*)b = *pd;
  func_0012F7A0(b, q);
  *(V3*)m[3] = *(V3*)b;
  buf.n = func_00069540(q + 0x30, 0x42c80000, &buf, func_000F8F40(*(int*)(p + 0x2c)));
  i = 0;
  if (buf.n != 0) {
    int *e = buf.list;
    do {
      if (*e != 0) {
        func_00110060(*e, m2);
        if (func_0011AFD0(*e, m, &a, m2)) return D_001D27B0;
      }
      i++; e += 3;
    } while (i != buf.n);
  }
  return D_001D27B8;
}

unsigned char func_00014D70(int p) { int *x=*(int**)(p+0x110); if(*x==0){*x=1;return 1;}return 0; }
void func_00014D90(int p) { int *x=*(int**)(p+0x110); if(*x==1)*x=0; }
#pragma optimize("y", on)
void func_00014DB0(int p) { int *x=*(int**)(p+0x110); int v=*(int*)((char*)x+0x50); int t=(v!=0)?4:2; *x=t;}

void func_00015680(int p) { int func_00116A90(...); int func_0004FA80(...); int object_get_property(...); extern char D_001D2A30; int **s = (int **)(p + 0x110); int *x = (int *)func_00116A90(0x2dc, 1, 1); *s = x; p = (int)(s - 0x44); x[1] = *(int *)(p + 0x130); x[0] = 0; func_0004FA80(p, x + 2); x[0xb2] = *(int *)object_get_property(p, &D_001D2A30, 0); }
#pragma optimize("s", on)
