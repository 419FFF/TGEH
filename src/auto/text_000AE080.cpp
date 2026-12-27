/* 30 functions from 0x000AE080 to 0x000AEF9E, found by Ghidra. */
#include "common.h"
struct E_000AED30 { int a[1]; unsigned short b; unsigned short t; int c[4]; };
#include "ghidra.h"

struct Ent_AE0F0 { unsigned short a; unsigned short n; unsigned int *p; };
struct Obj_AE0F0 { char pad0[6]; unsigned short count; char pad8[0x20]; Ent_AE0F0 *ents; int total; unsigned int *out; };
int stricmp_ci(...);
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
  int stricmp_ci(...);
  unsigned int i = 0;
  for (; i < table->count; ++i) {
    const Table_000AE080 *t = table;
    if (!stricmp_ci(t->entries[i].name, *name)) {
      table->entries[i].state = 3;
      return;
    }
  }
}

int func_000AE0D0(int *p) { int x = ++p[3]; return x * 0x34 + p[4] - 0x34; }

void func_000AE0F0(Obj_AE0F0 *o)
{
  int func_00116A90(...);
  int heap_free(...);
  unsigned int i, j, k;
  Ent_AE0F0 *e;

  o->out = (unsigned int *)func_00116A90(o->total << 2, 1, 1);
  k = 0;
  for (i = 0; i < o->count; i++) {
    e = &o->ents[i];
    for (j = 0; j < e->n; j++)
      o->out[k + j] = e->p[j];
    heap_free(e->p);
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
  int stricmp_ci(...);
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
    if (stricmp_ci(param_2[1], &D_001D8750) == 0) {
      *(int *)(param_1 + 8 + idx * 4) = 0;
      return;
    }
    if (stricmp_ci(param_2[1], &D_001D8748) == 0) {
      *(int *)(param_1 + 8 + idx * 4) = 1;
      return;
    }
    if (stricmp_ci(param_2[1], &D_001D8734) == 0) {
      *(int *)(param_1 + 8 + idx * 4) = 2;
      return;
    }
    if (stricmp_ci(param_2[1], &D_001D8720) == 0) {
      *(int *)(param_1 + 8 + idx * 4) = 3;
      return;
    }
    if (stricmp_ci(param_2[1], &D_001D6B04) == 0) {
      *(int *)(param_1 + 8 + idx * 4) = 4;
      return;
    }
    if (stricmp_ci(param_2[1], &D_001D87A0) == 0) {
      *(int *)(param_1 + 8 + idx * 4) = 5;
      return;
    }
    if (stricmp_ci(param_2[1], &D_001D3A28) == 0) {
      *(int *)(param_1 + 8 + idx * 4) = 6;
      return;
    }
    if (stricmp_ci(param_2[1], &D_001D8798) == 0) {
      *(int *)(param_1 + 8 + idx * 4) = 8;
      return;
    }
    if (stricmp_ci(param_2[1], &D_001D8794) == 0) {
      *(int *)(param_1 + 8 + idx * 4) = 9;
    }
  }
}

char *read_token(char *s, char *out)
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

char *skip_blanks(char *p) { while (*p == ' ' || *p == '\t') p++; return p; }

#pragma intrinsic(strlen, strcpy, strcat, memcpy)
/* Parses one line of a level script (an if / else / endif line, or an object
   command with its argument list) into the next entry of the script's entry
   table (param_1 + 0x28, count at +6). The entry gets its keyword id, and its
   argument strings are copied into the string pool (g_string_pool). */
void parse_script_line(int param_1, char **param_2)
{
  int strnicmp_ci(...);
  int stricmp_ci(...);
  extern char str_comment[];
  extern char str_if[];
  extern char str_else[];
  extern char str_endif[];
  extern char D_001D87CC[];
  extern char D_001D87BC[];
  extern char D_001D87B0[];
  extern char D_001D87AC[];
  extern char D_001D87A8[];
  extern int g_string_pool;
  char *read_token(...);
  char *skip_blanks(...);
  short find_keyword(...);
  int _func_00116A90(...);
  int _func_00117100(...);
  int _func_00117130(...);
  int string_pool_add(...);
  int len;
  char word[0x80];
  char args[16][0x80];
  char *cur, *scan, *end, *start, *tail;
  short *entry;
  short kw;
  unsigned short row;

  cur = *param_2;
  while (*cur == ' ' || *cur == '\t') cur++;
  if (strnicmp_ci(cur, str_comment, 2) == 0) return;
  len = strlen(cur);
  if (len == 0) return;
  for (row = 0; row < 16; row++) args[row][0] = 0;
  {
    unsigned short *count = (unsigned short *)(param_1 + 6);
    entry = (short *)(*(int *)(param_1 + 0x28) + *count * 8);
    (*count)++;
  }
  cur = read_token(cur, word);
  kw = find_keyword(word);
  if (kw >= 0) {
    scan = cur;
    while (*scan == ' ' || *scan == '\t') scan++;
    *entry = kw;
    cur = scan;
    while (*cur != ')') {
      cur++;
      while (*cur == ' ' || *cur == '\t') cur++;
      scan = cur; start = cur; end = cur;
      {
        bool in_quote = false;
        for (; *scan && (in_quote || (*scan != ',' && *scan != ')')); scan++) {
          if (*scan == '"') in_quote = !in_quote;
          if (*scan != ' ' && *scan != '\t') end = scan + 1;
        }
      }
      memcpy(args[(unsigned short)entry[1]], start, end - start);
      args[(unsigned short)entry[1]][end - start] = 0;
      entry[1]++;
      cur = scan;
    }
  } else if (stricmp_ci(word, str_if) == 0) {
    *entry = find_keyword(D_001D87CC);
    while (*cur == ' ' || *cur == '\t') cur++;
    scan = read_token(cur, word);
    strcpy(args[(unsigned short)entry[1]], word);
    entry[1]++;
    end = scan;
    while (*end == ' ' || *end == '\t') end++;
    end = read_token(end, word);
    strcpy(args[(unsigned short)entry[1]], "\"");
    strcat(args[(unsigned short)entry[1]], word);
    strcat(args[(unsigned short)entry[1]], "\"");
    entry[1]++;
    start = end;
    while (*start == ' ' || *start == '\t') start++;
    start = read_token(start, word);
    strcpy(args[(unsigned short)entry[1]], word);
    entry[1]++;
    scan = start;
    while (*scan == ' ' || *scan == '\t') scan++;
    start = read_token(scan, word);
    while (*start == ' ' || *start == '\t') start++;
  } else if (stricmp_ci(word, str_else) == 0) {
    *entry = find_keyword(D_001D87BC);
    while (*cur == ' ' || *cur == '\t') cur++;
  } else if (stricmp_ci(word, str_endif) == 0) {
    *entry = find_keyword(D_001D87B0);
  } else {
    *entry = find_keyword(D_001D87AC);
    strcpy(args[(unsigned short)entry[1]], word);
    entry[1]++;
    tail = skip_blanks(cur);
    tail = read_token(tail, word);
    tail = skip_blanks(tail);
    tail = read_token(tail, word);
    strcpy(args[(unsigned short)entry[1]], word);
    entry[1]++;
    start = skip_blanks(tail);
    if (*start) {
      *entry = find_keyword(D_001D87A8);
      end = read_token(start, word);
      strcpy(args[(unsigned short)entry[1]], "\"");
      strcat(args[(unsigned short)entry[1]], word);
      strcat(args[(unsigned short)entry[1]], "\"");
      entry[1]++;
      read_token(skip_blanks(end), word);
      strcpy(args[(unsigned short)entry[1]], word);
      entry[1]++;
    }
  }
  _func_00117100();
  *(int *)(entry + 2) = _func_00116A90((unsigned short)entry[1] << 2, 1, 1);
  _func_00117130();
  for (kw = 0; kw < (unsigned short)entry[1]; kw++) {
    *(int *)(*(int *)(entry + 2) + kw * 4) = string_pool_add(g_string_pool, args[kw]);
  }
  *(unsigned *)(param_1 + 0x2c) += (unsigned short)entry[1];
}
int func_000AE8D0(int *p) { int x = ++p[5]; return x * 0x34 + p[6] - 0x34; }

void func_000AE8F0(int param_1, undefined4 *param_2)
{
  int string_pool_add(...);
  extern undefined4 g_string_pool;
  undefined4 uVar1;
  
  uVar1 = string_pool_add(g_string_pool,*param_2);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}

#pragma optimize("y", on)
void func_000AE910(undefined4 *state, undefined4 *args)
{
    int string_pool_add(...);
    extern undefined4 g_string_pool;
    state[3] = string_pool_add(g_string_pool, *args);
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
    int string_pool_add(...);
    extern undefined4 g_string_pool;
    int i = func_0013E9DB(args[0]) - 1;
    switch (func_00107700(*(int *)(p + 4), i)) {
    case 0:
        *(float *)(p + i * 16 + 0x14) = (float)func_0013E9E0(args[1]);
        break;
    case 1:
        *(int *)(p + i * 16 + 0x14) = string_pool_add(g_string_pool, args[1]);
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
  int string_pool_add(...);
  extern undefined4 g_string_pool;
  undefined4 uVar1;
  
  uVar1 = string_pool_add(g_string_pool,*param_2);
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
    int string_pool_add(...);
    extern undefined4 g_string_pool;
    state[16] = string_pool_add(g_string_pool, *args);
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
    int heap_free(...);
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
    heap_free(e[4]);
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
    int string_pool_add(...);
    extern undefined4 g_string_pool;
    int *entry = (int *)(state[12] + state[11] * 0x14);
    entry[1] = string_pool_add(g_string_pool, *args);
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

// Sets one named property on an object's property list: finds the property's
// descriptor by name (case-insensitive), then stores the value from args in the
// layout the descriptor's type asks for (float, string pool index or vector).
void _func_000AED30(int owner, int *args)
{
    extern int D_003104B0;
    int func_0011BDD0(...), func_00117100(...), func_00117130(...), string_pool_add(...), stricmp_ci(...), func_0013E9DB(...);
    float func_0013E9E0(...);
    int *slot;
    int *prop;
    unsigned short prop_index;
    int desc;
    unsigned int idx;
    int desc_off;
    int byte_off;

    slot = (int *)(*(int *)(owner + 0x30) + *(int *)(owner + 0x2c) * 0x14);
    prop_index = *(unsigned short *)((int)slot + 0xe);
    prop = (int *)(slot[4] + (unsigned int)prop_index * 0x18);
    *(unsigned short *)((int)slot + 0xe) = prop_index + 1;
    desc = func_0011BDD0(*slot, 1);
    if (*(short *)(desc + 4) != 0) {
        func_00117100();
        *prop = string_pool_add(D_003104B0, *args);
        func_00117130();
        idx = 0;
        if (idx < *(unsigned short *)(desc + 4)) {
            byte_off = 0;
            do {
                if (stricmp_ci(*args, *(int *)(*(int *)(desc + 8) + byte_off)) == 0) break;
                idx++;
                byte_off = byte_off + 0x18;
            } while (idx < *(unsigned short *)(desc + 4));
        }
        desc_off = idx * 0x18;
        *(unsigned short *)((int)prop + 6) = *(unsigned short *)(*(int *)(desc + 8) + desc_off + 6);
        switch (*(unsigned short *)(*(int *)(desc + 8) + desc_off + 6)) {
        case 0:
            *(float *)(prop + 2) = func_0013E9E0(args[1]);
            break;
        case 1:
            func_00117100();
            prop[2] = string_pool_add(D_003104B0, args[1]);
            func_00117130();
            break;
        case 2:
            *(float *)(prop + 2) = func_0013E9E0(args[1]);
            *(float *)(prop + 3) = func_0013E9E0(args[2]);
            *(float *)(prop + 4) = func_0013E9E0(args[3]);
            if (args[4] != 0) {
                *(float *)(prop + 5) = func_0013E9E0(args[4]);
            } else {
                prop[5] = 0;
            }
            break;
        case 3:
            prop[2] = func_0013E9DB(args[1]);
            prop[3] = func_0013E9DB(args[2]);
            *(float *)(prop + 4) = func_0013E9E0(args[3]);
            break;
        }
        *(short *)(*slot + 0x2a) = *(short *)(*slot + 0x2a) - 1;
    }
}

void func_000AEF00(int p, char **args)
{
    char *func_0013E600(...);
    int string_pool_add(...);
    extern char D_001D73E4[];
    extern int g_string_pool;
    int *e = (int *)(*(int *)(p + 0x30) + *(int *)(p + 0x2c) * 0x14);
    char buf[128];
    char *s;
    strcpy(buf, args[0]);
    s = func_0013E600(buf, D_001D73E4);
    if (s)
        *s = 0;
    e[2] = string_pool_add(g_string_pool, buf);
}

undefined4 *func_000AEF70(undefined4 arg)
{
    int func_00125E80(...);
    int string_pool_add(...);
    extern undefined4 g_string_pool;
    undefined4 *entry;
    func_00125E80(arg, &entry);
    *entry = string_pool_add(g_string_pool, arg);
    return entry;
}

