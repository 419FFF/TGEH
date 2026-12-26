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

void func_0009C300(void)
{
  extern unsigned int D_003104B4;
  extern SoundObj *D_0030C630[];
  extern SoundItem *D_0030BFE0;
  extern int D_00307D18;
  extern char D_001D73E4;
  int func_0013E600(...);
  int func_00116A90(...);
  int func_001053E0(...);
  int func_00116FB0(...);
  unsigned int total;
  unsigned int i, j, k, n;
  struct Raw { int w0; short s4, s6; int w2, w3, w4, w5; };

  total = 0;
  for (i = 1; i < D_003104B4; i++) {
    SoundState *s = D_0030C630[i]->state;
    if (s->state == 0) {
      s->state = 1;
      if (D_0030C630[i]->type == 1 && func_0013E600(D_0030C630[i]->name, &D_001D73E4) == 0) {
        s->state = 2;
        total += s->count;
      }
    }
  }
  D_0030BFE0 = 0;
  if (total > 0) {
    D_0030BFE0 = (SoundItem *)func_00116A90(total * 0x18, 1, 1);
  }
  n = 0;
  for (j = 0; j < D_003104B4; j++) {
    SoundModel *m = D_0030C630[j]->model;
    for (k = 0; k < m->entryCount; k++) {
      SoundEntry *e = &m->entries[k];
      short type = e->type;
      if (type != 3) {
        SoundItem *old = e->items;
        if (old != 0) {
          e->items = 0;
          if (type == 2) {
            e->items = &D_0030BFE0[n];
            for (i = 0; i < e->count; i++) {
              SoundItem *src = &old[i];
              SoundItem *dst = &D_0030BFE0[n];
              *(volatile int *)&dst->unk0 = src->unk0;
              *(int *)&dst->unk4 = *(int *)&src->unk4;
              dst->unk8 = src->unk8;
              dst->unkC = src->unkC;
              dst->unk10 = src->unk10;
              dst->unk14 = src->unk14;
              D_0030BFE0[n].unk0 = func_001053E0(D_00307D18, old[i].unk0);
              if (old[i].unk6 == 1) {
                D_0030BFE0[n].unk8 = func_001053E0(D_00307D18, old[i].unk8);
              }
              n++;
            }
          }
          func_00116FB0(old);
        }
        e->type = 3;
      }
    }
  }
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
