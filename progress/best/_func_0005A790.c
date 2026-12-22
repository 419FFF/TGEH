/* _func_0005A790: the closest attempt so far, 72.5% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0005A790.cpp */

void func_0005A790(void)
{
    PadState *p = D_00307D08;
    PadButton *b = p->buttons;
    int changed = 0;
    int upA = 0, up = 0, downA = 0, down = 0;
    int select, back;
    unsigned int v;

    if (b[D_00313A6C].value != 0 || b[D_00313A64].value == 1) {
        upA = 1;
        up = 1;
    }
    if (b[D_00313A80].value != 0 || b[D_00313A64].value == -1) {
        downA = 1;
        down = 1;
    }
    if (b[D_00313B38].value != 0 || b[D_00313B10].value == -1)
        up = 1;
    if (b[D_00313AC0].value != 0 || b[D_00313B10].value == 1)
        down = 1;
    select = p->buttons[D_00313A94].value | p->buttons[D_00313ABC].value;
    back = p->buttons[D_00313B58].value;

    if (D_002EEBC4 != 1) {
        switch (D_002EEBC4) {
        case 0:
            func_0009F370();
            D_001E4620 = 2;
            D_002EEBC4 = 1;
            func_000B1AC0(1);
            func_000688D0(0);
            D_002EEBA0 = func_000B0E70();
            if (D_002EEBA0 != -1) {
                D_002EEBF0 = 1;
                return;
            }
            D_002EEBC4 = 3;
            return;
        case 3:
            func_0009A160();
            if (D_002EEBC0 != 0)
                func_0009A0D0(5);
            D_001E4620 = 10;
            return;
        case 0x10:
            if (func_000B0E70() == -1)
                D_002EEBC4 = 3;
            if (up && D_002EEBC8 > 0) {
                func_00103990(func_00103210(D_001D52B0), 0);
                D_002EEBC8--;
            }
            if (down && D_002EEBC8 < 1) {
                func_00103990(func_00103210(D_001D52B0), 0);
                D_002EEBC8++;
            }
            if (select) {
                switch (D_002EEBC8) {
                case 0:
                    func_00103990(func_00103210(D_001D5280), 0);
                    D_002EEBC4 = 0;
                    break;
                case 1:
                    func_00103990(func_00103210(D_001D5298), 0);
                    D_002EEBC4 = 3;
                    break;
                }
            }
            if (back) {
                func_00103990(func_00103210(D_001D5298), 0);
                D_002EEBC4 = 0x12;
                D_002EEBC0 = 0;
            }
            func_00136F80(0, 1);
            return;
        case 0x11:
            if (func_000B0E60() == 0x28) {
                D_002EEBC4 = 1;
                return;
            }
            if (func_000B1AC0(1) == 0xb && select) {
                func_00103990(func_00103210(D_001D5280), 0);
                D_002EEBC4 = 3;
            }
            return;
        case 0x12:
            func_0009A160();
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
            func_00103990(func_00103210(D_001D52B0), 0);
            D_002EEBC8--;
        }
        if (down && D_002EEBC8 < 1) {
            func_00103990(func_00103210(D_001D52B0), 0);
            D_002EEBC8++;
        }
        if (select) {
            switch (D_002EEBC8) {
            case 0:
                func_00103990(func_00103210(D_001D5280), 0);
                func_000B0FA0(0);
                return;
            case 1:
                func_00103990(func_00103210(D_001D5298), 0);
                func_000B0FA0(1);
                return;
            }
        }
        return;
    case 5:
        if (changed)
            D_002EEBC8 = 0;
        if (up && D_002EEBC8 > 0) {
            func_00103990(func_00103210(D_001D52B0), 0);
            D_002EEBC8--;
        }
        if (down && D_002EEBC8 < 2) {
            func_00103990(func_00103210(D_001D52B0), 0);
            D_002EEBC8++;
        }
        if (select) {
            switch (D_002EEBC8) {
            case 0:
                func_00103990(func_00103210(D_001D5280), 0);
                func_000B0FA0(0);
                return;
            case 1:
                func_00103990(func_00103210(D_001D5280), 0);
                func_000B0FA0(2);
                return;
            case 2:
                func_00103990(func_00103210(D_001D5280), 0);
                func_000B0FA0(1);
                return;
            }
        }
        return;
    case 6:
    case 0x1b:
        if (changed)
            D_002EEBC8 = 0;
        if (select) {
            func_00103990(func_00103210(D_001D5280), 0);
            func_000B0FA0(3);
        }
        return;
    case 0x13:
    case 0x1d:
    case 0x27:
    case 0x28:
    case 0x29:
        if (changed)
            D_002EEBC8 = 0;
        if (up && D_002EEBC8 > 0) {
            func_00103990(func_00103210(D_001D52B0), 0);
            D_002EEBC8--;
        }
        if (down && D_002EEBC8 < 1) {
            func_00103990(func_00103210(D_001D52B0), 0);
            D_002EEBC8++;
        }
        if (select) {
            switch (D_002EEBC8) {
            case 0:
                func_00103990(func_00103210(D_001D5280), 0);
                func_000B0FA0(0);
                return;
            case 1:
                func_00103990(func_00103210(D_001D5298), 0);
                func_000B0FA0(1);
                D_002EEBF0 = 0;
                return;
            }
        }
        return;
    case 0x14:
        if (changed)
            D_002EEBC8 = 0;
        if (up && D_002EEBC8 > 0) {
            func_00103990(func_00103210(D_001D52B0), 0);
            D_002EEBC8--;
        }
        if (down && D_002EEBC8 < 1) {
            func_00103990(func_00103210(D_001D52B0), 0);
            D_002EEBC8++;
        }
        if (select) {
            if (D_00313B54 == 1) {
                switch (D_002EEBC8) {
                case 0:
                    func_00103990(func_00103210(D_001D5280), 0);
                    func_000B0FA0(7);
                    return;
                case 1:
                    func_00103990(func_00103210(D_001D5298), 0);
                    func_000B0FA0(8);
                    return;
                }
            } else {
                switch (D_002EEBC8) {
                case 0:
                    func_00103990(func_00103210(D_001D5280), 0);
                    func_000B0FA0(0);
                    return;
                case 1:
                    func_00103990(func_00103210(D_001D5298), 0);
                    func_000B0FA0(1);
                    D_002EEBF0 = 0;
                    return;
                }
            }
        }
        return;
    case 0x18:
        if (changed)
            D_002EEBC8 = 0;
        if (select) {
            func_00103990(func_00103210(D_001D5280), 0);
            func_000B0FA0(5);
        }
        return;
    case 0x1c:
        if (D_002EEBF0) {
    case 0xb:
            D_002EEBA0 = func_000B0E70();
            func_000B0E80(D_002EEBA0, 1);
            D_002EEBF0 = 0;
            return;
        }
        if (changed)
            D_002EEBC8 = 0;
        if (upA && D_002EEBC8 > 0) {
            func_00103990(func_00103210(D_001D52B0), 0);
            D_002EEBC8--;
        }
        if (downA && D_002EEBC8 < 1) {
            func_00103990(func_00103210(D_001D52B0), 0);
            D_002EEBC8++;
        }
        if (select) {
            if (D_002EEBC8 == 0) {
                func_00103990(func_00103210(D_001D5280), 0);
                func_000688D0(0);
                return;
            }
            func_00103990(func_00103210(D_001D5298), 0);
            D_002EEBC4 = 3;
        }
        return;
    case 0x2a:
        if (changed)
            D_002EEBC8 = 0;
        if (up && D_002EEBC8 > 0) {
            func_00103990(func_00103210(D_001D52B0), 0);
            D_002EEBC8--;
        }
        if (down && D_002EEBC8 < 1) {
            func_00103990(func_00103210(D_001D52B0), 0);
            D_002EEBC8++;
        }
        if (select) {
            switch (D_002EEBC8) {
            case 0:
                func_00103990(func_00103210(D_001D5280), 0);
                func_000B0FA0(0);
                return;
            case 1:
                func_00103990(func_00103210(D_001D5298), 0);
                func_000B0FA0(1);
                D_002EEBF0 = 0;
                return;
            }
        }
        return;
    case 0x2c:
        if (changed)
            D_002EEBC8 = 1;
        goto list2;
    case 0x19:
        if (changed)
            D_002EEBC8 = 0;
    list2:
        if (up && D_002EEBC8 > 0) {
            func_00103990(func_00103210(D_001D52B0), 0);
            D_002EEBC8--;
        }
        if (down && D_002EEBC8 < 1) {
            func_00103990(func_00103210(D_001D52B0), 0);
            D_002EEBC8++;
        }
        if (select) {
            switch (D_002EEBC8) {
            case 0:
                func_00103990(func_00103210(D_001D5280), 0);
                func_000B0FA0(3);
                return;
            case 1:
                func_00103990(func_00103210(D_001D5298), 0);
                func_000B0FA0(1);
                D_002EEBF0 = 0;
                return;
            }
        }
        return;
    case 0x2f:
        func_000B0FA0(3);
        return;
    case 0x31:
        D_002EEBC4 = 0x11;
        func_000B0FA0(3);
        return;
    case 300:
        if (changed)
            D_002EEBC8 = 0;
        if (select) {
            func_00103990(func_00103210(D_001D5298), 0);
            func_000B0FA0(3);
        }
        return;
    }
}
