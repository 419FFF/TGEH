/* 16 functions from 0x000990F0 to 0x0009A0C8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct PrecipVec { float x, y, z; };
struct PrecipMaterial { int unk0, unk4, texture, unkC, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C, unk40, unk44, unk48, unk4C, unk50; };
struct PrecipVert { float x, y, z; unsigned char color[4]; float u0, v0, u1, v1; float width, height; int unk28, unk2C; };
struct Precip {
  unsigned int count;
  float colors[4][4];
  unsigned char byteColors[4][4];
  float colors2[4][4];
  float unk94, unk98, unk9C, unkA0;
  int unkA4;
  float rangeX, rangeY;
  PrecipVec pos[201];
  PrecipVec vel[200];
  char pad137C[4];
  char matrix[0x40];
  PrecipMaterial material;
  int file;
  int texture;
  int buffer;
  char pad1420[0x39a0 - 0x1420];
};
extern "C" void * __cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void _func_000990F0(void)
{
  extern Precip *D_00307CB0;
  extern int D_00313B54, D_00307CAC;
  extern char D_001D29C7[], D_001D7268[], D_001D7254[];
  int func_00116A90(int, int, int);
  void func_0012F120(void *);
  void func_000688D0(void);
  void func_00131990(char *);
  int func_0011BF40(char *, int);
  int func_0011BDD0(int, int);
  int func_0013C000(int);
  unsigned char func_001313C0(float);
  float func_00131760(void);
  struct R { static __forceinline float range(float lo, float hi) { return (hi - lo) * func_00131760() + lo; } };
  unsigned int i;
  Precip *p;

  if (D_00307CB0 != 0)
    return;
  if (D_00313B54 != 6 && D_00313B54 != 7 && D_00307CAC == 0) {
    D_00307CB0 = 0;
    return;
  }
  D_00307CB0 = (Precip *)func_00116A90(sizeof(Precip), 1, 1);
  func_0012F120(D_00307CB0->matrix);
  func_000688D0();
  func_00131990(D_001D29C7);
  int file;
  if (D_00313B54 == 7) {
    file = func_0011BF40(D_001D7268, 0);
    p = D_00307CB0;
    p->count = 80;
  } else {
    file = func_0011BF40(D_001D7254, 0);
    p = D_00307CB0;
    p->count = 200;
  }
  p->file = file;
  func_00131990(D_001D29C7);
  D_00307CB0->texture = func_0011BDD0(D_00307CB0->file, 0);
  func_000688D0();
  p = D_00307CB0;
  memset(&p->material, 0, sizeof(PrecipMaterial));
  if (D_00313B54 == 7) {
    p->material.unk28 = 4;
    p->material.unk2C = 5;
  } else {
    p->material.unk28 = 1;
    p->material.unk2C = 1;
  }
  p->material.unk0 = 2;
  p->material.unk4 = 2;
  p->material.texture = p->texture;
  p->material.unk18 = 3;
  p->material.unk48 = 0;
  p->material.unk44 = 0;
  p->material.unk4C = 0;
  int buffer = func_0013C000(p->count);
  p = D_00307CB0;
  p->buffer = buffer;
  p->rangeY = 500.0f;
  p->rangeX = 2000.0f;

  for (i = 0; i < p->count; i++) {
    float x = R::range(-p->rangeX, p->rangeX);
    p = D_00307CB0;
    p->pos[i].x = x;
    float y = R::range(-p->rangeY, p->rangeY);
    p = D_00307CB0;
    p->pos[i].y = y;
    float z = R::range(-p->rangeX, p->rangeX);
    p = D_00307CB0;
    p->vel[i].x = 0;
    p->vel[i].y = 0;
    p->vel[i].z = 0;
    p->pos[i].z = z;
  }

  p->colors[0][0] = 1.0f;
  p->colors[0][1] = 1.0f;
  p->colors[0][2] = 1.0f;
  p->colors[0][3] = 1.0f;
  p->colors[1][0] = 1.0f;
  p->colors[1][1] = 1.0f;
  p->colors[1][2] = 0.5f;
  p->colors[1][3] = 1.0f;
  p->colors[2][0] = 1.0f;
  p->colors[2][1] = 1.0f;
  p->colors[2][2] = 0.0f;
  p->colors[2][3] = 1.0f;
  p->colors[3][0] = 0.0f;
  p->colors[3][1] = 1.0f;
  p->colors[3][2] = 0.0f;
  p->colors[3][3] = 1.0f;

  for (i = 0; i < 4; i++) {
    for (int j = 0; j < 4; j++) {
      p->colors2[i][j] = p->colors[i][j];
      D_00307CB0->byteColors[i][j] = func_001313C0(p->colors[i][j] * 255.0f);
      p = D_00307CB0;
    }
  }
  p->unk94 = 5.0f;
  p->unk98 = 10.0f;
  p->unk9C = 5.0f;
  p->unkA0 = 10.0f;
  p->unkA4 = 0;
}
static int _D_00307CB0;
void func_00099410(void)
{
    extern int D_00307CAC;
    int func_0011B990(int), func_0013C020(int), func_00116FB0(int);
    if (_D_00307CB0) {
        --*(short *)(*(int *)(_D_00307CB0 + 0x1414) + 0x2a);
        func_0011B990(*(int *)(_D_00307CB0 + 0x1414));
        func_0013C020(*(int *)(_D_00307CB0 + 0x141c));
        func_00116FB0(_D_00307CB0);
    }
    D_00307CAC = 0;
    _D_00307CB0 = 0;
}

#pragma float_control(precise, on)
int _func_00099470(void){
 extern int D_00307CB0; extern float D_001E461C, D_001D27B4;
 float step = D_001E461C * D_001D27B4;
 int changed = 0;
 float *p = (float *)(D_00307CB0 + 4);
 for (int i = 0; i < 4; i++, p += 4) {
  for (int j = 0; j < 4; j++) {
   float *c = &p[j], *t = &p[j + 20];
   if (*c < *t) { *c += step; if (*c > *t) *c = *t; changed = 1; }
   else if (*c > *t) { *c -= step; if (*c < *t) *c = *t; changed = 1; }
  }
 }
 return changed;
}
void _func_000995E0(void){
 extern int D_00307CB0; int p=D_00307CB0;
 float *a=(float *)(p+0x94),*b=(float *)(p+0x9c);
 if((double)*a!=(double)*b){ if(*b-*a>0.0f){ if(*a>*b)*a=*b; } else if(*a<*b)*a=*b; }
 float *c=(float *)(p+0x98),*d=(float *)(p+0xa0);
 if((double)*c!=(double)*d){ if(*d-*c>0.0f){ if(*c>*d)*c=*d; } else if(*c<*d)*c=*d; }
}
void __cdecl _func_000996B0(void) { volatile int local; local = 0; }

void func_00099D40(int a,int b,int c,int d){extern int D_00307CB0;register int x=D_00307CB0;if(x){*(int*)(x+0x54)=a;*(int*)(x+0x58)=b;*(int*)(x+0x5c)=c;*(int*)(x+0x60)=d;}}

void func_00099D70(int a,int b,int c,int d){extern int D_00307CB0;register int x=D_00307CB0;if(x){*(int*)(x+0x64)=a;*(int*)(x+0x68)=b;*(int*)(x+0x6c)=c;*(int*)(x+0x70)=d;}}

void func_00099DA0(int a,int b,int c,int d)
{
 extern int D_00307CB0;
 register int x=D_00307CB0;
 if(x){*(int*)(x+0x74)=a;*(int*)(x+0x78)=b;*(int*)(x+0x7c)=c;*(int*)(x+0x80)=d;}
}

void func_00099DD0(int a,int b,int c,int d)
{
 extern int D_00307CB0;
 register int x=D_00307CB0;
 if(x){*(int*)(x+0x84)=a;*(int*)(x+0x88)=b;*(int*)(x+0x8c)=c;*(int*)(x+0x90)=d;}
}

void func_00099E10(undefined4 param_1)
{
  extern int D_00307CB0;
  if (D_00307CB0 != 0) {
    *(undefined4 *)(D_00307CB0 + 0x9c) = param_1;
  }
  return;
}

void func_00099E30(int x){extern int D_00307CB0;if(D_00307CB0)*(int*)(D_00307CB0+0xa0)=x;}

void _func_00099E50(void)
{
  extern int _D_00307CB0;
  extern int _D_00307CAC;
  void _func_000990F0(void);
  if (_D_00307CB0 == 0) {
    _D_00307CAC = 1;
    _func_000990F0();
  }
}

void func_00099E70(char *param_1, int param_2, int param_3)
{
  if ((param_2 != 0) && (param_3 != 0)) {
    param_1[3] = '\x03';
    *param_1 = (char)param_2 << 2;
    param_1[1] = (char)param_3 << 2;
    param_1[2] = '\0';
    return;
  }
  param_1[3] = param_1[3] | 5;
  return;
}

void func_00099EB0(int param_1)
{
  *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 5;
  return;
}

void func_00099EC0(void)
{
  struct Entry { char *obj; int type; };
  struct Scene { char pad[0xe4]; int count; Entry entries[1]; };
  extern int D_00324AFC;
  int func_00088A50(...);
  unsigned char bVar1, bVar2, bVar4;
  unsigned char *pbVar6;
  int iVar5;
  int local_4;
  int *node;

  local_4 = 0;
  if (*(int *)(D_00324AFC + 0xe4) != 0) {
    do {
      for (node = *(int **)(((Scene *)D_00324AFC)->entries[local_4].obj + 0x294); node != 0; node = (int *)*node) {
        iVar5 = node[2];
        pbVar6 = 0;
        if (*(char *)(iVar5 + 0x12) == 1) {
          pbVar6 = (unsigned char *)(iVar5 + 0x170);
        } else if (*(char *)(iVar5 + 0x12) == 0xb) {
          pbVar6 = (unsigned char *)(iVar5 + 0x120);
        }
        if (*(char *)(iVar5 + 0x13) == 0x34) {
          pbVar6 = *(unsigned char **)(iVar5 + 0x15c);
        }
        if (pbVar6 != 0) {
          if ((pbVar6[3] & 4) != 0) {
            func_00088A50(*(int *)(iVar5 + 0x2c), 0x3f800000, 1);
            pbVar6[3] = pbVar6[3] & 0xfa;
          } else {
            bVar4 = pbVar6[3] & 0xf7;
            pbVar6[3] = bVar4;
            if ((*(unsigned char *)(*(int *)(iVar5 + 0x2c) + 0x20) & 1) != 0) {
              pbVar6[3] = bVar4 | 8;
            }
            bVar4 = pbVar6[3];
            if (((bVar4 & 1) != 0) && ((bVar4 & 8) == 0)) {
              bVar1 = pbVar6[2];
              bVar2 = *pbVar6;
              if (bVar1 < bVar2) {
                bVar4 = bVar4 | 2;
                pbVar6[3] = bVar4;
              } else if ((int)bVar1 < (int)pbVar6[1] + (int)bVar2) {
                bVar4 = bVar4 & 0xfd;
                pbVar6[3] = bVar4;
              }
              pbVar6[2] = bVar1 + 1;
              if ((unsigned int)(unsigned char)(bVar1 + 1) == (unsigned int)pbVar6[1] + (unsigned int)bVar2) {
                pbVar6[2] = 0;
              }
              if ((pbVar6[3] & 2) == 0) {
                func_00088A50(*(int *)(iVar5 + 0x2c), 0x3e4ccccd, 1);
              } else {
                func_00088A50(*(int *)(iVar5 + 0x2c), 0x3f4ccccd, 1);
              }
            }
          }
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 != *(int *)(D_00324AFC + 0xe4));
  }
}

extern int D_00324AFC;
int func_00110330(int,int);
void func_0009A030(void)
{
    int i;
    for (i = 0; i != *(int *)(D_00324AFC + 0xe4); i++) {
        int *node = *(int **)(*(int *)(D_00324AFC + 0xe8 + i * 8) + 0x294);
        while (node) {
            int obj = *(int *)(node + 2);
            char kind = *(char *)(obj + 0x12);
            int check = 0;
            if (kind == 1) check = obj + 0x170;
            else if (kind == 11) check = obj + 0x120;
            if (*(char *)(obj + 0x13) == '4') check = *(int *)(obj + 0x15c);
            if (check && ((*(unsigned char *)(check + 3) & 1) != 0) && ((*(unsigned char *)(check + 3) & 8) == 0))
                func_00110330(*(int *)(obj + 0x2c), 1);
            node = *(int **)node;
        }
    }
}

