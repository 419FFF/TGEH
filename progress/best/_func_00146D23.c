/* _func_00146D23: the closest attempt so far, 86.7% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_001464F0.cpp */

unsigned short _func_00146D23(unsigned short ch, int *str) {
    extern int _D_002E8C78;
    extern int _D_002E8C98;
    extern int _D_002E92A0;
    int _func_001454AF(int);
    void _func_0014546B(int *);
    int _func_001453C0(int, void *, int);
    int _func_00145125(int, int, int);
    int *stream;
    int fh;
    int flag;
    int written;
    int charcount;
    char *base;
    char *p;

    stream = str;
    fh = stream[4];
    flag = stream[3];
    if (!(flag & 0x82) || (flag & 0x40)) {
        stream[3] = flag | 0x20;
        return 0xFFFF;
    }
    if (flag & 1) {
        stream[1] = 0;
        if (!(flag & 0x10)) {
            stream[3] = flag | 0x20;
            return 0xFFFF;
        }
        stream[0] = stream[2];
        stream[3] = flag & ~1;
    }
    flag = stream[3];
    stream[1] = 0;
    written = 0;
    stream[3] = (flag & ~0x10) | 2;
    if (!(*(unsigned short *)&stream[3] & 0x10c) && ((stream != (int *)&_D_002E8C78 && stream != (int *)&_D_002E8C98) || !_func_001454AF(fh)))
        _func_0014546B(stream);
    if (*(unsigned short *)&stream[3] & 0x108) {
        base = (char *)stream[2];
        charcount = (char *)stream[0] - base;
        stream[0] = (int)(base + 2);
        stream[1] = stream[6] - 2;
        if (charcount > 0) {
            written = _func_001453C0(fh, base, charcount);
        } else {
            if (fh != -1)
                p = (char *)_D_0037C300[fh >> 5] + (fh & 0x1f) * 40;
            else
                p = (char *)&_D_002E92A0;
            if (p[4] & 0x20)
                _func_00145125(fh, 0, 2);
        }
        *(unsigned short *)stream[2] = ch;
    } else {
        charcount = 2;
        written = _func_001453C0(fh, &ch, charcount);
    }
    if (written != charcount) {
        stream[3] |= 0x20;
        return 0xFFFF;
    }
    return ch;
}
