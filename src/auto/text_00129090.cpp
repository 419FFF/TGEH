/* 21 functions from 0x00129090 to 0x00129C95, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

void _func_00129090(int param_1, float *param_2, int param_3)
{
 int i4=(int)param_2-param_3;
 float *p=(float *)(param_3+4);
 int i5=param_1-(int)param_2;
 int n=13;
 do {
   float a=*param_2;
   float b=p[-1];
   if(a<=b) *(float *)(i5+(int)param_2)=b; else *(float *)(i5+(int)param_2)=a;
   a=*(float *)(i4+(int)p);
   b=*p;
   if(a<=b) *(float *)((param_1-param_3)+(int)p)=b; else *(float *)((param_1-param_3)+(int)p)=a;
   param_2=param_2+2;
   p=p+2;
 } while(--n);
}

void _func_00129090(float *, int);
longdouble _func_001290F0(int param_1, float param_2)
{
    float values[32];
    int i;
    _func_00129090((int)values, (float *)param_1, *(int *)&param_2);
    longdouble total = (longdouble)values[0] + (longdouble)values[1];
    for (i = 1; i < 12; ++i)
        total += (longdouble)values[i] + (longdouble)values[i + 1];
    return total;
}

int _func_00129180(int param_1, int param_2)
{
    int _func_00116A90(...);
    int _func_00129090(...);
    void _func_00116FB0(...);
    int result = _func_00116A90(0x70, 1, 0);
    unsigned short *a = (unsigned short *)(param_1 + 0x68);
    unsigned short *b = (unsigned short *)(param_2 + 0x68);
    *(unsigned short *)(result + 0x68) = *a + *b;
    unsigned short *out = (unsigned short *)_func_00116A90((*a + *b) * 8, 1, 1);
    *(unsigned short **)(result + 0x6c) = out;
    unsigned int i;
    for (i = 0; i < (unsigned int)*b * 4; ++i) out[i] = ((unsigned short *)*(int *)(param_2 + 0x6c))[i];
    for (i = 0; i < (unsigned int)*a * 4; ++i) out[*b * 4 + i] = ((unsigned short *)*(int *)(param_1 + 0x6c))[i];
    _func_00129090(result, param_2, param_1);
    _func_00116FB0(*(int *)(param_2 + 0x6c));
    _func_00116FB0(*(int *)(param_1 + 0x6c));
    _func_00116FB0(param_2);
    _func_00116FB0(param_1);
    return result;
}

int func_001292B0(int *list, int arg)
{
    int func_0011C3E0(...);
    int func_00116FB0(...);
    float func_001290F0(...);
    int func_00129240(...);
    int func_00129180(...);
    int func_0011C3B0(...);
    int func_00116A90(...);
    int count = 0;
    int *node = (int *)*list;
    while (node != 0) {
        int a = node[2];
        int *best;
        int *p;
        float bestd;
        func_0011C3E0(node);
        func_00116FB0(node);
        best = 0;
        bestd = 3.4028235e38f;
        for (p = (int *)*list; p != 0; p = (int *)*p) {
            float d = func_001290F0(a, p[2]);
            if (d < bestd) {
                bestd = d;
                best = p;
            }
        }
        if (best != 0) {
            int b = best[2];
            func_0011C3E0(best);
            func_00116FB0(best);
            if (*(unsigned short *)(a + 0x68) == 0 || *(unsigned short *)(b + 0x68) == 0) {
                a = func_00129240(a, b);
            } else if ((unsigned int)*(unsigned short *)(b + 0x68) + (unsigned int)*(unsigned short *)(a + 0x68) <= 0x20) {
                a = func_00129180(a, b);
            } else {
                a = func_00129240(a, b);
            }
        }
        func_0011C3B0(arg, func_00116A90(0xc, 1, 1), a);
        count++;
        node = (int *)*list;
    }
    return count;
}

void func_001293C0(int param_1, int param_2, int param_3, unsigned int param_4)
{
  int func_0012B1F0(...);
  int func_00116A90(...);
  char buf[256];
  unsigned int n;
  unsigned int i;
  int off;
  short *src;
  short *a;
  short *b;
  char c = *(char *)(param_1 + 0x34);
  off = 0;
  *(int *)(param_1 + 0x3c) = 0;
  while (c == 0) {
    func_001293C0(*(int *)(param_1 + 0x38), param_2, param_3, param_4);
    param_1 = *(int *)(param_1 + 0x38) + 0x40;
    *(int *)(param_1 + 0x3c) = 0;
    c = *(char *)(param_1 + 0x34);
  }
  if (param_2 != 0) {
    int p = *(int *)(param_1 + 0x38);
    if (*(char *)(p + 1) != 0) {
      func_0012B1F0(p, buf);
      src = (short *)buf;
    } else {
      src = (short *)(p + 2);
    }
    n = **(unsigned char **)(param_1 + 0x38);
    *(int *)(param_1 + 0x3c) = func_00116A90(n << 5, 1, 1);
    if (n > (unsigned int)off) {
      a = src + 2;
      do {
        i = 0;
        if (param_4 != 0) {
          b = (short *)(param_3 + 4);
          do {
            if (b[-2] == a[-2] && b[-1] == a[-1] && b[0] == a[0] && b[1] == a[1]) break;
            b += 4;
            i++;
          } while (i < param_4);
        }
        {
          int *d = (int *)(*(int *)(param_1 + 0x3c) + off);
          int *s = (int *)(i * 0x20 + param_2);
          a += 4;
          off += 0x20;
          n--;
          for (int k = 0; k < 8; k++) *d++ = *s++;
        }
      } while (n != 0);
    }
  }
}

void _func_00129500(int a, int p)
{
    int _func_00126180(...);
    void _func_00129470(...);
    if (*(char*)(p+0x34)==0) {
        int v=_func_00126180(a);
        *(int*)(p+0x38)=v;
        _func_00129470(a,v);
        int q=*(int*)(p+0x38);
        volatile char c=*(char*)(q+0x74);
        q+=0x40;
        if(c) return;
    }
}

void _func_00129540(int a, int p)
{
    int _func_00126180(...);
    void _func_001294B0(...);
    char c=*(char*)(p+0x34);
    int q=*(int*)(p+0x38);
    if(!c) _func_001294B0(a,q);
    q=*(int*)(p+0x38);
    char x=*(char*)(q+0x74);
    q+=0x40;
    if(x) *(int*)(q+0x38)=_func_00126180(a);
}

int func_00129580(int a,int p){return 0;}

undefined1 * func_001295D0(undefined4 param_1)
{
  int func_00126180(...);
  int func_00129500(...);
  int func_00129540(...);
  int func_00129580(...);
  undefined1 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined1 *)func_00126180(param_1);
  uVar2 = func_00126180(param_1);
  *(undefined4 *)(puVar1 + 0xc) = uVar2;
  *puVar1 = 1;
  if (*(int *)(puVar1 + 4) != 0) {
    uVar2 = func_00126180(param_1);
    *(undefined4 *)(puVar1 + 4) = uVar2;
    func_00129500(param_1,uVar2);
    func_00129540(param_1,*(undefined4 *)(puVar1 + 4));
    func_00129580(param_1,*(undefined4 *)(puVar1 + 4));
  }
  return puVar1;
}

void _func_00116FB0(int);
void _func_00129590(int);
void _func_00129620(int p) {
 if (*(unsigned char *)(p+0x34)==0) { _func_00129590(*(int *)(p+0x38)); _func_00129590(*(int *)(p+0x38)+0x40); _func_00116FB0(*(int *)(p+0x38)); }
}

void func_001295D0(int);
void func_00126180(int);
void func_00129620(int);
void func_00116FB0(int);
void func_00129660(int p){if(*(char*)(p+0x34)==0){int q=*(int*)(p+0x38);func_001295D0(q); q=*(int*)(p+0x38)+0x40; if(*(char*)(q+0x34))func_00116FB0(*(int*)(q+0x38));}}

void func_001296A0(char *p){if(!p[0]){int a=*(int*)(p+4);if(a){func_00129660(a);if(!*(char*)(a+0x34)){int q=*(int*)(a+0x38);func_00129620(q);func_00129620(q+0x40);func_00116FB0(q);}func_00116FB0(a);}a=*(int*)(p+0xc);if(a)func_00116FB0(a);}func_00116FB0((int)p);}

int _func_00129680(...);
void _func_00129710(int p)
{
    if (*(short *)(p+0x68)==0) {
        int q=*(int *)(p+0x6c);
        _func_00129590(q);
        _func_00129590(q+0x70);
        _func_00116FB0(q);
    }
}

void func_00129750(int p){if(*(short*)(p+0x68)==0){int q=*(int*)(p+0x6c);func_001295D0(q);q=*(int*)(p+0x6c)+0x70;if(*(short*)(q+0x68))func_00116FB0(*(int*)(q+0x6c));}}

void _func_00129790(int param_1, int param_2, float param_3)
{
    int _func_00131410(...);
    int _func_00116A90(...);
    int _func_0012B360(...);
    float scale = param_3;
    int i = 0;
    *(unsigned char *)(param_2 + 0x34) = *(unsigned short *)(param_1 + 0x68) != 0;
    do {
        *(unsigned short *)(param_2 + i * 2) = _func_00131410(scale * *(float *)(param_1 + i * 4));
        ++i;
    } while (i < 0x1a);
    if (*(unsigned char *)(param_2 + 0x34) == 0) {
        int child = _func_00116A90(0x80, 1, 1);
        *(int *)(param_2 + 0x38) = child;
        _func_00129790(*(int *)(param_1 + 0x6c), child, scale);
        param_2 = *(int *)(param_2 + 0x38) + 0x40;
        param_1 = *(int *)(param_1 + 0x6c) + 0x70;
    }
    *(int *)(param_2 + 0x38) = _func_0012B360(*(int *)(param_1 + 0x6c), *(unsigned short *)(param_1 + 0x68));
}

int *_func_00129820(int *param_1)
{
    int _func_00116A90(...);
    float _func_00131210(int);
    void _func_00129790(...);
    extern float _D_001DF708;
    int *object=(int *)_func_00116A90(0x14,1,0);
    unsigned int i=0,j;
    unsigned int n=(unsigned int)param_1[1];
    float max=0.0f;
    object[0]=0; object[1]=0; object[2]=0; object[3]=0; object[4]=0;
    if(n!=0) do {
        for(j=0;j<26;j++) {
            float v=_func_00131210(*(int *)(param_1[2]+i));
            if(max<v) max=v;
            i+=4;
        }
        --n;
    } while(n!=0);
    *(float *)(object+4)=(float)((longdouble)_D_001DF708/(longdouble)max);
    object[1]=_func_00116A90(0x40,1,1);
    _func_00129790(param_1[0],object[1],*(float *)(object+4));
    return object;
}

int func_001298E0(int param_1, int param_2, uint param_3, int param_4, undefined4 param_5)
{
  int func_00116A90(...),func_00116FB0(...),func_0011C3B0(...),func_0011C3E0(...),func_001292B0(...),func_00129750(...),func_001293C0(...);
 int func_00129000(...);
  int func_00128EE0(...);
  int func_00129820(...);
  int func_00129710(...);
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  int local_1c;
  int local_18 [6];
  
  piVar2 = (int *)func_00116A90(0xc,1,0);
  *piVar2 = 0;
  piVar2[1] = 0;
  piVar2[2] = 0;
  iVar3 = func_00116A90(param_3 * 0x68,1,0);
  piVar2[2] = iVar3;
  piVar2[1] = 0;
  if (param_3 != 0) {
    puVar9 = (undefined4 *)(param_1 + 4);
    uVar7 = param_3;
    do {
      func_00129000(piVar2,puVar9[-1],*puVar9,puVar9[1]);
      puVar9 = puVar9 + 4;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  iVar3 = 0;
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  local_18[4] = 0;
  local_18[5] = 0;
  if (param_4 != 0) {
    puVar10 = (undefined2 *)(param_2 + 4);
    local_1c = param_4;
    do {
      iVar4 = func_00116A90(0x70,1,1);
      puVar5 = (undefined2 *)func_00116A90(8,1,1);
      *puVar5 = puVar10[-2];
      puVar5[1] = puVar10[-1];
      puVar5[2] = *puVar10;
      puVar5[3] = puVar10[1];
      *(undefined2 **)(iVar4 + 0x6c) = puVar5;
      *(undefined2 *)(iVar4 + 0x68) = 1;
      func_00128EE0(piVar2,iVar4);
      uVar6 = func_00116A90(0xc,1,1);
      func_0011C3B0(local_18,uVar6,iVar4);
      puVar10 = puVar10 + 4;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  do {
    iVar4 = func_001292B0(local_18 + iVar3 * 3,local_18 + iVar3 * -3 + 3);
    iVar3 = 1 - iVar3;
  } while (iVar4 != 1);
  iVar3 = local_18[iVar3 * 3];
  *piVar2 = *(int *)(iVar3 + 8);
  func_0011C3E0(iVar3);
  func_00116FB0(iVar3);
  iVar4 = func_00129820(piVar2);
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    if (*(short *)(iVar3 + 0x68) == 0) {
      func_00129750(*(undefined4 *)(iVar3 + 0x6c));
      func_00129750(*(int *)(iVar3 + 0x6c) + 0x70);
    }
    else {
      func_00116FB0(*(undefined4 *)(iVar3 + 0x6c));
    }
    iVar3 = *piVar2;
    if (*(short *)(iVar3 + 0x68) == 0) {
      func_00129710(*(undefined4 *)(iVar3 + 0x6c));
      func_00129710(*(int *)(iVar3 + 0x6c) + 0x70);
      func_00116FB0(*(undefined4 *)(iVar3 + 0x6c));
    }
    func_00116FB0(*piVar2);
  }
  func_00116FB0(piVar2[2]);
  func_00116FB0(piVar2);
  uVar6 = func_00116A90(param_3 * 0xc,1,0);
  uVar7 = 0;
  *(undefined4 *)(iVar4 + 0xc) = uVar6;
  *(undefined4 *)(iVar4 + 8) = 0;
  if (3 < (int)param_3) {
    puVar9 = (undefined4 *)(param_1 + 4);
    iVar3 = (param_3 - 4 >> 2) + 1;
    uVar7 = iVar3 * 4;
    do {
      uVar6 = puVar9[1];
      uVar1 = *puVar9;
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 8) * 0xc) = puVar9[-1];
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + 4 + *(int *)(iVar4 + 8) * 0xc) = uVar1;
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + 8 + *(int *)(iVar4 + 8) * 0xc) = uVar6;
      iVar8 = *(int *)(iVar4 + 8) + 1;
      *(int *)(iVar4 + 8) = iVar8;
      uVar6 = puVar9[5];
      uVar1 = puVar9[4];
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + iVar8 * 0xc) = puVar9[3];
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + 4 + *(int *)(iVar4 + 8) * 0xc) = uVar1;
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + 8 + *(int *)(iVar4 + 8) * 0xc) = uVar6;
      iVar8 = *(int *)(iVar4 + 8) + 1;
      *(int *)(iVar4 + 8) = iVar8;
      uVar6 = puVar9[9];
      uVar1 = puVar9[8];
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + iVar8 * 0xc) = puVar9[7];
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + 4 + *(int *)(iVar4 + 8) * 0xc) = uVar1;
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + 8 + *(int *)(iVar4 + 8) * 0xc) = uVar6;
      iVar8 = *(int *)(iVar4 + 8) + 1;
      *(int *)(iVar4 + 8) = iVar8;
      uVar6 = puVar9[0xd];
      uVar1 = puVar9[0xc];
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + iVar8 * 0xc) = puVar9[0xb];
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + 4 + *(int *)(iVar4 + 8) * 0xc) = uVar1;
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + 8 + *(int *)(iVar4 + 8) * 0xc) = uVar6;
      puVar9 = puVar9 + 0x10;
      iVar3 = iVar3 + -1;
      *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
    } while (iVar3 != 0);
  }
  if (uVar7 < param_3) {
    iVar3 = param_3 - uVar7;
    puVar9 = (undefined4 *)(uVar7 * 0x10 + 4 + param_1);
    do {
      uVar6 = puVar9[1];
      uVar1 = *puVar9;
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 8) * 0xc) = puVar9[-1];
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + 4 + *(int *)(iVar4 + 8) * 0xc) = uVar1;
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + 8 + *(int *)(iVar4 + 8) * 0xc) = uVar6;
      puVar9 = puVar9 + 4;
      iVar3 = iVar3 + -1;
      *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
    } while (iVar3 != 0);
  }
  func_001293C0(*(undefined4 *)(iVar4 + 4),param_5,param_2,param_4);
  return iVar4;
}

void func_00129C50(undefined4 param_1)
{
  int func_00116A90(...);
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_00116A90(0x18,1,1);
  *puVar1 = param_1;
  return;
}

void func_00129C70(int param_1, uint param_2, undefined4 param_3)
{
  *(undefined4 *)(param_1 + 8 + param_2 * 4) = param_3;
  if (*(uint *)(param_1 + 4) <= param_2) {
    *(uint *)(param_1 + 4) = param_2 + 1;
  }
  return;
}

void func_00129C90(void) {
    int func_00116FB0(...);
    func_00116FB0();
}
