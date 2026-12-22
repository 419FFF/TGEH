/* _func_000F03A0: the closest attempt so far, 95.4% match, by claude-opus-5-6-low-3; it belongs in src/auto/text_000F03A0.cpp */

void func_000F03A0(unsigned char slot, char *name)
{
    unsigned int len = func_0013E9DB(func_000AFD10(name));
    SaveSlot *save = &D_00310774[slot];
    unsigned int count = (save->unk_0x8 >> 8) & 0x1ff;
    int i;
    int index = slot;

    if (count < len) {
        func_000EDAE0(RECT_ARGS(D_001E5C30), 0.7f, D_001DCCCC, func_000AFD10(name));
    } else {
        name[0xb] = '2';
        func_000EDAE0(RECT_ARGS(D_001E5C30), 0.7f, D_001DCCCC, func_000AFD10(name));
    }
    func_000EDAE0(RECT_ARGS(D_001E5C38), 0.7f, D_001DA8BC, count);

    for (i = 0; i < 7; i++) {
        int bit = 1 << i;
        if (D_00310774[index].unk_0x2 & bit)
            DRAW_ICON(4, D_001E5BC8[i], 0);
        else
            DRAW_ICON(4, D_001E5BC8[i], 1);
        if (i > 1) {
            name[0xb] = (char)i + '1';
            if (D_00310774[slot].unk_0x0 & bit)
                func_00120E70(D_00324608, D_00324644, D_00324618, D_00324640);
            else
                func_00120E70(D_00324608, D_00324644, D_00324618, (float)((double)D_00324640 * D_001D28C0));
            func_000EDAE0(RECT_ARGS(D_001E5BF8[i]), 0.7f, func_000AFD10(name));
        }
    }

    if (D_00310774[slot].unk_0x4 & 2)
        DRAW_ICON(0x19, D_001E5C40, 0);
    else
        DRAW_ICON(0x19, D_001E5C40, 1);
    if (D_00310774[slot].unk_0x4 & 1)
        DRAW_ICON(0, D_001E5C48, 0);
    else
        DRAW_ICON(0, D_001E5C48, 1);
    if (D_00310774[slot].unk_0x8 & 8)
        DRAW_ICON(1, D_001E5C50, 0);
    else
        DRAW_ICON(1, D_001E5C50, 1);
    if (D_00310774[slot].unk_0x8 & 4)
        DRAW_ICON(2, D_001E5C58, 0);
    else
        DRAW_ICON(2, D_001E5C58, 1);
    if (D_00310774[slot].unk_0x8 & 2)
        DRAW_ICON(3, D_001E5C60, 0);
    else
        DRAW_ICON(3, D_001E5C60, 1);
    if (D_00310774[slot].unk_0x2 & 0x80)
        DRAW_ICON(0xf, D_001E5C68, 0);
    else
        DRAW_ICON(0xf, D_001E5C68, 1);
}
