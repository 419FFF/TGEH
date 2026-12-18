/* _func_0008A000: the closest attempt so far, 92.3% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00089220.cpp */

void __cdecl _func_0008A000(void)
{
    extern char D_001D6E0C, D_001D6DF4;
    extern char D_002FDF70[], D_002FDF74[], D_002FDF78[];
    extern int D_0030809C;
    int func_0011E840(...);
    int func_0011DD60(...);
    int func_0011E830(...);
    int func_0011DEF0(...);
    int func_00110480(...);
    unsigned int off = 0;
    do {
        __declspec(align(8)) int s[0x3d];
        memset(s, 0, sizeof(s));
        s[0x2e] = 1;
        s[0x2f] = 1;
        s[0x24] = 2;
        s[0x25] = 2;
        s[0x2a] = 3;
        s[0x2b] = 3;
        s[0x2c] = 3;
        s[0x2d] = 3;
        s[0x20] = 0;
        s[0x21] = 0;
        s[0x22] = 0;
        s[0x23] = 0;
        s[0x30] = 0;
        s[0x36] = 0;
        s[0x35] = 0;
        s[0x37] = 0;
        s[0x3c] = 10;
        s[0x39] = 100;
        strcpy((char *)s, "sprites/trail_grey.tga");
        s[0x3b] = 0x58;
        *(int *)(D_002FDF70 + off) = func_0011E840(&D_001D6E0C, s);
        *(int *)(D_002FDF74 + off) = func_0011DD60(&D_001D6DF4, 100, *(int *)(D_002FDF70 + off), *(int *)(*(int *)(D_002FDF70 + off) + 0x14c));
        func_0011E830(*(int *)(D_002FDF70 + off), *(int *)(D_002FDF74 + off));
        func_0011DEF0(*(int *)(D_002FDF74 + off));
        *(int *)(D_002FDF78 + off) = 0;
        func_00110480(D_0030809C, *(int *)(D_002FDF70 + off), 8);
        off += 0x10;
    } while (off < 0xa0);
}
