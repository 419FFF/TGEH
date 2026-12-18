/* _func_00071140: the closest attempt so far, 76.8% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_00070FD0.cpp */

int func_00071140(void)
{
    int up = 0, dn = 0;
    int ok, flag;
    int s[0x300];
    if (func_000707B0(0x40) || func_000707B0(0x10)) up = 1;
    if (func_000707B0(0x80) || func_000707B0(0x20)) dn = 1;
    ok = func_000707B0(4);
    flag = func_000707B0(10);
    if (D_002FA324 == -1) {
        func_000B0E00();
        D_002FA324 = 0;
        D_002FA368 = 0;
        return 0;
    }
    func_000B1AC0(1);
    if (D_002FA368 != func_000B0E60()) D_002FA318 = 0;
    D_002FA368 = func_000B0E60();
    if (D_002FA364 == 0 && func_000B0E60() == 9) {
        func_000B0E30();
        return 0xb;
    }
    switch ((unsigned)func_000B0E60()) {
    case 0: case 1: case 0xb: case 0x1c:
        return 0xb;
    case 3:
        NAV(2)
        if (!ok) return 7;
        switch (D_002FA318) {
        case 0: goto l44c;
        case 1: goto l536;
        default: goto l614;
        }
        break;
    case 5:
        NAV(1)
        if (!ok) break;
        switch (D_002FA318) {
        case 0: goto l536;
        case 1: func_000706B0(1); func_000B0FA0(2); break;
        }
        break;
    case 6:
        if (!ok) break;
        D_00313DD0 = 0x32;
        goto l63e;
    case 9:
        NAV(1)
        if (!ok) break;
        switch (D_002FA318) {
        case 0: func_000706B0(1); func_000B0FA0(7); break;
        case 1: goto l536;
        }
        break;
    case 0x14:
        if (flag) {
            s[0] = 2; s[1] = 0; s[2] = 0x55; s[3] = 8;
            func_00109A27(0, s);
        }
    case 0x18:
        if (ok) {
            func_000B0E30();
            return 3;
        }
        break;
    case 0x19:
        if (ok) {
            func_000B50A0();
            func_000B0E30();
            return 3;
        }
        break;
    case 0x13: case 0x29: case 0x2a:
        NAV(1)
        if (!ok) break;
        switch (D_002FA318) {
        case 0: goto l536;
        case 1: goto l63e;
        }
        break;
    case 0x1d:
        NAV(1)
        if (!ok) break;
        if (D_002FA318 == 0) {
l44c:
            func_000706B0(1);
            func_000B0FA0(0);
        } else if (D_002FA318 == 1) {
            goto l536;
        }
        break;
    case 0x31:
        if (ok) {
            func_000B0FA0(3);
            return 5;
        }
        break;
    case 0x28:
        NAV(1)
        if (!ok) return 7;
        switch (D_002FA318) {
        case 0: goto l44c;
        case 1: func_000B50A0(); goto l536;
        }
        break;
    case 0x2c:
        NAV(1)
        if (!ok) break;
        switch (D_002FA318) {
        case 0: goto l63e;
        case 1:
l536:
            func_000B0E30();
            return 3;
        }
        break;
    case 0x2f:
        NAV(1)
        if (ok) {
            switch (D_002FA318) {
            case 0:
                func_000706B0(1);
                func_000B0FA0(3);
                break;
            case 1: goto l5c8;
            }
        }
    case 0x27:
        NAV(1)
        if (!ok) break;
        switch (D_002FA318) {
        case 0: goto l44c;
        case 1:
l5c8:
            func_000706B0(1);
            func_000B0FA0(1);
            return 6;
        }
        break;
    case 0x12c:
        NAV(1)
        if (!ok) break;
        switch (D_002FA318) {
        case 0: goto l63e;
        case 1:
l614:
            func_000B0E30(); return 4;
        }
        break;
    case 0x1b: case 0x2e: case 0x12f: case 0x259:
        if (ok) {
l63e:
            func_000706B0(1);
            func_000B0FA0(3);
        }
        break;
    }
    return 0;
}
