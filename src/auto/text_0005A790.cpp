/* 1 function from 0x0005A790 to 0x0005B1DD, found by Ghidra. */
#include "common.h"

struct PadButton { char pad0[0x10]; short value; char pad12[6]; };
struct PadState { char pad0[0x10]; PadButton *buttons; };
extern PadState *D_00307D08;
extern int D_00313A6C, D_00313A64, D_00313A80, D_00313B38, D_00313B10, D_00313AC0;
extern int D_00313A94, D_00313ABC, D_00313B58, D_00313B54;
extern int D_002EEBC4, D_002EEBC0, D_002EEBA0, D_001E4620;
extern unsigned int D_002EEBC8, D_001E3A9C;
extern char D_002EEBF0;
extern char D_001D52B0[], D_001D5280[], D_001D5298[];
int func_000B0E70(void);
int func_000B0E60(void);
unsigned int func_000B1AC0(int);
void func_000B0FA0(int);
void func_000B0E80(int, int);
void func_000688D0(int);
void func_0009F370(void);
void func_0009A160(void);
void func_0009A0D0(int);
int func_00103210(char *);
void sound_play(int, int);
void func_00136F80(int, int);

#define MENU_SOUND(name) sound_play(func_00103210(name), 0)
/* moves the cursor of a menu whose last line is `last` */
#define MENU_MOVE(goUp, goDown, last) \
    if ((goUp) && D_002EEBC8 > 0) { MENU_SOUND(D_001D52B0); D_002EEBC8--; } \
    if ((goDown) && D_002EEBC8 < (last)) { MENU_SOUND(D_001D52B0); D_002EEBC8++; }
#define MENU_ANSWER(sound, answer) MENU_SOUND(sound); func_000B0FA0(answer)
/* yes/no question: answers 0 or 1 */
#define MENU_YES_NO() \
    if (changed) D_002EEBC8 = 0; \
    MENU_MOVE(up, down, 1) \
    if (select) { \
        switch (D_002EEBC8) { \
        case 0: MENU_ANSWER(D_001D5280, 0); break; \
        case 1: MENU_ANSWER(D_001D5298, 1); D_002EEBF0 = 0; break; \
        } \
    }

void func_0005A790(void)
{
    PadState *p = D_00307D08;
    int changed = 0;
    int upA = 0, up = 0, downA = 0, down = 0;
    int select, back;
    unsigned int v;

    if (p->buttons[D_00313A6C].value != 0 || p->buttons[D_00313A64].value == 1)
        up = upA = 1;
    if (p->buttons[D_00313A80].value != 0 || p->buttons[D_00313A64].value == -1)
        down = downA = 1;
    if (p->buttons[D_00313B38].value != 0 || p->buttons[D_00313B10].value == -1)
        up = 1;
    if (p->buttons[D_00313AC0].value != 0 || p->buttons[D_00313B10].value == 1)
        down = 1;
    select = p->buttons[D_00313A94].value | p->buttons[D_00313ABC].value;
    back = p->buttons[D_00313B58].value;

    if (D_002EEBC4 != 1) {
        switch (D_002EEBC4) {
        case 0x10:
            if (func_000B0E70() == -1)
                D_002EEBC4 = 3;
            if (up && D_002EEBC8 > 0) {
                sound_play(func_00103210(D_001D52B0), 0);
                D_002EEBC8--;
            }
            if (down && D_002EEBC8 < 1) {
                sound_play(func_00103210(D_001D52B0), 0);
                D_002EEBC8++;
            }
            if (select) {
                switch (D_002EEBC8) {
                case 0:
                    sound_play(func_00103210(D_001D5280), 0);
                    D_002EEBC4 = 0;
                    break;
                case 1:
                    sound_play(func_00103210(D_001D5298), 0);
                    D_002EEBC4 = 3;
                    break;
                }
            }
            if (back) {
                sound_play(func_00103210(D_001D5298), 0);
                D_002EEBC4 = 0x12;
                D_002EEBC0 = 0;
            }
            func_00136F80(0, 1);
            return;
        case 0:
            func_0009F370();
            D_001E4620 = 2;
            D_002EEBC4 = 1;
            func_000B1AC0(1);
            func_000688D0(0);
            D_002EEBA0 = func_000B0E70();
            if (D_002EEBA0 != -1)
                D_002EEBF0 = 1;
            else
                D_002EEBC4 = 3;
            return;
        case 0x12:
            func_0009A160();
            return;
        case 3:
            func_0009A160();
            if (D_002EEBC0 != 0)
                func_0009A0D0(5);
            D_001E4620 = 10;
            return;
        case 0x11:
            if (func_000B0E60() == 0x28) {
                D_002EEBC4 = 1;
                return;
            }
            if (func_000B1AC0(1) == 0xb && select) {
                sound_play(func_00103210(D_001D5280), 0);
                D_002EEBC4 = 3;
            }
            return;
        }
        return;
    }

    v = func_000B1AC0(1);
    if (D_001E3A9C != v)
        changed = 1;
    D_001E3A9C = v;
    switch (v) {
    case 3:
        if (changed)
            D_002EEBC8 = 0;
        if (up && D_002EEBC8 > 0) {
            sound_play(func_00103210(D_001D52B0), 0);
            D_002EEBC8--;
        }
        if (down && D_002EEBC8 < 1) {
            sound_play(func_00103210(D_001D52B0), 0);
            D_002EEBC8++;
        }
        if (select) {
            switch (D_002EEBC8) {
            case 0:
                sound_play(func_00103210(D_001D5280), 0);
                func_000B0FA0(0);
                break;
            case 1:
                sound_play(func_00103210(D_001D5298), 0);
                func_000B0FA0(1);
                break;
            }
        }
        break;
    case 5:
        if (changed)
            D_002EEBC8 = 0;
        if (up && D_002EEBC8 > 0) {
            sound_play(func_00103210(D_001D52B0), 0);
            D_002EEBC8--;
        }
        if (down && D_002EEBC8 < 2) {
            sound_play(func_00103210(D_001D52B0), 0);
            D_002EEBC8++;
        }
        if (select) {
            switch (D_002EEBC8) {
            case 0:
                sound_play(func_00103210(D_001D5280), 0);
                func_000B0FA0(0);
                break;
            case 1:
                sound_play(func_00103210(D_001D5280), 0);
                func_000B0FA0(2);
                break;
            case 2:
                sound_play(func_00103210(D_001D5280), 0);
                func_000B0FA0(1);
                break;
            }
        }
        break;
    case 0x19:
        if (changed)
            D_002EEBC8 = 0;
        goto confirm;
    case 6:
    case 0x1b:
        if (changed)
            D_002EEBC8 = 0;
        if (select) {
            sound_play(func_00103210(D_001D5280), 0);
            func_000B0FA0(3);
        }
        break;
    case 0x13:
    case 0x1d:
    case 0x27:
    case 0x28:
    case 0x29:
        if (changed)
            D_002EEBC8 = 0;
        if (up && D_002EEBC8 > 0) {
            sound_play(func_00103210(D_001D52B0), 0);
            D_002EEBC8--;
        }
        if (down && D_002EEBC8 < 1) {
            sound_play(func_00103210(D_001D52B0), 0);
            D_002EEBC8++;
        }
        if (select) {
            switch (D_002EEBC8) {
            case 0:
                sound_play(func_00103210(D_001D5280), 0);
                func_000B0FA0(0);
                break;
            case 1:
                sound_play(func_00103210(D_001D5298), 0);
                func_000B0FA0(1);
                D_002EEBF0 = 0;
                break;
            }
        }
        break;
    case 0x14:
        if (changed)
            D_002EEBC8 = 0;
        if (up && D_002EEBC8 > 0) {
            sound_play(func_00103210(D_001D52B0), 0);
            D_002EEBC8--;
        }
        if (down && D_002EEBC8 < 1) {
            sound_play(func_00103210(D_001D52B0), 0);
            D_002EEBC8++;
        }
        if (select) {
            if (D_00313B54 == 1) {
                switch (D_002EEBC8) {
                case 0:
                    sound_play(func_00103210(D_001D5280), 0);
                    func_000B0FA0(7);
                    break;
                case 1:
                    sound_play(func_00103210(D_001D5298), 0);
                    func_000B0FA0(8);
                    break;
                }
            } else {
                switch (D_002EEBC8) {
                case 0:
                    sound_play(func_00103210(D_001D5280), 0);
                    func_000B0FA0(0);
                    break;
                case 1:
                    sound_play(func_00103210(D_001D5298), 0);
                    func_000B0FA0(1);
                    D_002EEBF0 = 0;
                    break;
                }
            }
        }
        break;
    case 0x18:
        if (changed)
            D_002EEBC8 = 0;
        if (select) {
            sound_play(func_00103210(D_001D5280), 0);
            func_000B0FA0(5);
        }
        break;
    case 0x1c:
        if (D_002EEBF0) {
    case 0xb:
            D_002EEBA0 = func_000B0E70();
            func_000B0E80(D_002EEBA0, 1);
            D_002EEBF0 = 0;
            break;
        }
        if (changed)
            D_002EEBC8 = 0;
        if (upA && D_002EEBC8 > 0) {
            sound_play(func_00103210(D_001D52B0), 0);
            D_002EEBC8--;
        }
        if (downA && D_002EEBC8 < 1) {
            sound_play(func_00103210(D_001D52B0), 0);
            D_002EEBC8++;
        }
        if (select) {
            if (D_002EEBC8 == 0) {
                sound_play(func_00103210(D_001D5280), 0);
                func_000688D0(0);
            } else {
                sound_play(func_00103210(D_001D5298), 0);
                D_002EEBC4 = 3;
            }
        }
        break;
    case 0x2a:
        if (changed)
            D_002EEBC8 = 0;
        if (up && D_002EEBC8 > 0) {
            sound_play(func_00103210(D_001D52B0), 0);
            D_002EEBC8--;
        }
        if (down && D_002EEBC8 < 1) {
            sound_play(func_00103210(D_001D52B0), 0);
            D_002EEBC8++;
        }
        if (select) {
            switch (D_002EEBC8) {
            case 0:
                sound_play(func_00103210(D_001D5280), 0);
                func_000B0FA0(0);
                break;
            case 1:
                sound_play(func_00103210(D_001D5298), 0);
                func_000B0FA0(1);
                D_002EEBF0 = 0;
                break;
            }
        }
        break;
    case 0x2f:
        func_000B0FA0(3);
        break;
    case 0x2c:
        if (changed)
            D_002EEBC8 = 1;
    confirm:
        if (up && D_002EEBC8 > 0) {
            sound_play(func_00103210(D_001D52B0), 0);
            D_002EEBC8--;
        }
        if (down && D_002EEBC8 < 1) {
            sound_play(func_00103210(D_001D52B0), 0);
            D_002EEBC8++;
        }
        if (select) {
            switch (D_002EEBC8) {
            case 0:
                sound_play(func_00103210(D_001D5280), 0);
                func_000B0FA0(3);
                break;
            case 1:
                sound_play(func_00103210(D_001D5298), 0);
                func_000B0FA0(1);
                D_002EEBF0 = 0;
                break;
            }
        }
        break;
    case 0x31:
        D_002EEBC4 = 0x11;
        func_000B0FA0(3);
        break;
    case 300:
        if (changed)
            D_002EEBC8 = 0;
        if (select) {
            sound_play(func_00103210(D_001D5298), 0);
            func_000B0FA0(3);
        }
        break;
    }
}
