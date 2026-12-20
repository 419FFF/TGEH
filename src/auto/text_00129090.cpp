/* 21 functions from 0x00129090 to 0x00129C95, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

void _func_00129090(int param_1, float *param_2, int param_3)
{
 float *d=(float*)param_1; float *b=(float*)param_3;
 int i;
 for(i=0;i<26;i++) d[i] = param_2[i] > b[i] ? param_2[i] : b[i];
}

void _func_00129090(float *, int);
double _func_001290F0(int param_1, float param_2)
{
    float v[28];
    unsigned int i;
    double total;
    _func_00129090((int)v, (float *)param_1, *(int *)&param_2);
    total = v[13] + v[0];
    i = 8;
    total += v[1] + v[14];
    total += v[2] + v[15];
    total += v[3] + v[16];
    total += v[4] + v[17];
    total += v[5] + v[18];
    total += v[6] + v[19];
    total += v[7] + v[20];
    do {
        total += v[i] + v[i + 13];
    } while (++i < 13);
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
    *(unsigned short *)(result + 0x68) = *b + *a;
    unsigned short *out = (unsigned short *)_func_00116A90((*b + *a) * 8, 1, 1);
    unsigned int i;
    *(unsigned short **)(result + 0x6c) = out;
    for (i = 0; i < (unsigned int)*a * 4; ++i) *out++ = ((unsigned short *)*(int *)(param_1 + 0x6c))[i];
    for (i = 0; i < (unsigned int)*b * 4; ++i) *out++ = ((unsigned short *)*(int *)(param_2 + 0x6c))[i];
    _func_00129090(result, param_1, param_2);
    _func_00116FB0(*(int *)(param_1 + 0x6c));
    _func_00116FB0(*(int *)(param_2 + 0x6c));
    _func_00116FB0(param_1);
    _func_00116FB0(param_2);
    return result;
}

int _func_00129240(int a, int b)
{
    struct B70 { unsigned int v[28]; };
    int _func_00116A90(...);
    void _func_00116FB0(...);
    B70 *buf = (B70 *)_func_00116A90(0xe0, 1, 0);
    buf[0] = *(B70 *)a;
    buf[1] = *(B70 *)b;
    int r = _func_00116A90(0x70, 1, 0);
    *(B70 **)(r + 0x6c) = buf;
    *(unsigned short *)(r + 0x68) = 0;
    _func_00129090(r, (float *)buf, (int)(buf + 1));
    _func_00116FB0(a);
    _func_00116FB0(b);
    return r;
}

int func_001292B0(int *list, int arg)
{
    int func_0011C3E0(int *);
    int func_00116FB0(int *);
    float func_001290F0(int, int);
    int func_00129240(int, int);
    int func_00129180(int, int);
    int func_0011C3B0(int, int, int);
    int func_00116A90(int, int, int);
    int count = 0;
    int node = *list;
    while (node != 0) {
        int a = ((int *)node)[2];
        int *best;
        int *p;
        int m;
        float bestd;
        func_0011C3E0((int *)node);
        func_00116FB0((int *)node);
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
            if (*(unsigned short *)(a + 0x68) != 0 && *(unsigned short *)(b + 0x68) != 0) {
                if ((int)(*(unsigned short *)(b + 0x68) + *(unsigned short *)(a + 0x68)) > 0x20)
                    node = func_00129240(a, b);
                else
                    node = func_00129180(a, b);
            } else {
                node = func_00129240(a, b);
            }
        } else {
            node = a;
        }
        m = func_00116A90(0xc, 1, 1);
        func_0011C3B0(arg, m, node);
        count++;
        node = *list;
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
    while (*(char*)(p+0x34)==0) {
        int v=_func_00126180(a);
        *(int*)(p+0x38)=v;
        _func_00129470(a,v);
        p=*(int*)(p+0x38)+0x40;
    }
}

void _func_00129540(int a, int p)
{
    int _func_00126180(...);
    void _func_001294B0(...);
    while(*(char*)(p+0x34)==0){ _func_001294B0(a,*(int*)(p+0x38)); p=*(int*)(p+0x38)+0x40; }
    *(int*)(p+0x38)=_func_00126180(a);
}

void _func_00129580(int a,int p){int _func_00126180(...);while(*(char*)(p+0x34)==0){_func_00129580(a,*(int*)(p+0x38)); p=*(int*)(p+0x38)+0x40;} if(*(int*)(p+0x3c)) *(int*)(p+0x3c)=_func_00126180(a);}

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
void func_00129660(int p){while(*(char*)(p+0x34)==0){func_001295D0(*(int*)(p+0x38)); p=*(int*)(p+0x38)+0x40;} func_00116FB0(*(int*)(p+0x38));}

void func_001296A0(char *p){if(!p[0]){if(*(char**)(p+4)){func_00129660(*(int*)(p+4));char *a=*(char**)(p+4);if(!a[0x34]){func_00129620(*(int*)(a+0x38));func_00129620(*(int*)(a+0x38)+0x40);func_00116FB0(*(int*)(a+0x38));}func_00116FB0(*(int*)(p+4));}if(*(int*)(p+0xc))func_00116FB0(*(int*)(p+0xc));}func_00116FB0((int)p);}

int _func_00129680(...);
void func_00129710(char *p)
{
    if (*(short *)(p + 0x68) == 0) {
        func_00129710(*(char **)(p + 0x6c));
        func_00129710(*(char **)(p + 0x6c) + 0x70);
        _func_00116FB0(*(int *)(p + 0x6c));
    }
}

void func_001296C0(int p);
void func_00129750(int p){while(*(short*)(p+0x68)==0){func_001296C0(*(int*)(p+0x6c)); p=*(int*)(p+0x6c)+0x70;} func_00116FB0(*(int*)(p+0x6c));}

void _func_00129790(int param_1, int param_2, float param_3)
{
    int _func_00131410(float);
    int _func_00116A90(int, int, int);
    int _func_0012B360(int, int);
    unsigned int i;
    int child;
    for (;;) {
        *(unsigned char *)(param_2 + 0x34) = *(short *)(param_1 + 0x68) != 0;
        i = 0;
        do {
            *(unsigned short *)(param_2 + i * 2) = _func_00131410(param_3 * *(float *)(param_1 + i * 4));
            i++;
        } while (i < 0x1a);
        if (*(char *)(param_2 + 0x34) != 0) break;
        child = _func_00116A90(0x80, 1, 1);
        *(int *)(param_2 + 0x38) = child;
        _func_00129790(*(int *)(param_1 + 0x6c), child, param_3);
        param_2 = *(int *)(param_2 + 0x38) + 0x40;
        param_1 = *(int *)(param_1 + 0x6c) + 0x70;
    }
    *(int *)(param_2 + 0x38) = _func_0012B360(*(int *)(param_1 + 0x6c), *(unsigned short *)(param_1 + 0x68));
}

#pragma intrinsic(memset)
int *_func_00129820(int *param_1)
{
    int _func_00116A90(int, int, int);
    float _func_00131210(int);
    void _func_00129790(int, int, float);
    extern float _D_001DF708;
    struct Obj { unsigned char flag; char pad[3]; int child; int u8; int uc; float scale; } *object;
    float max;
    unsigned int i;
    int off;
    object = (struct Obj *)_func_00116A90(0x14, 1, 0);
    memset(object, 0, 0x14);
    object->flag = 0;
    max = 0.0f;
    off = 0;
    for (i = 0; i < (unsigned int)param_1[1]; i++) {
        int j;
        for (j = 0; j < 0x1a; j++) {
            float v = _func_00131210(*(int *)(param_1[2] + off));
            if (v > max) max = v;
            off += 4;
        }
    }
    object->scale = _D_001DF708 / max;
    object->child = _func_00116A90(0x40, 1, 1);
    _func_00129790(param_1[0], object->child, object->scale);
    return (int *)object;
}
