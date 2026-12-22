/* 6 functions from 0x0002ED30 to 0x0002FAA1, found by Ghidra. */
#include "common.h"
#include <math.h>
#include <string.h>

struct V3 { int x, y, z; };

void _func_0002ED30(int o, int *arr, int a2, int a3, int a4, int a5){
 int func_001100A0(...); int func_0012F7A0(...); char func_00011D20(...); char func_0002EC40(...);
 int func_0002D4A0(...); int func_000C7F80(...); int func_0001B7F0(...); int func_0013F2E9(...);
 int func_000F9C00(...); int func_00107C40(...); int func_000ECB20(...);
 extern int g_player; extern int D_003251B8; extern char D_001D3C18; extern char D_001D3C0C;
 int m; int v[3]; int tmp[3]; int i; int *z; int k; int obj;
 if(*(int*)(o+8)==0) return;
 func_001100A0(*(int*)(*(int*)(o+8)+0x2c),&m);
 v[0]=*(int*)(*(int*)(o+8)+0x40); v[1]=*(int*)(*(int*)(o+8)+0x44); v[2]=*(int*)(*(int*)(o+8)+0x48);
 func_0012F7A0(v,m);
 i=0;
 if(arr[0]!=0){
  do{
   if(arr[i]==*(int*)(o+8)) return;
   i++;
   if(i==10) return;
  }while(arr[i]!=0);
 }
 obj=*(int*)(o+8);
 {
  char t=*(char*)(obj+0x13);
  if(t==0x19||t==0x26||t==0x4b||t==0x17||t==5){
   if(func_00011D20(obj)) return;
   if(!func_0002EC40(a2,a3,a4,*(int*)(o+8),tmp)) return;
   obj=*(int*)(o+8)+0x150;
   z=(int*)obj; for(k=0;k<11;k++) z[k]=0;
   *(char*)(obj+0x24)=1;
   *(int*)(obj+0x10)=g_player;
   *(int*)(obj+0x28)=a5;
   *(int*)obj=tmp[0]; *(int*)(obj+4)=tmp[1]; *(int*)(obj+8)=tmp[2];
   *(int*)(obj+0x18)=0x3f800000;
   arr[i]=*(int*)(o+8);
   func_0002D4A0();
   func_00107C40(D_003251B8,*(int*)(o+8),g_player);
   func_000ECB20(0,0x42700000,0x3e4ccccd);
   return;
  }
  if(*(char*)(obj+0x12)==0xb){
   if(!func_0002EC40(a2,a3,a4,obj,0)) return;
   func_0001B7F0(*(int*)(o+8),1,a5);
   arr[i]=*(int*)(o+8);
   if(*(int*)(o+8)==0 || **(int**)(*(int*)(o+8)+0x1c)==0 || func_0013F2E9(**(int**)(*(int*)(o+8)+0x1c),&D_001D3C18)!=0){
    func_0002D4A0();
   } else if(a5==4||a5==5){
    func_000F9C00(*(int*)(o+8),&D_001D3C0C);
   }
   func_00107C40(D_003251B8,*(int*)(o+8),g_player);
   func_000ECB20(0,0x42700000,0x3e4ccccd);
   return;
  }
  if(t==0x27){
   if(!func_0002EC40(a2,a3,a4,obj,0)) return;
   arr[i]=*(int*)(o+8);
   obj=*(int*)(o+8)+0x150;
   z=(int*)obj; for(k=0;k<11;k++) z[k]=0;
   *(char*)(obj+0x24)=1;
   *(int*)(obj+0x28)=a5;
   return;
  }
  if(!func_0002EC40(a2,a3,a4,obj,0)) return;
  func_000C7F80(*(int*)(o+8));
 }
}

char func_0002F2A0(int p1, int p2, int p3, int p4)
{
  int func_00115100(...);
  int func_001151F0(...);
  int func_0012F2E0(...);
  int func_0012F7A0(...);
  int func_0002EFC0(...);
  extern int D_002EE754;
  extern char D_002EDDE8[];
  __declspec(align(16)) int m[16];
  int v[4];
  int x;
  int a;
  int i;
  char *e;
  int *b;
  x = *((int *) (p1 + 0x110));
  a = func_00115100(*((int *) (p1 + 0x98)), p4);
  func_001151F0(*((int *) (p1 + 0x98)), a, m);
  func_0012F2E0(m, p2);
  v[0] = *((int *) (p3 + 0x48));
  v[1] = *((int *) (p3 + 0x4c));
  v[2] = *((int *) (p3 + 0x50));
  func_0012F7A0(v, m);
  m[12] = v[0];
  m[13] = v[1];
  m[14] = v[2];
  i = 0;
  if (D_002EE754 != 0)
  {
    b = (int *) (p3 + 0x54);
    a = x + 0x32c;
    e = D_002EDDE8;
    do
    {
      func_0002EFC0(e, a, m, b);
      i++;
      e += 12;
    }
    while (i != D_002EE754);
  }
  return 0;
}

extern float _D_002EEA98;
int func_0002F380(int a, int b, int n, float f)
{
  volatile int lo[4] = {0x3c23d70a, 0x3f400000, 0x3f733333, 0};
  volatile int hi[5] = {0, 0x3c23d70a, 0x3f400000, 0x3f733333, 0};
  int thr[4];
  int i;
  float z = 0.0f;
  thr[0] = (n >= 0) ? hi[0] : *(int*)&z;
  thr[1] = (n >= 1) ? hi[1] : lo[0];
  thr[2] = (n >= 2) ? hi[2] : lo[1];
  thr[3] = (n >= 3) ? hi[3] : lo[2];
  for (i = 0; i < 3; i++)
  {
    if (f >= *(float*)&thr[i] && f < *(float*)&thr[i + 1])
      break;
  }
  _D_002EEA98 = f;
  return i;
}

int func_0002F450(int param_1, int param_2)
{
  char func_000B5650(int);
  extern int D_00307D08, D_00313AD0, D_00313B34, D_00313B60;
  extern float D_001D27B8, D_001D29E0, D_001D2C00, D_001D3330, D_001D27EC;
  extern char D_001D2968, D_001D3C70, D_001D2A30, D_001D3314;
  float func_00131210(float);
  float func_00131220(float);
  float func_00131250(float);
  float func_00131230(float);
  float func_00131610(float, float);
  float func_0012E910(float *);
  int func_0002F380(int, int, int, float);
  int *object_get_property(int, char *, int);
  void func_0012FCF0(float *, float);
  void vec3_rotate(float *, void *);
  void func_00110060(int, void *);
  void func_0012F670(float *, float *, float *);
  float func_0012EA60(float *);
  void func_0012F120(void *);
  void func_0012FE20(void *, int, float);
  void func_00011CB0(float *, void *);
  float x, z, len, ang, sgn;
  int r;
  float d[3];
  float v[3];
  float w[3];
  __declspec(align(16)) unsigned char cam[64];
  __declspec(align(16)) unsigned char mat[64];
  int *p;

  if (func_000B5650(4))
    return 0;
  if (*(int *)(D_00307D08 + 4) == 3) {
    len = func_00131210(*(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AD0 * 0x18));
  } else {
    x = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313B34 * 0x18) + 0.0f;
    z = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AD0 * 0x18) + 0.0f;
    if (func_000B5650(5)) {
      if ((float)fabs(z) <= (float)fabs(x + x)) {
        float m = func_00131220(x * x + z * z);
        if (x < D_001D27B8) {
          x = -(func_00131250(0.34906587f) * m);
          z = -(func_00131230(0.34906587f) * m);
        } else {
          x = func_00131250(0.34906587f) * m;
          z = func_00131230(0.34906587f) * m;
        }
      } else {
        x = 0;
        z = 0;
      }
    }
    func_00131610(x, z);
    len = func_0012E910(&x);
  }
  r = func_0002F380(param_1, param_2, *(int *)(param_2 + 0x174), len);
  if (*(char *)(param_2 + 0x1a9) != 0 && (*(char *)(param_2 + 0x1a9) = 0, r != 0))
    r = 2;
  switch (r) {
  case 0:
    object_get_property(param_1, &D_001D2968, 0);
  default:
    *(int *)(param_2 + 0x178) = 0;
    break;
  case 1:
    p = object_get_property(param_1, &D_001D3C70, 0);
    *(int *)(param_2 + 0x178) = *p;
    break;
  case 2:
    p = object_get_property(param_1, &D_001D2A30, 0);
    *(int *)(param_2 + 0x178) = *p;
    break;
  case 3:
    p = object_get_property(param_1, &D_001D3314, 0);
    *(int *)(param_2 + 0x178) = *p;
    break;
  }
  w[0] = 0;
  w[1] = 0;
  w[2] = *(float *)(param_2 + 0x178);
  if (*(int *)(D_00307D08 + 4) == 3) {
    if (*(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AD0 * 0x18) < D_001D27B8)
      w[2] = -w[2];
    func_0012FCF0((float *)(param_2 + 0x10), *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313B34 * 0x18) * D_001D29E0);
    vec3_rotate(w, (float *)(param_2 + 0x10));
    *(float *)(param_2 + 0xb8) = w[2];
    *(float *)(param_2 + 0xb0) = w[0];
    return r;
  }
  if (*(float *)(param_2 + 0x178) == D_001D27B8)
    return r;
  func_00110060(D_00313B60, cam);
  d[0] = x;
  d[1] = 0;
  d[2] = z;
  vec3_rotate(d, cam);
  func_0012F670(v, d, (float *)(param_2 + 0x10));
  d[1] = 0;
  v[1] = 0;
  func_0012EA60(d);
  func_0012EA60(v);
  ang = func_00131610(v[0], v[2]);
  sgn = -1.0f;
  if (ang >= D_001D27B8)
    sgn = 1.0f;
  ang = func_00131210(ang);
  switch (r) {
  case 0:
    if (ang > D_001D29E0) {
      *(int *)(param_2 + 0x178) = 0;
      ang = 0.1f;
    }
    break;
  case 1:
    if (ang > D_001D2C00) {
      *(int *)(param_2 + 0x178) = 0;
      ang = 0.2f;
    }
    break;
  case 2:
    if (ang > D_001D3330) {
      *(int *)(param_2 + 0x178) = 0;
      ang = 0.6f;
    }
    break;
  case 3:
    if (ang > D_001D3330) {
      *(float *)(param_2 + 0x178) = *(float *)(param_2 + 0x178) * D_001D27EC;
      ang = 0.6f;
    }
    break;
  }
  if (*(int *)(param_2 + 0x1bc) != 0 || *(int *)(param_2 + 0x1c0) != 0)
    ang = ang * D_001D27EC;
  func_0012F120(mat);
  func_0012FE20(mat, 0, sgn * ang + func_00131610(*(float *)(param_2 + 0x30), *(float *)(param_2 + 0x38)));
  *(float *)(param_2 + 0xb0) = d[0] * *(float *)(param_2 + 0x178);
  *(int *)(mat + 0x30) = *(int *)(param_2 + 0x40);
  *(int *)(mat + 0x34) = *(int *)(param_2 + 0x44);
  *(int *)(mat + 0x38) = *(int *)(param_2 + 0x48);
  *(float *)(param_2 + 0xb8) = d[2] * *(float *)(param_2 + 0x178);
  if (len != D_001D27B8)
    func_00011CB0((float *)(param_2 + 0x10), mat);
  return r;
}

void func_0002F950(int p1)
{
  extern int D_001D3CAC, D_001D3CA8, D_001D3CA4, D_001D3CB0;
  extern short D_001D3CB4;
  extern char D_001D3C90, D_001D3C7C;
  int func_0011E840(...); int func_0011DD60(...); int func_0011E830(...); int func_00110480(...);
  union { double d; int a[61]; } u;
  int x = *(int*)(p1 + 0x110);
  int i, r;
  int *a = u.a;
  for (i = 0; i < 61; i++) a[i] = 0;
  a[46] = 1; a[47] = 1;
  a[36] = 2; a[37] = 2;
  a[32] = 0; a[33] = 0; a[34] = 0; a[35] = 0;
  a[42] = 3; a[43] = 3; a[44] = 3; a[45] = 3;
  a[48] = 0; a[54] = 0; a[53] = 0; a[55] = 0;
  a[2] = D_001D3CAC;
  a[0] = D_001D3CA4;
  a[1] = D_001D3CA8;
  a[60] = 10;
  a[57] = 0x18;
  a[5] = D_001D3CB0;
  *(short*)&a[6] = D_001D3CB4;
  a[59] = 0x58;
  r = func_0011E840(&D_001D3C90, a);
  *(int*)(x + 0x20c) = r;
  *(int*)(x + 0x208) = func_0011DD60(&D_001D3C7C, 0x18, r, *(int*)(r + 0x14c));
  func_0011E830(*(int*)(x + 0x20c), *(int*)(x + 0x208));
  func_00110480(*(int*)(p1 + 0x2c), *(int*)(x + 0x20c), 8);
}

