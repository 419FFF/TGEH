/* 10 functions from 0x000D8500 to 0x000D9430, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

int func_000D74D0(...);
static inline bool func_000D8500_blocked(int *grid, char x, char y)
{
    if (x >= 0 && x < 16 && y >= 0 && y < 12) {
        int *c = grid + (x * 12 + y) * 3;
        if (c[1] != 0x14 && !(char)func_000D74D0(c))
            return true;
    }
    return false;
    /* x1 kept in a stack slot by the original */
}

uint func_000D8500(int param_1, char x, char y)
{
  int *grid = (int *)param_1;
  uint r = 0;
  char x1 = x + 1;
  if (func_000D8500_blocked(grid, x1, y)) r = 1;
  y++;
  if (func_000D8500_blocked(grid, x, y)) r |= 2;
  if (func_000D8500_blocked(grid, x1, y)) r |= 4;
  return r;
}

struct DigCell { int kind; int tile; char variant; };
struct DigRoom { DigCell cells[16][12]; };
struct DigPos { char row, col, x, y; };
struct DigWorld { int unk0; DigRoom rooms[4][6]; DigPos player; };
extern int _D_001E5468[];

static __forceinline void dig_retile(DigRoom *room, char x, char y)
{
    if (x >= 0 && x < 16 && y >= 0 && y < 12) {
        DigCell *c = &room->cells[x][y];
        if (c->tile != 0x14 && !(char)func_000D74D0(c))
            c->tile = _D_001E5468[(char)func_000D8500((int)room, x, y)];
    }
}

static __forceinline bool dig_solid(DigCell *c)
{
    return c->tile == 0x14 || (char)func_000D74D0(c);
}

static __forceinline bool dig_open(DigCell *c)
{
    if (c->tile == 0x14) return false;
    return !(char)func_000D74D0(c);
}

static __forceinline bool dig_inside(char x, char y)
{
    return x >= 0 && x < 16 && y >= 0 && y < 12;
}

static __forceinline DigCell *dig_cell(DigRoom *room, char x, char y)
{
    return &room->cells[x][y];
}

static __forceinline bool dig_open_at(DigRoom *room, char x, char y)
{
    if (x >= 0 && x < 16 && y >= 0 && y < 12) {
        DigCell *c = &room->cells[x][y];
        return c->tile != 0x14 && !(char)func_000D74D0(c);
    }
    return false;
}

void _func_000D85F0(char *param_1, char param_2)
{
    extern int D_0031E508;
    extern int D_001E5468[];
    int func_000D74D0(...);
    int *iVar1;
    int iVar3;
    int iVar4;
    char cVar5;
    char cVar7;

    iVar4 = D_0031E508;
    iVar3 = ((int)param_1[1] + *param_1 * 6) * 0x900 + 4 + D_0031E508;
    if (param_2 != '\0') {
        cVar7 = param_1[3];
        cVar5 = func_000D8500(iVar3, param_1[2], cVar7);
        *(int *)(iVar3 + 4 + ((int)cVar7 + param_1[2] * 0xc) * 0xc) = D_001E5468[cVar5];
    }
    cVar7 = param_1[2];
    cVar5 = param_1[3] - 1;
    if (cVar7 >= 0 && cVar7 < 0x10 && cVar5 >= 0 && cVar5 < 0xc) {
        iVar1 = (int *)(iVar3 + ((int)cVar5 + cVar7 * 0xc) * 0xc);
        if (iVar1[1] != 0x14 && !(char)func_000D74D0(iVar1)) {
            cVar7 = func_000D8500(iVar3, cVar7, cVar5);
            iVar1[1] = D_001E5468[cVar7];
        }
    }
    cVar7 = param_1[3];
    cVar5 = param_1[2] - 1;
    if (cVar5 >= 0 && cVar5 < 0x10 && cVar7 >= 0 && cVar7 < 0xc) {
        iVar1 = (int *)(iVar3 + ((int)cVar7 + cVar5 * 0xc) * 0xc);
        if (iVar1[1] != 0x14 && !(char)func_000D74D0(iVar1)) {
            cVar7 = func_000D8500(iVar3, cVar5, cVar7);
            iVar1[1] = D_001E5468[cVar7];
        }
    }
    cVar7 = param_1[2] - 1;
    cVar5 = param_1[3] - 1;
    if (cVar7 >= 0 && cVar7 < 0x10 && cVar5 >= 0 && cVar5 < 0xc) {
        iVar1 = (int *)(iVar3 + ((int)cVar5 + cVar7 * 0xc) * 0xc);
        if (iVar1[1] != 0x14 && !(char)func_000D74D0(iVar1)) {
            cVar7 = func_000D8500(iVar3, cVar7, cVar5);
            iVar1[1] = D_001E5468[cVar7];
        }
    }
    if (param_2 != '\0') {
        *(int *)(iVar4 + 0xd804) = *(int *)param_1;
    }
}

void func_000D87B0(char *param_1)
{
  extern int D_0031E508;
  extern int D_00307DB4;
  extern char D_0031E50C;
  extern undefined D_001DB248;
  extern undefined D_001DB23C;
  char *func_000D72B0(char *a, char *b, char c, char d);
  int func_000D85F0(char *a, int b);
  int func_000D88D0(void *a);
  int sound_find(int a, void *b);
  int sound_play(int a, int b);
  char *puVar1;
  int iVar2;
  int *piVar3;
  int uVar4;
  char cVar5;
  char cVar6;
  char local_4[4];

  iVar2 = D_0031E508;
  cVar5 = 0;
  do {
    if (*(char *)(iVar2 + 0xeecc + cVar5 * 0xc) == 0) {
      puVar1 = (char *)(iVar2 + 0xeecc + cVar5 * 0xc);
      if (puVar1 != 0) {
        *puVar1 = 1;
        *(int *)(puVar1 + 8) = D_00307DB4;
        *(int *)(puVar1 + 1) = *(int *)param_1;
        uVar4 = *(int *)(iVar2 + 0xd804);
        cVar5 = -1;
        do {
          cVar6 = -1;
          do {
            if ((cVar6 | cVar5) != 0) {
              piVar3 = (int *)func_000D72B0(param_1,local_4,cVar6,cVar5);
              if ((piVar3[1] == 0x14) && (D_0031E50C == 0)) {
                piVar3[1] = 0;
                func_000D85F0(local_4,1);
                *(int *)(iVar2 + 0xd804) = uVar4;
              }
              else if (*piVar3 == 3) {
                func_000D88D0(&D_001DB248);
              }
            }
            cVar6 = cVar6 + 1;
          } while (cVar6 < 2);
          cVar5 = cVar5 + 1;
        } while (cVar5 < 2);
        sound_play(sound_find(*(int *)(iVar2 + 0xefec),&D_001DB23C), 0);
      }
      return;
    }
    cVar5 = cVar5 + 1;
  } while (cVar5 < 10);
  return;
}

void func_000D88D0(int param_1)
{
  extern int D_0031E508;
  extern int D_00307DB4;
  int func_000D87B0(...);
  int sound_find(...);
  int sound_play(...);
  int base = D_0031E508;
  char *p;
  *(char *)(base + 0xda98) = 0;
  *(int *)(base + 0xda9c) = D_00307DB4;
  p = (char *)(base + 0xd804);
  *(int *)(D_0031E508 + 4 + ((((p[0] * 6 + p[1]) * 16 + p[2]) * 12 + p[3]) * 12)) = 0;
  func_000D87B0(p);
  sound_play(sound_find(*(int *)(D_0031E508 + 0xefec), param_1), 0);
}

void _func_000D8960(void)
{
  extern int D_0031E508;
  extern char D_001DB254[];
  int func_00126EC0(...);
  int func_000D73E0(...);
  int func_000D7450(...);
  int func_00127C30(...);
  int func_000D85F0(...);
  int tga;
  int base;
  int local_c, local_14, iVar3, iVar5;
  int *local_8, *local_10, *local_18, *p;
  int a, b, c, d;
  int col;
  unsigned char *src;
  char k[4];

  base = D_0031E508;
  tga = func_00126EC0(D_001DB254);
  local_8 = (int *)(base + 8);
  a = 0;
  local_c = 0;
  do {
    b = 0;
    k[1] = (char)a;
    local_14 = local_c;
    local_10 = local_8;
    do {
      c = 0;
      k[0] = (char)b;
      local_18 = local_10;
      d = 0;
      k[3] = 0;
      iVar3 = local_14;
      p = local_10;
      iVar5 = local_14;
L_top:
      do {
        *(char *)(p + 1) = 0;
        src = (unsigned char *)(*(int *)(tga + 0x30) + iVar5);
        col = (src[0] << 16) | (src[1] << 8) | src[2];
        switch (col) {
        case 0:
          *p = 0;
          p[-1] = 0;
          break;
        case 0xff:
          *p = 0;
          p[-1] = 2;
          func_000D7450(b, a, d, c);
          break;
        case 0xf4f9:
          *p = 0x14;
          p[-1] = 1;
          func_000D73E0(b, a, d, c);
          break;
        case 0x582ff:
          *p = 0x15;
          p[-1] = 0;
          break;
        case 0x6ea4c8:
          *p = 0x14;
          p[-1] = 0;
          break;
        case 0x7a7a7a:
          *p = 0x13;
          *(char *)(p + 1) = 1;
          p[-1] = 0;
          break;
        case 0x7b7b7b:
          *p = 0xd;
          p[-1] = 0;
          break;
        case 0x7c7c7c:
          *p = 9;
          p[-1] = 0;
          break;
        case 0x7d7d7d:
          *p = 0x12;
          *(char *)(p + 1) = 2;
          p[-1] = 0;
          break;
        case 0x7e7e7e:
          *p = 0x11;
          *(char *)(p + 1) = 2;
          p[-1] = 0;
          break;
        case 0x7f7f7f:
          *p = 0x10;
          *(char *)(p + 1) = 3;
          p[-1] = 0;
          break;
        case 0x808080:
          *p = 0xf;
          *(char *)(p + 1) = 1;
          p[-1] = 0;
          break;
        case 0x818181:
          *p = 8;
          p[-1] = 0;
          break;
        case 0x828282:
          *p = 7;
          p[-1] = 0;
          break;
        case 0x838383:
          *p = 0xb;
          p[-1] = 0;
          break;
        case 0x848484:
          *p = 0xc;
          p[-1] = 0;
          break;
        case 0x858585:
          *p = 0xa;
          p[-1] = 0;
          break;
        }
        k[2] = (char)d;
        func_000D85F0(k, 0);
        d++;
        iVar5 += 4;
        p += 0x24;
      } while (d < 0x10);
      c++;
      p = local_18 + 3;
      iVar3 += 0x100;
      local_18 = p;
      if (c < 0xc) {
        d = 0;
        k[3] = (char)c;
        iVar5 = iVar3;
        goto L_top;
      }
      b++;
      local_14 += 0x40;
      local_10 += 0xd80;
    } while (b < 4);
    local_c += 0xc00;
    a++;
    local_8 += 0x240;
  } while (local_c < 0x4800);
  func_00127C30(tga);
}

void _func_000D8C60(void)
{
    extern int D_0031E508;
    extern char D_001DB248;
    int *func_000D72B0(...);
    char func_000D7FE0(...);
    char func_000D74D0(int *);
    void func_000D7870(...);
    void func_000D8020(...);
    void func_000D83C0(...);
    void func_000D87B0(...);
    void func_000D88D0(...);
    void func_000D79D0(...);
    struct Faller { int pos; int next; int state; int uC; int count; };
    struct World { char pad[0xdce8]; Faller fallers[150]; };
    World *g = (World *)D_0031E508;

    for (int i = 0; i < 150; i++) {
        Faller *f = &g->fallers[i];
        if (++f->count >= 2) {
            f->count = 0;
            switch (f->state) {
            case 2: {
                int *below = func_000D72B0(&f->pos, &f->next, 0, 1);
                if (func_000D7FE0(below)) {
                    f->state = 3;
                } else if (*below == 1) {
                    int *left = func_000D72B0(&f->pos, &f->next, -1, 0);
                    int *leftBelow = func_000D72B0(&f->pos, &f->next, -1, 1);
                    int *right = func_000D72B0(&f->pos, &f->next, 1, 0);
                    int *rightBelow = func_000D72B0(&f->pos, &f->next, 1, 1);
                    if (func_000D7FE0(left) && func_000D7FE0(leftBelow))
                        f->state = 4;
                    else if (func_000D7FE0(right) && func_000D7FE0(rightBelow))
                        f->state = 5;
                }
                break;
            }
            case 3: {
                int *below = func_000D72B0(&f->pos, &f->next, 0, 1);
                bool landed = false;
                if (below[1] == 0x14 || func_000D74D0(below)) {
                    func_000D87B0(&f->pos);
                    func_000D7870(f);
                    landed = true;
                } else {
                    switch (*below) {
                    case 1:
                        func_000D87B0(&f->pos);
                        func_000D7870(f);
                        landed = true;
                        break;
                    case 2:
                        func_000D8020(&f->next);
                        func_000D87B0(&f->next);
                        func_000D7870(f);
                        landed = true;
                        break;
                    case 3:
                        func_000D88D0(&D_001DB248);
                        func_000D7870(f);
                        landed = true;
                        break;
                    }
                }
                if (!landed) {
                    func_000D79D0(&f->pos, &f->next, 1);
                    f->pos = f->next;
                }
                break;
            }
            case 4:
            case 5:
                func_000D83C0(f);
                break;
            }
        }
    }
}

void func_000D8E30(undefined4 *param_1, undefined4 param_2)
{
  int func_000D72B0(...);
  int func_000D88D0(...);
  extern undefined D_001DB268;
  int func_000D7FE0(...);
  int func_000D79D0(...);
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 local_10 [4];
  
  puVar2 = param_1;
  puVar1 = param_1 + 1;
  local_10[0] = 3;
  local_10[1] = 2;
  local_10[2] = 0;
  local_10[3] = 1;
  piVar4 = (int *)func_000D72B0(puVar1,&param_1,0,0);
  if (*piVar4 == 3) {
    func_000D88D0(((undefined *)&D_001DB268));
  }
  cVar3 = func_000D7FE0(param_2);
  if (cVar3 != '\0') {
    func_000D79D0(puVar2,puVar1,2);
    *puVar2 = *puVar1;
    return;
  }
  puVar2[3] = local_10[puVar2[3]];
  return;
}

void func_000D8EC0(void)
{
  extern int D_0031E508, D_00313B34, D_00313AD0, D_00307D08, D_00307DB4;
  extern float D_001D27B8, D_001D288C, D_001D27EC;
  extern char D_001DB278[];
  int sound_find(...); int sound_play(...); int func_000D74D0(...);
  int func_000D8410(...); int func_000D79D0(...); int func_000D85F0(...);
  int i = D_0031E508;
  char dir = -1;
  int cnt = *(int *)(i + 0xda94) + 1;
  int dirw = 0xff;
  int packed;
  char *p = (char *)&packed;
  int iv[2];
  float *fv = (float *)iv;
  short dx, dy;
  *(int *)(i + 0xda94) = cnt;
  if (*(char *)(i + 0xda98) == 0) return;
  packed = *(int *)(i + 0xd804);
  {
    char *a = (char *)(*(int *)(D_00307D08 + 0x10) + D_00313B34 * 0x18);
    char *b = (char *)(*(int *)(D_00307D08 + 0x10) + D_00313AD0 * 0x18);
    iv[0] = *(int *)a;
    dx = *(short *)(a + 0x10);
    iv[1] = *(int *)b;
    dy = -*(short *)(b + 0x10);
  }
  if (dy == 0 && dx == 0 && fv[0] == D_001D27B8 && fv[1] == D_001D27B8) {
    char *q = (char *)*(int *)(D_00307D08 + 0x10);
    fv[0] = *(float *)(q + 0x138) - *(float *)(q + 0x120);
    dx = *(short *)(q + 0x148) - *(short *)(q + 0x130);
    dy = *(short *)(q + 0x118) - *(short *)(q + 0x100);
    fv[1] = *(float *)(q + 0xf0) - *(float *)(q + 0x108);
  }
  if (dy == 0 && dx == 0) {
    if (*(char *)(i + 0xda91) == 0 || cnt < 4) goto common;
    *(int *)(i + 0xda94) = 0;
    if (fv[0] < D_001D288C) { dx = -1; goto common; }
    if (fv[0] > D_001D27EC) { dx = 1; goto common; }
    if (fv[1] < D_001D288C) { dy = 1; goto common; }
    if (fv[1] > D_001D27EC) { dy = -1; goto common; }
    *(char *)(i + 0xda91) = 0;
  } else {
    *(char *)(i + 0xda91) = 1;
    *(int *)(i + 0xda94) = 0;
  }
common:
  if (dx != 0) {
    int v = p[2] + dx;
    if (v < 0) {
      if (p[0] <= 0) goto end;
      p[0]--; p[2] = 15; dir = 2;
    } else if (v < 16) {
      p[2] += (char)dx; dir = (dx >= 0) + 2;
    } else {
      if (p[0] >= 3) goto end;
      p[0]++; p[2] = 0; dir = 3;
    }
  } else if (dy != 0) {
    int v = p[3] + dy;
    if (v < 0) {
      if (p[1] <= 0) goto end;
      p[1]--; p[3] = 11; dir = 1;
    } else if (v < 12) {
      if (p[1] == 0 && v < 1) goto end;
      p[3] += (char)dy; dir = dy < 0;
    } else {
      if (p[1] >= 5) goto end;
      p[1]++; p[3] = 0; dir = 0;
    }
  } else goto end;
  *(char *)&dirw = dir;
end:
  if (p[0] != *(char *)(i + 0xd804) || p[1] != *(char *)(i + 0xd805))
    *(int *)(i + 0xd808) = packed;
  if (dir >= 0) {
    int idx = p[3] + ((p[1] + p[0] * 6) * 16 + p[2]) * 12;
    int *q = (int *)(i + 4 + idx * 12);
    if (q[1] == 0x14)
      sound_play(sound_find(*(int *)(i + 0xefec), D_001DB278, 0));
    if ((char)func_000D74D0(q) == 0) {
      switch (*q) {
      case 0:
        *(int *)(i + 0xda8c) = D_00307DB4;
        *(char *)(i + 0xda90) = dir;
        if ((char)func_000D79D0(i + 0xd804, &packed, 3) == 0)
          func_000D85F0(&packed, 1);
        break;
      case 1:
        if ((char)func_000D8410(&packed, dirw) != 0) {
          func_000D79D0(i + 0xd804, &packed, 3);
          func_000D85F0(&packed, 1);
        }
        break;
      }
    }
  }
}

void func_000D9230(void){extern int D_0031E508;extern float D_00307DB4;int func_000D8960(...);int func_000D85F0(...);char*base=(char*)D_0031E508;int i;for(i=0;i<0x96;i++){*(char*)(base+0xdcf4+i*20)=0;*(int*)(base+0xdcf0+i*20)=0;}for(i=0;i<0x32;i++){*(char*)(base+0xe964+i*28)=0;*(int*)(base+0xe95c+i*28)=0;*(int*)(base+0xe960+i*28)=3;*(int*)(base+0xe96c+i*28)=0;}func_000D8960();*(float*)(base+0xda8c)=D_00307DB4+160.0f;*(char*)(base+0xd804)=*(char*)(base+0xd808);*(char*)(base+0xd805)=*(char*)(base+0xd809);*(int*)(base+0xda94)=0;*(char*)(base+0xda98)=1;*(char*)(base+0xd806)=*(char*)(base+0xd80a);*(char*)(base+0xd807)=*(char*)(base+0xd80b);func_000D85F0(base+0xd804,1);}

void func_000D92E0(void)
{
    extern int D_0031E508;
    int *func_000D72B0(int *, int *, int, int);
    char func_000D74D0(int *);
    int dir[4] = { 2, 3, 1, 0 };
    int scratch;
    struct Probe { int pos; int *cell; };
    Probe probe[2];
    int *&hit = probe[1].cell;
    int *&nxt = probe[0].cell;
    struct Walker { int pos; int next; int active; int dir; char u10; char turned; int count; int u18; };
    struct World { char pad[0xe954]; Walker walkers[50]; };
    World *g = (World *)D_0031E508;

    for (int i = 0; i < 50; i++) {
        Walker *w = &g->walkers[i];
        w->count++;
        if (w->active != 0 && w->count >= 3) {
            w->count = 0;
            switch (w->dir) {
            case 1:
                hit = func_000D72B0(&w->pos, &scratch, 1, 0);
                nxt = func_000D72B0(&w->pos, &w->next, 0, -1);
                break;
            case 0:
                hit = func_000D72B0(&w->pos, &scratch, -1, 0);
                nxt = func_000D72B0(&w->pos, &w->next, 0, 1);
                break;
            case 2:
                hit = func_000D72B0(&w->pos, &scratch, 0, -1);
                nxt = func_000D72B0(&w->pos, &w->next, -1, 0);
                break;
            case 3:
                hit = func_000D72B0(&w->pos, &scratch, 0, 1);
                nxt = func_000D72B0(&w->pos, &w->next, 1, 0);
                break;
            }
            if (hit[1] == 0x14 || *hit == 2 || *hit == 1 || func_000D74D0(hit)) {
                func_000D8E30((undefined4 *)w, (undefined4)nxt);
                w->turned = 1;
            } else if (w->turned == 1) {
                w->dir = dir[w->dir];
                w->turned = 0;
            } else {
                func_000D8E30((undefined4 *)w, (undefined4)nxt);
            }
        }
    }
}
