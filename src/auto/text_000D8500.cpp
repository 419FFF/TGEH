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
  if (func_000D8500_blocked(grid, x + 1, y)) r = 1;
  if (func_000D8500_blocked(grid, x, y + 1)) r |= 2;
  if (func_000D8500_blocked(grid, x + 1, y + 1)) r |= 4;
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

static __forceinline void dig_update(DigRoom *room, const char &x, char y)
{
    room->cells[x][y].tile = _D_001E5468[(char)func_000D8500((int)room, x, y)];
}

static __forceinline bool dig_open_at(DigRoom *room, char x, char y)
{
    if (x >= 0 && x < 16 && y >= 0 && y < 12) {
        DigCell *c = &room->cells[x][y];
        return c->tile != 0x14 && !(char)func_000D74D0(c);
    }
    return false;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

void _func_000D85F0(char *param_1, char param_2)
{
    extern int D_0031E508;
    DigPos *pos = (DigPos *)param_1;
    DigWorld *world = (DigWorld *)D_0031E508;
    DigRoom *room = &world->rooms[0][pos->row * 6 + pos->col];
    DigCell *c;
    char x, y;

    if (param_2) {
        int x0 = pos->x;
        char y0 = pos->y;
        int mask = (char)func_000D8500(x0 ? (int)room : (int)room, pos->x, pos->y);
        c = room->cells[pos->x];
        c[y0].tile = _D_001E5468[mask];
    }
    x = pos->x;
    y = pos->y - 1;
    if (dig_inside(x, y)) {
        c = &room->cells[x][y];
        if (c->tile != 0x14 && !(char)func_000D74D0(c)) {
            if ((int)c & 1) _ReadWriteBarrier(); else _ReadWriteBarrier();
            if ((int)c & 2) _ReadWriteBarrier(); else _ReadWriteBarrier();
            if ((int)c & 4) _ReadWriteBarrier(); else _ReadWriteBarrier();
            c->tile = _D_001E5468[(char)func_000D8500((int)room, x, y)];
        }
    }
    x = pos->x - 1;
    y = pos->y;
    if (dig_inside(x, y)) {
        c = &room->cells[x][y];
        if (c->tile != 0x14 && !(char)func_000D74D0(c)) {
            if ((int)c & 1) _ReadWriteBarrier(); else _ReadWriteBarrier();
            if ((int)c & 2) _ReadWriteBarrier(); else _ReadWriteBarrier();
            if ((int)c & 4) _ReadWriteBarrier(); else _ReadWriteBarrier();
            c->tile = _D_001E5468[(char)func_000D8500((int)room, x, y)];
        }
    }
    x = pos->x - 1;
    y = pos->y - 1;
    if (dig_inside(x, y)) {
        c = &room->cells[x][y];
        if (c->tile != 0x14 && !(char)func_000D74D0(c)) {
            if ((int)c & 1) _ReadWriteBarrier(); else _ReadWriteBarrier();
            if ((int)c & 2) _ReadWriteBarrier(); else _ReadWriteBarrier();
            if ((int)c & 4) _ReadWriteBarrier(); else _ReadWriteBarrier();
            c->tile = _D_001E5468[(char)func_000D8500((int)room, x, y)];
        }
    }
    if (param_2)
        world->player = *pos;
}

void func_000D87B0(char *param_1)
{
  extern int D_0031E508;
  extern int g_game_time;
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
        *(int *)(puVar1 + 8) = g_game_time;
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
  extern int g_game_time;
  int func_000D87B0(...);
  int sound_find(...);
  int sound_play(...);
  int base = D_0031E508;
  char *p;
  *(char *)(base + 0xda98) = 0;
  *(int *)(base + 0xda9c) = g_game_time;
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
  int func_000D85F0(DigPos *, int);
  struct Pixel { static __forceinline int Rgb(const unsigned char *p) { return (p[0] << 16) | (p[1] << 8) | p[2]; } };
  DigWorld *world = (DigWorld *)D_0031E508;
  int image = func_00126EC0(D_001DB254);
  DigPos pos;
  int row, col, x, y;

  for (col = 0; col < 6; col++) {
    for (row = 0, pos.col = col; row < 4; row++) {
      for (y = 0, pos.row = row; y < 12; y++) {
        for (x = 0, pos.y = y; x < 16; x++) {
          world->rooms[row][col].cells[x][y].variant = 0;
          unsigned char *src = (unsigned char *)(*(int *)(image + 0x30) + col * 0xc00 + y * 0x100 + row * 0x40 + x * 4);
          DigCell *cell = &world->rooms[row][col].cells[x][y];
          switch (Pixel::Rgb(src)) {
          case 0xff:
            cell->tile = 0;
            cell->kind = 2;
            func_000D7450(row, col, x, y);
            break;
          case 0:
            cell->tile = 0;
            cell->kind = 0;
            break;
          case 0xf4f9:
            cell->tile = 0x14;
            cell->kind = 1;
            func_000D73E0(row, col, x, y);
            break;
          case 0x582ff:
            cell->tile = 0x15;
            cell->kind = 0;
            break;
          case 0x6ea4c8:
            cell->tile = 0x14;
            cell->kind = 0;
            break;
          case 0x7c7c7c:
            cell->tile = 9;
            cell->kind = 0;
            break;
          case 0x7b7b7b:
            cell->tile = 0xd;
            cell->kind = 0;
            break;
          case 0x7a7a7a:
            cell->tile = 0x13;
            cell->variant = 1;
            cell->kind = 0;
            break;
          case 0x7d7d7d:
            cell->tile = 0x12;
            cell->variant = 2;
            cell->kind = 0;
            break;
          case 0x7f7f7f:
            cell->tile = 0x10;
            cell->variant = 3;
            cell->kind = 0;
            break;
          case 0x7e7e7e:
            cell->tile = 0x11;
            cell->variant = 2;
            cell->kind = 0;
            break;
          case 0x808080:
            cell->tile = 0xf;
            cell->variant = 1;
            cell->kind = 0;
            break;
          case 0x818181:
            cell->tile = 8;
            cell->kind = 0;
            break;
          case 0x828282:
            cell->tile = 7;
            cell->kind = 0;
            break;
          case 0x858585:
            cell->tile = 0xa;
            cell->kind = 0;
            break;
          case 0x848484:
            cell->tile = 0xc;
            cell->kind = 0;
            break;
          case 0x838383:
            cell->tile = 0xb;
            cell->kind = 0;
            break;
          }
          pos.x = x;
          func_000D85F0(&pos, 0);
        }
      }
    }
  }
  func_00127C30(image);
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
  struct Cursor { signed char page, row, x, y; };
  struct Item { int type; int id; int unk8; };
  struct Work {
    int unk0;
    Item grid[4][6][16][12];
    Cursor cur;
    Cursor prev;
    char padD80C[0xda8c - 0xd80c];
    int unkDA8C;
    char unkDA90;
    char unkDA91;
    int unkDA94;
    char unkDA98;
    char padDA99[0xefec - 0xda99];
    int unkEFEC;
  };
  struct Pad { float x; char pad4[0xc]; short held; char pad12[6]; };
  struct PadSys { char pad0[0x10]; Pad *pads; };
  extern int D_0031E508, D_00313B34, D_00313AD0, D_00307D08, g_game_time;
  extern float float_0_0;
  extern char D_001DB278[];
  int func_001031C0(...);
  void func_00103990(...);
  char func_000D74D0(Item *);
  char func_000D8410(Cursor *, char);
  char func_000D79D0(Cursor *, Cursor *, int);
  void func_000D85F0(Cursor *, int);
  struct C { static __forceinline void next(int &out, int &v) { out = v + 1; v = out; } };
  char dir = -1;
  Work *w = (Work *)D_0031E508;
  Cursor cur;
  short x, y;
  float fx, fy;

  int count = ++w->unkDA94;
  if (!w->unkDA98)
    return;
  cur = w->cur;
  x = ((PadSys *)D_00307D08)->pads[D_00313B34].held;
  y = -((PadSys *)D_00307D08)->pads[D_00313AD0].held;
  fx = ((PadSys *)D_00307D08)->pads[D_00313B34].x;
  fy = ((PadSys *)D_00307D08)->pads[D_00313AD0].x;
  if (!(x | y) && fx == 0.0f && fy == 0.0f) {
    Pad *pads = ((PadSys *)D_00307D08)->pads;
    x = pads[13].held;
    x = x - pads[12].held;
    y = pads[11].held;
    y = y - pads[10].held;
    fx = pads[13].x;
    fx -= pads[12].x;
    fy = pads[10].x;
    fy -= pads[11].x;
  }
  if (!(x | y)) {
    if (w->unkDA91 && count >= 4) {
      w->unkDA94 = 0;
      if (fx < -0.5f)
        x = -1;
      else if (fx > 0.5f)
        x = 1;
      else if (fy < -0.5f)
        y = 1;
      else if (fy > 0.5f)
        y = -1;
      else
        w->unkDA91 = 0;
    }
  } else {
    w->unkDA91 = 1;
    w->unkDA94 = 0;
  }
  if (x != 0) {
    if (cur.x + x < 0) {
      if (cur.page > 0) {
        cur.page--;
        cur.x = 15;
        dir = 2;
      }
    } else if (cur.x + x >= 16) {
      if (cur.page < 3) {
        cur.page++;
        cur.x = 0;
        dir = 3;
      }
    } else {
      cur.x += x;
      dir = (x >= 0) + 2;
    }
  } else if (y != 0) {
    if (cur.y + y < 0) {
      if (cur.row > 0) {
        cur.row--;
        cur.y = 11;
        dir = 1;
      }
    } else if (cur.y + y >= 12) {
      if (cur.row < 5) {
        cur.row++;
        cur.y = 0;
        dir = 0;
      }
    } else if (cur.row != 0 || cur.y + y >= 1) {
      cur.y += y;
      dir = y < 0;
    }
  }
  signed char page = cur.page;
  if (page != w->cur.page || cur.row != w->cur.row)
    w->prev = cur;
  if (dir >= 0) {
    Item *item = &w->grid[page][cur.row][cur.x][cur.y];
    if (item->id == 0x14)
      func_00103990(func_001031C0(w->unkEFEC, D_001DB278), 0);
    if (!func_000D74D0(item)) {
      switch (item->type) {
      case 1:
        if (func_000D8410(&cur, dir)) {
          func_000D79D0(&w->cur, &cur, 3);
          func_000D85F0(&cur, 1);
        }
        break;
      case 0:
        w->unkDA8C = g_game_time;
        w->unkDA90 = dir;
        if (!func_000D79D0(&w->cur, &cur, 3))
          func_000D85F0(&cur, 1);
        break;
      }
    }
  }
}

void func_000D9230(void){extern int D_0031E508;extern float g_game_time;int func_000D8960(...);int func_000D85F0(...);char*base=(char*)D_0031E508;int i;for(i=0;i<0x96;i++){*(char*)(base+0xdcf4+i*20)=0;*(int*)(base+0xdcf0+i*20)=0;}for(i=0;i<0x32;i++){*(char*)(base+0xe964+i*28)=0;*(int*)(base+0xe95c+i*28)=0;*(int*)(base+0xe960+i*28)=3;*(int*)(base+0xe96c+i*28)=0;}func_000D8960();*(float*)(base+0xda8c)=g_game_time+160.0f;*(char*)(base+0xd804)=*(char*)(base+0xd808);*(char*)(base+0xd805)=*(char*)(base+0xd809);*(int*)(base+0xda94)=0;*(char*)(base+0xda98)=1;*(char*)(base+0xd806)=*(char*)(base+0xd80a);*(char*)(base+0xd807)=*(char*)(base+0xd80b);func_000D85F0(base+0xd804,1);}

void func_000D92E0(void)
{
    extern int D_0031E508;
    int *func_000D72B0(int *, int *, int, int);
    char func_000D74D0(int *);
    void func_000D8E30(undefined4 *, undefined4);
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
