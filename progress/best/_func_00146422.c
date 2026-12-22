/* _func_00146422: the closest attempt so far, 99.8% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0014562E.cpp */

void func_00146422(char *manptr, unsigned int manlen, uint *ld12)
{
    struct L12 { uint w[3]; } tmp;
    unsigned short expn = 0x404e;
    ld12[0] = 0;
    ld12[1] = 0;
    ld12[2] = 0;
    for (; manlen > 0; manlen--, manptr++) {
        tmp = *(L12 *)ld12;
        func_001463C7(ld12);
        func_001463C7(ld12);
        func_00146369((undefined4 *)ld12, (undefined4 *)&tmp);
        func_001463C7(ld12);
        tmp.w[0] = (int)*manptr;
        tmp.w[1] = 0;
        tmp.w[2] = 0;
        func_00146369((undefined4 *)ld12, (undefined4 *)&tmp);
    }
    while (ld12[2] == 0) {
        ld12[2] = ld12[1] >> 16;
        ld12[1] = (ld12[1] << 16) | (ld12[0] >> 16);
        ld12[0] <<= 16;
        expn -= 16;
    }
    while ((ld12[2] & 0x8000) == 0) {
        func_001463C7(ld12);
        expn--;
    }
    *(unsigned short *)((char *)ld12 + 10) = expn;
}
