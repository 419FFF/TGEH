/* _func_0014573D: the closest attempt so far, 97.1% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0014562E.cpp */

int func_0014573D(int mode)
{
    extern int D_0037C414; extern char **D_0037C410;
    int count = 0, err = 0, i;
    func_00143691(1);
    __try {
        for (i = 0; i < D_0037C414; i++) {
            if (D_0037C410[i] && (*(int *)(D_0037C410[i] + 0xc) & 0x83)) {
                func_001414A2(i, D_0037C410[i]);
                __try {
                    if (*(int *)(D_0037C410[i] + 0xc) & 0x83) {
                        if (mode == 1) { if (func_0014570F(D_0037C410[i]) != -1) count++; }
                        else if (mode == 0 && (*(int *)(D_0037C410[i] + 0xc) & 2)) { if (func_0014570F(D_0037C410[i]) == -1) err = -1; }
                    }
                } __finally { func_001414F4(i, D_0037C410[i]); }
            }
        }
    } __finally { func_00145809(); }
    if (mode == 1) return count;
    return err;
}
