/* _func_000A0780: the closest attempt so far, 80.4% match, by claude-opus-medium-2; it belongs in src/auto/text_000A0780.cpp */

void _func_000A0780(void)
{
    extern int D_00311548, D_003115C0, D_00307DF8, D_00311554, D_002EEC00, D_002EF478, D_00313B60, D_00307D08, D_00313B4C, D_00311530;
    extern unsigned D_001E4618;
    extern unsigned char D_002EB02D, D_001E4630, D_002EF4AC;
    extern float D_002EF4B0[3], D_003115AC, D_00311534, D_003115D0, D_00311544;
    extern float D_003115DC, D_001E4638, D_001E4634, D_001D27D0, D_001D2800, D_001D27B8, D_001D27B0, D_001D2D4C, D_003115CC, D_0031154C, D_00307DB4;
    extern unsigned char func_0009F820();
    extern int func_00083200(int), func_0009F990(), func_00110060(int,void*), func_00011CB0(void*,void*), func_00063090(void*), func_0009F890(float,float,void*), func_0012ECA0(void*,float), func_0012F7A0(void*,void*), func_000A05D0(bool), __fastcall func_0009F8F0(void*,void*,bool);
    __m128 dummy = _mm_setzero_ps();
    struct { float angles[2], direction[4], origin[4], basis[16], m[16]; } frame;
    D_00311548 = 0;
    if (!(func_0009F820() & 0x40)) {
        if (D_003115C0 < 0) D_003115C0 = 0;
        else if (D_003115C0 < 175) D_003115C0 += 2;
        else D_003115C0 = 175;
        return;
    }
    float *direction = frame.direction, *origin = frame.origin;
    int *p = *(int**)(D_00307DF8 + 0x110);
    if (*p != 0x58) {
        if (!func_00083200(D_00311554) || D_002EEC00 != 4 || D_002EF478 != 1) {
            func_0009F990();
            return;
        }
    } else if (p[0xc4] != 1) {
        func_0009F990();
        return;
    }
    func_00110060(D_00313B60, frame.m);
    func_00011CB0(frame.basis, frame.m);
    const unsigned oneBits = 0x3f800000;
    memcpy(&frame.origin[3], &oneBits, sizeof(float));
    double x = (double)frame.basis[0] * D_003115DC + frame.basis[12];
    double y = (double)frame.basis[1] * D_003115DC + frame.basis[13];
    frame.basis[14] = (double)frame.basis[2] * D_003115DC + frame.basis[14];
    frame.basis[12] = (double)frame.basis[4] * D_001E4638 + x;
    frame.basis[13] = (double)frame.basis[5] * D_001E4638 + y;
    double z = (double)frame.basis[6] * D_001E4638 + frame.basis[14];
    double ox = (double)frame.basis[8] * D_001E4634 + frame.basis[12];
    double oy = (double)frame.basis[9] * D_001E4634 + frame.basis[13];
    frame.basis[14] = (double)frame.basis[10] * D_001E4634 + z;
    memcpy(&frame.origin[2], &frame.basis[14], sizeof(float));
    frame.origin[0] = ox;
    frame.origin[1] = oy;
    if (D_002EF4AC) {
        memcpy(frame.direction, D_002EF4B0, 3 * sizeof(float));
    } else {
        func_00063090(frame.angles);
        func_0009F890((double)frame.angles[0]+320.0, (double)frame.angles[1]+240.0, frame.direction);
        func_0012ECA0(frame.direction, 5000.0f);
        func_0012F7A0(frame.direction, frame.m);
    }
    func_000A05D0((double)*(float*)(*(int*)(D_00307D08+16)+D_00313B4C*24) != 0.0 && D_001E4630);
    if ((double)*(float*)(*(int*)(D_00307D08+16)+D_00313B4C*24) != 0.0 && D_001E4630) {
        unsigned ticks = D_001E4618;
        D_003115AC = D_00311534;
        D_003115D0 = D_00311544;
        float step = (double)D_001D27B0 / ticks;
        double twice = (double)step + step;
        D_00311534 -= twice;
        D_00311544 -= (double)step;
        if ((double)D_003115AC < -1.0) {
            memset(&D_003115AC, 0, sizeof(float));
            D_00311534 = -twice;
        }
        if ((double)D_003115D0 < -1.0) {
            memset(&D_003115D0, 0, sizeof(float));
            D_00311544 = -(double)step;
        }
        if ((!D_002EB02D && D_003115C0 > 44 ? --D_00311530 : (D_00311530 = 5)) > 0) {
            D_003115CC += twice;
            if ((double)D_003115CC > D_001D27B0) memcpy(&D_003115CC, &oneBits, sizeof(float));
        } else {
            D_003115CC -= twice;
            if ((double)D_003115CC < 0.0) memset(&D_003115CC, 0, sizeof(float));
        }
        if (D_003115C0 > 40) {
            func_0009F8F0(direction, origin, *p != 0x58);
            --D_003115C0;
        } else if (D_003115C0 > 44) {
            if (D_003115C0 & 1) func_0009F8F0(direction, origin, *p != 0x58);
            --D_003115C0;
        } else if (D_003115C0 > 0) {
            if ((int)(D_003115C0 & 3) == 3) func_0009F8F0(direction, origin, *p != 0x58);
            --D_003115C0;
        }
    } else {
        memset(&D_003115CC, 0, sizeof(float));
        D_00311530 = 0;
        func_0009F990();
    }
    if ((double)D_0031154C < D_00307DB4) D_00311548 = 0;
}
