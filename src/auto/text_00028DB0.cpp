/* 12 functions from 0x00028DB0 to 0x00029D48, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"

void func_00028DB0(int param_1, int param_2)
{
  extern int D_0032924C;
  int func_0011BDD0(...); int func_0011F980(...); int func_0011FCC0(...);
  int func_00136F80(...); int func_00133F30(...); int func_00133860(...);
  int iVar3, iVar6, uVar4;
  int *piVar8;
  unsigned int local_30, uVar7;
  int off;
  char local_24[36];

  iVar3 = func_0011BDD0(*(int *)(param_1 + 0xe0), 0);
  if (iVar3 != 0) {
    D_0032924C = D_0032924C + 1;
    uVar4 = func_0011F980(param_1, param_2, *(int *)(param_1 + 0x124), local_24);
    func_0011FCC0(local_24, uVar4);
    uVar4 = func_00136F80(param_1, *(int *)(param_1 + 0xd8), param_2);
    local_30 = 0;
    if (local_30 < *(unsigned short *)(iVar3 + 4)) {
      off = 0;
      do {
        iVar6 = *(int *)(iVar3 + 8) + off;
        if (*(int *)(param_1 + 0x128) != 0) {
          piVar8 = *(int **)(param_1 + 300);
        } else {
          piVar8 = *(int **)(iVar6 + 0x28);
        }
        uVar7 = 0;
        do {
          if (piVar8[uVar7] != 0) {
            piVar8[uVar7 + 6] = func_0011BDD0(piVar8[uVar7], 1);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < 2);
        func_00133F30(piVar8 + 4);
        if (*piVar8 != 0) {
          *(short *)(*piVar8 + 0x2a) -= 1;
        }
        if (piVar8[1] != 0) {
          *(short *)(piVar8[1] + 0x2a) -= 1;
        }
        func_00133860(*(int *)(iVar6 + 0x2c), uVar4);
        local_30 = local_30 + 1;
        off = off + 0x30;
      } while (local_30 < *(unsigned short *)(iVar3 + 4));
    }
    *(short *)(*(int *)(param_1 + 0xe0) + 0x2a) -= 1;
  }
}

void func_00028EF0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  extern undefined4 D_003268B0;
  int func_00028DB0(...);
  extern undefined D_00325314;
  undefined4 *puVar1;
  
  if (*(byte *)(param_1 + 0x22) == D_003268B0) {
    if ((char)param_3 != '\0') {
      func_00028DB0(param_1,param_2,param_4);
    }
  }
  else if (*(code **)(((undefined *)&D_00325314) + (uint)*(byte *)(param_1 + 0x22) * 0x1c) != (code *)0x0) {
    (**(code **)(((undefined *)&D_00325314) + (uint)*(byte *)(param_1 + 0x22) * 0x1c))(param_1,param_2,0);
  }
  for (puVar1 = *(undefined4 **)(param_1 + 0x28); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    func_00028EF0(*puVar1,param_2,param_3,param_4);
  }
  return;
}

void func_00028F60(int param_1)
{
    extern float D_0032923C, D_001D2A2C, D_001D27AC, D_001D27EC, D_001D2888, D_001D27B8;
    extern char D_0000FFFF;
    extern char D_00325314[];
    extern unsigned int D_003268B0;
    int func_0012F120(...);
    int func_0011FED0(...);
    int func_00027620(...);
    int func_00027950(...);
    int func_0012E6D0(...);
    double func_0012E8C0(...);
    int func_001364D0(...);
    int func_0007E420(...);
    int func_0007E5C0(...);
    float fVar1, v;
    int *puVar2;
    int iVar3;
    int *puVar4;
    float local_70;
    int local_6c, local_68, local_64, local_60;
    char local_5c[12];
    __declspec(align(16)) char local_50[48];
    char local_20[28];

    func_0012F120(local_50);
    for (puVar2 = *(int **)(param_1 + 0x2a0); puVar2 != 0; puVar2 = (int *)*puVar2) {
        iVar3 = puVar2[2];
        v = *(float *)(iVar3 + 0x120);
        if ((double)D_001D27B8 == (double)v) {
            *(float *)(iVar3 + 0x120) = D_0032923C;
            local_70 = 0.0f;
        } else {
            local_70 = D_0032923C - *(float *)(iVar3 + 0x120);
            *(float *)(iVar3 + 0x120) = D_0032923C;
        }
        if (*(int *)(iVar3 + 0x114) != (int)&D_0000FFFF) {
            func_0011FED0(*(int *)(iVar3 + 0x2c), local_50);
            switch (*(int *)(iVar3 + 0x114)) {
            case 0:
                fVar1 = local_70 * D_001D2A2C + *(float *)(iVar3 + 0x11c);
                *(float *)(iVar3 + 0x11c) = fVar1;
                if (fVar1 > D_001D27AC) {
                    fVar1 = *(volatile float *)(iVar3 + 0x11c);
                    do {
                        fVar1 = fVar1 - D_001D27AC;
                    } while (fVar1 > D_001D27AC);
                    *(float *)(iVar3 + 0x11c) = fVar1;
                }
                if (*(int *)(iVar3 + 0x118) != 0x15) {
                    func_00027620(iVar3, local_50);
                }
                break;
            case 1:
            case 2:
            case 3:
            case 5:
                func_00027950(iVar3, local_50);
            }
            func_0012E6D0(local_5c, local_20, 0x3fe0);
            if (func_0012E8C0(local_5c, 0x3ff0) > D_001D27EC) {
                func_001364D0(local_50);
                if (*(int *)(iVar3 + 0x114) == 2 || *(int *)(iVar3 + 0x114) == 3) {
                    iVar3 = *(int *)(iVar3 + 0x2c);
                    if (*(unsigned char *)(iVar3 + 0x22) != D_003268B0 &&
                        *(void **)(D_00325314 + *(unsigned char *)(iVar3 + 0x22) * 0x1c) != 0) {
                        (*(void (**)(int, char *, int))(D_00325314 + *(unsigned char *)(iVar3 + 0x22) * 0x1c))(iVar3, local_50, 0);
                    }
                    for (puVar4 = *(int **)(iVar3 + 0x28); puVar4 != 0; puVar4 = (int *)puVar4[3]) {
                        func_00028EF0(*puVar4, (unsigned int)local_50, 0, 0);
                    }
                } else {
                    func_00028EF0(*(int *)(iVar3 + 0x2c), (unsigned int)local_50, 1, 0);
                    v = *(float *)(iVar3 + 0x188);
                    if ((double)D_001D27B8 == (double)v) {
                        if (*(float *)(iVar3 + 0x30) < D_001D2888) {
                            local_68 = *(int *)(iVar3 + 0x38);
                            local_64 = *(int *)(iVar3 + 0x40);
                            local_6c = *(int *)(iVar3 + 0x30);
                            local_60 = *(int *)(iVar3 + 0x48);
                            func_0007E420(iVar3 + 0x160, &local_64, &local_6c, 0x42480000);
                        }
                    } else {
                        func_0007E5C0(iVar3 + 0x160, param_1, local_20);
                    }
                }
            }
        }
    }
}

undefined4 func_000291F0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x110);
}

void func_00029200(int o)
{
 int func_00116A90(...),func_0009C7A0(...),func_0009CD40(...),func_00045A60(...),func_000A1BB0(...),func_00131990(...);
 void func_00110060(...); float func_00047510(...);
 extern char D_001D3854,D_001D383C,D_001D2950,D_001D3830,D_001D2940,D_001D381C,D_001D3808,D_001D3800,D_001D29C7;
 int *p=(int*)func_00116A90(0x90,1,1),*q;
 *(int**)(o+0x110)=p;
 memset(p,0,0x90);
 p[1]=func_0009C7A0(o,&D_001D3854,1);
 p[2]=func_0009C7A0(o,&D_001D383C,1);
 p[3]=func_0009C7A0(o,&D_001D2950,1);
 p[6]=func_0009C7A0(o,&D_001D3830,1);
 q=(int*)func_0009CD40(o,&D_001D2940);
 if(q){p[0x18]=q[0x15];p[0x19]=q[0x16];p[0x1a]=q[0x17];}
 else {p[0x18]=0x44480000;p[0x19]=0x44160000;p[0x1a]=0x43480000;}
 q=(int*)func_0009C7A0(o,&D_001D2940,0);
 if(q){p[0x18]=q[0];p[0x19]=q[1];p[0x1a]=q[2];}
 p[0x20]=-1;p[0x21]=-1;
 func_00110060(*(int*)(o+0x2c),p+8);
 *(float*)(p+0x1f)=func_00047510(p[0x10],p[0x12]);
 p[4]=func_0009C7A0(o,&D_001D381C,0);
 p[5]=func_0009C7A0(o,&D_001D3808,0);
 func_00045A60(o);
 p[7]=func_000A1BB0(o,&D_001D3800);
 func_00131990(&D_001D29C7);
 p[0]=0;
 char valid=(char)(p[4] && p[5]);
 *(char*)(p+0x22)=valid;
 if(valid!=0){
  *(int*)(o+0x17c)=0;
  *(int*)(o+0x180)=0x3f800000; *(int*)(o+0x184)=0x3f800000; *(int*)(o+0x188)=0x3f800000; *(int*)(o+0x18c)=0x3f800000; *(int*)(o+0x190)=0x3f800000; *(int*)(o+0x194)=0x3f800000; *(int*)(o+0x198)=0x3f800000; *(int*)(o+0x19c)=0x3f800000;
  *(int*)(o+0x1a0)=0;
 }
}

float __cdecl _func_000293B0(int p, int q)
{
  float func_0004EF90(int); float func_00012070(float, float);
  int func_0012F120(...); int func_00115170(...); int func_0012F2E0(...);
  int func_00068DA0(...); int func_001105E0(...);
  extern float D_001D27B8, D_001D386C;
  float f = func_0004EF90(p);
  float d = func_00012070(f, *(float*)(q + 0x7c));
  float r;
  int b[4]; int t[16];
  __declspec(align(16)) int m[16];
  if (d > D_001D27B8) {
    d = d - D_001D386C;
    if (d > D_001D27B8) { *(float*)(q + 0x7c) = *(float*)(q + 0x7c) - D_001D386C; r = d; }
    else { *(float*)(q + 0x7c) = f; r = 0.0f; }
  } else {
    d = d + D_001D386C;
    if (d < D_001D27B8) { *(float*)(q + 0x7c) = (float)((double)*(float*)(q + 0x7c) + (double)D_001D386C); r = d; }
    else { *(float*)(q + 0x7c) = f; r = 0.0f; }
  }
  func_0012F120(m);
  m[12] = *(int*)(q + 0x50); m[13] = *(int*)(q + 0x54); m[14] = *(int*)(q + 0x58);
  b[3] = *(int*)(q + 0x7c);
  b[0] = 0; b[1] = 0x3f800000; b[2] = 0;
  func_00115170(*(int*)(p + 0x98), *(int*)(q + 0x80), t);
  func_0012F2E0(t, m);
  func_00068DA0(m, b, 0);
  func_001105E0(*(int*)(p + 0x2c), m, 0);
  return r;
}

void func_000294F0(int param_1) {
int func_0007E470(...); int func_000A1D10(...); int func_0009C7A0(...); int func_00115100(...); int func_00091110(...); int func_00047960(...); int func_000912B0(...); int func_000A1F50(...);
extern volatile unsigned char D_002EAF80; extern char D_001D387C,D_001D3870;
int *p=(int *)(param_1+0x110);
if (*(int *)(param_1+0x60)==0) func_0007E470(param_1);
switch(*p) {case 4: { int ret=func_00047960(param_1,(char*)p+0x60,0,0,0x30,0); if(ret&2){func_000A1D10(p[7],1,0x1d,0x27,0x41c00000,0x3dcccccd); *p=4; func_000912B0(param_1); if(func_000A1F50(p[7])) break;} break;} case 0: func_000A1D10(p[7],1,9,0x1c,0x41400000,0); if(p[0x20]==-1) {int x=func_0009C7A0(param_1,&D_001D387C,1);p[0x20]=func_00115100(*(int*)x,*(int *)(param_1+0x98));} if(p[0x21]==-1)p[0x21]=func_00115100(&D_001D3870,*(int *)(param_1+0x98)); *p=1; int val=0; if (!*((unsigned char*)p+0x88)) val=0x42a00000; func_00091110(param_1,p[0x21],val);break;} if(D_002EAF80){} }

void func_00029B40(int param_1)
{
  int func_000A1C00(...);
  int func_00116FB0(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000A1C00(*(undefined4 *)(iVar1 + 0x1c));
  func_00116FB0(iVar1);
  return;
}

void __cdecl _func_00029B60(int *object)
{
  extern void __cdecl _func_00107BF0(int, int);
  int state = *(int *)((char *)object + 4);
  if (*(unsigned char *)(state + 0x13) == 5) {
    int *data = *(int **)(state + 0x110);
    if (*(unsigned char *)((char *)data + 0x84) != 0 &&
        *(float *)((char *)object + 0x20) == (float)data[2]) {
      _func_00107BF0((int)object, 0);
    }
  }
}

void func_00029BA0(int param_1)
{
  int func_0009C7A0(...);
  extern undefined D_001D38A8;
  extern undefined D_001D3898;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0009C7A0(param_1,((undefined *)&D_001D38A8),0);
  *(undefined4 *)(param_1 + 0x11c) = 0;
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x11c) = iVar1;
  }
  *(undefined4 *)(param_1 + 0x110) = 0;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D3898),0);
  *(undefined4 *)(param_1 + 0x114) = uVar2;
  return;
}

void __cdecl _func_00029BF0(int *object)
{
  extern float _D_001E461C;
  extern int _D_003080FC;
  extern unsigned char _D_00307CF8;
  extern void __cdecl _func_00110330(int, int);
  extern void __cdecl _func_000120B0(void *, unsigned int, int, int);
  int state = *(int *)((char *)object + 0x110);
  switch (state) {
  case 0:
    if (_D_003080FC == (int)object &&
        ((*(unsigned char *)((char *)object + 0x11c) & 1) == 0 || _D_00307CF8)) {
      *(int *)((char *)object + 0x110) = 1;
      *(int *)((char *)object + 0x118) = 0;
    }
    break;
  case 1: {
    float time = _D_001E461C + *(float *)((char *)object + 0x118);
    *(float *)((char *)object + 0x118) = time;
    if (time > **(float **)((char *)object + 0x114)) {
      _func_000120B0((char *)object + 0x150, 0x3f000000, 1, 1);
      *(int *)((char *)object + 0x110) = 2;
    }
    break;
  }
  case 2:
    if (*(unsigned char *)((char *)object + 0x175) == 0) {
      _func_00110330(*(int *)((char *)object + 0x2c), 0);
      *(int *)((char *)object + 0x110) = 3;
    }
    break;
  }
}

void __cdecl _func_00029CB0(int *object)
{
  extern void __cdecl _func_00110420(int, int);
  extern void __cdecl _func_00110330(int, int);
  extern void __cdecl _func_00088A50(int, unsigned int, int);
  int *state = *(int **)((char *)object + 0x110);
  int index = *(int *)((char *)state + 0xd0);
  if (index != 0xff) {
    int *base = (int *)((char *)state + 0xc8);
    char *entry = (char *)base + (index << 6);
    int *target = *(int **)(entry + 0x30);
    int *ref = *(int **)((char *)target + 0x2c);
    if (ref) _func_00110420((int)target, *ref);
    target = *(int **)(entry + 0x30);
    _func_00110330((int)target, 0);
    target = *(int **)(entry + 0x30);
    _func_00088A50((int)target, 0x3f800000, 1);
    *(int *)(entry + 0x6c) = 0;
    int next = *(int *)((char *)state + 0xd4);
    *(int *)((char *)state + 0xd0) = 0xff;
    if (next) {
      *(int *)((char *)object + 0x2c) = next;
      *(int *)((char *)state + 0xd4) = 0;
    }
    *(int *)((char *)state + 0x14) = 3;
    int *other = *(int **)((char *)object + 0x60);
    if (other) *((unsigned char *)other + 0x38) &= 0xfe;
  }
}

