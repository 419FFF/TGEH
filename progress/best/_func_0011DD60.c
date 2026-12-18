/* _func_0011DD60: the closest attempt so far, 99.3% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0011CF30.cpp */

char *_func_0011DD60(int a, unsigned int count, int cbArg, char *buf)
{
    extern int _D_003281E4;
    extern char *_func_0011D1E0(int);
    extern char *_func_00116070(int, int);
    extern char *_func_00116A90(int, int, int);
    extern void _func_0011D310(char*, int, char*);
    char *src;
    char *obj;
    unsigned int off;
    void (*cb)(char*, int);
    if (count == 0) return 0;
    src = _func_0011D1E0(a);
    if (src == 0) return 0;
    if (*(int*)(src + 0x28) == 0)
        (*(void (**)(char*, char*))(src + 0x24))(src + 0x2c, src + 0x30);
    *(int*)(src + 0x28) = *(int*)(src + 0x28) + 1;
    obj = _func_00116070(_D_003281E4, 0x184);
    *(char**)(obj + 0x50) = src;
    *(Blob108*)(obj + 0x54) = *(Blob108*)(src + 0x30);
    off = 0;
    *(int*)(obj + 0x4c) = 0;
    *(int*)(obj + 0x168) = 0xbf800000;
    *(unsigned int*)(obj + 0x15c) = count;
    if (buf == 0) {
        buf = _func_00116A90(count * 0x58, 1, 1);
        *(int*)(obj + 0x164) = 0;
    } else {
        *(int*)(obj + 0x164) = 1;
    }
    *(char**)(obj + 0x160) = buf;
    for (; count > 0; count--) {
        _func_0011D310(*(char**)(obj + 0x160) + off, *(int*)(*(int*)(obj + 0x50) + 0x2c), obj + 0x54);
        *(int*)(*(char**)(obj + 0x160) + off + 0x20) = 0;
        off += 0x58;
    }
    cb = *(void (**)(char*, int))(*(int*)(obj + 0x50) + 0x138);
    if (cb) cb(obj, cbArg);
    return obj;
}
