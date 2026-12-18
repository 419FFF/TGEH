/* 7 functions from 0x00021430 to 0x0002201B, found by Ghidra. */
#include "common.h"
struct Vector21500 { int x,y,z; };
struct State21500 { int state, mode; char pad08[0x38]; Vector21500 initial; char pad4c[4]; Vector21500 velocity, speed, rotation, delta, base, range; Vector21500 position; };

void func_00021430(int param_1, char param_2)
{
 int func_001105E0(...),func_00110000(...),func_00110330(...),func_00131760(...);
 extern float D_001D27B8;
 float *p=*(float **)(param_1+0x110);
 if (!param_2) { func_001105E0(*(int*)(param_1+0x2c),(int)(p+4),1);func_00110000(*(int*)(param_1+0x2c)); }
 if ((double)p[0x2a]>(double)D_001D27B8) {
  if (*((char*)p+0xbc)) func_00110330(*(int*)(param_1+0x2c),0);
  *p=0; p[0x2b]=(float)((double)func_00131760()*(double)p[0x2a]+(double)p[0x29]); return;
 }
 if ((double)p[0x29]>(double)D_001D27B8) {
  if (*((char*)p+0xbc)) func_00110330(*(int*)(param_1+0x2c),0);
  p[0x2b]=p[0x29]; *p=0; return;
 }
 *(int*)p=1; *(int*)((char*)p+0xac)=0;
}


void func_00021500(int o)
{
 extern float D_001D27B8,D_001E461C,D_001D32C8,D_001D32C4,D_001D27B0;
 extern char D_001D32A0; extern int D_00307DF8;
 int func_00110330(...); int *func_0009C7A0(...); float func_00131760(...);
 int func_0012ED20(void *,void *,float); int func_0012E590(...),func_0012F120(...),func_0012FE20(...),func_001105E0(...);
 char func_00012360(...); int func_00021410(...),func_00020D20(...),func_00110000(...),func_000A2370(...); int func_00088A50(int,float,int);
 float func_000A2310(...);
 int *s=*(int **)(o+0x110); float *f=(float *)s; State21500 *state=(State21500*)s;
 float z,y,t; float timer; int v[3],w[3]; __declspec(align(16)) int m[16]; int *p;
 if(s[1]==0 && ((long double)D_001D27B8!=(long double)f[20] || (long double)D_001D27B8!=(long double)f[21] || (long double)D_001D27B8!=(long double)f[22])) {
 switch(s[0]) {
 case 0:
 timer=(double)f[43]-(double)D_001E461C; f[43]=(float)timer;
 if(!(timer<=(double)D_001D27B8)) break;
 if(*((char*)s+0xbc)) func_00110330(*(int*)(o+0x2c),1);
 s[0]=1;
 case 1:
 state->position.x=state->initial.x;state->position.y=state->initial.y;state->position.z=state->initial.z;
 state->speed.x=state->velocity.x;state->speed.y=state->velocity.y;state->speed.z=state->velocity.z;
 p=func_0009C7A0(o,&D_001D32A0,0);
 state->rotation.x=p[0];state->rotation.y=p[1];state->rotation.z=p[2];
 z=(double)func_00131760()*(double)f[37]+(double)f[34];
 y=(double)func_00131760()*(double)f[36]+(double)f[33];
 f[29]=(double)func_00131760()*(double)f[35]+(double)f[32]; f[30]=y;f[31]=z;
 s[0]=2;
 case 2:
 func_0012ED20(v,s+23,D_001E461C);
 func_0012E590(s+38,v);
 f[24]=(float)((double)f[24]-(double)D_001E461C*(double)f[45]);
 func_0012F120(m);
 func_0012E590(s+26,s+29);
 func_0012FE20(m,s[26],s[27],s[28]);
 *(Vector21500*)(m+12)=state->position;
 func_001105E0(*(int*)(o+0x2c),m,1);
 func_0012ED20(w,(void*)(o+0x30),1.05f);
 if(func_00012360(o,o+0xe8,*(int*)(o+0xf4),m,(int)(long double)**(float**)(s+46))) {
 *(int*)(D_00307DF8+0x178)=1;
 if(s[48]) func_00021410(o);
 }
 if((double)f[39]<=(double)f[44]) func_00021430(o,0);
 break;
 }
 }
 switch(s[1]) {
 case 3:
 s[1]=0;
 func_00110330(*(int*)(o+0x2c),1);
 func_001105E0(*(int*)(o+0x2c),s+4,1);
 func_00110000(*(int*)(o+0x2c));s[0]=1;return;
 case 2:
 timer=(double)f[43]-(double)D_001E461C; f[43]=(float)timer;
 if(timer<=(double)D_001D27B8) func_00020D20(o);
 return;
 case 1:
 if(!func_000A2370(s[48]+s[49]*64+0x34)) {
 s[1]=2;func_00021430(o,1);
 if(s[0]==1) {
 func_00020D20(o);s[1]=0;
 func_00110330(*(int*)(o+0x2c),1);
 func_001105E0(*(int*)(o+0x2c),s+4,1);
 func_00110000(*(int*)(o+0x2c));
 }
 } else if(*((char*)s+0xbc)) {
 t=(D_001D32C8-func_000A2310(s[48]+s[49]*64+0x34))*D_001D32C4;
 if((double)t>=(double)D_001D27B0) func_00088A50(*(int*)(s[48]+s[49]*64+0x30),t,1);
 }
 }
}
#pragma optimize("", on)
void func_000218D0(int param_1)
{
  int func_000210D0(...);
  int func_00116FB0(...);
  if (*(int *)(*(int *)(param_1 + 0x110) + 0xc0) != 0) {
    func_000210D0(param_1);
  }
  func_00116FB0(*(int *)(param_1 + 0x110));
}

void func_00021900(int o)
{
 extern char D_001D2940, D_001D3314, D_001D2A30, D_001D2AA4, D_001D3304, D_001D32F4, D_001D32E4, D_001D32D8, D_001D32CC; extern int D_00307D10;
 int *func_00116A90(...); int func_00110060(...); float func_00047510(...); int func_0012F7A0(...); int *func_0009CD40(...); int *func_0009C7A0(...);
 int func_00048720(...); int func_00048820(...); int func_00045CC0(...); float func_0012EA60(...); int func_000A22B0(...); int func_001313C0(...); int func_00110300(...);
 int *s; float *f; __declspec(align(16)) int m[19]; int v[3]; int w[3]; int x[3]; int *q; int *p; int k; int r;
 s = func_00116A90(0x8c, 1, 1);
 *(int **)(o + 0x110) = s;
 f = (float *)s;
 func_00110060(*(int *)(o + 0x2c), m);
 s[0xc] = 0; s[0xd] = 0x3f800000; s[0xe] = 0;
 f[0x10] = func_00047510(m[10], m[12]);
 v[0] = *(int *)(o + 0xe8); v[2] = *(int *)(o + 0xf0); v[1] = 0;
 func_0012F7A0(v, m);
 s[9] = v[0]; s[10] = v[1]; s[11] = v[2];
 p = func_0009CD40(o, &D_001D2940);
 if (p) { s[0x15] = p[0x15]; s[0x16] = p[0x16]; s[0x17] = p[0x17]; }
 else { s[0x15] = 0x44480000; s[0x16] = 0x44160000; s[0x17] = 0x43480000; }
 q = func_0009C7A0(o, &D_001D2940, 0);
 if (q) { s[0x15] = q[0]; s[0x16] = q[1]; s[0x17] = q[2]; }
 s[0x18] = (int)func_0009C7A0(o, &D_001D3314, 0);
 s[0x19] = (int)func_0009C7A0(o, &D_001D2A30, 0);
 q = func_0009C7A0(o, &D_001D2AA4, 0);
 if (q) s[0x13] = *q; else s[0x13] = 0;
 *(char *)(s + 0xf) = 0;
 q = func_0009C7A0(o, &D_001D3304, 0);
 if (q) { *(char *)(s + 0xf) = 1; s[0x11] = *q; }
 q = func_0009C7A0(o, &D_001D32F4, 0);
 if (q) s[0x12] = *q; else *(char *)((int)s + 0x3d) = 1;
 s[1] = *(int *)(o + 0x130);
 k = (int)(*(float *)(o + 0x134) / *(float *)(s[1] + 0x74));
 s[2] = k << 1;
 s[3] = func_00048720(D_00307D10, k << 1, s[1], o);
 *(char *)(o + 0x174) = 0;
 s[0] = 0;
 w[0] = *(int *)(o + 0xe8); w[2] = *(int *)(o + 0xf0); w[1] = 0;
 func_00110060(*(int *)(o + 0x2c), m);
 func_0012F7A0(w, m);
 func_00048820(*(int *)(s[3] + 8), w);
 s[9] = w[0]; s[10] = w[1]; s[11] = w[2];
 s[6] = w[0]; s[7] = w[1]; s[8] = w[2];
 func_00045CC0(s[3], w);
 x[0] = m[10]; x[1] = 0; x[2] = m[12];
 func_0012EA60(x);
 s[4] = x[0]; s[5] = x[2];
 q = func_0009C7A0(o, &D_001D32E4, 0);
 if (q) k = *q; else k = 0x41c00000;
 func_000A22B0(o + 0x64, 2, 0, 0xFFFF, k, 0);
 q = func_0009C7A0(o, &D_001D32D8, 0);
 s[0x1a] = func_001313C0(*q);
 r = func_00110300(*(int *)(o + 0x2c), &D_001D32CC, 0);
 *(unsigned char *)(r + 0x20) &= 0xfb;
}

void func_00021BD0(int param_1)
{
  extern int D_00313B60;
  int func_001100A0(...);
  int func_000A2B20(...);
  int func_000A2B40(...);
  int func_000A2B60(...);
  int func_000A2B80(...);
  int func_000A2BA0(...);
  int func_000A2BC0(...);
  int func_000A2AE0(...);
  int func_000A2B00(...);
  extern int D_00313B54;
  int func_000A2AA0(...);
  int func_000A2AC0(...);
  int func_000A2A00(...);
  int func_000A2A50(...);
  extern float D_001D3328;
  extern float D_001D27B0;
  extern float D_001D3324;
  extern float D_001D3320;
  int iVar2;
  int iVar3;
  int iVar5;
  unsigned int uVar6;
  int local_14[1];
  float v[2];
  int local_8[2];

  iVar5 = D_00313B60;
  iVar3 = param_1;
  iVar2 = *(int *)(param_1 + 0x110);
  func_001100A0(iVar5,&param_1);
  func_001100A0(*(int *)(iVar3 + 0x2c),local_14);
  iVar3 = *(int *)(iVar2 + 0x68);
  if ((iVar3 < 4) || (7 < iVar3)) {
    *(int *)(iVar2 + 0x88) = 0x447a0000;
  }
  else {
    *(int *)(iVar2 + 0x88) = 0x44fa0000;
  }
  switch(iVar3) {
  case 1:
    func_000A2B20(v);
    func_000A2B40(local_8);
    break;
  case 2:
    func_000A2B60(v);
    func_000A2B80(local_8);
    break;
  case 3:
    func_000A2BA0(v);
    func_000A2BC0(local_8);
    break;
  case 4:
  case 5:
  case 6:
  case 7:
    func_000A2AE0(iVar3 + -4,v);
    func_000A2B00(*(int *)(iVar2 + 0x68) + -4,local_8);
    break;
  case 0xe:
    func_000A2A00(v);
    func_000A2A50(local_8);
    break;
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x16:
    uVar6 = 0;
    switch(D_00313B54) {
    case 3:
    case 4:
      uVar6 = 0;
      break;
    case 5:
      uVar6 = iVar3 - 8;
      break;
    case 6:
      if (iVar3 == 8) {
        uVar6 = 1;
      }
      if (iVar3 == 9) {
        uVar6 = 0;
      }
      if (iVar3 == 10) {
        uVar6 = 2;
      }
      break;
    case 7:
      if (iVar3 == 8) {
        uVar6 = 0;
      }
      if (iVar3 == 9) {
        uVar6 = 1;
      }
      if (iVar3 == 10) {
        uVar6 = 2;
      }
      break;
    case 8:
      if (iVar3 == 8) {
        uVar6 = 0;
      }
      if (iVar3 == 9) {
        uVar6 = 0;
      }
      if (iVar3 == 10) {
        uVar6 = 1;
      }
      if (iVar3 == 0xb) {
        uVar6 = 2;
      }
      if (iVar3 == 0xc) {
        uVar6 = 3;
      }
      if (iVar3 == 0xd) {
        uVar6 = 4;
      }
      if (iVar3 == 0x16) {
        uVar6 = 5;
      }
    }
    func_000A2AA0(uVar6,v);
    func_000A2AC0(uVar6,local_8);
    break;
  }
  *(float *)(iVar2 + 0x7c) =
       (float)((((long double)v[0] + v[0]) * D_001D3328 - D_001D27B0) / *(float *)(iVar5 + 0xe4)) *
       *(float *)(iVar2 + 0x88);
  *(int *)(iVar2 + 0x84) = *(int *)(iVar2 + 0x88);
  *(float *)(iVar2 + 0x80) = (float)(((long double)v[1] * D_001D3324 * (long double)D_001D3320 + D_001D27B0) / *(float *)(iVar5 + 0xe8)) * *(float *)(iVar2 + 0x88);
  return;
}

void func_00021E40(int p, int other) {
 int func_001100A0(...); float func_0012E870(...); void func_00021BD0(...); int func_000A22B0(...); int func_000A22D0(...); int func_0008A190(...); int func_0011DED0(...); int func_00107C40(...);
 extern float D_001D332C; extern int D_00308158; extern int D_003251F0;
 int *state=*(int**)(p+0x110); volatile int a,b;
 func_001100A0(*(int*)(p+0x2c),&a); func_001100A0(*(int*)(other+0x2c),&b);
 int radius=*(int*)(other+0x34); float r=*(float*)&radius;
 float dist=func_0012E870((float*)(a+0x30),(float*)(b+0x30));
 float threshold=r*r+D_001D332C;
 if(dist >= threshold) return;
 *state=7; state[0x1b]=0; func_00021BD0(p);
 func_000A22B0(p+0x64,2,0,0,0,0); func_000A22D0(p+0x64);
 int result=func_0008A190(*(int*)(p+0x2c),p);
 if(result) func_0011DED0(*(int*)(result+4));
 func_00107C40(D_003251F0,D_00308158,p); func_00107C40(D_003251F0,p,p);
}

void func_00021F20(int param_1)
{
  int func_001100A0(...);
  int func_00110060(...);
  int func_001105E0(...);
  extern int D_00313B60;
  int iVar1;
  float *local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_54;
  char local_50[48];
  float local_20;
  float local_1c;
  float local_18;
  iVar1 = *(int *)(param_1 + 0x110);
  func_001100A0(D_00313B60, &local_6c);
  local_54 = local_6c[2] * *(float *)(iVar1 + 0x7c) + local_6c[6] * *(float *)(iVar1 + 0x80) + local_6c[10] * *(float *)(iVar1 + 0x84) + local_6c[14];
  local_68 = local_6c[0] * *(float *)(iVar1 + 0x7c) + local_6c[4] * *(float *)(iVar1 + 0x80) + local_6c[8] * *(float *)(iVar1 + 0x84) + local_6c[12] - *(float *)(iVar1 + 0x70);
  local_64 = local_6c[1] * *(float *)(iVar1 + 0x7c) + local_6c[5] * *(float *)(iVar1 + 0x80) + local_6c[9] * *(float *)(iVar1 + 0x84) + local_6c[13] - *(float *)(iVar1 + 0x74);
  local_60 = local_54 - *(float *)(iVar1 + 0x78);
  func_00110060(*(int *)(param_1 + 0x2c), local_50);
  local_20 = local_68 * *(float *)(iVar1 + 0x6c) + *(float *)(iVar1 + 0x70);
  local_1c = local_64 * *(float *)(iVar1 + 0x6c) + *(float *)(iVar1 + 0x74);
  local_18 = local_60 * *(float *)(iVar1 + 0x6c) + *(float *)(iVar1 + 0x78);
  func_001105E0(*(int *)(param_1 + 0x2c), local_50, 0);
}

