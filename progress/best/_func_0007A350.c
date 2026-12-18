/* _func_0007A350: the closest attempt so far, 92.3% match, by opencode-grok-4.7-3; it belongs in src/auto/text_00079E20.cpp */

void _func_0007A350(void)
{
    extern char D_001D6570, D_001D6560;
    extern int D_0030809C;
    int func_0011E840(...);
    int func_0011DD60(...);
    int func_0011E830(...);
    int func_0011DEF0(...);
    int func_00110480(...);
    unsigned int off;
    __declspec(align(8)) int s[0x3d];

    off = 0;
    do {
        E5C0 *e = (E5C0 *)((char *)_D_002FA688 + off);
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
        s[0x39] = 0x64;
        strcpy((char *)s, "sprites/trail_grey.tga");
        s[0x3b] = 0x58;
        e->a = func_0011E840(&D_001D6570, s);
        e->b = (unsigned char *)func_0011DD60(&D_001D6560, 0x64, e->a, *(int *)(e->a + 0x14c));
        func_0011E830(e->a, e->b);
        func_0011DEF0(e->b);
        e->c = 0;
        func_00110480(D_0030809C, e->a, 8);
        off += 0x10;
    } while (off < 0x40);
}
