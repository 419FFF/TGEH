/* _func_0010A052@4: the closest attempt so far, 87.8% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_001095A0.cpp */

int __stdcall func_0010A052(int p)
{
    int __stdcall func_00109E07(int, int*, int*);
    int __stdcall func_0010B32A(void*, int);
    int __stdcall func_0010AC5D(void*, int);
    void __stdcall func_0010AAD1(int);
    int func_0013F116(...);
    extern unsigned int D_00010124;
    extern char D_001DECD0[], D_001DECC0[];
    char buf[0x104];
    int blk[4];
    int r, size, ok;

    r = func_00109E07(p, &blk[3], &blk[1]);
    if (r >= 0) {
        p = (p != 0 || blk[1] != 0) ? 1 : 0;
        size = 0x4000 << (D_00010124 >> 30);
        func_0013F116(buf, 0x104, D_001DECD0, blk[3]);
        RtlInitAnsiString(&blk[0], buf);
        RtlInitAnsiString(&blk[2], buf);
        (*(short*)&blk[2])--;
        if (p) {
            ok = func_0010B32A(&blk[2], size);
            if (ok == 0)
                return ok;
        }
        r = func_0010AC5D(&blk[0], size);
        if (r < 0 && !p) {
            if (func_0010B32A(&blk[2], size))
                r = func_0010AC5D(&blk[0], size);
        }
        if (r >= 0) {
            r = IoCreateSymbolicLink(D_001DECC0, &blk[2]);
            ok = r >= 0;
            if (ok)
                return ok;
        }
    } else {
        ok = 0;
    }
    func_0010AAD1(r);
    return ok;
}
