/* _func_000D8EC0: the closest attempt so far, 93.6% match, by deep-permuter; it belongs in src/auto/text_000D8500.cpp */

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
  extern int D_0031E508, D_00313B34, D_00313AD0, D_00307D08, D_00307DB4;
  extern float D_001D27B8;
  extern char D_001DB278[];
  int func_001031C0(...);
  char func_000D74D0(Item *);
  void func_00103990(...);
  char func_000D8410(Cursor *, char);
  char func_000D79D0(Cursor *, Cursor *, int);
  void func_000D85F0(Cursor *, int);
  struct C { static __forceinline void next(int &out, int &v) { out = v + 1; v = (unsigned short)out; } };
  char dir = -1;
  Work *w = (Work *)D_0031E508;
  Cursor cur;
  short x, y;
  float fx, fy;

  int count;
  C::next(count, w->unkDA94);
  if (!w->unkDA98)
    return;
  cur = w->cur;
  fx = ((PadSys *)D_00307D08)->pads[D_00313B34].x;
  x = ((PadSys *)D_00307D08)->pads[D_00313B34].held;
  y = -((PadSys *)D_00307D08)->pads[D_00313AD0].held;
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
      dir = (0 <= x) + 2;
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
  if (cur.page != w->cur.page || cur.row != w->cur.row)
    w->prev = cur;
  if (dir >= 0) {
    Item *item = &w->grid[cur.page][cur.row][cur.x][cur.y];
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
        w->unkDA8C = D_00307DB4;
        w->unkDA90 = dir;
        if (!func_000D79D0(&w->cur, &cur, 3))
          func_000D85F0(&cur, 1);
        break;
      }
    }
  }
}
