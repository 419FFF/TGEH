/* 5 functions from 0x00033EB0 to 0x00034E4C, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

struct Ctl34360 { int s0; char p0[0x2dc]; int h2e0; char p1[0x2c]; int c310; int p314; int c318; float f31c; int p320; int c324; char p2[0x0c]; float f334; };
struct Obj34360 { char p[0x2c]; int h2c; char q[4]; float f34; char r[0x2c]; char sub[1]; };
#pragma optimize("y", on)
int func_00033EB0(char *entity, char *state)
{
    extern char *D_00307D08;
    extern int D_00313AD0, D_00313B34, D_00313B60;
    extern char D_001D3CD4, D_001D4150, D_001D4144, D_001D4138;
    extern unsigned char D_00307CF8;
    extern float D_001D27B8, D_001D29E0, D_001D2C00, D_001D28C0, D_001D27EC, D_001D28E0;
    float func_00131210(float);
    float func_00131610(float, float);
    float func_0012E910(const float *);
    signed char func_0009F820(void);
    int func_0002F380(char *, char *, int, float);
    float *object_get_property(char *, const char *, int);
    void func_00110060(int, float *);
    void vec3_rotate(float *, const float *);
    void func_0012F670(float *, const float *, const float *);
    float func_0012EA60(float *);
    void func_0012F120(float *);
    void func_0012FE20(float *, float, float, float);
    void func_001105E0(int, const float *, int);
    void func_00011CB0(char *, const float *);
    void func_0012FCF0(float *, float);
    float vec3_length(const float *);
    void vec3_scale(float *, const float *, float);

    __m128 alignment = _mm_setzero_ps();
    float amount;
    float angle;
    float direction[3];
    float raw[2];
    float sign;
    float movement[3];
    float projected[3];
    float matrix[16];
    float rotation[16];
    float camera[16];
    char *input = D_00307D08;
    float *axes = *(float **)(input + 0x10);
    if (*(int *)(input + 4) == 3) {
        angle = func_00131210(axes[D_00313AD0 * 6]);
    } else {
        raw[0] = axes[D_00313B34 * 6];
        raw[1] = (*(float **)(input + 0x10))[D_00313AD0 * 6];
        func_00131610(raw[0], raw[1]);
        angle = func_0012E910(raw);
    }
    if (*(int *)(state + 0x324) == 0 && !(func_0009F820() & 0x80))
        angle = 0.0f;
    int mode = func_0002F380(entity, state, *(int *)(state + 0x310), angle);
    float &speed = *(float *)(state + 0x314);
    switch (mode) {
    case 0:
        object_get_property(entity, &D_001D3CD4, 0);
        speed = 0.0f;
        break;
    case 1:
        speed = *object_get_property(entity, &D_001D4150, 0);
        break;
    case 2:
        speed = *object_get_property(entity, &D_001D4144, 0);
        goto mark;
    case 3:
        speed = *object_get_property(entity, &D_001D4138, 0);
    mark:
        D_00307CF8 = 1;
        break;
    }

    movement[0] = 0.0f;
    movement[1] = 0.0f;
    movement[2] = speed;
    input = D_00307D08;
    if (*(int *)(input + 4) == 3) {
        if ((*(float **)(input + 0x10))[D_00313AD0 * 6] < D_001D27B8)
            movement[2] = -movement[2];
        func_00110060(*(int *)(entity + 0x2c), matrix);
        func_0012FCF0(matrix, (*(float **)(D_00307D08 + 0x10))[D_00313B34 * 6] * 0.5f);
        func_001105E0(*(int *)(entity + 0x2c), matrix, 0);
        func_00011CB0(state + 0x10, matrix);
        vec3_rotate(movement, matrix);
        *(float *)(state + 0xb8) = movement[2];
        *(float *)(state + 0xb0) = movement[0];
        movement[0] = matrix[4];
        movement[1] = 0.0f;
        movement[2] = matrix[6];
        func_0012EA60(movement);
        float length = vec3_length((float *)(state + 0xb0));
        vec3_scale((float *)(state + 0xb0), movement, length);
        return mode;
    }

    func_00110060(*(int *)(entity + 0x2c), matrix);
    func_00110060(D_00313B60, camera);
    direction[0] = raw[0];
    direction[1] = 0.0f;
    direction[2] = raw[1];
    vec3_rotate(direction, camera);
    func_0012F670(projected, direction, matrix);
    direction[1] = 0.0f;
    projected[1] = 0.0f;
    func_0012EA60(direction);
    func_0012EA60(projected);
    float turn = func_00131610(projected[0], projected[2]);
    sign = -1.0f;
    if (!(turn < D_001D27B8))
        sign = 1.0f;
    amount = func_00131210(turn);
    switch (mode) {
    case 0:
        if (amount > D_001D29E0) {
            speed = 0.0f;
            amount = 0.1f;
        }
        break;
    case 1:
        if (amount > D_001D2C00) {
            speed = 0.0f;
            amount = 0.2f;
        }
        break;
    case 2:
        if (amount > D_001D28C0) {
            amount = 0.3f;
            speed = 0.0f;
        }
        break;
    case 3:
        if (amount > D_001D28C0) {
            amount = 0.3f;
            speed *= D_001D27EC;
        }
        break;
    }

    func_0012F120(rotation);
    float heading = func_00131610(matrix[4], matrix[6]);
    func_0012FE20(rotation, 0.0f, sign * amount * D_001D28E0 + heading, 0.0f);
    *(float *)(state + 0xb0) = direction[0] * speed;
    matrix[12] = rotation[12];
    matrix[13] = rotation[13];
    matrix[14] = rotation[14];
    *(float *)(state + 0xb8) = direction[2] * speed;
    if (angle != D_001D27B8) {
        func_001105E0(*(int *)(entity + 0x2c), rotation, 0);
        func_00011CB0(state + 0x10, rotation);
    }
    return mode;
}
#pragma optimize("y", off)

void _func_00034360(Obj34360 *o, Ctl34360 *c)
{
  extern int D_002EEC00, D_00307D00, D_002EEA94, D_00307D08;
  extern char D_001D3CD4, D_001D4188, D_001D4174, D_001D415C, D_0000FFFF;
  extern unsigned char D_00307CF8, D_002EDC00;
  extern float D_001D27B8, D_001D27B0, D_001D2B64, D_00307DB4;
  int _func_00033EB0(...);
  unsigned *object_get_property(...);
  void _func_000A1D10(...);
  long double _func_000A2310(...);
  void anim_play(...);
  void _func_000A2350(...);
  void _func_00110060(...);
  unsigned _func_00131310();
  void _func_0008F380(...);
  __m128 dummy = _mm_setzero_ps();
  int st, nx;
  unsigned *p;
  float t;
  if (D_002EEC00 == 4) return;
  st = _func_00033EB0(o, c);
  if (c->c310 == st && c->c318 == 0) goto done;
  {
    char *s;
    switch (c->c310) {
    case 1: s = &D_001D415C; break;
    case 2: s = &D_001D4174; break;
    case 3: s = &D_001D4188; break;
    default: s = &D_001D3CD4; break;
    }
    p = object_get_property(o, s, 0);
  }
  if ((int)o == D_00307D00 && c->c318 == 0) {
    if (c->c310 == 0) _func_000A1D10(c->h2e0, 1, 0, &D_0000FFFF, 0x41c80000, 0);
    else if (st == 0) _func_000A1D10(c->h2e0, 4, 0, &D_0000FFFF, 0x41c80000, 0);
  }
  if (p[0] == p[1]) *(int *)&t = 0;
  else {
    long double a = _func_000A2310(o->sub);
    float b = (float)p[0];
    float d = (float)(p[1] - p[0]);
    t = (float)((a - b) / d);
    if ((long double)t < D_001D27B8) *(int *)&t = 0;
    else if ((long double)t > D_001D27B0) *(int *)&t = 0x3f800000;
  }
  switch (st) {
  case 0: p = object_get_property(o, &D_001D3CD4, 0); nx = 4; D_00307CF8 = 0; break;
  case 1: p = object_get_property(o, &D_001D415C, 0); nx = 5; D_00307CF8 = 1; break;
  case 2: p = object_get_property(o, &D_001D4174, 0); nx = 6; D_00307CF8 = 1; break;
  case 3: p = object_get_property(o, &D_001D4188, 0); nx = 7; D_00307CF8 = 0; break;
  default: nx = st; break;
  }
  if ((unsigned)c->c318 < 2) {
    c->c318++;
    goto done;
  }
  t = (float)((float)(p[1] - p[0]) * t + (float)p[0]);
  if ((int)o == D_00307D00 && (c->c310 == 0 || st == 0)) {
    if (c->c310 == 0) anim_play(o->sub, 2, p[0], p[1], p[2], 0);
    else anim_play(o->sub, 2, p[0], p[1], p[2], 0x3dcccccd);
  } else {
    anim_play(o->sub, 2, p[0], p[1], p[2], 0x3e4ccccd);
    _func_000A2350(o->sub, t);
  }
  c->c310 = st;
  c->c318 = 0;
  D_002EEA94 = nx;
done:
  {
    unsigned k;
    int *tb = (int *)D_00307D08;
    for (k = 0; k < (unsigned)tb[3]; k++) {
      if ((long double)*(float *)(tb[4] + k * 0x18) != D_001D27B8) {
        c->f31c = D_00307DB4;
        tb = (int *)D_00307D08;
      }
    }
  }
  if ((long double)c->f31c + D_001D2B64 < D_00307DB4) {
    if (c->c324 != 1) return;
    c->s0 = 0x16;
  }
  if (c->c324 == 1) {
    float tmp[16];
    float v[3];
    _func_00110060(o->h2c, tmp);
    v[2] = tmp[14];
    v[0] = tmp[12];
    v[1] = (float)((long double)o->f34 + o->f34 + c->f334);
    if (D_002EDC00 == 0) {
      D_002EDC00 = (unsigned char)(_func_00131310() % 5 + 10);
      _func_0008F380(v);
    }
    D_002EDC00--;
  }
}

void func_00034730(int a,int b){
 extern int D_00307D60,g_player,D_00307DB4,D_002EEA88,D_002EEA8C,D_002EEA90;
 extern char D_001D41EC,D_001D41D8,D_001D3BBC,D_001D3BE4,D_001D3BCC,D_001D41B8,D_001D41A0;
 extern const float D_001D41D4,D_001D3418,D_001D41D0,D_001D2C00,D_001D3AE4,D_001D41B4,D_001D27EC;
 int func_0013F2E9(...),func_0009CBE0(...),func_00110060(...),func_00110300(...),func_00089320(...),func_0013E469(...),func_00103210(...),func_00102E80(...),func_00103960(...),func_00110330(...);
 int func_001031A0(int,float);signed char func_0009F820();
 float v;char buffer[256];
 if(func_0013F2E9(**(int**)(D_00307D60+0x1c),&D_001D41EC)==0){
  *(char*)(b+0x340)=1;*(int*)(b+0x344)=0;*(int*)(b+0x348)=0;*(int*)(b+0x34c)=0x3f800000;*(int*)(b+0x350)=0;
  func_00110060(*(int*)(func_0009CBE0(&D_001D41D8)+0x2c),b+0x360);
  *(int*)(b+0x3a0)=0;*(int*)(b+0x3a4)=0x40400000;
 }else *(char*)(b+0x340)=0;
 int object=func_00110300(*(int*)(a+0x2c),&D_001D3BBC,0x18);if(object)*(unsigned char*)(object+0x20)|=1;
 func_00089320(0,1);
 func_0013E469(buffer,&D_001D3BCC,*(int*)(g_player+12),&D_001D3BE4);
 object=func_00103210(buffer);if(object)func_00102E80(object);
 *(int*)(b+0x324)=0;*(int*)(b+0x3b0)=0;*(int*)(b+0x310)=-1;*(int*)(b+0x31c)=D_00307DB4;*(int*)(b+0x328)=0;*(int*)(b+0x32c)=0x3f000000;
 if(func_0009F820()<0){
  float x=*(float*)(a+0xf4),y=*(float*)(a+0xf8);int z=*(int*)(a+0xfc);
  int rotation[3];rotation[0]=D_002EEA88;rotation[1]=D_002EEA8C;rotation[2]=D_002EEA90;
  *(int*)(b+0x1e0)=0;*(int*)(b+0x1e4)=0x3f000000;
  *(float*)(b+0x134)=(long double)x;*(float*)(b+0x138)=(long double)y;*(int*)(b+0x13c)=z;
  *(int*)(b+0x140)=rotation[0];*(int*)(b+0x144)=rotation[1];*(int*)(b+0x148)=rotation[2];*(char*)(b+0x1ae)=0;
 }
 v=-(long double)*(float*)(b+0xa8);
 int owner;
 if((long double)v<D_001D41D4){
  if((long double)v<D_001D3418)*(int*)&v=0x3e4ccccd;
  else if((long double)v>D_001D41D4)*(int*)&v=0x3f4ccccd;
  else v=((long double)v-D_001D3418)*D_001D41D0+D_001D2C00;
  owner=g_player;object=func_00103210(&D_001D41B8);
 }else{
  if((long double)v<D_001D41D4)*(int*)&v=0x3f000000;
  else if((long double)v>D_001D3AE4)*(int*)&v=0x3f800000;
  else v=((long double)v-D_001D41D4)*D_001D41B4+D_001D27EC;
  owner=g_player;object=func_00103210(&D_001D41A0);
 }
 if(object){func_001031A0(object,v);func_00103960(object,owner,0);}
 if(*(int*)(b+0x220))func_00110330(*(int*)(*(int*)(b+0x220)+0x2c),1);
 if(*(int*)(b+0x224))func_00110330(*(int*)(*(int*)(b+0x224)+0x2c),1);
 if(*(int*)(b+0x228))func_00110330(*(int*)(*(int*)(b+0x228)+0x2c),1);
 if(*(int*)(b+0x22c))func_00110330(*(int*)(*(int*)(b+0x22c)+0x2c),1);
 if(*(int*)(b+0x230))func_00110330(*(int*)(*(int*)(b+0x230)+0x2c),1);
}
#pragma optimize("y", on)
void func_00034A60(int p, int ei, int es)
{
  int func_00110060(...); int vec3_rotate(...); float func_0012EA60(...); int func_0012FCF0(...);
  int func_001105E0(...); int func_00011CB0(...);
  double func_00131240(float);
  extern float D_001D27B8;
  struct Matrix { int data[16]; };
  __declspec(align(16)) Matrix mat;
  Matrix *m = &mat;
  float v[8];
  func_00110060(*(int*)(ei + 0x2c), m);
  v[0] = 0.0f; v[1] = 0.0f; v[2] = 1.0f; v[3] = 1.0f;
  vec3_rotate(v, m);
  v[5] = *(float*)(es + 0xa0); v[4] = *(float*)(es + 0x9c);
  v[6] = *(float*)(es + 0xa4); v[7] = *(float*)(es + 0xa8);
  func_0012EA60(v);
  func_0012EA60(v + 4);
  double r = func_00131240((double)v[6] * v[0] - (double)v[2] * v[4]);
  if (r != (double)D_001D27B8) {
    if (r <= 0.0f) func_0012FCF0(m, 0x3d4ccccd);
    else func_0012FCF0(m, 0xbd4ccccd);
  }
  func_001105E0(*(int*)(ei + 0x2c), m, 0);
  func_00011CB0(p + 0x10, m);
}
#pragma optimize("p", off)
#pragma optimize("y", on)
void __fastcall func_00034B80(char *query, char *state, int object)
{
    extern float D_001D27B8, D_001D421C, D_001D4218, D_001D4214, D_001D420C, D_001D4208, D_001D4204;
    float func_0012EA60(float *);
    void func_00110060(int, float *);
    void vec3_rotate(float *, const float *);
    void func_0012EE00(float *, const float *, const float *);
    float func_0012E8C0(const float *, const float *);
    float vec3_length(const float *);
    float func_00131610(float, float);
    float func_00131210(float);
    float func_00131240(float);
    void func_0012F0F0(float *);
    void func_0012FCF0(float *, float);
    void func_0012FC50(float *, float);
    void func_0012F270(float *, const float *);
    void func_001105E0(int, const float *, int);
    void func_00011CB0(char *, const float *);

    char *obj = (char *)object;
    float v[4];
    __declspec(align(16)) float a[4];
    __declspec(align(16)) float b[4];
    __declspec(align(16)) float cr[4];
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float m2[16];
    if ((double)D_001D27B8 == (double)*(float *)(state + 0x98) && (double)D_001D27B8 == (double)*(float *)(state + 0x9c) &&
        (double)D_001D27B8 == (double)*(float *)(state + 0xa0))
        return;
    ((int *)v)[0] = *(int *)(query + 0x9c);
    ((int *)v)[1] = *(int *)(query + 0xa0);
    ((int *)v)[2] = *(int *)(query + 0xa4);
    ((int *)v)[3] = *(int *)(query + 0xa8);
    func_0012EA60(v);
    func_00110060(*(int *)(obj + 0x2c), m);
    a[0] = 0.0f;
    a[1] = 0.0f;
    a[2] = 1.0f;
    vec3_rotate(a, m);
    func_0012EA60(a);
    b[0] = 0.0f;
    b[1] = 1.0f;
    b[2] = 0.0f;
    func_0012EE00(cr, v, b);
    float angle = func_00131610(vec3_length(cr), func_0012E8C0(v, b));
    if (func_00131210(angle) > D_001D421C && func_00131210(angle) < D_001D4218) {
        double turn = v[2];
        turn *= a[0];
        double back = a[2];
        back *= v[0];
        float side = func_00131240(turn - back);
        if ((double)D_001D27B8 != (double)side) {
            if (side < D_001D27B8)
                *(float *)(state + 0x35c) = *(float *)(state + 0x35c) - 0.05f;
            else
                *(float *)(state + 0x35c) = *(float *)(state + 0x35c) + 0.05f;
        }
    } else if (func_00131210(angle) < D_001D4214) {
        *(float *)(state + 0x358) += 0.025f;
    } else if (func_00131210(angle) > D_001D420C) {
        *(float *)(state + 0x358) -= 0.025f;
    }
    if (*(float *)(state + 0x358) < D_001D4208)
        *(int *)(state + 0x358) = 0xbfc6d3f3;
    else if (*(float *)(state + 0x358) > D_001D4204)
        *(int *)(state + 0x358) = 0x3fc6d3f3;
    func_0012F0F0(m);
    func_0012F0F0(m2);
    func_0012FCF0(m2, -*(float *)(state + 0x35c));
    func_0012FC50(m, -*(float *)(state + 0x358));
    func_0012F270(m, m2);
    func_001105E0(*(int *)(obj + 0x2c), m, 0);
    func_00011CB0(state + 0x10, m);
}
#pragma optimize("", on)

/* The end of func_00036370, the only caller of func_00034B80: both were in one original file, where
   func_00034B80 is static and so takes its arguments in registers. */
void func_00036370_tilt(char *query, char *state, int object)
{
    extern float D_001D27B8;
    float vec3_length(const float *);
    if ((*(int *)(query + 0x40) & 0x40) && vec3_length((float *)(query + 0x9c)) > D_001D27B8)
        func_00034B80(query, state, object);
}
