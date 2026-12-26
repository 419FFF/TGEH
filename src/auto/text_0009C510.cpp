/* 8 functions from 0x0009B5C0 to 0x0009C582, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)

struct SoundItem { int unk0; short unk4; short unk6; int unk8; int unkC; int unk10; int unk14; };
struct SoundEntry { char unk0[0xc]; short type; unsigned short count; SoundItem *items; };
struct SoundModel { char unk0[0x2c]; unsigned int entryCount; SoundEntry *entries; };
struct SoundState { char unk0[0xc]; short state; unsigned short count; };
struct SoundObj { char unk0[0xc]; char *name; char unk10[2]; char type; char unk13[9]; SoundModel *model; SoundState *state; };

extern "C" int __stdcall func_0014E1A0(int, int, int, int);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

int func_0013F2E9(const char *, const char *);

struct NamedEntry { int unk0[3]; const char *name; };

static inline int CompareEntryNames(NamedEntry *x, NamedEntry *y)
{
    return func_0013F2E9(x->name, y->name);
}

extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(memcpy, strcpy)

void func_0009C510(char *path, char *base, char *ext)
{
  int last = 0;
  int i = 0;
  while (path[i] != 0) {
    if (path[i] == '.')
      last = i;
    i++;
  }
  if (base) {
    memcpy(base, path, last);
    base[last] = 0;
  }
  if (ext) {
    if (last == 0)
      strcpy(ext, path);
    else
      strcpy(ext, path + last + 1);
  }
}
