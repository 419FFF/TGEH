/* 15 functions from 0x00148220 to 0x00148CF6, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" unsigned int strlen(const char *);
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(strcpy, strcat, strlen, memcpy)

/* A file inside a pack: its directory and name point into the pack's string tables. */
struct PackEntry {
    char *name;
    char *dir;
    int offset;
    unsigned int size;
};

struct Pack {
    int file;
    char *names;
    char *dirs;
    int magic;
    int unk_10;
    int count;
    int unk_18;
    int unk_1C;
    int unk_20;
    unsigned int bucketCount[256];
    PackEntry *buckets[256];
    PackEntry *entries;
    int last;
    int lock;
};

void _func_0013AF30(void *);
void _func_00131D10(void *);
void _func_00116FB0(void *);
int *_func_00148220(int arg)
{
  extern char D_001E2B2C;
  void *_func_00116A90(...);
  void _func_00116FB0(void *);
  int new_var;
  void _func_00131D10(void *);
  int _func_00131EB0(...);
  int _func_00131C80(...);
  int _func_00131D60(...);
  int _func_0013E5C0(...);
  void _func_00117100(void);
  void _func_00117130(void);
  unsigned int _func_0012B1A0(...);
  int _func_0013AF00(...);
  int *obj;
  int *ent;
  int *dst;
  int *p;
  int *q;
  int i;
  int n;
  unsigned int hash;
  short idx;
  char buf[256];
  obj = (int *) _func_00116A90(0x830, 1, 1);
  new_var = 5;
  if (obj == 0)
  {
    return 0;
  }
  obj[0] = _func_00131C80(arg, 0);
  if (obj[0] == 0)
  {
    _func_00116FB0(obj);
    return 0;
  }
  _func_00131D60(obj[0], obj + 3, 0x18);
  obj[0x209] = (int) _func_00116A90(obj[new_var] << 4, 1, 1);
  obj[2] = (int) _func_00116A90(obj[8], 1, 1);
  obj[1] = (int) _func_00116A90(obj[7], 1, 1);
  if (_func_0013E5C0(obj + 3, &D_001E2B2C, 4) != 0)
  {
    _func_00116FB0(obj);
    return 0;
  }
  n = (obj[new_var] ^ 0) * 0x18;
  _func_00117100();
  ent = (int *) _func_00116A90(n, 1, 1);
  _func_00117130();
  if (ent == 0)
  {
    _func_00131D10((void *) obj[0]);
    _func_00116FB0(obj);
    return 0;
  }
  _func_00131D60(obj[0], ent, n);
  _func_00131EB0(obj[0], obj[6], 0);
  _func_00131D60(obj[0], obj[2], obj[8]);
  _func_00131D60(obj[0], obj[1], obj[7]);
  idx = 0;
  if (0 < obj[new_var])
  {
    i = 0;
    do
    {
      p = ent + (i * 6);
      strcpy(buf, (char *) (p[new_var] + obj[2]));
      strcat(buf, (char *) (p[4] + obj[1]));
      hash = _func_0012B1A0(buf);
      hash = ((((hash >> 8) + (hash >> 16)) + hash) + (hash >> 24)) & 0xff;
      obj[hash + 9]++;
      idx++;
      i = idx;
    }
    while (i < obj[new_var]);
  }
  q = obj + 0x109;
  *q = obj[0x209];
  i = 0xff;
  do
  {
    q[1] = (q[-0x100] * 16) + (*q);
    q++;
    i--;
  }
  while (i != 0);
  for (i = 0; i < 0x100; i++)
  {
    obj[9 + i] = 0;
  }

  idx = 0;
  if (0 < obj[new_var])
  {
    i = 0;
    do
    {
      p = ent + (i * 6);
      strcpy(buf, (char *) (obj[2] + p[new_var]));
      strcat(buf, (char *) (p[4] + obj[1]));
      hash = _func_0012B1A0(buf);
      hash = ((((hash >> 8) + (hash >> 16)) + hash) + (hash >> 24)) & 0xff;
      dst = (int *) ((obj[hash + 9] * 16) + obj[hash + 0x109]);
      obj[hash + 9]++;
      dst[0] = p[4] + obj[1];
      dst[1] = obj[2] + p[new_var];
      dst[2] = p[0];
      dst[3] = p[2];
      if (p[1] != 0)
      {
        dst[3] |= 0x80000000;
      }
      idx++;
      i = idx;
    }
    while (i < obj[new_var]);
  }
  _func_00116FB0(ent);
  obj[0x20a] = -1;
  obj[0x20b] = _func_0013AF00();
  return obj;
}

void _func_00148540(char *obj)
{
    if (obj != 0) {
        _func_0013AF30(*(void **)(obj + 0x82C));
        _func_00131D10(*(void **)obj);
        _func_00116FB0(*(void **)(obj + 0x824));
        _func_00116FB0(*(void **)(obj + 0x8));
        _func_00116FB0(*(void **)(obj + 0x4));
        _func_00116FB0(obj);
    }
}

PackEntry *func_00148590(Pack *pack, char *path)
{
    int func_0011B530(const char *, const char *, int);
    int func_0011B4F0(const char *, const char *);
    int func_00131FB0(int);
    unsigned int func_0012B1A0(const char *);
    PackEntry *e;
    PackEntry *best;
    int bestDist;
    int pos;
    int dist;
    int len;
    unsigned int hash;
    unsigned int i;

    if (pack->last < pack->count - 1) {
        e = &pack->entries[pack->last + 1];
        len = strlen(e->dir);
        if (func_0011B530(e->dir, path, len) == 0 && func_0011B4F0(e->name, path + len) == 0)
            return e;
    }
    best = 0;
    bestDist = 0x7f000000;
    pos = func_00131FB0(pack->file);
    hash = func_0012B1A0(path);
    hash = ((hash >> 8) + (hash >> 16) + hash + (hash >> 24)) & 0xff;
    for (i = 0; i < pack->bucketCount[hash]; i++) {
        e = &pack->buckets[hash][i];
        len = strlen(e->dir);
        if (func_0011B530(e->dir, path, len) == 0 && func_0011B4F0(e->name, path + len) == 0) {
            dist = e->offset - pos;
            if (dist < 0)
                dist = -dist;
            if (dist < bestDist) {
                bestDist = dist;
                best = e;
            }
        }
    }
    return best;
}

int _func_00148590(...);
unsigned int _func_0013AF50(...);
void _func_0013AF70(...);
void* _func_00116A90(...);
int _func_00131EB0(...);
unsigned char _func_001486F0(void* a, void* b) { return _func_00148590(a,b) != 0; }

uint func_00148710(undefined4 param_1, undefined4 param_2)
{
  int func_00148590(...);
  int iVar1;
  
  iVar1 = func_00148590(param_1,param_2);
  if (iVar1 != 0) {
    return *(uint *)(iVar1 + 0xc) & 0x7fffffff;
  }
  return 0;
}

void* _func_00148740(unsigned int* p, void* q) { _func_0013AF50(p[0x20b]); int* d=(int*)_func_00148590(p,q); if(d){ int* r=(int*)_func_00116A90(20,1,1); r[0]=(int)d;r[1]=(int)p;r[3]=0; int n=d[3]; if(n&0x80000000){ n&=0x7fffffff; if(n<=0x20000)r[2]=(int)_func_00116A90(n,1,1);else r[2]=(int)_func_00116A90(0x20000,1,1);} _func_00131EB0(p[0],d[2],0);r[4]=d[2];_func_0013AF70(p[0x20b]);return r;} _func_00148590(p,q);_func_0013AF70(p[0x20b]);return 0;}

unsigned int func_00148800(int *obj, char *buffer, unsigned int amount)
{
    int func_00131D60(int, void *, int);
    void func_00117100(void);
    void func_00117130(void);
    void func_001480C0(void *, int);

    if (!(*(unsigned int *)(*obj + 0xc) & 0x80000000)) {
        unsigned int count = amount;
        unsigned int left = (*(unsigned int *)(*obj + 0xc) & 0x7fffffff) - obj[3];
        if (count > left)
            count = left;
        _func_0013AF50(*(unsigned int *)(obj[1] + 0x82c));
        _func_00131EB0(*(int *)obj[1], *(int *)(*obj + 8) + obj[3], 0);
        func_00131D60(*(int *)obj[1], buffer, count);
        _func_0013AF70(*(unsigned int *)(obj[1] + 0x82c));
        obj[3] += count;
        return count;
    }

    unsigned int remaining = amount;
    char *dest = buffer;
    while (remaining > 0) {
        unsigned int size;
        unsigned int pos = (unsigned int)obj[3] & 0x1ffff;
        if (pos == 0) {
            void *buf;
            _func_0013AF50(*(unsigned int *)(obj[1] + 0x82c));
            _func_00131EB0(*(int *)obj[1], obj[4], 0);
            func_00131D60(*(int *)obj[1], &size, 4);
            func_00117100();
            buf = _func_00116A90(size, 1, 1);
            func_00117130();
            func_00131D60(*(int *)obj[1], buf, size);
            obj[4] += size + 4;
            _func_0013AF70(*(unsigned int *)(obj[1] + 0x82c));
            func_001480C0(buf, obj[2]);
            _func_00116FB0(buf);
        }
        size = 0x20000 - pos;
        if (size > remaining)
            size = remaining;
        memcpy(dest, (char *)obj[2] + pos, size);
        dest += size;
        remaining -= size;
        obj[3] += size;
    }
    return amount;
}

void func_001489A0(int *obj, int amount, int mode)
{
    int func_00131D60(int, void *, int);
    void func_00117100(void);
    void func_00117130(void);
    void func_001480C0(void *, int);
    int old;
    unsigned cap;
    unsigned delta;
    unsigned pos;
    unsigned size;
    void *buf;
    int sum;

    old = obj[3];
    switch (mode) {
    case 0:
        obj[3] = amount;
        break;
    case 1:
        sum = old + amount;
        obj[3] = sum;
        cap = *(unsigned int *)(*obj + 0xc) & 0x7fffffff;
        if ((unsigned int)sum > cap)
            obj[3] = (int)cap;
        break;
    case 2:
        obj[3] = (int)((*(unsigned int *)(*obj + 0xc) & 0x7fffffff) - (unsigned int)amount);
        break;
    }
    if (*(unsigned int *)(*obj + 0xc) & 0x80000000) {
        delta = (unsigned int)obj[3] - (unsigned int)old;
        obj[3] = old;
        while (delta > 0) {
            pos = (unsigned int)obj[3] & 0x1ffff;
            if (pos == 0) {
                _func_0013AF50(*(unsigned int *)(obj[1] + 0x82c));
                _func_00131EB0(*(int *)obj[1], obj[4], 0);
                func_00131D60(*(int *)obj[1], &size, 4);
                func_00117100();
                buf = _func_00116A90(size, 1, 1);
                func_00117130();
                func_00131D60(*(int *)obj[1], buf, size);
                obj[4] += size + 4;
                _func_0013AF70(*(unsigned int *)(obj[1] + 0x82c));
                func_001480C0(buf, obj[2]);
                _func_00116FB0(buf);
            }
            size = 0x20000 - pos;
            if (size > delta)
                size = delta;
            delta -= size;
            obj[3] += size;
        }
    }
}

undefined4 func_00148AE0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xc);
}

unsigned char _func_00148AF0(unsigned int* p) { return p[3] >= (*(unsigned int*)(p[0]+12)&0x7fffffff); }

void func_00148B10(int param_1) { int func_00116FB0(...); func_00116FB0(*(undefined4 *)(param_1+8)); func_00116FB0(param_1); }

unsigned __int64 __fastcall _func_00148B30(unsigned char count, unsigned __int64 value)
{
    if (count < 64)
        return value >> count;
    return 0;
}

unsigned long long __stdcall func_00148B50(unsigned int a,unsigned int b,unsigned int c,unsigned int d)
{
 return (((unsigned long long)b<<32)|a)%(((unsigned long long)d<<32)|c);
}

#pragma optimize("s", on)
unsigned short *func_00148BC5(const unsigned short *wcs1,const unsigned short *wcs2)
{
 unsigned short *cp=(unsigned short *)wcs1;
 unsigned short *s1,*s2;
 if(!*wcs2)return (unsigned short *)wcs1;
 while(*cp){
  s1=cp; s2=(unsigned short *)wcs2;
  while(*s1 && *s2 && !(*s1-*s2)) s1++, s2++;
  if(!*s2)return cp;
  cp++;
 }
 return 0;
}
#pragma optimize("s", on)
double _func_00148C23(double x)
{
  extern char _D_0000FFFF;
  unsigned int new_var;
  extern unsigned int _D_002EADF0;
  extern unsigned int _func_001434F3(unsigned int, unsigned int);
  extern int _func_00142D56(double);
  extern double _func_001433E9(int, double, unsigned int);
  extern double _func_0014343C(int, int, double, double, unsigned int);
  extern double _func_00146337(double);
  unsigned int mask = (unsigned int) (&_D_0000FFFF);
  unsigned int cw = _func_001434F3(_D_002EADF0, mask);
  double r;
  if (((*(((unsigned short *) (&x)) + 3)) & 0x7ff0) == 0x7ff0)
  {
    switch (_func_00142D56(x))
    {
      case 1:

      case 2:
        _func_001434F3(cw, mask);
        return x;

      case 3:
        return _func_001433E9(0xb, x, cw);

      default:
        return _func_0014343C(8, 0xb, x, x + 1.0, cw);

    }

  }
  r = _func_00146337(x);
  if (r == x)
  {
    _func_001434F3(cw, mask);
    return r;
  }
  if (cw & 0x20)
  {
    _func_001434F3(cw, mask);
    return r;
  }
  new_var = cw;
  return _func_0014343C(0x10, 0xb, x, r, new_var);
  if (mask && mask)
  {
  }
}
#pragma optimize("", on)
