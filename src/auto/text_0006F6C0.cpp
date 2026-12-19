/* 13 functions from 0x0006F6C0 to 0x000700A1, found by Ghidra. */
#include "common.h"

#pragma optimize("t", off)
#pragma optimize("y", on)
#pragma optimize("t", on)
void func_0006F6C0(void) { extern unsigned int D_00324AF8; extern int D_00324968[]; extern int D_00313B54; extern char D_001D5858[]; extern char D_001D5834[]; extern int _func_0013E469(void *, const char *, ...); extern char _func_00131A10(void *); extern int _func_00116A90(int, int, int); extern int _func_0011BF40(void *, int); extern int _func_0011BDD0(int, int); int a[32]; int b[32]; unsigned int i; int p; for (i = 0; i < D_00324AF8; i++) { p = D_00324968[i]; _func_0013E469(a, D_001D5858, D_00313B54 - 3, D_00313B54 - 3, *(int *)(*(int *)(p + 0xe0) + 0x38)); _func_0013E469(b, D_001D5834, D_00313B54 - 3, D_00313B54 - 3, *(int *)(*(int *)(p + 0xe0) + 0x38)); if (_func_00131A10(b) || _func_00131A10(a)) { *(int *)(p + 0x304) = _func_00116A90(0x5c, 1, 1); *(int *)(*(int *)(p + 0x304) + 0x54) = _func_0011BF40(a, 0); *(int *)(*(int *)(p + 0x304) + 0x58) = _func_0011BDD0(*(int *)(*(int *)(p + 0x304) + 0x54), 0); } } }

void func_0006F7B0(int p)
{
  void func_0011B990(int);
  void func_00116FB0(int);
  if (*(int *)(p + 0x304) != 0) {
    int s = *(int *)(*(int *)(p + 0x304) + 0x54);
    if (s != 0) {
      --*(short *)(s + 0x2a);
      func_0011B990(*(int *)(*(int *)(p + 0x304) + 0x54));
    }
    func_00116FB0(*(int *)(p + 0x304));
  }
}
#pragma optimize("t", off)
#pragma optimize("y", on)

void func_0006F7F0(int p,int q){ extern volatile int D_002FA080; extern int D_001E3CD8; extern int D_002FA060; D_002FA080=0; if(p!=1) D_002FA080=0x3f800000; D_001E3CD8=p; D_002FA060=q; }
#pragma optimize("", on)
void func_0006F820(void)
{
  extern int D_001E3CD8, D_002FA068, D_002FA078;
  extern float D_001D27B0, D_002FA080, D_001D2B64, D_001D587C, D_001D2D4C, D_002FA060, D_001D2BF4;
  extern char D_002FA05C;
  int func_00110060(...), func_001105E0(...);
  __declspec(align(16)) struct { char pad[0x30]; float x, y, z; } buf;
  int pb = (int)&buf;

  switch (D_001E3CD8) {
  case 2:
    func_00110060(D_002FA068, pb);
    buf.x = D_001D2B64 * ((D_001D27B0 - D_002FA080) * (D_001D27B0 - D_002FA080));
    buf.y = D_001D587C * ((D_001D27B0 - D_002FA080) * (D_001D27B0 - D_002FA080));
    buf.z = ((D_001D27B0 - D_002FA080) * (D_001D27B0 - D_002FA080)) * D_001D2D4C;
    D_002FA080 = D_002FA080 - D_002FA060;
    if (D_002FA080 < D_001D2BF4) {
      buf.x = 5.0f;
      buf.y = -40.0f;
      buf.z = -1.0f;
      D_002FA05C = 0;
      D_001E3CD8 = 3;
    }
    break;
  case 1:
    func_00110060(D_002FA068, pb);
    buf.x = D_001D2B64 * ((D_001D27B0 - D_002FA080) * (D_001D27B0 - D_002FA080));
    buf.y = D_001D587C * ((D_001D27B0 - D_002FA080) * (D_001D27B0 - D_002FA080));
    buf.z = ((D_001D27B0 - D_002FA080) * (D_001D27B0 - D_002FA080)) * D_001D2D4C;
    D_002FA080 = D_002FA060 + D_002FA080;
    if (D_002FA080 * D_002FA080 > D_001D27B0) {
      buf.x = 0.0f;
      buf.y = 0.0f;
      buf.z = 0.0f;
      D_002FA05C = 1;
      D_001E3CD8 = 3;
    }
    break;
  default:
    return;
  }
  func_001105E0(D_002FA068, pb, 0);
  func_001105E0(D_002FA078, pb, 0);
}

void func_0006F990(void)
{
    extern int D_00307DF8, D_001E3CD8, D_002FA080, D_002FA060, D_002FA058, D_002FA068, D_002FA078, D_002FA064;
    extern int D_002FA06C, D_002FA070, D_002FA074, D_002FA07C, D_00313B60, D_00324AFC;
    extern char D_002FA05C, D_0000FFFF;
    int func_000688D0(...), func_0012F120(...), func_0012FE20(int, int, int, int);
    int func_00110000(...), func_0011FED0(...), func_00136480(...), func_00136510(...);
    int func_001364D0(...), func_001383B0(...), func_00136FF0(...), func_0011BDD0(...), func_00133F30(...);
    int func_00133860(...), func_00137030(...);
    int func_00110330(int, float), func_001105E0(int, void *, float), func_00120B60(int, float);
    __declspec(align(16)) struct { char pad[0x30]; int x, y, z; } local_90;
    char local_50[76];
    int iVar2, iVar5, iVar6, uVar4;
    unsigned int uVar7;
    unsigned short uVar3;

    iVar5 = *(int *)(*(int *)(D_00307DF8 + 0x110) + 0x210);
    if (iVar5 != 0) {
        if (D_002FA05C == 0) {
            uVar3 = *(unsigned short *)(iVar5 + 0x20) & 1;
            if (uVar3 == 0) {
                if (D_001E3CD8 != 1) {
                    D_002FA080 = 0;
                    D_001E3CD8 = 1;
                    D_002FA060 = 0x3e19999a;
                }
            } else if (uVar3 != 0) {
                return;
            }
        } else if (((*(unsigned char *)(iVar5 + 0x20) & 1) != 0) && (D_001E3CD8 != 2)) {
            D_002FA080 = 0x3f800000;
            D_001E3CD8 = 2;
            D_002FA060 = 0x3e19999a;
        }
        func_000688D0();
        if (D_002FA058 != 0) {
            func_00110330(D_002FA068, 0.0f);
            func_00110330(D_002FA078, 0.0f);
            func_00110330(D_002FA064, 1.0f);
            func_0012F120(&local_90);
            func_0012FE20((int)&local_90, 0, 0x40490fd0, 0);
            local_90.x = D_002FA06C;
            local_90.y = D_002FA070;
            local_90.z = D_002FA074;
            func_001105E0(D_002FA07C, &local_90, 0.0f);
            func_00110000(D_002FA07C);
            func_00120B60(D_002FA07C, 0.0f);
        }
        func_000688D0();
        func_0011FED0(D_00313B60, local_50);
        func_00136480(D_00313B60, local_50);
        func_00136510(0xbf800000, 0x3f800000, 0xbf800000, 0x3f800000);
        func_0012F120(local_50);
        func_001364D0(local_50);
        func_001383B0();
        func_00136FF0(1);
        if (*(int *)(D_00324AFC + 0xe4) != 0) {
            iVar6 = 0xe8;
            uVar7 = 0;
            iVar5 = D_00324AFC;
            do {
                iVar2 = *(int *)(*(int *)(iVar6 + iVar5) + 0x304);
                if (iVar2 != 0 && (iVar2 = *(int *)(iVar2 + 0x58), iVar2 != 0)) {
                    uVar4 = func_0011BDD0(**(int **)(*(int *)(iVar2 + 8) + 0x28), 1);
                    *(int *)(*(int *)(*(int *)(iVar2 + 8) + 0x28) + 0x18) = uVar4;
                    func_00133F30(*(int *)(*(int *)(iVar2 + 8) + 0x28) + 0x10);
                    *(short *)(**(int **)(*(int *)(iVar2 + 8) + 0x28) + 0x2a) -= 1;
                    func_00133860(*(int *)(*(int *)(iVar2 + 8) + 0x2c), &D_0000FFFF);
                    iVar5 = D_00324AFC;
                }
                uVar7 = uVar7 + 1;
                iVar6 = iVar6 + 8;
            } while (uVar7 < *(unsigned int *)(iVar5 + 0xe4));
        }
        func_00137030();
        if (D_002FA058 != 0) {
            func_00110330(D_002FA068, 1.0f);
            func_00110330(D_002FA078, 1.0f);
            func_00110330(D_002FA064, 0.0f);
            func_001105E0(D_002FA07C, &local_90, 0.0f);
            func_00120B60(D_002FA07C, 0.0f);
        }
    }
}

void func_0006FC30(void) { extern char _func_00100D90(void); extern void _func_000688D0(void); extern int _func_00131990(int); extern int _func_0011BF40(int,int); extern int D_001E46C0; extern int D_001E3CE0[27][4]; extern int D_002FA0A8[135]; extern int D_002FA0AC[108]; extern int D_002FA2C4; extern char D_001D29C7; unsigned int i,j; int x; if(!_func_00100D90()) return; _func_000688D0(); _func_00131990(D_001E46C0); for(i=0;i<27;i++){ for(j=0;j<4;j++){ x=D_001E3CE0[i][j]; if(!x) break; D_002FA0AC[i*5+j]=_func_0011BF40(x,0); D_002FA0A8[i*5]=j+1; } } D_002FA2C4=0; _func_00131990((int)&D_001D29C7); _func_000688D0(); }

void func_0006FCE0(void)
{
  char func_00100D90(void);
  extern int D_002FA2C4;
  void func_0013ADF0(int);
  extern unsigned int D_002FA0A8[];
  void func_0011B990(unsigned int);
  unsigned int *p;
  unsigned int i;
  int n;
  if (func_00100D90()) {
    if (D_002FA2C4 != 0) {
      func_0013ADF0(D_002FA2C4);
    }
    p = D_002FA0A8;
    n = 0x1b;
    do {
      for (i = 0; i < *p; i++) {
        func_0011B990(p[i + 1]);
      }
      p += 5;
    } while (--n != 0);
  }
}

void func_0006FD40(void) {
    extern int D_002FA2CC;
    D_002FA2CC = 0;
}

void func_0006FD50(int p) { extern int D_00308158; extern int D_002FA2CC; extern int D_002FA088[256]; extern int _func_0009CC90(int,int); int x=_func_0009CC90(D_00308158,p); D_002FA088[D_002FA2CC]=x; ++D_002FA2CC; }

bool func_0006FD80(void) { extern int D_00307DF8; extern int D_002FA2CC; extern int D_002FA088[]; extern void _func_00110060(int, float *); extern void _func_0012E700(float *, float *, int); extern void _func_0012F810(float *, float *, int); extern float _func_00131210(float); __declspec(align(16)) float m[16]; __declspec(align(16)) float v[4]; __declspec(align(16)) float d[4]; int i; _func_00110060(*(int *)(D_00307DF8 + 0x2c), m); for (i = 0; i < D_002FA2CC; i++) { _func_0012E700(v, &m[12], D_002FA088[i] + 0x48); _func_0012F810(d, v, D_002FA088[i]); if (_func_00131210(d[0]) < *(float *)(D_002FA088[i] + 0x54) && _func_00131210(d[1]) < *(float *)(D_002FA088[i] + 0x58) && _func_00131210(d[2]) < *(float *)(D_002FA088[i] + 0x5c)) return true; } return false; }

void func_0006FE60(void)
{
    extern int D_00307DF8, D_003080F4, D_002FA2C4, D_002FA2C8, D_00307D04;
    extern int D_002FA0A8[], D_002FA0AC[];
    char func_00100D90(...);
    char func_00081290(...);
    char func_0006FD80(...);
    int func_00110330(...);
    int func_0013ADF0(...);
    int func_0009A8D0(...);
    int func_0011BDD0(...);
    int func_00116800(...);
    int func_0013A0A0(...);
    int func_00116820(...);
    int func_00110060(...);
    int func_0013ABA0(...);
    int iVar1;
    unsigned int uVar4;
    int uVar3;
    int local_50[8];
    float scale;
    int zero[4];
    if (!func_00100D90())
        return;
    iVar1 = *(int *)(D_00307DF8 + 0x110);
    if (!func_00081290()) {
        if (D_003080F4 == 10 || (D_003080F4 >= 12 && D_003080F4 <= 14) || D_003080F4 == 0x200) {
            iVar1 = *(int *)(iVar1 + 0x234);
            if (iVar1 != 0)
                func_00110330(*(int *)(iVar1 + 0x2c), 1);
        }
    }
    uVar4 = D_003080F4;
    if (func_0006FD80()) {
        uVar4 = 0x1a;
    } else if (uVar4 == 0 || uVar4 >= 0x1b) {
        return;
    }
    if (D_002FA0A8[uVar4 * 5] == 0)
        return;
    if (D_002FA2C4 != 0)
        func_0013ADF0(D_002FA2C4);
    D_002FA2C8 = func_0009A8D0(D_002FA0A8[uVar4 * 5], D_002FA2C8);
    uVar3 = func_0011BDD0(D_002FA0AC[uVar4 * 5 + D_002FA2C8], 0);
    func_00116800(D_00307D04);
    D_002FA2C4 = func_0013A0A0(uVar3, 0x3f800000);
    func_00116820();
    (*(short *)(D_002FA0AC[uVar4 * 5 + D_002FA2C8] + 0x2a))--;
    func_00110060(*(int *)(D_00307DF8 + 0x2c), local_50);
    zero[0] = zero[1] = zero[2] = zero[3] = 0;
    if (*(int *)(D_00307DF8 + 0x114) == 1)
        *(int *)&scale = 0x3ecccccd;
    else {
        *(int *)&scale = 0x3f400000;
        if (*(int *)(D_00307DF8 + 0x114) != 2)
            *(int *)&scale = 0x3f800000;
    }
    func_0013ABA0(D_002FA2C4, local_50);
}

void func_00070006(void) { extern int D_002FA2C4; extern float D_001D27B8; extern char *D_00324AFC; extern void _func_0013ABC0(void); extern void _func_0013AB80(int,void*); extern void _func_0013ABE0(int,float,float); extern void _func_0013AC00(int,int); extern void _func_0013AC60(int,int); extern void _func_0013AA30(int,int); int temp[20]; _func_0013ABC0(); _func_0013AB80(D_002FA2C4,&temp[0x50/4]); _func_0013ABE0(D_002FA2C4,1000.0f,10000.0f); _func_0013AC00(D_002FA2C4,temp[0]); if(D_001D27B8 != *(float *)(D_00324AFC+0x320)) _func_0013AC60(D_002FA2C4,1); else _func_0013AC60(D_002FA2C4,0); _func_0013AA30(D_002FA2C4,0); }

void _func_00070091(unsigned char *a)
{
  unsigned char *new_var2;
  unsigned char *new_var;
  ++(*new_var);
  new_var2 = a;
  new_var = new_var2;
}

