/* 30 functions from 0x000AE080 to 0x000AEF9E, found by Ghidra. */
#include "common.h"
struct E_000AED30 { int a[1]; unsigned short b; unsigned short t; int c[4]; };
#include "ghidra.h"

struct Ent_AE0F0 { unsigned short a; unsigned short n; unsigned int *p; };
struct Obj_AE0F0 { char pad0[6]; unsigned short count; char pad8[0x20]; Ent_AE0F0 *ents; int total; unsigned int *out; };
int func_0011B4F0(...);
int func_0013E9DB(...);
extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);

struct Entry_000AE080 {
  int name;
  short state;
  short pad6;
  int unk8[4];
};
struct Table_000AE080 {
  int unk0;
  unsigned short count;
  unsigned short pad6;
  Entry_000AE080 *entries;
};
void func_000AE080(Table_000AE080 *table, int *name)
{
  int func_0011B4F0(...);
  unsigned int i = 0;
  for (; i < table->count; ++i) {
    const Table_000AE080 *t = table;
    if (!func_0011B4F0(t->entries[i].name, *name)) {
      table->entries[i].state = 3;
      return;
    }
  }
}

int func_000AE0D0(int *p) { int x = ++p[3]; return x * 0x34 + p[4] - 0x34; }

void func_000AE0F0(Obj_AE0F0 *o)
{
  int func_00116A90(...);
  int func_00116FB0(...);
  unsigned int i, j, k;
  Ent_AE0F0 *e;

  o->out = (unsigned int *)func_00116A90(o->total << 2, 1, 1);
  k = 0;
  for (i = 0; i < o->count; i++) {
    e = &o->ents[i];
    for (j = 0; j < e->n; j++)
      o->out[k + j] = e->p[j];
    func_00116FB0(e->p);
    e->p = o->out + k;
    k += j;
  }
}

void func_000AE180(int param_1, undefined4 *param_2)
{
  int func_0013E9DB(...);
  int func_00116A90(...);
  *(undefined4 *)(param_1 + 0x28) = func_00116A90(func_0013E9DB(*param_2) << 3, 1, 1);
}

void _func_000AE1B0(int param_1, int *param_2)
{
  int func_0013E9DB(...);
  int func_0011B4F0(...);
  extern char D_001D8750, D_001D8748, D_001D8734, D_001D8720, D_001D6B04, D_001D87A0, D_001D3A28, D_001D8798, D_001D8794;
  char *s = (char *)param_2[1];
  char *e = s + 1;
  char c;
  int len;
  int idx;
  int *pl = &len;

  do {
    c = *s;
    s++;
  } while (c != 0);
  len = s - e;
  if (len != 0) {
    idx = func_0013E9DB(*param_2) - 1;
    if (*(unsigned short *)(param_1 + 4) <= idx) {
      *(short *)(param_1 + 4) = idx + 1;
    }
    if (func_0011B4F0(param_2[1], &D_001D8750) == 0) {
      *(int *)(param_1 + 8 + idx * 4) = 0;
      return;
    }
    if (func_0011B4F0(param_2[1], &D_001D8748) == 0) {
      *(int *)(param_1 + 8 + idx * 4) = 1;
      return;
    }
    if (func_0011B4F0(param_2[1], &D_001D8734) == 0) {
      *(int *)(param_1 + 8 + idx * 4) = 2;
      return;
    }
    if (func_0011B4F0(param_2[1], &D_001D8720) == 0) {
      *(int *)(param_1 + 8 + idx * 4) = 3;
      return;
    }
    if (func_0011B4F0(param_2[1], &D_001D6B04) == 0) {
      *(int *)(param_1 + 8 + idx * 4) = 4;
      return;
    }
    if (func_0011B4F0(param_2[1], &D_001D87A0) == 0) {
      *(int *)(param_1 + 8 + idx * 4) = 5;
      return;
    }
    if (func_0011B4F0(param_2[1], &D_001D3A28) == 0) {
      *(int *)(param_1 + 8 + idx * 4) = 6;
      return;
    }
    if (func_0011B4F0(param_2[1], &D_001D8798) == 0) {
      *(int *)(param_1 + 8 + idx * 4) = 8;
      return;
    }
    if (func_0011B4F0(param_2[1], &D_001D8794) == 0) {
      *(int *)(param_1 + 8 + idx * 4) = 9;
    }
  }
}

char *func_000AE320(char *s, char *out)
{
    char c;
    for (;;) {
        c = *s;
        if (!((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9') ||
              c == '_' || c == '.' || c == '>' || c == '<' || c == '=' || c == '-' ||
              c == '+' || c == '*' || c == '!' || c == '/'))
            break;
        if (out) {
            *out++ = c;
            *out = 0;
        }
        s++;
    }
    return s;
}

char *_func_000AE390(char *p) { while (*p == ' ' || *p == '\t') p++; return p; }

#pragma intrinsic(strlen, strcpy, strcat, memcpy)
void parse_script_line(int param_1, char **param_2)
{
  int func_0011B530(...);
  int func_0011B4F0(...);
  extern char D_001D87D4[];
  extern char D_001D87D0[];
  extern char D_001D87CC[];
  extern char D_001D87C0[];
  extern char D_001D87BC[];
  extern char D_001D87B4[];
  extern char D_001D87B0[];
  extern char D_001D87AC[];
  extern char D_001D87A8[];
  extern int D_00307D18;
  char *func_000AE320(...);
  char *func_000AE390(...);
  short func_000F9D00(...);
  int func_00117100(...);
  int func_00116A90(...);
  int func_00117130(...);
  int func_001053E0(...);
  int len;
  char buf[0x80];
  char tab[16][0x80];
  char *p, *q, *r, *s;
  short *e;
  short sv;
  int n;
  unsigned short i;

  p = *param_2;
  while (*p == ' ' || *p == '\t') p++;
  if (func_0011B530(p, D_001D87D4, 2) == 0) return;
  len = strlen(p);
  if (len == 0) return;
  for (i = 0; i < 16; i++) tab[i][0] = 0;
  {
    unsigned short *cnt = (unsigned short *)(param_1 + 6);
    e = (short *)(*(int *)(param_1 + 0x28) + *cnt * 8);
    (*cnt)++;
  }
  p = func_000AE320(p, buf);
  sv = func_000F9D00(buf);
  if (sv >= 0) {
    q = p;
    while (*q == ' ' || *q == '\t') q++;
    *e = sv;
    p = q;
    while (*p != ')') {
      p++;
      while (*p == ' ' || *p == '\t') p++;
      q = p; s = p; r = p;
      {
        bool inq = false;
        for (; *q && (inq || (*q != ',' && *q != ')')); q++) {
          if (*q == '"') inq = !inq;
          if (*q != ' ' && *q != '\t') r = q + 1;
        }
      }
      memcpy(tab[(unsigned short)e[1]], s, r - s);
      tab[(unsigned short)e[1]][r - s] = 0;
      e[1]++;
      p = q;
    }
  } else if (func_0011B4F0(buf, D_001D87D0) == 0) {
    *e = func_000F9D00(D_001D87CC);
    while (*p == ' ' || *p == '\t') p++;
    q = func_000AE320(p, buf);
    strcpy(tab[(unsigned short)e[1]], buf);
    e[1]++;
    r = q;
    while (*r == ' ' || *r == '\t') r++;
    r = func_000AE320(r, buf);
    strcpy(tab[(unsigned short)e[1]], "\"");
    strcat(tab[(unsigned short)e[1]], buf);
    strcat(tab[(unsigned short)e[1]], "\"");
    e[1]++;
    s = r;
    while (*s == ' ' || *s == '\t') s++;
    s = func_000AE320(s, buf);
    strcpy(tab[(unsigned short)e[1]], buf);
    e[1]++;
    q = s;
    while (*q == ' ' || *q == '\t') q++;
    s = func_000AE320(q, buf);
    while (*s == ' ' || *s == '\t') s++;
  } else if (func_0011B4F0(buf, D_001D87C0) == 0) {
    *e = func_000F9D00(D_001D87BC);
    while (*p == ' ' || *p == '\t') p++;
  } else if (func_0011B4F0(buf, D_001D87B4) == 0) {
    *e = func_000F9D00(D_001D87B0);
  } else {
    *e = func_000F9D00(D_001D87AC);
    strcpy(tab[(unsigned short)e[1]], buf);
    e[1]++;
    q = func_000AE390(p);
    q = func_000AE320(q, buf);
    q = func_000AE390(q);
    q = func_000AE320(q, buf);
    strcpy(tab[(unsigned short)e[1]], buf);
    e[1]++;
    s = func_000AE390(q);
    if (*s) {
      *e = func_000F9D00(D_001D87A8);
      r = func_000AE320(s, buf);
      strcpy(tab[(unsigned short)e[1]], "\"");
      strcat(tab[(unsigned short)e[1]], buf);
      strcat(tab[(unsigned short)e[1]], "\"");
      e[1]++;
      func_000AE320(func_000AE390(r), buf);
      strcpy(tab[(unsigned short)e[1]], buf);
      e[1]++;
    }
  }
  func_00117100();
  *(int *)(e + 2) = func_00116A90((unsigned short)e[1] << 2, 1, 1);
  func_00117130();
  for (sv = 0; sv < (unsigned short)e[1]; sv++) {
    *(int *)(*(int *)(e + 2) + sv * 4) = func_001053E0(D_00307D18, tab[sv]);
  }
  *(unsigned *)(param_1 + 0x2c) += (unsigned short)e[1];
}
int func_000AE8D0(int *p) { int x = ++p[5]; return x * 0x34 + p[6] - 0x34; }

void func_000AE8F0(int param_1, undefined4 *param_2)
{
  int func_001053E0(...);
  extern undefined4 D_00307D18;
  undefined4 uVar1;
  
  uVar1 = func_001053E0(D_00307D18,*param_2);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}

#pragma optimize("y", on)
void func_000AE910(undefined4 *state, undefined4 *args)
{
    int func_001053E0(...);
    extern undefined4 D_00307D18;
    state[3] = func_001053E0(D_00307D18, *args);
}

void func_000AE930(int param_1, undefined4 *param_2)
{
  int func_001076A0(...);
  undefined4 uVar1;
  
  uVar1 = func_001076A0(*param_2,0);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}

void func_000AE950(int p, int *args)
{
    int func_0013E9DB(...);
    int func_00107700(...);
    extern double func_0013E9E0(int);
    int func_001053E0(...);
    extern undefined4 D_00307D18;
    int i = func_0013E9DB(args[0]) - 1;
    switch (func_00107700(*(int *)(p + 4), i)) {
    case 0:
        *(float *)(p + i * 16 + 0x14) = (float)func_0013E9E0(args[1]);
        break;
    case 1:
        *(int *)(p + i * 16 + 0x14) = func_001053E0(D_00307D18, args[1]);
        break;
    }
}

int func_000AE9B0(int *p)
{
  int x = ++p[7];
  return x * 0x10 + p[8] - 0x10;
}

void func_000AE9D0(undefined4 *param_1, undefined4 *param_2)
{
  int func_001053E0(...);
  extern undefined4 D_00307D18;
  undefined4 uVar1;
  
  uVar1 = func_001053E0(D_00307D18,*param_2);
  *param_1 = uVar1;
  return;
}

void _func_000AE9F0(int p) { *(unsigned char *)(p+0xc)=1; }

void func_000AEA00(int param_1, undefined4 *param_2)
{
  int func_0013E9DB(...);
  int func_00116A90(...);
  *(undefined4 *)(param_1 + 8) = func_00116A90(func_0013E9DB(*param_2) << 4, 1, 1);
}

void func_000AEA30(int p, int *v)
{
    extern double func_0013E9E0(int);
    *(float *)(*(int *)(p + 8) + (*(int *)(p + 4) << 4)) = (float)func_0013E9E0(v[0]);
    *(float *)(*(int *)(p + 8) + (*(int *)(p + 4) << 4) + 4) = (float)func_0013E9E0(v[1]);
    *(float *)(*(int *)(p + 8) + (*(int *)(p + 4) << 4) + 8) = (float)func_0013E9E0(v[2]);
    ++*(int *)(p + 4);
}

int func_000AEA90(int *p)
{
    void func_0012F120(void *);
    func_0012F120((void *)(p[9] * 0x70 + p[10]));
    int x = ++p[9];
    return x * 0x70 + p[10] - 0x70;
}

#pragma optimize("y", on)
void func_000AEAC0(undefined4 *state, undefined4 *args)
{
    int func_001053E0(...);
    extern undefined4 D_00307D18;
    state[16] = func_001053E0(D_00307D18, *args);
}

void func_000AEAE0(int param_1, undefined4 *param_2)
{
  int func_0013E9DB(...);
  undefined4 uVar1;
  
  uVar1 = func_0013E9DB(*param_2);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  *(undefined1 *)(param_1 + 0x60) = 1;
  return;
}

void _func_000AEB00(float *out, int *args)
{
    extern double func_0013E9E0(int);
    out[18] = (float)func_0013E9E0(args[0]);
    out[19] = (float)func_0013E9E0(args[1]);
    out[20] = (float)func_0013E9E0(args[2]);
}

void func_000AEB40(float *m, int *args)
{
    extern float func_0013E9E0(int);
    void func_0012FE20(float *, float, float, float);
    func_0012FE20(m, func_0013E9E0(args[0]), func_0013E9E0(args[1]), func_0013E9E0(args[2]));
}

void _func_000AEB80(float *out, int *v)
{
    extern float func_0013E9E0(int);
    out[21] = func_0013E9E0(v[0]);
    out[22] = func_0013E9E0(v[1]);
    out[23] = func_0013E9E0(v[2]);
}

void func_000AEBC0(int p)
{
    int func_0013F2E9(...);
    int func_00116FB0(...);
    int func_0011B990(...);
    extern char D_001D87E8[], D_001D87E4[], D_001D87E0[], D_001D87D8[];
    int *e = (int *)(*(int *)(p + 0x30) + *(int *)(p + 0x2c) * 0x14);
    ++*(int *)(p + 0x2c);
    do {
        if (func_0013F2E9(e[1], D_001D87E8) == 0) break;
        if (func_0013F2E9(e[1], D_001D87E4) == 0) break;
        if (func_0013F2E9(e[1], D_001D87E0) == 0) break;
        func_0013F2E9(e[1], D_001D87D8);
        return;
    } while (0);
    func_00116FB0(e[4]);
    func_0011B990(e[0]);
    --*(int *)(p + 0x2c);
}

extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcpy, strcat)
void func_000AEC50(int p, char **args)
{
    int func_0011BF40(...);
    int *e = (int *)(*(int *)(p + 0x30) + *(int *)(p + 0x2c) * 0x14);
    char buf[64];
    strcpy(buf, args[0]);
    strcat(buf, ".lvl");
    e[0] = func_0011BF40(buf, 0);
}
void func_000AECB0(int *state, undefined4 *args)
{
    int func_001053E0(...);
    extern undefined4 D_00307D18;
    int *entry = (int *)(state[12] + state[11] * 0x14);
    entry[1] = func_001053E0(D_00307D18, *args);
}

void func_000AECE0(int *state, undefined4 *args)
{
    int func_00117100(...);
    int func_0013E9DB(...);
    int func_00116A90(...);
    int func_00117130(...);
    int *entry = (int *)(state[12] + state[11] * 0x14);
    func_00117100();
    entry[4] = func_00116A90(func_0013E9DB(*args) * 0x18, 1, 1);
    func_00117130();
}

void _func_000AED30(int param_1, int *param_2)
{
    extern int D_003104B0;
    int func_0011BDD0(...), func_00117100(...), func_00117130(...), func_001053E0(...), func_0011B4F0(...), func_0013E9DB(...);
    float func_0013E9E0(...);
    int *piVar1;
    int *puVar2;
    unsigned short uVar3;
    int iVar4;
    unsigned int uVar7;
    int off;

    piVar1 = (int *)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x2c) * 0x14);
    uVar3 = *(unsigned short *)((int)piVar1 + 0xe);
    puVar2 = (int *)(piVar1[4] + (unsigned int)uVar3 * 0x18);
    *(unsigned short *)((int)piVar1 + 0xe) = uVar3 + 1;
    iVar4 = func_0011BDD0(*piVar1, 1);
    if (*(short *)(iVar4 + 4) != 0) {
        func_00117100();
        *puVar2 = func_001053E0(D_003104B0, *param_2);
        func_00117130();
        uVar7 = 0;
        if (uVar7 < *(unsigned short *)(iVar4 + 4)) {
            param_1 = 0;
            do {
                if (func_0011B4F0(*param_2, *(int *)(*(int *)(iVar4 + 8) + param_1)) == 0) break;
                uVar7++;
                param_1 = param_1 + 0x18;
            } while (uVar7 < *(unsigned short *)(iVar4 + 4));
        }
        off = uVar7 * 0x18;
        *(unsigned short *)((int)puVar2 + 6) = *(unsigned short *)(*(int *)(iVar4 + 8) + off + 6);
        switch (*(unsigned short *)(*(int *)(iVar4 + 8) + off + 6)) {
        case 0:
            *(float *)(puVar2 + 2) = func_0013E9E0(param_2[1]);
            break;
        case 1:
            func_00117100();
            puVar2[2] = func_001053E0(D_003104B0, param_2[1]);
            func_00117130();
            break;
        case 2:
            *(float *)(puVar2 + 2) = func_0013E9E0(param_2[1]);
            *(float *)(puVar2 + 3) = func_0013E9E0(param_2[2]);
            *(float *)(puVar2 + 4) = func_0013E9E0(param_2[3]);
            if (param_2[4] != 0) {
                *(float *)(puVar2 + 5) = func_0013E9E0(param_2[4]);
            } else {
                puVar2[5] = 0;
            }
            break;
        case 3:
            puVar2[2] = func_0013E9DB(param_2[1]);
            puVar2[3] = func_0013E9DB(param_2[2]);
            *(float *)(puVar2 + 4) = func_0013E9E0(param_2[3]);
            break;
        }
        *(short *)(*piVar1 + 0x2a) = *(short *)(*piVar1 + 0x2a) - 1;
    }
}

void func_000AEF00(int p, char **args)
{
    char *func_0013E600(...);
    int func_001053E0(...);
    extern char D_001D73E4[];
    extern int D_00307D18;
    int *e = (int *)(*(int *)(p + 0x30) + *(int *)(p + 0x2c) * 0x14);
    char buf[128];
    char *s;
    strcpy(buf, args[0]);
    s = func_0013E600(buf, D_001D73E4);
    if (s)
        *s = 0;
    e[2] = func_001053E0(D_00307D18, buf);
}

undefined4 *func_000AEF70(undefined4 arg)
{
    int func_00125E80(...);
    int func_001053E0(...);
    extern undefined4 D_00307D18;
    undefined4 *entry;
    func_00125E80(arg, &entry);
    *entry = func_001053E0(D_00307D18, arg);
    return entry;
}

