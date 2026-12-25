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
  bool flag;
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

#pragma optimize("t", on)
void func_00014DD0(char *obj)
{
  extern char *D_00307DF8;
  extern int D_0030809C;
  extern float D_001E461C, D_001D27B8;
  void func_00110060(int, void *);
  void func_001105E0(int, void *, int);
  void func_00110000(int);
  void func_00110420(int, int);
  void func_00110480(int, int, int);
  void func_00110330(int, int);
  void func_000F8FA0(char *);
  void func_00078BC0(char *);
  void func_00103990(int, int);
  void func_00130590(void *);
  void func_0012E750(void *);
  float func_00131760(void);
  void func_0012ED20(void *, void *, float);
  void func_0012E590(void *, void *);
  void func_0012E6D0(void *, void *, void *);
  float func_0012E940(void *);
  float func_00131220(float);
  int func_001313C0(float);
  void func_00011CB0(void *, void *);
  void func_0012F120(void *);
  void func_0012FE20(void *, float, float, float);
  void func_0012F250(void *, void *, void *);
  void func_0012F2E0(void *, void *);
  void func_0012F910(void *, float);
  void func_0012F610(void *, void *);
  float func_0012EB70(void *, void *);
  Thrown *s = *(Thrown **)(obj + 0x110);
  Mat44 m;
  Mat44 m2;
  Mat44 m4;
  Mat44 m3;
  Mat44 m5;
  Vec3f step;
  Vec3f dstep;
  switch (s->state) {
  case 2:
    func_00110060(*(int *)(obj + 0x2c), &m);
    s->state = 3;
    func_00110060(*(int *)(D_00307DF8 + 0x2c), &m2);
    m2.m[3][1] += 100.0f;
    {
      float t = func_00014A30((int)m.m[3], (int)m2.m[3], (float *)(*(char **)(D_00307DF8 + 0x110) + 0xa4), s->angle, (float *)&s->vel, s->gravity);
      s->timer = t * 0.33333334f;
      s->life = t * 2;
      s->scale = 1.0f;
    }
    s->scaleStep = (s->maxScale - 1.0f) * D_001E461C * 4.0f;
    func_00130590(&m);
    func_001105E0(*(int *)(obj + 0x2c), &m, 0);
    func_00110000(*(int *)(obj + 0x2c));
    *(V3 *)&s->pos = *(V3 *)m.m[3];
    func_0012E750(&s->rot);
    s->spin.Set(func_00131760() - 0.5f, func_00131760() - 0.5f, func_00131760() - 0.5f);
  case 3:
    s->vel.y += D_001E461C * s->gravity;
    func_00110060(*(int *)(obj + 0x2c), &m);
    func_0012ED20(&step, &s->vel, D_001E461C);
    s->life -= D_001E461C;
    if (s->life <= 0.0f) {
      func_00110420(*(int *)(obj + 0x2c), **(int **)(*(char **)(obj + 0x2c) + 0x2c));
      func_00110480(D_0030809C, *(int *)(obj + 0x2c), 8);
      func_00110330(*(int *)(obj + 0x2c), 0);
      func_000F8FA0(obj);
      s->state = 0;
      return;
    }
    s->timer -= D_001E461C;
    if (s->timer <= 0.0f) {
      int n = func_001313C0(func_0012E940(&step) / *(float *)(obj + 0xf8) * 0.95f) + 1;
      func_00011CB0(&m3, &m);
      func_0012ED20(&dstep, &step, 1.0f / (float)n);
      for (int i = 0; i < n; i++) {
        func_0012E590(m3.m[3], &dstep);
        if (D_001D27B8 != func_00014C40((int)obj, (int)&m3, s->flag)) {
          func_00078BC0(obj);
          if (s->sound != 0) func_00103990(s->sound, 0);
          func_00110420(*(int *)(obj + 0x2c), **(int **)(*(char **)(obj + 0x2c) + 0x2c));
          func_00110480(D_0030809C, *(int *)(obj + 0x2c), 8);
          func_00110330(*(int *)(obj + 0x2c), 0);
          func_000F8FA0(obj);
          s->state = 0;
          s->scale = 1.0f;
          s->scaleStep = 0;
          break;
        }
      }
    }
    func_0012E590(&s->pos, &step);
    func_0012F120(&m4);
    func_0012ED20(m4.m[3], *(void **)(obj + 0x2c), -1.0f);
    func_0012F120(&m5);
    func_0012E590(&s->rot, &s->spin);
    func_0012FE20(&m5, s->rot.x, s->rot.y, s->rot.z);
    func_0012F120(&m2);
    *(V3 *)m2.m[3] = *(V3 *)&s->pos;
    func_0012F250(&m, &m4, &m5);
    func_0012F2E0(&m, &m2);
    func_00130590(&m);
    if (s->scale < s->maxScale) {
      s->scale += s->scaleStep;
      if (s->scale > s->maxScale) s->scale = s->maxScale;
    }
    func_0012F910(&m, s->scale);
    func_001105E0(*(int *)(obj + 0x2c), &m, 1);
    return;
  case 4:
    func_00110060(*(int *)(obj + 0x2c), &m);
    s->state = 5;
    if (s->type != 0) {
      Thrown *o = *(Thrown **)(s->other + 0x110);
      if (o->state != 5) {
        s->state = 4;
        return;
      }
      *(V3 *)&s->vel = *(V3 *)&o->vel;
      s->timer = o->timer;
      s->life = o->life;
    } else {
      func_00110060(*(int *)(D_00307DF8 + 0x2c), &m2);
      m2.m[3][1] += 140.0f;
      func_0012E6D0(&step, m2.m[3], m.m[3]);
      float d = func_00131220(step.x * step.x + step.z * step.z) * -0.25f;
      if (step.y < d) step.y = d;
      float len = func_0012E940(&step);
      func_0012ED20(&s->vel, &step, 2000.0f / len);
      s->timer = 0.025f;
      s->life = len * 0.0005f * 2;
    }
    s->scale = 1.0f;
    s->scaleStep = (s->maxScale - 1.0f) * D_001E461C * 8.0f;
    {
      float yaw = func_00131760() * 0.017453292f - 0.0087266462f;
      float pitch = func_00131760() * 0.017453292f - 0.0087266462f;
      switch (s->type) {
      case 1:
        yaw += 0.052359879f;
        break;
      case 2:
        yaw -= 0.052359879f;
        break;
      case 3:
        yaw += 0.026179939f;
        pitch += 0.043633230f;
        break;
      case 4:
        yaw -= 0.026179939f;
        pitch += 0.043633230f;
        break;
      }
      func_0012F120(&m4);
      func_0012FE20(&m4, pitch, yaw, 0.0f);
    }
    func_0012F610(&s->vel, &m4);
    func_0012EB70(m.m[2], &s->vel);
    ((Vec3f *)m.m[0])->Set(m.m[2][2], m.m[2][1], -m.m[2][0]);
    func_00130590(&m);
    func_001105E0(*(int *)(obj + 0x2c), &m, 0);
    func_00110000(*(int *)(obj + 0x2c));
  case 5:
    func_00110060(*(int *)(obj + 0x2c), &m);
    func_0012ED20(&step, &s->vel, D_001E461C);
    s->life -= D_001E461C;
    if (s->life <= 0.0f) {
      func_00110420(*(int *)(obj + 0x2c), **(int **)(*(char **)(obj + 0x2c) + 0x2c));
      func_00110480(D_0030809C, *(int *)(obj + 0x2c), 8);
      func_00110330(*(int *)(obj + 0x2c), 0);
      func_000F8FA0(obj);
      s->state = 0;
      return;
    }
    s->timer -= D_001E461C;
    if (s->timer <= 0.0f) {
      int n = func_001313C0(func_0012E940(&step) / *(float *)(obj + 0xfc) * 0.95f) + 1;
      func_00011CB0(&m4, &m);
      func_0012ED20(&dstep, &step, 1.0f / (float)n);
      for (int i = 0; i < n; i++) {
        func_0012E590(m4.m[3], &dstep);
        if (D_001D27B8 != func_00014C40((int)obj, (int)&m4, s->flag)) {
          func_00078BC0(obj);
          if (s->sound != 0) func_00103990(s->sound, 0);
          func_00110420(*(int *)(obj + 0x2c), **(int **)(*(char **)(obj + 0x2c) + 0x2c));
          func_00110480(D_0030809C, *(int *)(obj + 0x2c), 8);
          func_00110330(*(int *)(obj + 0x2c), 0);
          func_000F8FA0(obj);
          s->state = 0;
          s->scale = 1.0f;
          s->scaleStep = 0;
          break;
        }
      }
    }
    func_0012E590(m.m[3], &step);
    if (s->scale < s->maxScale) {
      s->scale += s->scaleStep;
      if (s->scale > s->maxScale) s->scale = s->maxScale;
    }
    func_00130590(&m);
    func_0012F910(&m, s->scale);
    func_001105E0(*(int *)(obj + 0x2c), &m, 1);
    break;
  }
}

void func_00015680(int p) { int func_00116A90(...); int func_0004FA80(...); int object_get_property(...); extern char D_001D2A30; int **s = (int **)(p + 0x110); int *x = (int *)func_00116A90(0x2dc, 1, 1); *s = x; p = (int)(s - 0x44); x[1] = *(int *)(p + 0x130); x[0] = 0; func_0004FA80(p, x + 2); x[0xb2] = *(int *)object_get_property(p, &D_001D2A30, 0); }
#pragma optimize("s", on)
