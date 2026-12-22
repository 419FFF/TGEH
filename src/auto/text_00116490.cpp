/* 25 functions from 0x00116490 to 0x0011745B, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct HNode { HNode *next; HNode *prev; unsigned int addr; unsigned int size; int unk10; };
struct HHeap {
    unsigned int base;
    char pad04[0xb0];
    HNode *freeList;
    HNode *head;
    HNode *tail;
    HNode *head2;
    HNode *tail2;
    unsigned int used;
    int count;
    char padd0[8];
    unsigned int mark;
    int freeCount;
};
static inline HNode *HAlloc(HHeap *h)
{
    HNode *p = h->freeList;
    h->freeList = p->next;
    p->next = 0;
    p->prev = 0;
    p->addr = 0;
    p->size = 0;
    p->unk10 = 0;
    h->freeCount--;
    return p;
}
static __forceinline HNode *HFind(HHeap *h, unsigned int size, unsigned int align)
{
    unsigned int best = h->base + 1;
    HNode *found = 0;
    HNode *blk;
    for (blk = h->tail; blk; blk = blk->prev) {
        unsigned int start;
        unsigned int rem;
        if (blk->addr + blk->size < h->mark)
            break;
        start = (blk->addr + align - 1) & ~(align - 1);
        rem = blk->addr - start + blk->size;
        if (rem >= size && rem < best) {
            found = blk;
            best = rem;
            if (rem == size)
                break;
        }
    }
    return found;
}
static __forceinline HNode *HFindLow(HHeap *h, unsigned int size, unsigned int align)
{
    unsigned int best = h->base + 1;
    HNode *found = 0;
    HNode *blk;
    for (blk = h->head; blk; blk = blk->next) {
        unsigned int rem;
        if (blk->addr >= h->mark)
            break;
        rem = blk->size - ((blk->addr + align - 1) & ~(align - 1)) + blk->addr;
        if (rem >= size && rem < best) {
            if (blk->next && blk->next->addr < h->mark) {
                found = blk;
                best = rem;
                if (rem == size)
                    break;
            }
            if (!found) {
                found = blk;
                best = rem;
            }
        }
    }
    return found;
}
static inline void HFree(HHeap *h, HNode *n)
{
    n->next = h->freeList;
    h->freeList = n;
    n->addr = 0;
    n->size = 0;
    h->freeCount++;
}
extern float _func_001161D0(void *, int);
extern void _func_00115FC0(void *, float);
float func_001161D0(int obj, int which);
unsigned int func_001313C0(float v);
extern float D_001D2D4C;
extern float D_001D27B0;
void func_00116490(int obj, unsigned int n, unsigned int *out)
{
    float a, b, f;
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    out[3] = 0;
    a = func_001161D0(obj, 0);
    if (a == D_001D2D4C) {
        out[0] = 0xffffffff;
        out[1] = 0xffffffff;
        return;
    }
    b = func_001161D0(obj, 1);
    out[0] = func_001313C0(a);
    out[1] = func_001313C0(b);
    f = D_001D27B0 - (a - (float)out[0]);
    *(float *)&out[2] = f;
    if (*(int *)(obj + 0x10) == 4 || *(int *)(obj + 0x10) == 5 || (*(int *)(obj + 0x10) == 3 && a > b))
        *(float *)&out[2] = D_001D27B0 - f;
    *(float *)&out[3] = D_001D27B0 - *(float *)&out[2];
    if (out[0] >= n) out[0] = n - 1;
    if (out[1] >= n) out[1] = n - 1;
}

void _func_00116590(void *p, unsigned int value)
{
    float f = _func_001161D0(p, 0);
    *(unsigned int *)((char *)p + 0x1c) = value;
    _func_00115FC0(p, f);
}

float func_001165C0(char *p)
{
    char *o = *(char **)(p + 4);
    void *q = *(void **)(o + 8);
    return _func_001161D0(q, 0);
}

void _func_001165E0(void *p)
{
    if (*(int *)((char *)p + 0x10) != 0) {
        *(float *)((char *)p + 0x20) = _func_001161D0(p, 0);
        *(int *)((char *)p + 0x10) = 0;
    }
}

void _func_00116610(void *p)
{
    void *q = *(void **)((char *)*(void **)((char *)p + 4) + 8);
    if (*(int *)((char *)q + 0x10) != 0) {
        *(float *)((char *)q + 0x20) = _func_001161D0(q, 0);
        *(int *)((char *)q + 0x10) = 0;
    }
}

void _func_00116640(int x){extern int _func_00116A90(int,int,int); int* s=(int*)x; unsigned int c=s[2]; unsigned int n=5000; if(c<n){n=*(volatile unsigned int*)&c;} s[0xdc/4]+=n;int* p=(int*)_func_00116A90(n*20,1,1);unsigned int b;for(b=0;b<n-1;b++)p[b*5]=(int)&p[(b+1)*5];p[b*5]=0;int* node=(int*)s[0xb4/4];while(*node)node=(int*)*node;*node=(int)p;s[5+s[3]]=n;s[25+s[3]]=(int)p;s[3]++;}

void _func_001166D0(int* param_1, int* param_2, int param_3) {
  if (param_3 == 0) {
    param_2[1] = param_1[0xbc/4];
    param_2[0] = 0;
    if (param_1[0xbc/4] != 0) {
      *(int*)param_1[0xbc/4] = (int)param_2;
      param_1[0xbc/4] = (int)param_2;
      return;
    }
    param_1[0xb8/4] = (int)param_2;
    param_1[0xbc/4] = (int)param_2;
    return;
  }
  param_2[0] = param_3;
  param_2[1] = *(int*)(param_3+4);
  if (*(int*)(param_3+4) != 0) {
    *(int*)*(int*)(param_3+4) = (int)param_2;
    *(int*)(param_3+4) = (int)param_2;
    return;
  }
  param_1[0xb8/4] = (int)param_2;
  *(int*)(param_3+4) = (int)param_2;
}

void _func_00116740(int* param_1, int* param_2) {
  if (param_2[1] != 0) *(int*)param_2[1] = param_2[0];
  else param_1[0xb8/4] = param_2[0];
  if (param_2[0] != 0) *(int*)(param_2[0]+4) = param_2[1];
  else param_1[0xbc/4] = param_2[1];
}

void func_00116780(unsigned char p){extern int D_00326814,D_00326810; extern unsigned char D_00326818[],D_0032687C; void func_0013AF50(int); void func_0013AF70(int); int i; unsigned char c; func_0013AF50(D_00326814); i=D_00326810; c=p; i++; D_00326818[i]=c; D_0032687C=c; {int x=D_00326814; D_00326810=i; func_0013AF70(x);}}

void func_001167C0(void){extern int D_00326814,D_00326810; extern unsigned char D_00326817[],D_0032687C; void func_0013AF50(int); void func_0013AF70(int); func_0013AF50(D_00326814); D_00326810--; D_0032687C=D_00326817[D_00326810+1]; func_0013AF70(D_00326814);}

void _func_00116800(int value) {
  extern int __cdecl _func_0013B1E0(void);
  int* p = (int*)_func_0013B1E0();
  int index = p[0x84 / 4] + 1;
  p[0x84 / 4] = index;
  p[index + 0x88 / 4] = value;
}

void func_00116820(void)
{
  int func_0013B1E0(...);
  int iVar1;
  
  iVar1 = func_0013B1E0();
  *(int *)(iVar1 + 0x84) = *(int *)(iVar1 + 0x84) + -1;
  return;
}

HNode *func_00116830(HHeap *h, unsigned int size, unsigned int align, HNode *out)
{
    HNode *found;
    unsigned int best;
    HNode *blk;
    best = h->base + 1;
    found = 0;
    for (blk = h->head; blk; blk = blk->next) {
        unsigned int rem;
        if (blk->addr >= h->mark)
            break;
        rem = blk->size - ((blk->addr + align - 1) & ~(align - 1)) + blk->addr;
        if (rem < size || rem >= best)
            continue;
        if (blk->next && blk->next->addr < h->mark) {
            found = blk;
            best = rem;
            if (rem == size)
                break;
        }
        if (!found) {
            found = blk;
            best = rem;
        }
    }
    if (!found)
        return 0;
    out->addr = (found->addr + align - 1) & ~(align - 1);
    if (out->addr != found->addr) {
        HNode *n = HAlloc(h);
        _func_001166D0((int *)h, (int *)n, (int)found);
        n->addr = found->addr;
        n->size = out->addr - found->addr;
    }
    out->prev = h->tail2;
    out->next = 0;
    if (h->tail2)
        h->tail2->next = out;
    else
        h->head2 = out;
    h->tail2 = out;
    found->size += found->addr - out->size - out->addr;
    found->addr = out->size + out->addr;
    return found;
}

HNode *_func_00116960(HHeap *h, unsigned int size, unsigned int align, HNode *out)
{
    unsigned int best = h->base + 1;
    HNode *found = 0;
    HNode *blk;
    for (blk = h->tail; blk; blk = blk->prev) {
        unsigned int rem;
        if (blk->addr + blk->size < h->mark)
            break;
        rem = blk->addr + blk->size - ((blk->addr + align - 1) & ~(align - 1));
        if (rem >= size && rem < best) {
            found = blk;
            best = rem;
            if (rem == size)
                break;
        }
    }
    if (!found)
        return 0;
    out->addr = (found->size - size + found->addr) & ~(align - 1);
    if (out->addr < h->mark)
        h->mark = out->addr;
    out->prev = h->tail2;
    out->next = 0;
    if (h->tail2)
        h->tail2->next = out;
    else
        h->head2 = out;
    h->tail2 = out;
    if (out->addr + size < found->addr + found->size) {
        HNode *n = HAlloc(h);
        _func_001166D0((int *)h, (int *)n, (int)found->next);
        n->addr = out->addr + out->size;
        n->size = found->size - n->addr + found->addr;
    }
    found->size = out->addr - found->addr;
    return found;
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
unsigned int *func_00116A90(unsigned int param_1, unsigned int param_2, char param_3)
{
  int func_00116640(...);
  int func_00116960(...);
  extern int D_00326880, D_00326814;
  extern unsigned char D_0032687C;
  extern void (*D_00326888)(void);
  int func_00116740(...);
  int func_0013EB10(...);
  int func_0013B1E0(...);
  int func_0013AF50(...);
  int func_0013AF70(...);
  int func_00116830(...);
  unsigned int *puVar1;
  unsigned int *puVar4;
  unsigned int uVar5, uVar6;
  int iVar3, iVar7;

  iVar3 = func_0013B1E0();
  if (*(int *)(iVar3 + 0x84) >= 0 && *(int *)(iVar3 + 0x80) == 0)
    iVar7 = *(int *)(iVar3 + 0x88 + *(int *)(iVar3 + 0x84) * 4);
  else
    iVar7 = D_00326880;
  if (*(unsigned int *)(iVar7 + 0xdc) < 0x14)
    func_00116640(iVar7);
  func_0013AF50(D_00326814);
  uVar5 = *(unsigned int *)(iVar7 + 4);
  uVar6 = uVar5;
  if (uVar6 < param_2)
    uVar6 = param_2;
  uVar6 = (uVar6 + 3 + param_1) & ~(uVar6 - 1);
  if (param_2 < uVar5)
    param_2 = uVar5;
  puVar1 = *(unsigned int **)(iVar7 + 0xb4);
  *(unsigned int *)(iVar7 + 0xb4) = *puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  *(int *)(iVar7 + 0xdc) = *(int *)(iVar7 + 0xdc) - 1;
  *(unsigned char *)((int)puVar1 + 0x12) = D_0032687C;
  puVar1[3] = uVar6;
  *(short *)(puVar1 + 4) = (short)uVar6 - (short)param_1;
  *(unsigned char *)((int)puVar1 + 0x13) = *(unsigned char *)(iVar7 + 0xe8);
  if (*(int *)(iVar3 + 0x80) == 0) {
    puVar4 = (unsigned int *)func_00116830(iVar7, uVar6, param_2, puVar1);
    if (puVar4 == 0) {
      puVar4 = (unsigned int *)func_00116960(iVar7, uVar6, param_2, puVar1);
      goto L_chk;
    }
  } else {
    puVar4 = (unsigned int *)func_00116960(iVar7, uVar6, param_2, puVar1);
    if (puVar4 == 0) {
      puVar4 = (unsigned int *)func_00116830(iVar7, uVar6, param_2, puVar1);
L_chk:
      if (puVar4 == 0) {
        func_0013AF70(D_00326814);
        if (D_00326888 != 0)
          D_00326888();
        return 0;
      }
    }
  }
  if (puVar4[3] == 0) {
    func_00116740(iVar7, puVar4);
    *puVar4 = *(unsigned int *)(iVar7 + 0xb4);
    *(unsigned int **)(iVar7 + 0xb4) = puVar4;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *(int *)(iVar7 + 0xdc) = *(int *)(iVar7 + 0xdc) + 1;
  }
  puVar4 = (unsigned int *)(puVar1[2] + *(int *)(iVar7 + 0x10));
  if (*(int *)(iVar7 + 0xe0) != 0)
    func_0013EB10(puVar4 + 1, *(int *)(iVar7 + 0xe0), *(unsigned int *)(iVar7 + 0xe4));
  if (param_3 != 0) {
    if (*(int *)(iVar7 + 0xe0) == 0) {
      memset(puVar4 + 1, 0, param_1);
    } else {
      uVar5 = *(unsigned int *)(iVar7 + 0xe4);
      if (param_1 > uVar5)
        memset((char *)puVar4 + uVar5 + 4, 0, param_1 - uVar5);
    }
  }
  *puVar4 = (unsigned int)puVar1;
  uVar5 = *(int *)(iVar7 + 0xcc) + 1;
  uVar6 = *(int *)(iVar7 + 0xc8) + uVar6;
  *(unsigned int *)(iVar7 + 0xcc) = uVar5;
  *(unsigned int *)(iVar7 + 0xc8) = uVar6;
  if (*(unsigned int *)(iVar7 + 0xd4) < uVar5)
    *(unsigned int *)(iVar7 + 0xd4) = uVar5;
  if (*(unsigned int *)(iVar7 + 0xd0) < uVar6)
    *(unsigned int *)(iVar7 + 0xd0) = uVar6;
  func_0013AF70(D_00326814);
  return puVar4 + 1;
}
void _func_00116CC0(HHeap *h, HNode *n)
{
    extern void _func_001166D0(HHeap *, HNode *, HNode *);
    unsigned int addr;
    unsigned int u;
    HNode *p;
    HNode *ins;
    HNode *nx;
    int i;

    u = h->used;
    h->count--;
    u -= n->size;
    p = h->tail;
    h->used = u;
    if (p != 0) {
        do {
            if (p->addr <= n->addr) {
                ins = p->next;
                goto found;
            }
            p = p->prev;
        } while (p != 0);
    }
    ins = h->head;
found:
    p = h->freeList;
    h->freeList = p->next;
    p->next = 0;
    p->prev = 0;
    p->addr = 0;
    p->size = 0;
    p->unk10 = 0;
    h->freeCount--;
    p->addr = n->addr;
    p->size = n->size;
    addr = n->addr;
    _func_001166D0(h, p, ins);
    if (n->prev != 0)
        n->prev->next = n->next;
    else
        h->head2 = n->next;
    if (n->next != 0)
        n->next->prev = n->prev;
    else
        h->tail2 = n->prev;
    n->next = h->freeList;
    h->freeList = n;
    n->addr = 0;
    n->size = 0;
    h->freeCount++;
    if (p->prev != 0)
        p = p->prev;
    i = 0;
    do {
        nx = p->next;
        if (nx == 0)
            break;
        if (p->addr + p->size == nx->addr) {
            p->size = nx->size + p->size;
            if (nx->prev != 0)
                nx->prev->next = nx->next;
            else
                h->head = nx->next;
            if (nx->next != 0)
                nx->next->prev = nx->prev;
            else
                h->tail = nx->prev;
            nx->next = h->freeList;
            h->freeList = nx;
            nx->addr = 0;
            nx->size = 0;
            h->freeCount++;
            nx = p;
        }
        i++;
        p = nx;
    } while (i < 3);
    if (addr >= h->mark) {
        addr = h->base;
        for (nx = h->tail; nx != 0; nx = nx->prev) {
            unsigned int e = nx->size + nx->addr;
            if (e < h->mark)
                break;
            addr = e;
        }
        h->mark = addr;
    }
}

int _func_00116E50(int p, unsigned int size, int a, int b)
{
    extern int D_00326814, D_00326810;
    extern int D_00326790[];
    extern unsigned char D_00326818[], D_0032687C;
    extern void func_0013AF50(int);
    extern void func_0013AF70(int);
    extern int *_func_0013B1E0(void);
    extern int _func_00116A90(unsigned int, int, int);
    extern void _func_00116CC0(int, int);
    if (p == 0)
        return _func_00116A90(size, a, b);
    func_0013AF50(D_00326814);
    int hdr = *(int *)(p - 4);
    int s = D_00326790[*(unsigned char *)(hdr + 0x13)];
    int *t = _func_0013B1E0();
    int k = t[0x84 / 4] + 1;
    t[0x84 / 4] = k;
    t[0x88 / 4 + k] = s;
    unsigned char c = *(unsigned char *)(hdr + 0x12);
    func_0013AF50(D_00326814);
    D_00326810++;
    D_00326818[D_00326810] = c;
    D_0032687C = c;
    func_0013AF70(D_00326814);
    int *u = _func_0013B1E0();
    int saved = u[0x80 / 4];
    u[0x80 / 4] = *(unsigned int *)(hdr + 8) >= *(unsigned int *)(s + 0xd8);
    *(int *)(s + 0xe0) = p;
    unsigned int n = *(unsigned int *)(hdr + 0xc) - *(unsigned short *)(hdr + 0x10);
    *(unsigned int *)(s + 0xe4) = n;
    if (n > size)
        *(unsigned int *)(s + 0xe4) = size;
    _func_00116CC0(s, hdr);
    int r = _func_00116A90(size, a, b);
    u[0x80 / 4] = saved;
    *(int *)(s + 0xe0) = 0;
    *(int *)(s + 0xe4) = 0;
    func_0013AF50(D_00326814);
    D_00326810--;
    D_0032687C = D_00326818[D_00326810];
    func_0013AF70(D_00326814);
    int *w = _func_0013B1E0();
    w[0x84 / 4]--;
    func_0013AF70(D_00326814);
    return r;
}

void func_00116FB0(int p){extern int D_00326814,D_00326790[]; void func_0013AF50(int); void func_0013AF70(int); void func_00116CC0(int,int); if(p){func_0013AF50(D_00326814); int q=*(int*)(p-4); func_00116CC0(D_00326790[*(unsigned char*)(q+0x13)],q); int m=D_00326814; *(int*)(p-4)=0; func_0013AF70(m);}}

int _func_00117000(char param_1)
{
    extern int _D_00326814;
    extern int _D_00326880;
    extern int _D_00326790;
    int _func_0013AF50(...);
    void _func_0013AF70(...);
    int _func_00136B30(...);
    int sum = 0;
    _func_0013AF50(_D_00326814);
    for (unsigned int i = 0; i < 0x80; i += 0x10) {
        int *p = *(int **)((char *)&_D_00326790 + i);
        if (p != 0) { sum += p[0x32]; if (p != (int *)_D_00326880) sum -= *p; }
        p = *(int **)((char *)&_D_00326790 + i + 4);
        if (p != 0) { sum += p[0x32]; if (p != (int *)_D_00326880) sum -= *p; }
        p = *(int **)((char *)&_D_00326790 + i + 8);
        if (p != 0) { sum += p[0x32]; if (p != (int *)_D_00326880) sum -= *p; }
        p = *(int **)((char *)&_D_00326790 + i + 12);
        if (p != 0) { sum += p[0x32]; if (p != (int *)_D_00326880) sum -= *p; }
    }
    if (param_1) sum += _func_00136B30();
    _func_0013AF70(_D_00326814);
    return sum;
}

void func_001170B0(void)
{
  int func_0013AF50(...);
  extern undefined4 D_00326814;
  extern undefined D_00326790;
  int func_0013AF70(...);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  func_0013AF50(D_00326814);
  uVar3 = 0;
  do {
    if ((*(int *)(((undefined *)&D_00326790) + uVar3) != 0) &&
       (piVar1 = *(int **)(*(int *)(((undefined *)&D_00326790) + uVar3) + 0xb8), piVar1 != (int *)0x0)) {
      piVar2 = (int *)*piVar1;
      while (piVar2 != (int *)0x0) {
        piVar1 = (int *)*piVar1;
        piVar2 = piVar1;
      }
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x80);
  func_0013AF70(D_00326814);
  return;
}

extern int _D_00326814;
extern int _D_00326880;
extern int _D_00326790;
extern int _D_00326794;
extern int _D_00326798;
extern int _D_0032679C;
int _func_0013AF50(...);
int _func_0013B1E0(...);
void _func_0013AF70(...);
int _func_00136B30(...);
void _func_00117100(void) { _func_0013AF50(_D_00326814); int p=_func_0013B1E0(); volatile int *q=(volatile int *)(p+0x80); int v=*q; *q=v+1; _func_0013AF70(_D_00326814); }

void _func_00117130(void) { _func_0013AF50(_D_00326814); int p=_func_0013B1E0(); volatile int *q=(volatile int *)(p+0x80); int v=*q; *q=v-1; _func_0013AF70(_D_00326814); }

extern "C" void * __cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
unsigned int *func_00117160(int bytes, unsigned int align, unsigned int nodes)
{
 extern int D_00326880;
 extern int D_00326790[];
 int func_00136AF0(unsigned int*);
 int func_00116A90(...);
 unsigned int mask, arrayBytes, total, i, usable;
 unsigned int *h;
 HNode *list, *n;
 if(D_00326880 && align<*(unsigned int*)(D_00326880+4)) align=*(unsigned int*)(D_00326880+4);
 mask=~(align-1);
 arrayBytes=nodes*20;
 total=((bytes+align-1)&mask)+arrayBytes+0x4f0;
 if(!D_00326880) h=(unsigned int*)func_00136AF0(&total);
 else h=(unsigned int*)func_00116A90(total,1,1);
 list=(HNode*)((char*)h+0xec);
 h[0x19]=(unsigned int)list;
 memset(list,0,arrayBytes);
 unsigned int start=(((unsigned int)list+arrayBytes+0x403)&~1023)-4;
 h[4]=start;
 usable=((unsigned int)h-start+total)&mask;
 h[2]=nodes;h[0x37]=nodes;h[5]=nodes;
 h[0]=usable;
 h[0x30]=0;h[0x31]=0;h[0x2e]=0;h[0x2f]=0;
 h[0x33]=0;h[0x32]=0;h[0x35]=0;h[0x34]=0;
 h[0x36]=usable;h[0x38]=0;h[0x39]=0;h[3]=1;
 i=0;
 if(nodes-1>0) do {
 HNode *p=(HNode*)h[0x19]+i;
 p->next=p+1;
 ++i;
 }while(i<nodes-1);
 ((HNode*)h[0x19])[i].next=0;
 h[0x2d]=h[0x19];
 n=HAlloc((HHeap*)h);
 n->addr=0;n->size=usable;n->prev=(HNode*)h[0x2f];n->next=0;
 if(h[0x2f]) ((HNode*)h[0x2f])->next=n;
 else h[0x2e]=(unsigned int)n;
 h[0x2f]=(unsigned int)n;
 h[1]=align;
 for(i=0;i<32;++i){
 if(!D_00326790[i]) {h[0x3a]=i;D_00326790[i]=(int)h;return h;}
 }
 return h;
}
void func_00117340(int p){extern int D_00326880; extern int D_00326790[]; void func_00116FB0(int); void func_00136B20(int); D_00326790[*(int*)(p+0xe8)]=0; if(p!=D_00326880){func_00116FB0(p);return;} func_00136B20(p);}

void _func_00117370(int p)
{
  extern int D_00326790[32]; extern int D_00326810, D_00326814, D_00326880; extern unsigned char D_00326818[100]; extern char D_0032687C, D_00326884;
  int _func_00117160(...); int _func_0013AF00(...);
  int i;
  for (i = 0; i < 32; i++) D_00326790[i] = 0;
  D_00326880 = _func_00117160(*(int*)(p + 0x1c), *(int*)(p + 0x24), *(int*)(p + 0x20));
  for (i = 0; i < 100; i++) D_00326818[i] = 0;
  D_00326810 = 0;
  D_0032687C = 0;
  D_00326814 = _func_0013AF00();
  D_00326884 = 1;
}

