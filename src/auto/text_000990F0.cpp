/* 16 functions from 0x000990F0 to 0x0009A0C8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct PrecipVec { float x, y, z; };
struct PrecipMaterial { int unk0, unk4, texture, unkC, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C, unk40, unk44, unk48, unk4C, unk50; };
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
void _func_000990F0(void){
 extern unsigned *D_00307CB0; extern int D_00313B54, D_00307CAC; extern char D_001D29C7[], D_001D7268[], D_001D7254[]; extern float D_001D66D8;
 int func_00116A90(...), func_0012F120(...), func_000688D0(...), func_00131990(...), func_0011BF40(...), func_0011BDD0(...), func_0013C000(...); char func_001313C0(float); float func_00131760(...);
 unsigned *s, *p; unsigned i; int j, k;
 if (D_00307CB0 == 0) {
  if (D_00313B54 != 6 && D_00313B54 != 7 && D_00307CAC == 0) { D_00307CB0 = 0; return; }
  D_00307CB0 = (unsigned *)func_00116A90(0x39a0, 1, 1);
  func_0012F120(D_00307CB0 + 0x4e0);
  func_000688D0();
  func_00131990(D_001D29C7);
  unsigned v;
  if (D_00313B54 == 7) { v = func_0011BF40(D_001D7268, 0); s = D_00307CB0; *s = 0x50; }
  else { v = func_0011BF40(D_001D7254, 0); s = D_00307CB0; *s = 200; }
  s[0x505] = v;
  func_00131990(D_001D29C7);
  v = func_0011BDD0(D_00307CB0[0x505], 0);
  D_00307CB0[0x506] = v;
  func_000688D0();
  s = D_00307CB0;
  p = s + 0x4f0;
  for (k = 0; k < 0x15; k++) p[k] = 0;
  if (D_00313B54 == 7) { s[0x4fa] = 4; s[0x4fb] = 5; }
  else { s[0x4fa] = 1; s[0x4fb] = 1; }
  unsigned w = s[0x506]; unsigned n = *s;
  *p = 2; s[0x4f1] = 2; s[0x4f2] = w; s[0x4f6] = 3; s[0x502] = 0; s[0x501] = 0; s[0x503] = 0;
  v = func_0013C000(n);
  s = D_00307CB0;
  s[0x507] = v;
  s[0x2b] = 0x43fa0000; s[0x2a] = 0x44fa0000;
  i = 0;
  if (i < *s) {
   k = 0;
   do {
    float a1 = *(float *)&s[0x2a]; float lo = -*(float *)&s[0x2a];
    float x1 = (a1 - lo) * func_00131760() + lo;
    s = D_00307CB0;
    *(float *)((char *)s + k + 0xb0) = x1;
    float a2 = *(float *)&s[0x2b]; lo = -*(float *)&s[0x2b];
    float x2 = (a2 - lo) * func_00131760() + lo;
    s = D_00307CB0;
    *(float *)((char *)s + k + 0xb4) = x2;
    float a3 = *(float *)&s[0x2a]; lo = -*(float *)&s[0x2a];
    float x3 = (a3 - lo) * func_00131760() + lo;
    s = D_00307CB0;
    *(unsigned *)((char *)s + k + 0xa1c) = 0;
    *(unsigned *)((char *)s + k + 0xa20) = 0;
    *(unsigned *)((char *)s + k + 0xa24) = 0;
    i++;
    *(float *)((char *)s + k + 0xb8) = x3;
    k += 12;
   } while (i < *s);
  }
  s[1] = 0x3f800000; s[2] = 0x3f800000; s[3] = 0x3f800000; s[4] = 0x3f800000; s[5] = 0x3f800000; s[6] = 0x3f800000;
  s[7] = 0x3f000000; s[8] = 0x3f800000; s[9] = 0x3f800000; s[10] = 0x3f800000; s[11] = 0; s[12] = 0x3f800000;
  s[13] = 0; s[14] = 0x3f800000; s[15] = 0; s[16] = 0x3f800000;
  k = 0; i = 0x44;
  do {
   j = 0;
   do {
    float f = D_001D66D8 * *(float *)((char *)s + k + 4);
    *(unsigned *)((char *)s + k + 0x54) = *(unsigned *)((char *)s + k + 4);
    char c = func_001313C0(f);
    s = D_00307CB0;
    *((char *)s + i + j) = c;
    j++; k += 4;
   } while (j < 4);
   i += 4;
  } while (i < 0x54);
  s[0x25] = 0x40a00000; s[0x26] = 0x41200000; s[0x27] = 0x40a00000; s[0x28] = 0x41200000; s[0x29] = 0;
 }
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

