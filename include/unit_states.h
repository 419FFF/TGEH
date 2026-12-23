/* The states of func_000B1AC0's switch. */
    case 1:
        if (D_00313BB4 != 0 && arg != 0) {
            D_00313BB4 = 0;
            D_00313DAC = 0x1e;
        }
        break;
    case 2:
        func_0013B380(D_00313B00);
        switch (D_00313D8C) {
        case 4:
        case 5:
            if (D_00313D7C == -1) {
                D_00313D7C = 0;
            }
            D_00313DAC = 0x29;
            break;
        default:
            if (D_00313D7C == -1) {
                D_00313D7C = 0;
            }
            D_00313DAC = 0x1f;
            break;
        case 3:
            D_00313D7C = -1;
            D_00313DAC = 0x28;
            break;
        }
        break;
