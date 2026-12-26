/* 1 function from 0x000760B0 to 0x0007675E, found by Ghidra. */
#include "common.h"

struct MenuItem { char *text; int enabled; void (*func)(int); };
struct MenuAnim { float t; float value; float prev; int unkC; int mode; char pad14[0x10]; };

static MenuItem *D_002FA380[26];
static int D_002FA544;
static int D_002FA574;

static __forceinline void MenuSelectEnd(MenuItem *menu)
{
    D_002FA574 = 0;
  while (!(menu[D_002FA574].text && menu[D_002FA574].text[0] == '-'))
    D_002FA574++;
}

/* First separator ("-") of a page. */
static __forceinline void MenuSelectSeparator(MenuItem *menu)
{
  int i;
  D_002FA574 = 0;
  for (i = 0; !(menu[i].text && menu[i].text[0] == '-'); i++)
    ;
  D_002FA574 = i;
}

/* Moves the selection up to an entry that can be chosen, wrapping to the last one. */
static __forceinline void MenuSelectUp(void)
{
  MenuItem *menu = D_002FA380[D_002FA544];
  int i = D_002FA574;
  while (menu[i].enabled < 0 || (menu[i].text && menu[i].text[0] == '-')) {
    i--;
    if (i < 0)
      break;
  }
  D_002FA574 = i;
  if (D_002FA574 < 0) {
    MenuSelectSeparator(menu);
    if (D_002FA544 == 0xc || D_002FA544 == 6) {
      D_002FA574 = 1;
    } else {
      i = D_002FA574;
      while (!menu[i].text || menu[i].enabled <= -1 || menu[i].text[0] == '-')
        i--;
      D_002FA574 = i;
    }
  }
}

static __forceinline void MenuSkipUp(void)
{
  MenuItem *menu = D_002FA380[D_002FA544];
  while (menu[D_002FA574].enabled < 0 || (menu[D_002FA574].text && menu[D_002FA574].text[0] == '-')) {
    D_002FA574--;
    if (D_002FA574 < 0)
      break;
  }
  if (D_002FA574 < 0) {
    MenuSelectEnd(menu);
    if (D_002FA544 == 0xc || D_002FA544 == 6)
      D_002FA574 = 1;
    else
      while (!menu[D_002FA574].text || menu[D_002FA574].enabled <= -1 || menu[D_002FA574].text[0] == '-')
        D_002FA574--;
  }
}

void func_000760B0(void)
{
  int func_000B0E60(void);
  void func_00070180(int);
  int func_00071140(void);
  void func_00073B40(int);
  int func_000707B0(int);
  void func_000706B0(int);
  void func_000A22B0(int, int, int, int, float, int);
  void func_000A22F0(int, int);
  void func_000A1D10(int, int, int, int, float, float);
  void func_00103430(int);
  void func_00075E50(void);
  void func_00073DD0(void);
  void func_00100790(int);
  void func_001008C0(void);
  extern char D_002FA618, D_002FA51C, D_002FA5B5, D_002FA57C, D_002FA5BC;
  extern char *D_00313BAC;
  extern float D_002FA5AC, D_002FA560, D_002FA5A4, D_002FA4F8, D_002FA518, D_002FA538, D_002FA378, D_001E3EF8;
  extern int D_002FA4FC, D_002FA550, D_002FA3C8, D_002FA598, D_002FA548, D_002FA59C, D_002FA55C;
  extern MenuAnim D_002FA3E8[8];
  int i;
  int page;

  if (func_000B0E60() == 0x12f)
    D_002FA618 = 1;
  D_002FA560 = D_002FA5AC;
  func_00070180(D_002FA544 == 0 && D_002FA4FC == 0);
  if (D_002FA4FC != 0) {
    if ((unsigned int)D_002FA4FC < 0x12) {
      int r = func_00071140();
      if (r == 3) {
        func_00073B40(4);
        D_002FA550 = 9;
        D_002FA4FC = 0;
      } else if (r == 4) {
        D_002FA4FC = 0;
      } else if (r == 0xb) {
        if (D_002FA4FC == 0xa) {
          func_00073B40(4);
          D_002FA4FC = 0;
        } else if (!(D_00313BAC[0] || D_00313BAC[0x106c] || D_00313BAC[0x20d8]) || D_002FA618) {
          D_002FA4FC = 0;
          D_002FA618 = 0;
        } else {
          func_00073B40(4);
          D_002FA4FC = 0;
          D_002FA550 = 8;
        }
      }
    } else {
      for (i = 0; i < 8; i++) {
        MenuItem *item = &D_002FA380[D_002FA544][i];
        if (item->text && item->text[0] == '-')
          break;
        if (item->func)
          item->func(-3);
      }
    }
    return;
  }

  if (D_002FA5A4 > 0.0f) {
    if (D_002FA51C) {
      D_002FA5A4 -= 0.05f;
      if (D_002FA5A4 < 0.0f) {
        D_002FA5B5 = 0;
        D_002FA5A4 = -1.0f;
      }
    }
    int pressed = func_000707B0(5);
    page = D_002FA544;
    if (pressed)
      D_002FA51C = 1;
  } else {
    page = D_002FA544;
    if (page != D_002FA550) {
      if (D_002FA57C) {
        func_000A22B0(D_002FA3C8 + 0x64, 2, 0x27, 0x32, 18.0f, 0);
        func_000A22F0(D_002FA3C8 + 0x64, 1);
        page = D_002FA544;
        D_002FA57C = 0;
      }
      if (D_002FA3E8[0].t != 1.0f)
        goto animate;
      D_002FA544 = D_002FA550;
      func_00073DD0();
      page = D_002FA544;
    } else if (D_002FA3E8[0].t == 1.0f && !D_002FA57C) {
      func_000A1D10(D_002FA598, 2, 0, 0xffff, 24.0f, 0.2f);
      page = D_002FA544;
      D_002FA57C = 1;
      D_002FA560 = 0.0f;
      D_002FA5AC = 0.0f;
    }
    if (D_002FA57C) {
      D_002FA5AC += 0.05f;
      if (D_002FA5AC > 1.0f) {
        D_002FA5AC = 0.05f;
        D_002FA560 = 0.0f;
      }
    }
    if (D_002FA3E8[0].t == 1.0f) {
      func_00103430(D_002FA548);
      func_00103430(D_002FA59C);
      func_00075E50();
      if (!D_002FA5BC) {
        if (func_000707B0(0x10)) {
          D_002FA574--;
          func_000706B0(3);
          if (D_002FA574 < 0)
            MenuSelectEnd(D_002FA380[D_002FA544]);
          MenuSkipUp();
          MenuItem *menu = D_002FA380[D_002FA544];
          if (menu[D_002FA574].text && menu[D_002FA574].text[0] == '^' && menu[D_002FA574].text[1] == '5') {
            D_002FA574--;
            MenuSkipUp();
          }
        }
      }
      if (!D_002FA5BC) {
        if (func_000707B0(0x20)) {
          func_000706B0(3);
          D_002FA574++;
          MenuItem *menu = D_002FA380[D_002FA544];
          if (menu[D_002FA574].text && menu[D_002FA574].text[0] == '^' && menu[D_002FA574].text[1] == '5')
            D_002FA574++;
          if (menu[D_002FA574].text && menu[D_002FA574].text[0] == '-')
            D_002FA574 = 0;
        }
      }
      page = D_002FA544;
      if (page != 0xc && page != 6) {
        MenuItem *menu = D_002FA380[page];
        while (menu[D_002FA574].enabled <= -1 || !menu[D_002FA574].text || menu[D_002FA574].text[0] == '-') {
          if (menu[D_002FA574].text && menu[D_002FA574].text[0] == '-') {
            D_002FA574 = 0;
          } else {
            D_002FA574++;
            if (D_002FA574 >= 8)
              D_002FA574 = 0;
          }
        }
      } else {
        D_002FA574 = 1;
      }
    }
  }

animate:
  D_002FA378 = D_002FA3E8[0].t;
  for (i = 0; i < 8; i++) {
    MenuItem *item = &D_002FA380[page][i];
    if (item->text && item->text[0] == '-')
      break;
    MenuAnim *anim = &D_002FA3E8[i];
    float value;
    anim->t += 1.0f / D_001E3EF8;
    if (anim->t > 1.0f) {
      if (item->func) {
        item->func(-3);
        page = D_002FA544;
      }
      anim->t = 1.0f;
    }
    if (anim->mode == 1)
      value = anim->t * anim->t;
    else
      value = 1.0f - (1.0f - anim->t) * (1.0f - anim->t);
    anim->prev = anim->value;
    anim->value = value;
  }
  D_002FA538 = D_002FA518;
  D_002FA518 += D_002FA4F8;
  if (D_002FA518 > 1.0f) {
    D_002FA518 = 1.0f;
    D_002FA4F8 = -D_002FA4F8;
  } else if (D_002FA518 < 0.0f) {
    D_002FA518 = 0.0f;
    D_002FA4F8 = -D_002FA4F8;
  }
  func_00100790(D_002FA55C);
  func_001008C0();
}
