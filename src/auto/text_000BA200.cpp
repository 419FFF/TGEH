/* 7 functions from 0x000BA200 to 0x000BB014, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

struct BA200_Ent {
  float x;
  float y;
  float z;
  char pad0c[0x58];
  int id;
  char pad68[0xe8];
  float f150;
  char pad154[0x3b];
  unsigned char f18f;
  char pad190[0x60];
};

#pragma optimize("y", on)
void func_000BA200(int param_1)
{
  extern unsigned char D_001D918C, D_00314B9C, D_00314374, D_00314B7C, D_003143A4, D_0031436C;
  extern unsigned int D_00314B20, D_00314B8C, D_00307D08, D_00313B34, D_00314360, D_00314364, D_00313AF8, D_00314368, D_00313AA8, D_00314B94;
  extern float D_00314B78, D_00314B74, D_001D8FB4, D_001D2868, D_00314B70, D_001E461C, D_001D27B0, D_001D2D4C;
  int func_0009C590(...), func_00110060(...), func_0012E700(...), func_0011F270(unsigned int, float, void *, void *), func_00131460(float);
  float func_00131610(unsigned int, unsigned int), func_0011F7C0(...);
  __m128 aligned = _mm_setzero_ps();
  float matrix[16];
  int iVar2, iVar3;
  float fVar1, lVar4;
  iVar2=func_0009C590(&D_001D918C);
  func_00110060(*(unsigned int*)((char*)iVar2+0x2c), matrix);
  iVar2=param_1*0x1f0;
  func_0012E700(&D_00314B9C,(char*)&D_00314374+iVar2,matrix + 12);
  lVar4=func_0011F7C0(D_00314B20,&D_00314B9C,100);
  func_0011F270(D_00314B20,lVar4,&D_00314B7C,&D_00314B8C);
  *(float*)((char*)&D_003143A4+iVar2)=lVar4;
  if(param_1==0) {
    char *table = (char *)D_00307D08;
    *(float *)&D_00314360 = (*(float **)(table + 16))[D_00313B34 * 6];
    *(float *)&D_00314364 = (*(float **)(table + 16))[D_00313AF8 * 6];
    D_00314368 = *(short *)(*(char **)(table + 16) + D_00313AA8 * 24 + 16);
    return;
  }
  lVar4=func_00131610(D_00314B8C,D_00314B94);
  D_00314B78=lVar4;
  D_00314B74=lVar4-*(float*)((char*)&D_0031436C+iVar2);
  fVar1=D_00314B74*0.159154937f;
  iVar3=func_00131460(fVar1);
  D_00314B74=(fVar1-iVar3)*D_001D2868;
  D_00314B70=D_00314B74/(D_001E461C+D_001E461C);
  if(D_00314B70>D_001D27B0) D_00314B70=1.0f;
  else if(D_00314B70<D_001D2D4C) D_00314B70=-1.0f;
  *(float*)((char*)&D_00314360+iVar2)=D_00314B70;
  *(unsigned int*)((char*)&D_00314364+iVar2)=0x3f800000;
  *(unsigned int*)((char*)&D_00314368+iVar2)=0;
}

#pragma optimize("y", on)
void func_000BA3A0(int index)
{
    extern unsigned int D_00314368, D_00314360, D_00314364;
    extern int D_00314B34, D_00314B54;
    extern float D_00314B58;
    extern volatile float D_00314338[];
    extern unsigned char D_00314418, D_00314480, D_003144C0;
    extern unsigned char D_0031453D, D_00314540, D_0031453F, D_0031436C;
    extern float D_003143C0, D_003143BC, D_00314370, D_003143A8, D_003143B0, D_003143B4, D_003143B8;
    extern float D_001D27B8, D_001D3418, D_001D919C, D_001D2A2C, D_001D2808, D_001D35F8, D_001D27F8;
    extern float D_001D37AC, D_001D3340, D_001E461C, D_001D2888, D_001D341C, D_001D9198, D_001D27B0;
    extern char D_001D91A0, D_001D7034;
    int func_00103210(char*);
    void func_00103990(int, int);
    void func_00091510(char*, int, void*, int, int);
    void func_0012F0F0(float*);
    void func_0012FCF0(float*, float);
    void func_0012F5B0(float*, const float*, const float*);
    float func_00131230(float);
    float func_00131250(float);
    float func_0012E8C0(const float*, const float*);
    float func_0012E940(const float*);
    __m128 alignment = _mm_setzero_ps();
    int offset = index * 0x1f0;
    float damp;
    float localVelocity[3], normalized[3], forward[3], matrix[16];

    if (*(int*)((char*)&D_00314368 + offset) && D_00314B34) {
        --D_00314B34;
        *(int*)&D_00314B58 = 0x40200000;
        func_00103990(func_00103210(&D_001D91A0), 0);
        func_00091510(&D_001D7034, *(int*)(&D_00314418 + offset), &D_00314480 + offset, 1, 1);
        func_00091510(&D_001D7034, *(int*)(&D_00314418 + offset), &D_003144C0 + offset, 1, 1);
    }
    double base = *(float*)((char*)&D_003143C0 + offset);
    *(float*)((char*)&D_003143BC + offset) = (float)base;
    if (index > 0) {
        double value = (((D_00314338[0] - (double)D_00314338[0] * D_001D919C * D_001D2A2C)
                       + D_001D2808) - D_00314338[index]) * D_001D35F8 + base;
        *(float*)((char*)&D_003143BC + offset) = (float)value;
        if (value < D_001D27F8) *(int*)((char*)&D_003143BC + offset) = 0x447a0000;
    } else if ((double)D_00314B58 > D_001D27B8) {
        *(float*)((char*)&D_003143BC + offset) = (float)(base + D_001D3418);
    }
    *(int*)&damp = 0x3f7ae148;
    if (index == 0) {
        if (D_0031453D) *(int*)&damp = 0x3f553f7e;
        if (D_00314540) damp = (float)((double)damp * D_001D37AC);
    }
    if ((&D_0031453F)[offset]) damp = (float)((double)damp * D_001D3340);
    (&D_0031453F)[D_00314B54 * 0x1f0] = 0;
    func_0012F0F0(matrix);
    func_0012FCF0(matrix, (float)-(double)*(float*)(&D_0031436C + offset));
    float* const velocity = (float*)((char*)&D_003143B0 + offset);
    func_0012F5B0(localVelocity, velocity, matrix);
    localVelocity[0] = (float)((double)localVelocity[0] * damp);
    double forwardVelocity = (double)localVelocity[2] * damp;
    if ((double)localVelocity[0] > D_001D27B8) {
        double x = localVelocity[0] - (double)D_001E461C * D_001D2888;
        localVelocity[0] = (float)x;
        if (x < D_001D27B8) localVelocity[0] = 0.0f;
    } else if ((double)localVelocity[0] < D_001D27B8) {
        double x = (double)D_001E461C * D_001D2888 + localVelocity[0];
        localVelocity[0] = (float)x;
        if (x > D_001D27B8) localVelocity[0] = 0.0f;
    }
    localVelocity[2] = (float)((double)*(float*)((char*)&D_00314364 + offset) * *(float*)((char*)&D_003143BC + offset) * D_001E461C + forwardVelocity);
    if ((double)localVelocity[2] > D_001D27B8) {
        double z = localVelocity[2] - (double)D_001E461C * D_001D35F8;
        localVelocity[2] = (float)z;
        if (z < D_001D27B8) localVelocity[2] = 0.0f;
    } else if ((double)localVelocity[2] < D_001D27B8) {
        double z = (double)D_001E461C * D_001D35F8 + localVelocity[2];
        localVelocity[2] = (float)z;
        if (z > D_001D27B8) localVelocity[2] = 0.0f;
    }
    *(int*)((char*)&D_00314370 + offset) = ((int*)localVelocity)[2];
    func_0012F0F0(matrix);
    func_0012FCF0(matrix, *(float*)(&D_0031436C + offset));
    func_0012F5B0(velocity, localVelocity, matrix);
    if ((double)velocity[0] > D_001D341C) ((int*)velocity)[0] = 0x453b8000;
    if ((double)velocity[0] < D_001D9198) ((int*)velocity)[0] = 0xc53b8000;
    if ((double)*(float*)((char*)&D_003143B8 + offset) > D_001D341C) *(int*)((char*)&D_003143B8 + offset) = 0x453b8000;
    if ((double)*(float*)((char*)&D_003143B8 + offset) < D_001D9198) *(int*)((char*)&D_003143B8 + offset) = 0xc53b8000;
    *(int*)((char*)&D_003143B4 + offset) = 0;
    forward[1] = 0.0f;
    forward[0] = func_00131230(*(float*)(&D_0031436C + offset));
    forward[2] = func_00131250(*(float*)(&D_0031436C + offset));
    func_0012E8C0(forward, velocity);
    double turn = (double)D_001E461C * *(float*)((char*)&D_00314360 + offset);
    float heading = (float)(turn + turn + *(float*)(&D_0031436C + offset));
    *(float*)(&D_0031436C + offset) = heading;
    forward[0] = func_00131230(heading);
    forward[2] = func_00131250(*(float*)(&D_0031436C + offset));
    ((int*)normalized)[0] = ((int*)velocity)[0];
    ((int*)normalized)[2] = *(int*)((char*)&D_003143B8 + offset);
    normalized[1] = 0.0f;
    double len = func_0012E940(normalized);
    if (len != D_001D27B8) {
        double inverse = D_001D27B0 / len;
        normalized[0] = (float)(normalized[0] * inverse);
        normalized[2] = (float)(inverse * normalized[2]);
    }
    *(float*)((char*)&D_003143A8 + offset) = func_0012E8C0(forward, normalized);
}
#pragma optimize("", on)

void func_000BA7E0(int param_1)
{
  extern unsigned char D_0031453C, D_0031453E, D_0031453D, D_00314540;
  int func_00110060(...);
  extern unsigned char D_0031444C, D_00314464, D_00314480, D_003144C0, D_00314378, D_00314414, D_00314418;
  int func_0012F120(...);
  int func_0012FCF0(...);
  int func_0012F250(...);
  extern float D_001D27EC, D_001D35FC;
  extern int D_00314B48, D_00314B54;
  float func_0012E7B0(...);
  int func_001031C0(...);
  extern char D_001D91C4, D_001D91B8, D_001D7040, D_001D7054;
  int func_00103990(...);
  int func_00091F00(...);
  int func_00091510(...);
  char cVar1;
  char cVar2;
  int *piVar4;
  float local_15c[3];
  __declspec(align(16)) float local_150[12];
  float local_120[3];
  float local_110[12];
  float local_e0[3];
  float local_d0[16];
  float local_90[12];
  float local_60[2];
  float local_50[19];

  param_1 = param_1 * 0x1f0;
  cVar1 = (&D_0031453C)[param_1];
  cVar2 = (&D_0031453E)[param_1];
  (&D_0031453C)[param_1] = 0;
  (&D_0031453E)[param_1] = 0;
  func_00110060(*(int *)(*(int *)(&D_0031444C + param_1) + 0x2c), local_150);
  func_00110060(*(int *)(*(int *)(&D_00314464 + param_1) + 0x2c), local_110);
  func_00110060(*(int *)(*(int *)(&D_0031444C + param_1) + 0x2c), local_50);
  func_0012F120(local_d0);
  func_0012FCF0(local_d0, 0xbfc90fdb);
  func_0012F250(&D_00314480 + param_1, local_d0, local_50);
  func_00110060(*(int *)(*(int *)(&D_00314464 + param_1) + 0x2c), local_50);
  func_0012F120(local_d0);
  func_0012FCF0(local_d0, 0x3fc90fdb);
  func_0012F250(&D_003144C0 + param_1, local_d0, local_50);
  local_15c[0] = (float)(((long double)local_e0[0] + local_120[0]) * D_001D27EC);
  local_15c[1] = (float)(((long double)local_e0[1] + local_120[1]) * D_001D27EC);
  local_15c[2] = (float)(((long double)local_e0[2] + local_120[2]) * D_001D27EC);
  piVar4 = &D_00314B48;
  do {
    if (piVar4[-3] != 0) {
      func_00110060(*(int *)(piVar4[-3] + 0x2c), local_90);
      *(int *)&local_60[1] = *(int *)(&D_00314378 + param_1);
      if (func_0012E7B0(local_60, local_15c) < D_001D35FC) {
        (&D_0031453C)[param_1] = 1;
      }
    }
    if (*piVar4 != 0) {
      func_00110060(*(int *)(*piVar4 + 0x2c), local_90);
      *(int *)&local_60[1] = *(int *)(&D_00314378 + param_1);
      if (func_0012E7B0(local_60, local_15c) < D_001D35FC) {
        (&D_0031453E)[param_1] = 1;
      }
    }
    piVar4 = piVar4 + 1;
  } while ((int)piVar4 < (int)&D_00314B54);
  (&D_0031453D)[param_1] = 0;
  (&D_00314540)[param_1] = 0;
  if ((&D_0031453C)[param_1] != 0 && cVar1 == 0) {
    func_00103990(func_001031C0(*(int *)(&D_00314414 + param_1), &D_001D91C4, 0));
    (&D_0031453D)[param_1] = 1;
    func_00091F00(local_150);
    func_00091F00(local_110);
    func_00091510(&D_001D7040, *(int *)(&D_00314418 + param_1), local_150, 0, 0);
    func_00091510(&D_001D7040, *(int *)(&D_00314418 + param_1), local_110, 0, 0);
  }
  if ((&D_0031453E)[param_1] != 0 && cVar2 == 0) {
    func_00103990(func_001031C0(*(int *)(&D_00314414 + param_1), &D_001D91B8, 0));
    (&D_00314540)[param_1] = 1;
    func_00091F00(local_150);
    func_00091F00(local_110);
    func_00091510(&D_001D7054, *(int *)(&D_00314418 + param_1), local_150, 0, 0);
    func_00091510(&D_001D7054, *(int *)(&D_00314418 + param_1), local_110, 0, 0);
  }
}

#pragma optimize("y", on)
void func_000BAAF0(int p,unsigned char flag){extern float D_001D27B8,D_001D37AC; extern unsigned char D_00314500; extern float D_003143B0,D_003143B8; extern int D_00314B54,D_00314414,D_001D91D4; int func_001031C0(...); int func_00103990(...); if(*(float*)((char*)&D_00314500+p*0x1f0)==D_001D27B8){*(float*)((char*)&D_003143B0+p*0x1f0)*=D_001D37AC; *(u32*)((char*)&D_00314500+p*0x1f0)=0x3f800000; *(float*)((char*)&D_003143B8+p*0x1f0)*=D_001D37AC; if(flag)func_00103990(func_001031C0(*(int*)((char*)&D_00314414+D_00314B54*0x1f0),&D_001D91D4),0);}}
#pragma optimize("", on)
void func_000BAB70(int a, int b)
{
 extern char D_00314374;
 extern double D_001D2B98;
 extern double D_003143B0,D_003143B4,D_003143B8;
 void func_0012E6D0(...); double func_0012EA60(...);
 double v[3];
 func_0012E6D0(v, (char*)&D_00314374+a*0x1f0, (char*)&D_00314374+b*0x1f0);
 func_0012EA60(v);
 v[0]*=D_001D2B98; v[1]*=D_001D2B98; v[2]*=D_001D2B98;
 *(double*)((char*)&D_003143B0+a*0x1f0)+=v[0];
 *(double*)((char*)&D_003143B4+a*0x1f0)+=v[1];
 *(double*)((char*)&D_003143B8+a*0x1f0)+=v[2];
 *(double*)((char*)&D_003143B0+b*0x1f0)-=v[0];
 *(double*)((char*)&D_003143B4+b*0x1f0)-=v[1];
 *(double*)((char*)&D_003143B8+b*0x1f0)-=v[2];
}

#pragma optimize("y", on)
void func_000BAC30(int param_1)
{
  extern int D_00314B2C, D_00314B54;
  extern unsigned char D_0031453F[];
  extern int D_00314414[], D_00314BD4[];
  extern float D_003143B0[], D_00314B70[];
  extern float D_001D27B8, D_001D37AC;
  extern int D_001D91D4;
  int func_000BAAF0(...), func_000BAB70(...), func_001031C0(...), func_00103990(...);
  int idx, i;
  int *p;
  float *f;
  if (*(int *)(*(int *)(param_1 + 4) + 8) == D_00314B2C)
    D_0031453F[D_00314B54 * 0x1f0] = 1;
  func_000BAAF0(D_00314B54, *(int *)(*(int *)(param_1 + 4) + 8) != D_00314B2C);
  idx = -1;
  i = 0;
  p = D_00314414;
  do {
    if (*(int *)(*(int *)(param_1 + 4) + 8) == *p)
      idx = i;
    p += 0x7c;
    i++;
  } while (p < D_00314BD4);
  if (idx != -1)
    func_000BAB70(D_00314B54, idx);
  f = D_003143B0;
  do {
    if (*(int *)(*(int *)(param_1 + 4) + 8) == *(int *)(f + 0x19) && f[0x54] == D_001D27B8) {
      *(int *)(f + 0x54) = 0x3f800000;
      f[0] *= D_001D37AC;
      f[2] *= D_001D37AC;
      func_00103990(func_001031C0(D_00314414[D_00314B54 * 0x7c], &D_001D91D4, 0));
    }
    f += 0x7c;
  } while (f < D_00314B70);
}
#pragma optimize("", on)

