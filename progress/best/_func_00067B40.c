/* _func_00067B40: the closest attempt so far, 0.0% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00067B40.cpp */

void __cdecl _func_00067B40(int param_1)
{
    extern unsigned int _D_002F77B8, _D_002F77B4, _D_002F77C0;
    extern int *_D_002F77B0;
    extern int _D_002F77BC;
    extern char _D_001D5730;
    extern int __cdecl _func_0013F294(char *, char *, int);
    extern int __cdecl _func_00067B00(char *);
    int iVar5 = *(int *)(param_1 + 0x1c);
    unsigned int local_4;
    unsigned int uVar9;
    int off;
    if (_D_002F77B8 == 0 || iVar5 == 0 || (local_4 = 0, *(int *)(iVar5 + 0x24) == 0))
        return;
    off = 0;
    uVar9 = _D_002F77B4;
    while (_D_002F77B8 >= uVar9) {
        int iVar10 = *(int *)(iVar5 + 0x28) + off;
        int *e = (int *)((char *)_D_002F77B0 + uVar9 * 12);
        e[0] = 0;
        e[1] = iVar10;
        if (_func_0013F294(&_D_001D5730, *(char **)(iVar10 + 0x40), 10) == 0) {
            char *s;
            uVar9 = _D_002F77B4;
            _D_002F77B0[uVar9 * 3 + 2] = 1;
            s = *(char **)(iVar10 + 0x40);
            while (*s != 0) {
                if (*s == '_') {
                    if (*s != 0) {
                        int *q;
                        if ((_D_002F77C0 & 1) == 0) {
                            _D_002F77C0 |= 1;
                            _D_002F77BC = _func_00067B00(s + 1);
                            uVar9 = _D_002F77B4;
                        }
                        for (q = *(int **)(_D_002F77BC + 0x30); q != 0; q = (int *)q[3]) {
                            if (strcmp(s + 1, (char *)(*(int *)(*q + 0x38) + 7)) == 0) {
                                _D_002F77B0[uVar9 * 3] = (int)q;
                                break;
                            }
                        }
                        _D_002F77B4 = uVar9 + 1;
                    }
                    break;
                }
                s++;
            }
        }
        local_4++;
        off += 0x70;
        if (*(unsigned int *)(iVar5 + 0x24) <= local_4)
            return;
    }
}
