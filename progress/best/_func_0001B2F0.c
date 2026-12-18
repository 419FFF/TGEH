/* _func_0001B2F0: the closest attempt so far, 89.8% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0001AF40.cpp */

unsigned int *func_0001B2F0(unsigned int *p)
{
    struct S { unsigned int v[68]; };
    void *func_00116A90(int,int,int); int func_0009DAF0(void*); int *func_0009C7A0(void*,void*,int);
    int func_0001B0D0(int,int); int func_00012D60(void*,int);
    extern char D_001D2E58, D_001D2E4C, D_001D2E3C;
    unsigned int *b = (unsigned int*)func_00116A90(0x150,1,1);
    int mode; int *r;
    *(struct S*)b = *(struct S*)p;
    *(unsigned char*)((char*)b + 0x12) = 0xb;
    *(unsigned short*)((char*)b + 0x112) = 0;
    func_0009DAF0(b);
    mode = 3;
    r = func_0009C7A0(b, &D_001D2E58, 0);
    if (r && *r == 0x3f800000) { *(unsigned char*)((char*)b + 0x112) |= 1; mode = 1; }
    r = func_0009C7A0(b, &D_001D2E4C, 0);
    if (r && *r == 0x40000000) mode = 1;
    r = func_0009C7A0(b, &D_001D2E3C, 0);
    b[0x45] = func_0001B0D0(*r, mode);
    b[0x46] = 0xff;
    b[0x4f] = b[0x4e] = b[0x4d] = b[0x4c] = b[0x4b] = -1;
    func_00012D60(b, 0x19);
    return b;
}
