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
void file_close(void *);
void heap_free(void *);
/*
 * Opens an archive by file path and loads its directory: a 0x18-byte header
 * checked against the magic at D_001E2B2C, the entry table, and the name and
 * path string blocks. Entries are then bucketed by the hash of their full name
 * so that lookups only scan one bucket. Returns the archive, or 0 on failure.
 */
int *archive_open(int path)
{
  extern char D_001E2B2C;
  void *_func_00116A90(...);
  void heap_free(void *);
  int count_idx;
  void file_close(void *);
  int _func_00131EB0(...);
  int file_open(...);
  int file_read(...);
  int _func_0013E5C0(...);
  void _func_00117100(void);
  void _func_00117130(void);
  unsigned int elf_hash(...);
  int _func_0013AF00(...);
  int *archive;
  int *entries;
  int *out_entry;
  int *entry;
  int *bucket;
  int i;
  int table_size;
  unsigned int hash;
  short idx;
  char name_buf[256];
  archive = (int *) _func_00116A90(0x830, 1, 1);
  count_idx = 5;
  if (archive == 0)
  {
    return 0;
  }
  archive[0] = file_open(path, 0);
  if (archive[0] == 0)
  {
    heap_free(archive);
    return 0;
  }
  file_read(archive[0], archive + 3, 0x18);
  archive[0x209] = (int) _func_00116A90(archive[count_idx] << 4, 1, 1);
  archive[2] = (int) _func_00116A90(archive[8], 1, 1);
  archive[1] = (int) _func_00116A90(archive[7], 1, 1);
  if (_func_0013E5C0(archive + 3, &D_001E2B2C, 4) != 0)
  {
    heap_free(archive);
    return 0;
  }
  table_size = (archive[count_idx] ^ 0) * 0x18;
  _func_00117100();
  entries = (int *) _func_00116A90(table_size, 1, 1);
  _func_00117130();
  if (entries == 0)
  {
    file_close((void *) archive[0]);
    heap_free(archive);
    return 0;
  }
  file_read(archive[0], entries, table_size);
  _func_00131EB0(archive[0], archive[6], 0);
  file_read(archive[0], archive[2], archive[8]);
  file_read(archive[0], archive[1], archive[7]);
  idx = 0;
  if (0 < archive[count_idx])
  {
    i = 0;
    do
    {
      entry = entries + (i * 6);
      strcpy(name_buf, (char *) (entry[count_idx] + archive[2]));
      strcat(name_buf, (char *) (entry[4] + archive[1]));
      hash = elf_hash(name_buf);
      hash = ((((hash >> 8) + (hash >> 16)) + hash) + (hash >> 24)) & 0xff;
      archive[hash + 9]++;
      idx++;
      i = idx;
    }
    while (i < archive[count_idx]);
  }
  bucket = archive + 0x109;
  *bucket = archive[0x209];
  i = 0xff;
  do
  {
    bucket[1] = (bucket[-0x100] * 16) + (*bucket);
    bucket++;
    i--;
  }
  while (i != 0);
  for (i = 0; i < 0x100; i++)
  {
    archive[9 + i] = 0;
  }

  idx = 0;
  if (0 < archive[count_idx])
  {
    i = 0;
    do
    {
      entry = entries + (i * 6);
      strcpy(name_buf, (char *) (archive[2] + entry[count_idx]));
      strcat(name_buf, (char *) (entry[4] + archive[1]));
      hash = elf_hash(name_buf);
      hash = ((((hash >> 8) + (hash >> 16)) + hash) + (hash >> 24)) & 0xff;
      out_entry = (int *) ((archive[hash + 9] * 16) + archive[hash + 0x109]);
      archive[hash + 9]++;
      out_entry[0] = entry[4] + archive[1];
      out_entry[1] = archive[2] + entry[count_idx];
      out_entry[2] = entry[0];
      out_entry[3] = entry[2];
      if (entry[1] != 0)
      {
        out_entry[3] |= 0x80000000;
      }
      idx++;
      i = idx;
    }
    while (i < archive[count_idx]);
  }
  heap_free(entries);
  archive[0x20a] = -1;
  archive[0x20b] = _func_0013AF00();
  return archive;
}

void _func_00148540(char *obj)
{
    if (obj != 0) {
        _func_0013AF30(*(void **)(obj + 0x82C));
        file_close(*(void **)obj);
        heap_free(*(void **)(obj + 0x824));
        heap_free(*(void **)(obj + 0x8));
        heap_free(*(void **)(obj + 0x4));
        heap_free(obj);
    }
}

PackEntry *func_00148590(Pack *pack, char *path)
{
    int strnicmp_ci(const char *, const char *, int);
    int stricmp_ci(const char *, const char *);
    int func_00131FB0(int);
    unsigned int elf_hash(const char *);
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
        if (strnicmp_ci(e->dir, path, len) == 0 && stricmp_ci(e->name, path + len) == 0)
            return e;
    }
    best = 0;
    bestDist = 0x7f000000;
    pos = func_00131FB0(pack->file);
    hash = elf_hash(path);
    hash = ((hash >> 8) + (hash >> 16) + hash + (hash >> 24)) & 0xff;
    for (i = 0; i < pack->bucketCount[hash]; i++) {
        e = &pack->buckets[hash][i];
        len = strlen(e->dir);
        if (strnicmp_ci(e->dir, path, len) == 0 && stricmp_ci(e->name, path + len) == 0) {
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

// Reads `amount` bytes of a stream into `buffer` and returns how many were read. A stream
// whose file is stored whole is read straight from the file, clamped to its size. Otherwise
// the stream works in 128 KB blocks: each block is loaded from the file (a 4-byte size, then
// the data, decoded by func_001480C0) when the read position starts one.
unsigned int stream_read(int *stream, char *buffer, unsigned int amount)
{
    int file_read(int, void *, int);
    void func_00117100(void);
    void func_00117130(void);
    void func_001480C0(void *, int);

    if (!(*(unsigned int *)(*stream + 0xc) & 0x80000000)) {
        unsigned int count = amount;
        unsigned int left = (*(unsigned int *)(*stream + 0xc) & 0x7fffffff) - stream[3];
        if (count > left)
            count = left;
        _func_0013AF50(*(unsigned int *)(stream[1] + 0x82c));
        _func_00131EB0(*(int *)stream[1], *(int *)(*stream + 8) + stream[3], 0);
        file_read(*(int *)stream[1], buffer, count);
        _func_0013AF70(*(unsigned int *)(stream[1] + 0x82c));
        stream[3] += count;
        return count;
    }

    unsigned int remaining = amount;
    char *dest = buffer;
    while (remaining > 0) {
        unsigned int size;
        unsigned int pos = (unsigned int)stream[3] & 0x1ffff;
        if (pos == 0) {
            void *buf;
            _func_0013AF50(*(unsigned int *)(stream[1] + 0x82c));
            _func_00131EB0(*(int *)stream[1], stream[4], 0);
            file_read(*(int *)stream[1], &size, 4);
            func_00117100();
            buf = _func_00116A90(size, 1, 1);
            func_00117130();
            file_read(*(int *)stream[1], buf, size);
            stream[4] += size + 4;
            _func_0013AF70(*(unsigned int *)(stream[1] + 0x82c));
            func_001480C0(buf, stream[2]);
            heap_free(buf);
        }
        size = 0x20000 - pos;
        if (size > remaining)
            size = remaining;
        memcpy(dest, (char *)stream[2] + pos, size);
        dest += size;
        remaining -= size;
        stream[3] += size;
    }
    return amount;
}

void func_001489A0(int *obj, int amount, int mode)
{
    int file_read(int, void *, int);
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
                file_read(*(int *)obj[1], &size, 4);
                func_00117100();
                buf = _func_00116A90(size, 1, 1);
                func_00117130();
                file_read(*(int *)obj[1], buf, size);
                obj[4] += size + 4;
                _func_0013AF70(*(unsigned int *)(obj[1] + 0x82c));
                func_001480C0(buf, obj[2]);
                heap_free(buf);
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

void func_00148B10(int param_1) { int heap_free(...); heap_free(*(undefined4 *)(param_1+8)); heap_free(param_1); }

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
