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

// Builds the shared sound item pool: marks the sound objects that are used and counts their
// items, allocates one pool (D_0030BFE0) for them, then moves every type-2 entry's items into
// it with their names interned in the string pool, frees the old arrays, and sets each entry
// to type 3.
void _func_0009C300(void)
{
  extern unsigned int D_003104B4;
  extern SoundObj *g_objects[];
  extern SoundItem *D_0030BFE0;
  extern int g_string_pool;
  extern char D_001D73E4;
  int func_0013E600(...);
  int func_00116A90(...);
  int string_pool_add(...);
  int heap_free(...);
  unsigned int total;
  unsigned int i, j, k, n;

  total = 0;
  for (i = 1; i < D_003104B4; i++) {
    SoundState *s = g_objects[i]->state;
    if (s->state == 0) {
      s->state = 1;
      if (g_objects[i]->type == 1 && func_0013E600(g_objects[i]->name, &D_001D73E4) == 0) {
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
    SoundModel *m = g_objects[j]->model;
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
              D_0030BFE0[n] = old[i];
              D_0030BFE0[n].unk0 = string_pool_add(g_string_pool, old[i].unk0);
              if (old[i].unk6 == 1) {
                D_0030BFE0[n].unk8 = string_pool_add(g_string_pool, old[i].unk8);
              }
              n++;
            }
          }
          heap_free(old);
        }
        e->type = 3;
      }
    }
  }
}

extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(memcpy, strcpy)
