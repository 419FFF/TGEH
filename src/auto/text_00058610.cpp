/* 9 functions from 0x00058610 to 0x00059610, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct CurveVec2 { float x,y; };
static __forceinline CurveVec2 CurveScale(CurveVec2 v, float k) { CurveVec2 r; r.x=(double)k*v.x; r.y=(double)k*v.y; return r; }
static __forceinline CurveVec2 CurveAdd(CurveVec2 a, CurveVec2 b) { CurveVec2 r; r.x=(double)a.x+b.x; r.y=(double)a.y+b.y; return r; }

void func_00058610(int edi)
{
  extern char D_0000FFFF;
  extern char D_001D5218;
  extern char D_001D2CA0;
  extern float D_001D2F24;
  extern char D_001D3CC4;
  int func_000A1D10(int, int, int, int, int, int);
  void __fastcall func_000204F0(int);
  void func_0006B5A0(int, int);
  int func_00115100(int, int);
  void func_0007C3F0(float, int, int, int);
  int func_000A1F50(int);
  void __fastcall func_0001E500(int);
  void anim_play(int, int, int, int, int, int);
  void func_00056C00(int, int);
  void func_0004F310(int, int);
  void func_0007C4C0(int);
  int *esi = *(int **)(edi + 0x110);
  unsigned short w;
  long double fv;
  int *p;
  switch (*esi) {
  case 1:
    func_000A1D10(esi[0x96], 1, 0, (int)&D_0000FFFF, 0x41c00000, 0);
    func_000204F0(edi);
    func_0006B5A0(edi, (int)&D_001D5218);
    if (esi[0x97] == -1) {
      esi[0x97] = func_00115100(*(int *)(*(int *)(esi[0x96] + 0x18) + 0x34), (int)&D_001D2CA0);
    }
    w = *(unsigned short *)(*(int *)(*(int *)(esi[0x96] + 0x10)) + 0x1a);
    fv = (long double)w * (long double)D_001D2F24;
    func_0007C3F0((float)fv, 0xff00ff00, edi, esi[0x97]);
    *esi = 2;
  case 2:
    if (func_000A1F50(esi[0x96]) == 0) {
      func_0001E500(edi);
      *esi = 0;
      func_0006B5A0(edi, (int)&D_001D3CC4);
      p = (int *)esi[0x15];
      anim_play(edi + 0x64, 2, p[0], p[1], p[2], 0);
    } else {
      if (*(char *)(edi + 0x174) != 0) {
        func_0004F310(edi, (int)(esi + 1));
        *esi = 0;
        func_0007C4C0(edi);
        func_0001E500(edi);
        func_0006B5A0(edi, (int)&D_001D3CC4);
      }
      return;
    }
  case 0:
    if (esi[0x27] != 0x6a) {
      func_00056C00(edi, (int)(esi + 1));
      return;
    }
    func_00056C00(edi, (int)(esi + 1));
    if (esi[0x27] != 0x6a) {
      *esi = 1;
    }
    return;
  default:
    return;
  }
}

void func_00058790(int param_1)
{
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int func_000A1C00(...);
  int func_00116FB0(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0x6c));
  func_000A1C00(*(undefined4 *)(iVar1 + 600));
  func_00116FB0(iVar1);
  return;
}

float func_000587D0(float *a, float *b)
{
  extern float D_001D27B0, D_001D2D4C, D_001D5230, D_001D27B8, D_001D28AC;
  float func_00131260(float);
  void func_000139C0(float *, float);
  float v[2];
  float r;
  float d = a[0] * b[0] + b[1] * a[1];
  if (d > D_001D27B0)
    d = 1.0f;
  else if (d < D_001D2D4C)
    d = -1.0f;
  r = func_00131260(d);
  v[0] = b[0];
  v[1] = b[1];
  func_000139C0(v, r);
  if (v[0] * a[0] + v[1] * a[1] < D_001D5230)
    r = -r;
  if (r < D_001D27B8)
    r += D_001D28AC;
  return r;
}

void func_00058890(float *out,float *in)
{
 float func_0012E840(float*,float*);
 float func_0012EA00(float*);
 float func_0012E910(float*);
 float func_00131260(float),func_00131230(float),func_00131250(float),func_00131210(float);
 extern const float D_001D2A2C,D_001D314C,D_001D29E0,D_001D28E0,D_001D286C,D_001D27B0;
 float delta[2],radial[2],gap[2];
 double distance=func_0012E840(in,in+2);
 if(distance<=(double)in[4]*in[4]*D_001D2A2C){
  if(distance<D_001D314C){
   in[0]=(double)in[0]+D_001D29E0;in[1]=(double)in[1]+D_001D29E0;
   in[2]=(double)in[2]-D_001D29E0;in[3]=(double)in[3]-D_001D29E0;
  }
  in[4]=(double)in[4]*D_001D28E0;
  func_00058890(out,in);return;
 }
 *(int*)(out+2)=*(int*)(in+4);
 delta[0]=(double)in[0]-in[2];delta[1]=(double)in[1]-in[3];
 *(int*)(out+0)=*(int*)(in+2);*(int*)(out+1)=*(int*)(in+3);
 *(int*)(out+17)=*(int*)(in+0);*(int*)(out+18)=*(int*)(in+1);
 func_0012EA00(delta);
 float *axis=in+5;
 double angle=func_000587D0(delta,axis);
 float *dir;
 if(angle>=D_001D286C){
  out[10]=-(double)axis[1];*(int*)(out+11)=*(int*)axis;
  dir=out+3;
  out[10]=(double)out[10]*in[4];out[11]=(double)out[11]*in[4];
  out[10]=(double)out[10]+in[0];out[11]=(double)in[1]+out[11];
  dir[0]=(double)in[2]-out[10];out[4]=(double)in[3]-out[11];
  double length=func_0012E910(dir);
  float inv=(double)D_001D27B0/length;
  dir[0]=(double)inv*dir[0];out[4]=(double)inv*out[4];
  *(int*)(out+5)=*(int*)(dir+1);out[6]=-(double)dir[0];
  out[9]=func_00131260((float)(inv*in[4]));
  radial[0]=(double)in[0]-out[10];radial[1]=(double)in[1]-out[11];
  func_0012EA00(radial);
  out[8]=func_000587D0(dir,radial);
 }else{
  *(int*)(out+10)=*(int*)(axis+1);out[11]=-(double)axis[0];
  dir=out+3;
  out[10]=(double)out[10]*in[4];out[11]=(double)out[11]*in[4];
  out[10]=(double)out[10]+in[0];out[11]=(double)in[1]+out[11];
  dir[0]=(double)in[2]-out[10];out[4]=(double)in[3]-out[11];
  double length=func_0012E910(dir);
  float inv=(double)D_001D27B0/length;
  dir[0]=(double)inv*dir[0];out[4]=(double)inv*out[4];
  out[5]=-(double)dir[1];*(int*)(out+6)=*(int*)(dir+0);
  out[9]=func_00131260((float)(inv*in[4]));
  radial[0]=(double)in[0]-out[10];radial[1]=(double)in[1]-out[11];
  func_0012EA00(radial);
  out[8]=func_000587D0(radial,dir);
 }
 float sine=func_00131230(out[9]);
 float cosine=func_00131250(out[9]);
 float x=((double)cosine*dir[0]+(double)sine*out[5])*out[2];
 float y=((double)cosine*out[4]+(double)sine*out[6])*out[2];
 out[12]=x+out[10];
 out[13]=y+out[11];
 out[14]=(double)cosine*out[5]-(double)sine*dir[0];
 out[15]=(double)cosine*out[6]-(double)sine*out[4];
 float arc=(double)func_00131210((float)((double)out[9]-out[8]))*out[2];
 gap[0]=(double)out[0]-out[12];gap[1]=(double)out[1]-out[13];
 double total=(double)func_0012E910(gap)+arc;
 out[7]=total;out[16]=(double)arc/total;
}

void func_00058B80(float *p, float t, float *o)
{
  extern float D_001D27B0;
  void func_00131270(float, float *, float *);
  float s, f;
  if (t < p[0x10])
  {
    func_00131270((p[9] - p[8]) * (t / p[0x10]) + p[8], &s, &t);
    o[6] = (t * p[3] + s * p[5]) * p[2] + p[10];
    o[7] = (t * p[4] + s * p[6]) * p[2] + p[11];
    o[3] = t * p[5] - s * p[3];
    o[4] = t * p[6] - s * p[4];
  }
  else
  {
    f = (t - p[0x10]) / (D_001D27B0 - p[0x10]);
    o[6] = (p[0] - p[0xc]) * f + p[0xc];
    o[7] = (p[1] - p[0xd]) * f + p[0xd];
    o[3] = p[0xe];
    o[4] = p[0xf];
  }
  o[3] = -o[3];
  o[4] = -o[4];
  o[0] = o[4];
  o[1] = -o[3];
}

int _func_00058C80(int param_1, float *p)
{
  struct S {
    int pad0;
    CurveVec2 d;
    CurveVec2 n;
    float x0, y0, x1, y1;
    float r;
    float f28, f2c, f30, f34;
    float f38, f3c;
    float f40, f44, f48;
    char flag;
    char pad4d[3];
    CurveVec2 p50, p58, p60, p68;
    float f70, f74;
  };
  float func_0012EA00(float *);
  float func_000587D0(float *, float *);
  float func_0012E780(float *, float *);
  float func_00131210(float);
  float func_00131260(float);
  float func_00131250(float);
  float func_00131230(float);
  extern float D_001D27B8, D_001D286C, D_001D5234, D_001D27EC, D_001D27B0;
  S *s = (S *)param_1;
  int flags;
  CurveVec2 v1;
  CurveVec2 v3;
  CurveVec2 v2;
  float *d;
  float *n;
  float f, f2, h, a, c, sn, t, t2, k, len, inv;

  d = &s->d.x;
  d[0] = s->x1 - s->x0;
  s->d.y = s->y1 - s->y0;
  func_0012EA00(d);
  s->n.x = d[1];
  n = &s->n.x;
  n[1] = -d[0];
  v1.x = p[0] - s->x0;
  flags = 0;
  v1.y = p[1] - s->y0;
  func_0012EA00(&v1.x);
  if (v1.y * p[4] - v1.x * p[5] > D_001D27B8)
    flags = 1;
  v2.x = p[2] - s->x1;
  v2.y = p[3] - s->y1;
  func_0012EA00(&v2.x);
  if (v2.y * p[6] - v2.x * p[7] > D_001D27B8)
    flags |= 2;
  switch (flags) {
  case 0:
    f = func_000587D0(n, &v1.x);
    if (!(f <= D_001D286C) && (!(f < D_001D5234) || !s->flag))
      return 1;
    s->p50 = v1;
    s->p58.x = -s->p50.y;
    s->p58.y = s->p50.x;
    s->f70 = f;
    t = s->r * n[0];
    s->f28 = t + s->x0;
    t2 = s->n.y * s->r;
    s->f2c = t2 + s->y0;
    s->f30 = t + s->x1;
    s->f34 = t2 + s->y1;
    f2 = func_000587D0(&v2.x, n);
    if (!(f2 < D_001D286C) && !s->flag)
      return 1;
    s->p60 = *(CurveVec2 *)n;
    s->p68 = s->d;
    break;
  case 3:
    v3.x = -n[0];
    v3.y = -s->n.y;
    f = func_000587D0(&v1.x, &v3.x);
    if (!(f <= D_001D286C) && (!(f < D_001D5234) || !s->flag))
      return 1;
    s->p50 = v1;
    s->p58.x = s->p50.y;
    s->p58.y = -s->p50.x;
    s->f70 = f;
    t = s->r * n[0];
    s->f28 = s->x0 - t;
    t2 = s->n.y * s->r;
    s->f2c = s->y0 - t2;
    s->f30 = s->x1 - t;
    s->f34 = s->y1 - t2;
    f2 = func_000587D0(&v3.x, &v2.x);
    if (!(f2 <= D_001D286C) && !s->flag)
      return 1;
    s->p60.x = -n[0];
    s->p68 = s->d;
    s->p60.y = -s->n.y;
    break;
  case 1:
    h = func_0012E780(&s->x0, &s->x1) * D_001D27EC;
    if (func_00131210(h) < s->r)
      return 2;
    a = func_00131260(s->r / h);
    c = func_00131250(a);
    sn = func_00131230(a);
    v3.x = c * s->d.x - sn * n[0];
    v3.y = c * s->d.y - sn * s->n.y;
    f = func_000587D0(&v1.x, &v3.x);
    if (!(f <= D_001D286C) && (!(f < D_001D5234) || !s->flag))
      return 1;
    s->p50 = v1;
    s->p58.x = s->p50.y;
    s->p58.y = -s->p50.x;
    s->f70 = f;
    t = v3.x * s->r;
    s->f28 = t + s->x0;
    t2 = v3.y * s->r;
    s->f2c = t2 + s->y0;
    s->f30 = s->x1 - t;
    s->f34 = s->y1 - t2;
    v3.y = -v3.y;
    v3.x = -v3.x;
    f2 = func_000587D0(&v2.x, &v3.x);
    if (!(f2 <= D_001D286C) && !s->flag)
      return 1;
    s->p60 = v3;
    s->p68.x = -s->p60.y;
    s->p68.y = s->p60.x;
    break;
  case 2:
    h = func_0012E780(&s->x0, &s->x1) * D_001D27EC;
    if (func_00131210(h) < s->r)
      return 2;
    a = func_00131260(s->r / h);
    c = func_00131250(a);
    sn = func_00131230(a);
    v3.x = c * s->d.x + sn * n[0];
    v3.y = sn * s->n.y + c * s->d.y;
    f = func_000587D0(&v3.x, &v1.x);
    if (!(f <= D_001D286C) && (!(f < D_001D286C) || !s->flag))
      return 1;
    s->p50 = v1;
    s->p58.x = -s->p50.y;
    s->p58.y = s->p50.x;
    s->f70 = f;
    t = v3.x * s->r;
    s->f28 = t + s->x0;
    t2 = v3.y * s->r;
    s->f2c = t2 + s->y0;
    s->f30 = s->x1 - t;
    s->f34 = s->y1 - t2;
    v3.x = -v3.x;
    v3.y = -v3.y;
    f2 = func_000587D0(&v3.x, &v2.x);
    if (!(f2 <= D_001D286C) && !s->flag)
      return 1;
    s->p60 = v3;
    s->p68.x = s->p60.y;
    s->p68.y = -s->p60.x;
    break;
  }
  s->f74 = f2;
  k = s->f70 * s->r;
  len = func_0012E780(&s->f28, &s->f30);
  inv = D_001D27B0 / len;
  s->f38 = (s->f30 - s->f28) * inv;
  s->f3c = (s->f34 - s->f2c) * inv;
  s->f40 = s->f74 * s->r + len + k;
  inv = D_001D27B0 / s->f40;
  s->f44 = k * inv;
  s->f48 = len * inv + k * inv;
  return 0;
}

void func_00059260(char *a, int *b)
{
  float func_00131220(float);
  float func_000587D0(float *a, float *b);
  float func_00012070(float, float);
  float dx, dy, d, r;
  a[0] = 1;
  *(int *)(a + 0x28) = b[0];
  *(int *)(a + 0x2c) = b[1];
  *(int *)(a + 0x30) = b[2];
  *(int *)(a + 0x34) = b[3];
  *(int *)(a + 0x24) = b[8];
  dx = *(float *)(a + 0x30) - *(float *)(a + 0x28);
  *(float *)(a + 4) = dx;
  dy = *(float *)(a + 0x34) - *(float *)(a + 0x2c);
  *(float *)(a + 8) = dy;
  d = dx * dx + dy * dy;
  *(float *)(a + 0x40) = d;
  func_00131220(d);
  *(float *)(a + 0x40) = 100.0f;
  *(float *)(a + 4) = 1.0f;
  *(float *)(a + 8) = 0.0f;
  *(float *)(a + 0x70) = func_000587D0((float *)(b + 4), (float *)(a + 4));
  r = func_000587D0((float *)(b + 6), (float *)(a + 4));
  *(float *)(a + 0x74) = r;
  *(float *)(a + 0x44) = func_00012070(r, *(float *)(a + 0x70));
  *(int *)(a + 0x38) = b[4];
  *(int *)(a + 0x3c) = b[5];
}

#pragma optimize("t", on)
void func_00059320(int a,float t,int c){extern float D_001D27B0;void func_000139C0(void*, int);struct P2{int x,y;};float*p=(float*)a;int*q=(int*)c;if(t<D_001D27B0){}else t=1.0f;float*f=(float*)q;f[6]=((double)p[12]-p[10])*t+p[10];f[7]=((double)p[13]-p[11])*t+p[11];P2*r=(P2*)(q+3);t=p[28]+(double)t*(double)p[17];*r=*(P2*)(p+1);func_000139C0(r,*(int*)&t);}
#pragma optimize("", on)
void func_00059390(char *param_1, float *param_2)
{
  extern double func_0012E780(float *, float *);
  extern float D_001D2B64, D_001D37FC, D_001D2D4C, D_001D28E0;
  void func_00059260(char *, float *);
  int func_00058C80(char *, float *);
  float *pfVar1;
  double fVar3;
  float fVar5, fVar7, fm;
  int iVar4, iVar6;
  float local_40, local_3c, local_38, local_34, local_30, local_2c, local_28, local_24;
  float local_20[4];
  int aiStack_10[4];

  pfVar1 = param_2 + 2;
  if (func_0012E780(param_2, pfVar1) < D_001D2B64) {
    func_00059260(param_1, param_2);
    return;
  }
  *param_1 = 0;
  fVar3 = param_2[8];
  *(float *)(param_1 + 0x24) = fVar3;
  local_28 = fVar3 * param_2[5];
  local_24 = fVar3 * -param_2[4];
  local_38 = -local_28;
  local_34 = -local_24;
  local_40 = fVar3 * param_2[7];
  local_3c = fVar3 * -param_2[6];
  local_30 = -local_40;
  local_2c = -local_3c;
  local_28 = (double)local_28 + *param_2;
  local_24 = (double)local_24 + param_2[1];
  local_38 = (double)local_38 + *param_2;
  local_34 = (double)local_34 + param_2[1];
  local_40 = (double)local_40 + *pfVar1;
  local_3c = (double)local_3c + param_2[3];
  local_30 = (double)local_30 + *pfVar1;
  local_2c = (double)local_2c + param_2[3];
  local_20[0] = func_0012E780(&local_28, &local_40);
  local_20[1] = func_0012E780(&local_28, &local_30);
  local_20[2] = func_0012E780(&local_38, &local_40);
  local_20[3] = func_0012E780(&local_38, &local_30);
  iVar6 = 0;
  do {
    double best;
    iVar4 = 0;
    best = D_001D37FC;
    do {
      if ((local_20[iVar4] < best) && (D_001D2D4C < local_20[iVar4])) {
        aiStack_10[iVar6] = iVar4;
        best = local_20[iVar4];
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 4);
    local_20[aiStack_10[iVar6]] = -1.0f;
    iVar6 = iVar6 + 1;
  } while (iVar6 != 4);
  iVar6 = 0;
  do {
    switch (aiStack_10[iVar6]) {
    case 0:
      *(float *)(param_1 + 0x14) = local_28;
      fm = local_40;
      fVar5 = local_3c;
      fVar7 = local_24;
      goto L2;
    case 1:
      *(float *)(param_1 + 0x14) = local_28;
      *(float *)(param_1 + 0x18) = local_24;
      *(float *)(param_1 + 0x1c) = local_30;
      *(float *)(param_1 + 0x20) = local_2c;
      break;
    case 2:
      *(float *)(param_1 + 0x14) = local_38;
      *(float *)(param_1 + 0x18) = local_34;
      *(float *)(param_1 + 0x1c) = local_40;
      *(float *)(param_1 + 0x20) = local_3c;
      break;
    case 3:
      *(float *)(param_1 + 0x14) = local_38;
      fm = local_30;
      fVar5 = local_2c;
      fVar7 = local_34;
L2:
      *(float *)(param_1 + 0x18) = fVar7;
      *(float *)(param_1 + 0x1c) = fm;
      *(float *)(param_1 + 0x20) = fVar5;
    }
    iVar4 = func_00058C80(param_1, param_2);
    if (iVar4 == 0) {
      return;
    }
    if (iVar4 == 2) {
      param_2[8] = (double)param_2[8] * D_001D28E0;
      func_00059390(param_1, param_2);
      return;
    }
    iVar6 = iVar6 + 1;
    if (iVar6 == 4) {
      param_1[0x4c] = 1;
      func_00059390(param_1, param_2);
      return;
    }
  } while (1);
}

extern float D_001D27B0;

// Struct for param_1 (arg0)
struct S_D_00058B80_arg0 {
    float f32[24]; // Covers offsets 0x0 to 0x23, based on the largest offset used in the draft.
};

// Struct for param_3 (arg2) - assuming it's a pointer to this struct
struct S_D_00058B80_arg2 {
    float f32[16]; // Covers offsets 0x0 to 0xF, based on the largest offset used in the draft.
};
