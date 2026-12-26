/* 25 functions from 0x00116490 to 0x0011745B, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

/* the heap's lock handle: static, so stores through pointers can't alias it */
static int D_00326814;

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
extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_00116490(int obj, unsigned int n, unsigned int *out)
{
  struct H {
    static __forceinline void split(int obj, unsigned int *out, float a, float b) {
      float f;
      out[0] = func_001313C0(a);
      out[1] = func_001313C0(b);
      f = D_001D27B0 - (a - (float)out[0]);
      *(float *)&out[2] = f;
      if (*(int *)(obj + 0x10) == 4 || *(int *)(obj + 0x10) == 5 || (*(int *)(obj + 0x10) == 3 && a > b))
        *(float *)&out[2] = D_001D27B0 - f;
      *(float *)&out[3] = D_001D27B0 - *(float *)&out[2];
    }
  };
  float a;
  memset(out, 0, 16);
  a = func_001161D0(obj, 0);
  if (a == D_001D2D4C) {
    out[0] = 0xffffffff;
    out[1] = 0xffffffff;
    return;
  }
  H::split(obj, out, a, func_001161D0(obj, 1));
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

void _func_00116640(int x){extern int _func_00116A90(int,int,int); int* s=(int*)x; unsigned int n=5000; if((unsigned int)s[2]<n)n=s[2]; s[0xdc/4]+=n;int* p=(int*)_func_00116A90(n*20,1,1);unsigned int b;for(b=0;b<n-1;b++)p[b*5]=(int)&p[(b+1)*5];p[b*5]=0;int* node=(int*)s[0xb4/4];while(*node)node=(int*)*node;*node=(int)p;s[5+s[3]]=n;s[25+s[3]]=(int)p;s[3]++;}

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
    HNode *found = HFindLow(h, size, align);
    if (!found)
        return 0;
    unsigned int start = (found->addr + align - 1) & ~(align - 1);
    HNode *n;
    out->addr = start;
    if (start != found->addr) {
        n = h->freeList;
        h->freeList = n->next;
        memset(n, 0, sizeof(HNode));
        h->freeCount--;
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
        rem = blk->addr - ((blk->addr + align - 1) & ~(align - 1)) + blk->size;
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
        HNode *n = h->freeList;
        h->freeList = n->next;
        memset(n, 0, sizeof(HNode));
        h->freeCount--;
        _func_001166D0((int *)h, (int *)n, (int)found->next);
        n->addr = out->addr + out->size;
        n->size = found->size - n->addr + found->addr;
    }
    found->size = out->addr - found->addr;
    return found;
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
static __forceinline HNode *HNewNode(HHeap *h)
{
    HNode *p = h->freeList;
    h->freeList = p->next;
    memset(p, 0, sizeof(HNode));
    h->freeCount--;
    return p;
}
static __forceinline HNode *HTake(HHeap *h, unsigned int size, unsigned int align, HNode *out, unsigned int low)
{
    HNode *found;
    if (low > 0) {
        found = _func_00116960(h, size, align, out);
        if (!found)
            found = func_00116830(h, size, align, out);
    } else {
        found = func_00116830(h, size, align, out);
        if (!found)
            found = _func_00116960(h, size, align, out);
    }
    return found;
}
static __forceinline void HClear(HHeap *h, char *p, unsigned int size)
{
    if (!*(void **)((char *)h + 0xe0))
        memset(p, 0, size);
    else if (*(unsigned int *)((char *)h + 0xe4) < size)
        memset(p + *(unsigned int *)((char *)h + 0xe4), 0, size - *(unsigned int *)((char *)h + 0xe4));
}
static __forceinline unsigned int HRound(unsigned int size, unsigned int align)
{
    return (size + align + 3) & ~(align - 1);
}
static __forceinline HNode *HCarve(HHeap *h, unsigned int size, unsigned int align, unsigned int low)
{
    unsigned int ha = *(unsigned int *)((char *)h + 4);
    unsigned int total = HRound(size, ha < align ? align : ha);
    HNode *node;
    HNode *found;
    if (align < ha)
        align = ha;
    node = HNewNode(h);
    node->size = total;
    *(unsigned short *)&node->unk10 = total - size;
    found = HTake(h, total, align, node, low);
    if (!found)
        return 0;
    if (!found->size) {
        _func_00116740((int *)h, (int *)found);
        HFree(h, found);
    }
    return node;
}
unsigned int *func_00116A90(unsigned int param_1, unsigned int param_2, char param_3)
{
  struct Tls { char unk0[0x80]; unsigned int low; int top; HHeap *stack[1]; };
  void _func_00116640(int);
  extern int D_00326880;
  extern unsigned char D_0032687C;
  extern void (*D_00326888)(void);
  void func_0013EB10(...);
  Tls *func_0013B1E0(...);
  void func_0013AF50(int);
  void func_0013AF70(int);
  Tls *tls = func_0013B1E0();
  HHeap *h = tls->top >= 0 && tls->low <= 0 ? tls->stack[tls->top] : (HHeap *)D_00326880;
  unsigned int a, total;
  HNode *node, *found;
  char *ptr;

  if ((unsigned int)h->freeCount < 20)
    _func_00116640((int)h);
  func_0013AF50(D_00326814);
  a = *(unsigned int *)((char *)h + 4);
  if (a < param_2)
    a = param_2;
  total = (param_1 + a + 3) & ~(a - 1);
  if (param_2 < *(unsigned int *)((char *)h + 4))
    param_2 = *(unsigned int *)((char *)h + 4);
  node = h->freeList;
  h->freeList = node->next;
  memset(node, 0, sizeof(HNode));
  h->freeCount--;
  node->size = total;
  *(unsigned short *)&node->unk10 = total - param_1;
  *((unsigned char *)node + 0x12) = D_0032687C;
  *((unsigned char *)node + 0x13) = *((unsigned char *)h + 0xe8);
  if (tls->low > 0) {
    found = _func_00116960(h, total, param_2, node);
    if (!found)
      found = func_00116830(h, total, param_2, node);
  } else {
    found = func_00116830(h, total, param_2, node);
    if (!found)
      found = _func_00116960(h, total, param_2, node);
  }
  if (!found) {
    func_0013AF70(D_00326814);
    if (D_00326888)
      D_00326888();
    return 0;
  }
  if (found->size == 0) {
    _func_00116740((int *)h, (int *)found);
    HFree(h, found);
  }
  ptr = (char *)(node->addr + *(unsigned int *)((char *)h + 0x10));
  if (*(void **)((char *)h + 0xe0))
    func_0013EB10(ptr + 4, *(void **)((char *)h + 0xe0), *(unsigned int *)((char *)h + 0xe4));
  if (param_3) {
    if (!*(void **)((char *)h + 0xe0))
      memset(ptr + 4, 0, param_1);
    else if (*(unsigned int *)((char *)h + 0xe4) < param_1)
      memset(ptr + 4 + *(unsigned int *)((char *)h + 0xe4), 0, param_1 - *(unsigned int *)((char *)h + 0xe4));
  }
  *(HNode **)ptr = node;
  h->count++;
  h->used += total;
  if (*(unsigned int *)((char *)h + 0xd4) < (unsigned int)h->count)
    *(unsigned int *)((char *)h + 0xd4) = h->count;
  if (*(unsigned int *)((char *)h + 0xd0) < h->used)
    *(unsigned int *)((char *)h + 0xd0) = h->used;
  func_0013AF70(D_00326814);
  return (unsigned int *)(ptr + 4);
}
void _func_00116CC0(HHeap *h, HNode *n)
{
    extern void _func_001166D0(HHeap *, HNode *, HNode *);
    unsigned int addr;
    HNode *ins;
    HNode *node;
    HNode *cur;
    HNode *nx;
    int i;

    h->count--;
    h->used -= n->size;
    for (ins = h->tail; ins != 0; ins = ins->prev) {
        if (ins->addr <= n->addr) {
            ins = ins->next;
            goto found;
        }
    }
    ins = h->head;
found:
    node = h->freeList;
    h->freeList = node->next;
    memset(node, 0, sizeof(HNode));
    h->freeCount--;
    node->addr = n->addr;
    node->size = n->size;
    addr = n->addr;
    _func_001166D0(h, node, ins);
    if (n->prev != 0)
        n->prev->next = n->next;
    else
        h->head2 = n->next;
    if (n->next != 0)
        n->next->prev = n->prev;
    else
        h->tail2 = n->prev;
    HFree(h, n);
    cur = node;
    node = node->prev;
    if (node != 0)
        cur = node;
    for (i = 0; i < 3; i++) {
        nx = cur->next;
        if (nx == 0)
            break;
        if (cur->addr + cur->size == nx->addr) {
            cur->size += nx->size;
            if (nx->prev != 0)
                nx->prev->next = nx->next;
            else
                h->head = nx->next;
            if (nx->next != 0)
                nx->next->prev = nx->prev;
            else
                h->tail = nx->prev;
            HFree(h, nx);
        } else {
            cur = nx;
        }
    }
    if (addr >= h->mark) {
        unsigned int top = h->base;
        for (nx = h->tail; nx != 0; nx = nx->prev) {
            if (nx->addr + nx->size < h->mark)
                break;
            top = nx->addr + nx->size;
        }
        h->mark = top;
    }
}

int _func_00116E50(int p, unsigned int size, int a, int b)
{
    extern int D_00326810;
    extern int D_00326790[];
    extern unsigned char D_00326818[], D_0032687C;
    extern void func_0013AF50(int);
    extern void func_0013AF70(int);
    extern int *_func_0013B1E0(void);
    extern int _func_00116A90(unsigned int, int, int);
    extern void _func_00116CC0(int, int);
    struct Tls { char pad[0x80]; int flag; int top; int stack[1]; };
    if (p == 0)
        return _func_00116A90(size, a, b);
    func_0013AF50(D_00326814);
    int hdr = *(int *)(p - 4);
    int s = D_00326790[*(unsigned char *)(hdr + 0x13)];
    Tls *t = (Tls *)_func_0013B1E0();
    t->stack[++t->top] = s;
    unsigned char c = *(unsigned char *)(hdr + 0x12);
    func_0013AF50(D_00326814);
    D_00326818[++D_00326810] = c;
    D_0032687C = c;
    func_0013AF70(D_00326814);
    Tls *u = (Tls *)_func_0013B1E0();
    int saved = u->flag;
    u->flag = *(unsigned int *)(hdr + 8) >= *(unsigned int *)(s + 0xd8);
    *(int *)(s + 0xe0) = p;
    unsigned int n = *(unsigned int *)(hdr + 0xc) - *(unsigned short *)(hdr + 0x10);
    *(unsigned int *)(s + 0xe4) = n;
    if (n > size)
        *(unsigned int *)(s + 0xe4) = size;
    _func_00116CC0(s, hdr);
    int r = _func_00116A90(size, a, b);
    u->flag = saved;
    *(int *)(s + 0xe0) = 0;
    *(int *)(s + 0xe4) = 0;
    func_0013AF50(D_00326814);
    D_0032687C = D_00326818[--D_00326810];
    func_0013AF70(D_00326814);
    Tls *w = (Tls *)_func_0013B1E0();
    w->top--;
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
  extern int D_00326814;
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
 unsigned int mask, arrayBytes, usable;
 int start;
 unsigned int total;
 unsigned int *h;
 char *p;
 HNode *n;
 if(D_00326880 && align<*(unsigned int*)(D_00326880+4)) align=*(unsigned int*)(D_00326880+4);
 mask=~(align-1);
 arrayBytes=nodes*sizeof(HNode);
 total=((bytes+align-1)&mask)+arrayBytes+0x4f0;
 if(!D_00326880) p=(char*)func_00136AF0(&total);
 else p=(char*)func_00116A90(total,1,1);
 h=(unsigned int*)p;
 p+=0xec;
 h[0x19]=(unsigned int)p;
 memset(p,0,arrayBytes);
 start=(((unsigned int)&((HNode*)p)[nodes]+0x403)&~1023)-4;
 h[4]=start;
 usable=((unsigned int)h-h[4]+total)&mask;
 h[2]=nodes;h[0x37]=nodes;h[5]=nodes;
 h[0]=usable;
 h[0x30]=0;h[0x31]=0;h[0x2e]=0;h[0x2f]=0;
 h[0x33]=0;h[0x32]=0;h[0x35]=0;h[0x34]=0;
 h[0x36]=usable;h[0x38]=0;h[0x39]=0;h[3]=1;
 for(total=0;total<nodes-1;total++)
  ((HNode*)h[0x19])[total].next=&((HNode*)h[0x19])[total+1];
 ((HNode*)h[0x19])[total].next=0;
 h[0x2d]=h[0x19];
 n=(HNode*)h[0x2d];
 h[0x2d]=(unsigned int)n->next;
 memset(n,0,sizeof(HNode));
 h[0x37]--;
 n->addr=0;n->size=usable;n->prev=(HNode*)h[0x2f];n->next=0;
 if(h[0x2f]) ((HNode*)h[0x2f])->next=n;
 else h[0x2e]=(unsigned int)n;
 h[0x2f]=(unsigned int)n;
 h[1]=align;
 for(total=0;total<32;total++){
  if(!D_00326790[total]) {h[0x3a]=total;D_00326790[total]=(int)h;break;}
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

