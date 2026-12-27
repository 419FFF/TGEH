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
float _func_001290F0(int param_1, float param_2)
{
    float v[28];
    unsigned int i;
    float total;
    _func_00129090((int)v, (float *)param_1, *(int *)&param_2);
    total = 0.0f;
    for (i = 0; i < 13; i++) {
        float extent = v[i] + v[i + 13];
        total += extent;
    }
    return total;
}

int _func_00129180(int param_1, int param_2)
{
    int _func_00116A90(...);
    int _func_00129090(...);
    void heap_free(...);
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
    heap_free(*(int *)(param_1 + 0x6c));
    heap_free(*(int *)(param_2 + 0x6c));
    heap_free(param_1);
    heap_free(param_2);
    return result;
}

int _func_00129240(int a, int b)
{
    struct B70 { unsigned int v[28]; };
    int _func_00116A90(...);
    void heap_free(...);
    B70 *buf = (B70 *)_func_00116A90(0xe0, 1, 0);
    buf[0] = *(B70 *)a;
    buf[1] = *(B70 *)b;
    int r = _func_00116A90(0x70, 1, 0);
    *(B70 **)(r + 0x6c) = buf;
    *(unsigned short *)(r + 0x68) = 0;
    _func_00129090(r, (float *)buf, (int)(buf + 1));
    heap_free(a);
    heap_free(b);
    return r;
}

int func_001292B0(int *list, int arg)
{
    int func_0011C3E0(int *);
    int heap_free(int *);
    float func_001290F0(int, int);
    int func_00129240(int, int);
    int func_00129180(int, int);
    int list_push_front(int, int, int);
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
        heap_free((int *)node);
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
            heap_free(best);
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
        list_push_front(arg, m, node);
        count++;
        node = *list;
    }
    return count;
}

void func_001293C0(int param_1, int param_2, int param_3, unsigned int param_4)
{
  struct Blk { int v[8]; };
  struct Key { short x, y, z, w; };
  struct Group { unsigned char count; char packed; Key keys[1]; };
  struct Node { char unk0[0x34]; char leaf; char unk35[3]; Group *group; Blk *blocks; };
  int func_0012B1F0(...);
  int func_00116A90(...);
  Node *node = (Node *)param_1;
  Key buf[32];
  Key *keys;
  unsigned int i;
  unsigned int j;

top:
  node->blocks = 0;
  if (!node->leaf) {
    func_001293C0((int)node->group, param_2, param_3, param_4);
    node = (Node *)((char *)node->group + 0x40);
    goto top;
  }
  if (param_2 != 0) {
    Group *g = node->group;
    if (g->packed) {
      func_0012B1F0(g, buf);
      keys = buf;
    } else {
      keys = g->keys;
    }
    unsigned int n = node->group->count;
    node->blocks = (Blk *)func_00116A90(n * sizeof(Blk), 1, 1);
    for (j = 0; j < n; j++) {
      short *a = &keys[j].z;
      Key *t = (Key *)param_3;
      for (i = 0; i < param_4; t++, i++) {
        if (t->x == a[-2] && t->y == a[-1] && t->z == a[0] && t->w == a[1])
          break;
      }
      node->blocks[j] = ((Blk *)param_2)[i];
    }
  }
}

void _func_00129500(int a, int p)
{
  int _func_00129500(...);
    int _func_00126180(...);
    void _func_00129470(...);
    while (*(char*)(p+0x34)==0) {
        int v=_func_00126180(a);
        *(int*)(p+0x38)=v;
        _func_00129500(a,v);
        p=*(int*)(p+0x38)+0x40;
    }
}

void _func_00129540(int a, int p)
{
  int _func_00129540(...);
    int _func_00126180(...);
    void _func_001294B0(...);
    while(*(char*)(p+0x34)==0){ _func_00129540(a,*(int*)(p+0x38)); p=*(int*)(p+0x38)+0x40; }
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

void heap_free(int);
void _func_00129590(int);
void _func_00129620(int p) {
  int _func_00129620(...);
 if (*(unsigned char *)(p+0x34)==0) { _func_00129620(*(int *)(p+0x38)); _func_00129620(*(int *)(p+0x38)+0x40); heap_free(*(int *)(p+0x38)); }
}

void func_001295D0(int);
void func_00126180(int);
void func_00129620(int);
void heap_free(int);
void func_00129660(int p){
  int func_00129660(...);while(*(char*)(p+0x34)==0){func_00129660(*(int*)(p+0x38)); p=*(int*)(p+0x38)+0x40;} heap_free(*(int*)(p+0x38));}

void func_001296A0(char *p){if(!p[0]){if(*(char**)(p+4)){func_00129660(*(int*)(p+4));char *a=*(char**)(p+4);if(!a[0x34]){func_00129620(*(int*)(a+0x38));func_00129620(*(int*)(a+0x38)+0x40);heap_free(*(int*)(a+0x38));}heap_free(*(int*)(p+4));}if(*(int*)(p+0xc))heap_free(*(int*)(p+0xc));}heap_free((int)p);}

int _func_00129680(...);
void func_00129710(char *p)
{
    if (*(short *)(p + 0x68) == 0) {
        func_00129710(*(char **)(p + 0x6c));
        func_00129710(*(char **)(p + 0x6c) + 0x70);
        heap_free(*(int *)(p + 0x6c));
    }
}

void func_001296C0(int p);
void func_00129750(int p){
  int func_00129750(...);while(*(short*)(p+0x68)==0){func_00129750(*(int*)(p+0x6c)); p=*(int*)(p+0x6c)+0x70;} heap_free(*(int*)(p+0x6c));}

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
    struct Frame { int v[0x1a]; };
    struct Src { int a; unsigned int count; Frame *frames; };
    struct Obj { unsigned char flag; char pad[3]; int child; int u8; int uc; float scale; };
    Src *src = (Src *)param_1;
    Obj *object = (Obj *)_func_00116A90(0x14, 1, 0);
    float max;
    unsigned int i;
    int j;
    memset(object, 0, sizeof(Obj));
    object->flag = 0;
    max = 0.0f;
    for (i = 0; i < src->count; i++) {
        for (j = 0; j < 0x1a; j++) {
            float v = _func_00131210(src->frames[i].v[j]);
            if (v > max) max = v;
        }
    }
    object->scale = _D_001DF708 / max;
    object->child = _func_00116A90(0x40, 1, 1);
    _func_00129790(src->a, object->child, object->scale);
    return (int *)object;
}
