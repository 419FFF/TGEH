/* 9 functions from 0x000BB020 to 0x000BBB85, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("y", off)
#pragma optimize("s", on)
void __fastcall func_000BB020(int index) { extern char D_00314374,D_0031436C,D_00314398,D_00314414,D_00314420,D_003143AC,D_00314438,D_0031443C,D_00314440,D_00314418; extern float D_001D386C,D_001D2D4C; int func_000475E0(...),func_001105E0(...),func_00110060(...),func_0012F120(...),func_0012FCF0(...),vec3_rotate(...),vec3_add_to(...),func_0012EE00(...),func_0012EA60(...),func_00130590(...); char *p=(char*)&D_00314398+index*0x1f0; float a[3],b[3],c[3]; char x[64],y[64],z[64],w[64]; func_000475E0(x,a,(char*)&D_00314374+index*0x1f0,-*(float*)((char*)&D_0031436C+index*0x1f0),p);func_001105E0(*(int*)(*(int*)((char*)&D_00314414+index*0x1f0)+44),x,0);a[0]=a[1]=a[2]=0;*(float*)((char*)&D_003143AC+index*0x1f0)=(*(float*)((char*)&D_0031436C+index*0x1f0)-*(float*)((char*)&D_003143AC+index*0x1f0))*D_001D386C+*(float*)((char*)&D_003143AC+index*0x1f0);func_00110060(*(int*)(*(int*)((char*)&D_00314420+index*0x1f0)+44),y);a[0]=*(float*)((char*)&D_00314438+index*0x1f0)*D_001D2D4C;a[1]=*(float*)((char*)&D_0031443C+index*0x1f0)*D_001D2D4C;a[2]=*(float*)((char*)&D_00314440+index*0x1f0)*D_001D2D4C;func_0012F120(x);func_0012FCF0(x,*(int*)((char*)&D_003143AC+index*0x1f0));vec3_rotate(a,x);vec3_add_to(a,z);func_0012F120(x);func_0012FCF0(x,*(int*)((char*)&D_003143AC+index*0x1f0));b[0]=*(float*)p;b[1]=*(float*)(p+4);b[2]=*(float*)(p+8);c[0]=a[0];c[1]=a[1];c[2]=a[2];func_0012EE00(x,b,w);func_0012EA60(x);func_0012EE00(w,x,c);func_0012EA60(w);func_00130590(x);func_001105E0(*(int*)(*(int*)((char*)&D_00314418+index*0x1f0)+44),x,0);}

#pragma optimize("t", on)
#pragma optimize("y", on)
void func_000BB220(int i)
{
    extern char D_00314370[], D_00314544[], D_003143A4[], D_00314414[];
    extern char D_001D91F4[], D_001D91E4[];
    int sound_find(...);
    int sound_play(...);
    int o = i * 0x1f0;
    if (*(float *)(D_00314370 + o) < 500.0f) {
        if (D_00314544[o] & 1)
            return;
    } else if (*(int *)(D_00314544 + o) == 3) {
        return;
    }
    if (*(float *)(D_003143A4 + o) >= 4.0f && *(float *)(D_003143A4 + o) <= 7.0f) {
        sound_play(sound_find(*(int *)(D_00314414 + o), D_001D91F4), 0);
        return;
    }
    sound_play(sound_find(*(int *)(D_00314414 + o), D_001D91E4), 0);
}
#pragma optimize("", on)

void func_000BB2C0(int index)
{
    float func_000A2310(int);
    int object_get_property(...);
    void anim_play(int, int, int, int, int, float);
    void func_000A23B0(int, float);
    int func_001313C0(float);
    extern char D_00314414[], D_00314370[], D_00314394[], D_00314544[], D_001D2968[], D_001D2ACC[];
    extern float D_001E461C;
    struct Range { unsigned int start, end; int speed; } *range;
    int o = index * 0x1f0;
    float frame = func_000A2310(*(int *)(D_00314414 + o) + 0x64);

    if (*(float *)(D_00314370 + o) < 100.0f) {
        range = (Range *)object_get_property(*(int *)(D_00314414 + o), D_001D2968, 0);
        if ((float)range->start > frame || (float)range->end < frame)
            anim_play(*(int *)(D_00314414 + o) + 0x64, 2, range->start, range->end, range->speed, 0.2f);
        return;
    }
    range = (Range *)object_get_property(*(int *)(D_00314414 + o), D_001D2ACC, 0);
    if ((float)range->start > frame || (float)range->end < frame)
        anim_play(*(int *)(D_00314414 + o) + 0x64, 2, range->start, range->end, range->speed, 0.2f);
    func_000A23B0(*(int *)(D_00314414 + o) + 0x64, *(float *)(D_00314370 + o) * 0.01f);
    float speed = *(float *)(D_00314370 + o);
    if (speed > 2000.0f)
        speed = 2000.0f;
    *(float *)(D_00314394 + o) += speed * D_001E461C;
    if (*(float *)(D_00314394 + o) > 1000.0f)
        *(float *)(D_00314394 + o) -= 1000.0f;
    int step = func_001313C0(*(float *)(D_00314394 + o) * 0.004f);
    if (step != *(int *)(D_00314544 + o)) {
        *(int *)(D_00314544 + o) = step;
        func_000BB220(index);
    }
}

void func_000BB480(int param_1)
{
  extern undefined D_0031444C;
  int vec3_sub(...);
  extern undefined D_00314450;
  extern float D_001D333C;
  extern float D_001D7FA4;
  extern char D_00314370;
  int func_00110060(...),func_0012F120(...),func_0012FE20(float *, float, float, float);
  extern undefined D_0031445C;
  int func_000473B0(...);
  int func_00110140(...);
  extern undefined D_00314448;
  int func_0012F2E0(...);
  int func_0010FF70(...);
  extern undefined D_00314464;
  extern undefined D_00314468;
  extern undefined D_00314474;
  extern undefined D_00314460;
  float *pfVar1;
  float fVar2;
  int *out;
  int a,c,d;
  float pos[3];
  __declspec(align(16)) float local_a0[16];
  float local_60[4];
  __declspec(align(16)) float local_50[16];
  
  param_1 = param_1 * 0x1f0;
  func_00110060(*(undefined4 *)(*(int *)(((undefined *)&D_0031444C) + param_1) + 0x2c),local_a0);
  vec3_sub(local_60,local_a0+12,((undefined *)&D_00314450) + param_1);
  out=(int *)((char *)&D_00314450+param_1);
  a=((int *)local_a0)[13]; c=((int *)local_a0)[12]; d=((int *)local_a0)[14];
  out[1]=a;out[0]=c;out[2]=d;
  fVar2 = *(float *)(((undefined *)&D_00314370) + param_1) * D_001D333C;
  if (D_001D7FA4 < fVar2) {
    fVar2 = D_001D7FA4;
  }
  pfVar1 = (float *)(((undefined *)&D_0031445C) + param_1);
  *pfVar1 = fVar2 + *pfVar1;
  func_000473B0(pfVar1);
  func_00110140(*(undefined4 *)(((undefined *)&D_00314448) + param_1),pos);
  func_0012F120(local_a0);
  local_a0[12] = -(double)pos[0];
  local_a0[13] = -(double)pos[1];
  local_a0[14] = -(double)pos[2];
  func_0012F120(local_50);
  func_0012FE20(local_50,*pfVar1,0,0);
  func_0012F2E0(local_a0,local_50);
  local_a0[12] = (double)local_a0[12] + pos[0];
  local_a0[13] = (double)local_a0[13] + pos[1];
  local_a0[14] = (double)local_a0[14] + pos[2];
  func_0010FF70(*(undefined4 *)(((undefined *)&D_00314448) + param_1),local_a0);
  func_00110060(*(undefined4 *)(*(int *)(((undefined *)&D_00314464) + param_1) + 0x2c),local_a0);
  vec3_sub(local_60,&local_a0[12],((undefined *)&D_00314468) + param_1);
  out=(int *)((char *)&D_00314468+param_1);
  a=((int *)local_a0)[13]; c=((int *)local_a0)[12]; d=((int *)local_a0)[14];
  out[1]=a;out[0]=c;out[2]=d;
  fVar2 = *(float *)(((undefined *)&D_00314370) + param_1) * D_001D333C;
  if (D_001D7FA4 < fVar2) {
    fVar2 = D_001D7FA4;
  }
  pfVar1 = (float *)(((undefined *)&D_00314474) + param_1);
  *pfVar1 = fVar2 + *pfVar1;
  func_000473B0(pfVar1);
  func_00110140(*(undefined4 *)(((undefined *)&D_00314460) + param_1),&pos[0]);
  func_0012F120(local_a0);
  local_a0[12] = -(double)pos[0];
  local_a0[13] = -(double)pos[1];
  local_a0[14] = -(double)pos[2];
  func_0012F120(local_50);
  func_0012FE20(local_50,*pfVar1,0,0);
  func_0012F2E0(local_a0,local_50);
  local_a0[12] = (double)local_a0[12] + pos[0];
  local_a0[13] = (double)local_a0[13] + pos[1];
  local_a0[14] = (double)local_a0[14] + pos[2];
  func_0010FF70(*(undefined4 *)(((undefined *)&D_00314460) + param_1),local_a0);
  return;
}

void _func_000BB700(int index)
{
    int func_00110060(...), func_001105E0(...);
    int func_0012FE20(float *, float, float, float);
    int func_0012F5B0(float *, void *, float *);
    int vec3_add(float *, float *, float *);
    int func_000A1D10(int, int, int, void *, float, float);
    int func_000A1F50(int);
    int func_00131310(void);
    float func_00131760(void);
    int sound_find(...);
    int sound_play(...);
    extern char D_0031441C[], D_003143AC[], D_00314424[], D_00314504[], D_0031451C[], D_00314518[], D_00314514[], D_00314414[];
    extern char D_0000FFFF[], D_001D9204[];
    extern int D_00314B28;
    extern float D_001E461C;
    float offset[4];
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float parent[16];
    int o = index * 0x1f0;

    func_00110060(*(int *)(*(int *)(D_0031441C + o) + 0x2c), m);
    func_0012FE20(m, 0.0f, *(float *)(D_003143AC + o), 0.0f);
    func_00110060(*(int *)(*(int *)(D_00314424 + o) + 0x2c), parent);
    func_0012F5B0(offset, D_00314504 + o, parent);
    vec3_add(&m[12], offset, &parent[12]);
    func_001105E0(*(int *)(*(int *)(D_0031441C + o) + 0x2c), m, 0);
    if (D_00314B28 == 1) {
        if (*(float *)(D_0031451C + o) < 0.0f) {
            if (func_000A1F50(*(int *)(D_00314518 + o)) == 0) {
                if (*(float *)(D_0031451C + o) > -1.5f) {
                    func_000A1D10(*(int *)(D_00314514 + o), 2, 0, D_0000FFFF, 30.0f, 0.0f);
                    *(float *)(D_0031451C + o) = func_00131760() * 5.0f + 3.0f;
                    sound_play(sound_find(*(int *)(D_00314414 + o), D_001D9204), 0);
                } else {
                    func_000A1D10(*(int *)(D_00314518 + o), 1, 0, D_0000FFFF, 24.0f, 0.0f);
                    *(float *)(D_0031451C + o) += 1.0f;
                }
            }
        } else {
            *(float *)(D_0031451C + o) -= D_001E461C;
            if (*(float *)(D_0031451C + o) < 0.0f) {
                func_000A1D10(*(int *)(D_00314518 + o), 1, 0, D_0000FFFF, 24.0f, 0.0f);
                *(float *)(D_0031451C + o) = -1.0f - (float)(func_00131310() & 1);
            }
        }
    }
}

void func_000BB8E0(int index) { extern char D_00314B60, D_0031453F[], D_003143B0[], D_00314414[], D_00314418[], D_0031441C[], D_001D9210[]; extern float D_001D333C, D_001D27B0; int func_00110000(...); float vec3_length(...); int func_001031A0(int, float); int sound_find(...); float v; func_000BB020(index); func_000BB2C0(index); func_000BB480(index); _func_000BB700(index); if (D_00314B60) { int o = index * 0x1f0; func_00110000(*(int *)(*(int *)(D_00314414 + o) + 0x2c)); func_00110000(*(int *)(*(int *)(D_00314418 + o) + 0x2c)); func_00110000(*(int *)(*(int *)(D_0031441C + o) + 0x2c)); } index *= 0x1f0; if (D_0031453F[index]) { v = vec3_length(D_003143B0 + index) * D_001D333C; if (v > D_001D27B0) v = 1.0f; } else v = 0.0f; func_001031A0(sound_find(*(int *)(D_00314414 + index), D_001D9210), v); }

void func_000BB9B0(void)
{
  extern int D_0031441C, D_00314BDC;
  int func_000A1EA0(...);
  int *p = &D_0031441C;
  do {
    func_000A1EA0(*(int *)(p[-2] + 0x84), 1);
    func_000A1EA0(*(int *)(p[0] + 0x84), 1);
    p += 0x7c;
  } while ((int)p < (int)&D_00314BDC);
}

void func_000BBA00(void) { extern float D_00314358,D_001E461C,D_00314B58,D_001D27B8; extern int D_00314B28,D_00314B24; extern float D_00314500[]; extern char D_00314CC0; int func_000BA200(int),func_000BA3A0(int),func_000BA7E0(int),func_000BAD30(int),func_000BA0F0(void),func_000B6BE0(void),func_000B6C80(void); D_00314358=D_00314358+D_001E461C; D_00314B58=D_00314B58-D_001E461C; if(D_00314B58<D_001D27B8)D_00314B58=0; switch(D_00314B28){ case 1: { int i=0; float *p=D_00314500; do{ float f=*p-D_001E461C; *p=f; if(f<D_001D27B8)*p=0; func_000BA200(i);func_000BA3A0(i);func_000BA7E0(i);func_000BAD30(i);func_000BB8E0(i); p+=0x7c; i++; }while((int)p<(int)&D_00314CC0); D_00314B24=func_000BA0F0(); if(D_00314B24>-1){ if(D_00314B24==0){func_000BB9B0();func_000B6BE0();return;} func_000BB9B0(); func_000B6C80(); return; } } } }

#pragma optimize("y", on)
void func_000BBAD0(void)
{
    extern float D_00314B5C, D_0031436C;
    extern char *D_00314414;
    extern int D_00313B60;
    int func_00110060(...), func_0012F0F0(...), func_0012FCF0(float *, float), func_0012F120(...), func_0012FC50(...), func_0012F250(...), func_001105E0(...);
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float a[16];
    __declspec(align(16)) float out[16];
    D_00314B5C = (D_0031436C - D_00314B5C) * 0.2f + D_00314B5C;
    func_00110060(*(int *)(D_00314414 + 0x2c), a);
    func_0012F0F0(a);
    func_0012FCF0(a, D_00314B5C);
    func_0012F120(m);
    m[13] = 500.0f;
    m[14] = -1200.0f;
    func_0012FC50(m, 0x3e860a92);
    func_0012F250(out, m, a);
    func_001105E0(D_00313B60, out, 0);
}
#pragma optimize("", on)

