/* 32 functions from 0x0011A190 to 0x0011B077, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct FlagByteAt21 { unsigned char pad[0x21]; unsigned char low:6; unsigned char bit6:1; unsigned char high:1; };

int func_0013E9DB(int);
float func_0013E9E0(int);
int func_0010F750(int, int, int);
int func_0011B820(int);
int func_0011BF40(int, int);
extern int D_003268B0;

#pragma optimize("y", on)

void func_0011A6A0(char on) { extern unsigned char D_003268C4; extern float D_0032923C; extern float D_003268CC; extern float D_003268C8; if(on) { if(D_003268C4==0) { int t=*(int*)&D_0032923C; D_003268C4=1; *(int*)&D_003268CC=t; D_003268C8=0; return; } } else if(D_003268C4==1) { D_003268C8=D_0032923C-D_003268CC; D_003268C4=0; D_003268CC=0; } }

#pragma optimize("y", on)
void _func_0011A700(float *p,int q){extern char D_003268C4;extern float D_003268CC,D_0032923C,D_003268C8;extern void _func_0012F120(void*);extern int _func_001313C0(float);extern void _func_0013BB50(...);float f;__declspec(align(16)) float m[16];if(D_003268C4)f=D_003268CC;else f=D_0032923C-D_003268C8;_func_0012F120(m);m[8]=f*p[0];m[9]=f*p[1];m[8]-=(float)_func_001313C0(m[8]);m[9]-=(float)_func_001313C0(m[9]);_func_0013BB50(q,m);}
void func_0011A7A0(int param_1)
{
    int func_0012F120(...);
    int func_001100A0(...);
    float func_0012EA60(...);
    int func_0012F0B0(...);
    int func_0013BB50(...);
    extern int D_00326890;
    unsigned int i;
    int obj;
    float *a;
    float v[3];
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float buf[16];
    float *t;
    a = t = buf;
    func_0012F120(t);
    obj = *(int *)(param_1 + 0x130);
    if (obj != 0) {
        func_001100A0(obj, &a);
    } else {
        for (i = 0; i < *(unsigned short *)(param_1 + 0xfe); i++) {
            obj = ((int *)(param_1 + 0x100))[i];
            if (*(int *)(obj + 0xe4) == 1) {
                func_001100A0(obj, &a);
                break;
            }
        }
    }
    v[0] = -a[8];
    v[1] = -a[9];
    v[2] = -a[10];
    func_0012EA60(v);
    func_0012F0B0(m);
    m[0] = v[0];
    m[4] = v[1];
    m[8] = v[2];
    m[12] = 0;
    m[1] = 0;
    m[5] = 0;
    m[9] = 0;
    m[13] = 0;
    func_0013BB50(D_00326890, m);
}

void _func_0011A8B0(int a,int *p,int *q,int d){extern int _func_00136B70(...),_func_0012E650(...);extern float _func_0012E940(...);extern void _func_00133860(...);extern float D_001E7D20;extern float D_003268C0;int x[6];x[0]=p[12];x[1]=p[13];x[2]=p[14];int z=_func_00136B70();x[3]=*(int*)((char*)z+0x30);x[4]=*(int*)((char*)z+0x34);x[5]=*(int*)((char*)z+0x38);_func_0012E650(x,x+3);float y=_func_0012E940(x);D_003268C0=D_001E7D20*y;_func_00133860(*(int*)((char*)q+0x2c),d);D_003268C0=0;}

struct Res_11AA30 { char pad[0x2a]; short refs; };
struct State_11AA30 { unsigned char flags; char pad1[3]; unsigned short first; unsigned short last; char *frames; };
struct Entry_11AA30 { Res_11AA30 *ids[4]; char unk10[8]; int ptrs[4]; char pad28[0x14]; int active; char pad40[0x24]; };
struct Info_11AA30 { int unk0; unsigned int count; int tex[1]; };
struct Frame_11AA30 { unsigned int count; Info_11AA30 *info; float uv[4][2]; char *entries; int unk2c; };

static __forceinline Entry_11AA30 *entry_at_11AA30(char *entries, unsigned int i, unsigned int n)
{
    if (i < n)
        return (Entry_11AA30 *)entries + i;
    return (Entry_11AA30 *)entries + n - 1;
}

bool func_0011A930(char *obj, float *pos, unsigned int n, unsigned int *counts, float *pts)
{
    void func_001151F0(int, int, float *);
    void func_0012F730(float *, char *, float *);
    void func_0012F7A0(float *, float *);
    void func_0012F890(float *, int *);
    float func_0012E8E0(float *, float *);
    extern int D_003292F0;
    unsigned int i, j, k;
    float v[4];
    __declspec(align(16)) float m[16];

    if (*(int *)(obj + 0xe4) != 0) {
        func_001151F0(*(int *)(obj + 0xe4), 0, m);
        func_0012F730(v, obj, m);
        func_0012F7A0(v, pos);
    } else {
        func_0012F730(v, obj, pos);
    }
    func_0012F890(v, &D_003292F0);
    i = 0;
    k = 0;
    while (i < n) {
        for (j = 0; j < *counts; j++, k++) {
            if (func_0012E8E0(v, pts + k * 4) > *(float *)(obj + 0xd8))
                break;
        }
        if (j >= *counts)
            break;
        i++;
        counts++;
    }
    if (i >= n)
        return false;
    return true;
}

void func_0011AA30(int param_1, undefined4 param_2, char param_3)
{
  extern undefined D_003268D5;
  int func_0011BDD0(...);
  extern undefined4 D_0032924C;
  int func_0011F980(...);
  int func_0011FF70(...);
  int func_001364D0(...);
  int func_00115E70(...);
  int func_0011FCC0(...);
  int func_00136F80(...);
  int func_001151F0(...);
  int func_0012F730(...);
  int func_00132D50(...);
  int func_00133F30(...);
  extern undefined4 D_001D27B8;
  int func_0011A700(...);
  extern undefined4 D_00331B18;
  extern undefined4 D_00326890;
  int func_0011A7A0(...);
  extern undefined4 D_001E7D24;
  int func_00133860(...);
  int func_0011A8B0(...);
  short *psVar1;
  ushort uVar2;
  float *pfVar3;
  undefined2 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float *pfVar10;
  int iVar11;
  int *piVar12;
  float *pfVar13;
  uint uVar14;
  uint local_78;
  uint local_74;
  undefined1 local_60 [16];
  undefined1 local_50 [76];
  
  if (D_003268D5 != '\0') {
    return;
  }
  pbVar5 = (byte *)func_0011BDD0(*(undefined4 *)(param_1 + 0xe0),0);
  if (pbVar5 == (byte *)0x0) {
    return;
  }
  if ((*pbVar5 & 4) == 0) {
    if (param_3 == '\0') {
      D_0032924C = D_0032924C + 1;
      uVar4 = func_0011F980(param_1,param_2,*(undefined4 *)(param_1 + 0x124),param_1 + 0x100);
      *(undefined2 *)(param_1 + 0xfe) = uVar4;
      if (*(int *)(param_1 + 0x128) == 0) {
        if (*(short *)(pbVar5 + 4) != *(short *)(pbVar5 + 6)) {
          func_0011FF70(param_1,param_2);
        }
        if (*(short *)(pbVar5 + 6) == 0) {
          psVar1 = (short *)(*(int *)(param_1 + 0xe0) + 0x2a);
          *psVar1 = *psVar1 + -1;
          return;
        }
      }
      else {
        iVar11 = 0;
        if (*(int *)(param_1 + 0x128) != 0) {
          iVar8 = *(int *)(param_1 + 0x128);
          do {
            if (*(int *)(*(int *)(param_1 + 300) + 0x3c) != 0) {
              iVar11 = iVar11 + 1;
            }
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
          if (iVar11 != 0) {
            func_0011FF70(param_1,param_2);
          }
        }
        if (iVar11 == *(int *)(param_1 + 0x128)) goto LAB_00002be6;
      }
    }
    func_001364D0(param_2);
    *(undefined2 *)(param_1 + 0xfc) = 0;
    if (*(int *)(param_1 + 0xec) != 0) {
      func_00115E70(*(int *)(param_1 + 0xec),param_1,param_2);
    }
    func_0011FCC0(param_1 + 0x100,*(undefined2 *)(param_1 + 0xfe));
    if (param_3 == '\0') {
      uVar2 = *(ushort *)(pbVar5 + 6);
      local_78 = 0;
    }
    else if (*(int *)(param_1 + 0x128) == 0) {
      local_78 = (uint)*(ushort *)(pbVar5 + 6);
      uVar2 = *(ushort *)(pbVar5 + 4);
    }
    else {
      uVar2 = *(ushort *)(pbVar5 + 4);
      local_78 = 0;
    }
    local_74 = (uint)uVar2;
    if (((*(byte *)(param_1 + 0x21) & 8) == 0) || (*(int *)(param_1 + 0xe4) == 0)) {
      uVar6 = func_00136F80(param_1,*(undefined4 *)(param_1 + 0xd8),param_2);
    }
    else {
      func_001151F0(*(int *)(param_1 + 0xe4),0,local_50);
      func_0012F730(local_60,param_1,local_50);
      uVar6 = func_00136F80(local_60,*(undefined4 *)(param_1 + 0xd8),param_2);
    }
    func_00132D50(*(undefined4 *)(param_1 + 0xe4),*(undefined4 *)(param_1 + 0xe8));
    if (local_78 < local_74) {
      iVar11 = local_78 * 0x30;
      iVar8 = local_78 * 100;
      do {
        uVar14 = *(uint *)(param_1 + 0x128);
        piVar12 = (int *)0x0;
        if (uVar14 == 0) {
LAB_00002a41:
          pfVar10 = (float *)(*(int *)(pbVar5 + 8) + iVar11);
          if (piVar12 == (int *)0x0) {
            if (pfVar10[10] != 0.0) {
              if ((uint)*(ushort *)(param_1 + 0xfc) < (uint)*pfVar10) {
                iVar7 = (uint)*(ushort *)(param_1 + 0xfc) * 100;
              }
              else {
                iVar7 = (int)*pfVar10 * 100 + -100;
              }
              piVar12 = (int *)(iVar7 + (int)pfVar10[10]);
              if (piVar12 != (int *)0x0) goto LAB_00002a7a;
            }
          }
          else {
LAB_00002a7a:
            uVar14 = 0;
            do {
              if (piVar12[uVar14] != 0) {
                iVar7 = func_0011BDD0(piVar12[uVar14],1);
                piVar12[uVar14 + 6] = iVar7;
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 < 4);
            func_00133F30(piVar12 + 4);
            if (*piVar12 != 0) {
              psVar1 = (short *)(*piVar12 + 0x2a);
              *psVar1 = *psVar1 + -1;
            }
            if (piVar12[1] != 0) {
              psVar1 = (short *)(piVar12[1] + 0x2a);
              *psVar1 = *psVar1 + -1;
            }
            if (piVar12[2] != 0) {
              psVar1 = (short *)(piVar12[2] + 0x2a);
              *psVar1 = *psVar1 + -1;
            }
            if (piVar12[3] != 0) {
              psVar1 = (short *)(piVar12[3] + 0x2a);
              *psVar1 = *psVar1 + -1;
            }
          }
          if (*(int *)(param_1 + 0xf0) == 0) {
            fVar9 = pfVar10[1];
            uVar14 = 0;
            if (*(int *)((int)fVar9 + 4) != 0) {
              iVar7 = 8;
              pfVar3 = pfVar10;
              do {
                pfVar13 = pfVar3 + 2;
                if ((*pfVar13 != D_001D27B8) || (pfVar3[3] != D_001D27B8)) {
                  func_0011A700(pfVar13,*(undefined4 *)((int)fVar9 + iVar7));
                }
                fVar9 = pfVar10[1];
                uVar14 = uVar14 + 1;
                iVar7 = iVar7 + 4;
                pfVar3 = pfVar13;
              } while (uVar14 < *(uint *)((int)fVar9 + 4));
            }
          }
          else {
            D_00331B18 = local_78;
            func_00115E70(*(undefined4 *)(param_1 + 0xf0),param_1,param_2);
          }
          if ((*(int *)((int)pfVar10[1] + 8) == D_00326890) ||
             (*(int *)((int)pfVar10[1] + 0xc) == D_00326890)) {
            func_0011A7A0(param_1);
          }
          uVar14 = 0;
          if (D_001E7D24 != 0) {
            do {
              func_00133860(pfVar10[0xb],uVar6);
              uVar14 = uVar14 + 1;
            } while (uVar14 < D_001E7D24);
          }
          if (*(int *)((int)pfVar10[1] + 8) == D_00326890) {
            func_0011A8B0(param_1,param_2,pfVar10,uVar6);
          }
        }
        else {
          if (local_78 < uVar14) {
            piVar12 = (int *)(*(int *)(param_1 + 300) + iVar8);
          }
          else {
            piVar12 = (int *)(uVar14 * 100 + -100 + *(int *)(param_1 + 300));
          }
          if (piVar12[0xf] == 0) {
            if (param_3 == '\0') goto LAB_00002a41;
          }
          else if (param_3 != '\0') goto LAB_00002a41;
        }
        local_78 = local_78 + 1;
        iVar8 = iVar8 + 100;
        iVar11 = iVar11 + 0x30;
      } while (local_78 < local_74);
    }
    func_00132D50(0,0);
  }
LAB_00002be6:
  psVar1 = (short *)(*(int *)(param_1 + 0xe0) + 0x2a);
  *psVar1 = *psVar1 + -1;
  return;
}

int func_0011BDD0(int, int);
void vec3_sub(float *, int, int);
void vec3_add(float *, int, int);
bool func_0011AE50(int p, float *mn, float *mx)
{
    float a[4];
    float b[4];
    int s = func_0011BDD0(*(int *)(p + 0xe0), 0);
    if (s != 0) {
        vec3_sub(b, s + 0x10, s + 0x24);
        vec3_add(a, s + 0x10, s + 0x24);
        if (mx[0] < a[0]) mx[0] = a[0];
        if (mx[1] < a[1]) mx[1] = a[1];
        if (mx[2] < a[2]) mx[2] = a[2];
        if (mn[0] > b[0]) mn[0] = b[0];
        if (mn[1] > b[1]) mn[1] = b[1];
        if (mn[2] > b[2]) mn[2] = b[2];
        (*(short *)(*(int *)(p + 0xe0) + 0x2a))--;
        return true;
    }
    return false;
}

void func_0011AF30(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0xe4) = param_2;
  return;
}

void func_0011AF40(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0xe8) = param_2;
  return;
}

void func_0011AF50(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0xec) = param_2;
  return;
}

void func_0011AF60(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0xf0) = param_2;
  return;
}

void func_0011AF70(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x124) = param_2;
  return;
}

unsigned char _func_0011AF80(int *p,int a,int b,int c){extern int _func_0011BDD0(...);extern int _func_00110920(...);unsigned char r=0;int x=_func_0011BDD0(*(int*)((char*)p+0xe0),0);if(x){int y=*(int*)((char*)x+0xc);if(y)r=_func_00110920(a,y,b,c);(*(unsigned short*)((char*)*(int*)((char*)p+0xe0)+0x2a))--;}return r;}

extern int _func_0011BDD0(void *, int);
extern unsigned char _func_00110930(unsigned int, unsigned int, void *, unsigned int);
unsigned char _func_0011AFD0(void *p, unsigned int a, unsigned int b, unsigned int c)
{
    unsigned char result = 0;
    void *state = (void *)_func_0011BDD0(*(void **)((char *)p + 0xe0), 0);
    if (state != 0) {
        void *data = *(void **)((char *)state + 0xc);
        if (data != 0)
            result = _func_00110930(a, b, data, c);
        --*(short *)((char *)*(void **)((char *)p + 0xe0) + 0x2a);
    }
    return result;
}

unsigned char _func_0011B020(int *p,int a,int b,int c,int d,int e){extern int _func_0011BDD0(...),_func_001108F0(...);unsigned char r=0;int x=_func_0011BDD0(*(int*)((char*)p+0xe0),0);if(x){int y=*(int*)((char*)x+0xc);if(y)r=_func_001108F0(a,b,y,c,d,e);(*(unsigned short*)((char*)*(int*)((char*)p+0xe0)+0x2a))--;}return r;}

