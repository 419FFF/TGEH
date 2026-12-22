/* _func_00145F63: the closest attempt so far, 97.4% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_0014562E.cpp */

int func_00145F63(int arg) {
    extern int _D_001E26C0;
    extern int D_0037BA0C;
    extern int D_0037C098;
    extern unsigned char D_0037C1E0[];
    int result = -1;
    int slot = 0;
    _func_00143691(0xd);
    __try {
    D_0037BCB0 = 0;
    if (arg == -4) {
        D_0037BCB0 = 1;
        arg = D_0037BA0C;
    }
    if (arg != D_0037C1A4) {
        slot = D_0037C098;
        if (slot == 0 || *(int *)slot != 0) {
            slot = _func_001439FB(0x220);
        }
        if (slot != 0) {
            result = _func_00145E54(arg);
            if (result == 0) {
                int i;
                *(int *)slot = 0;
                *(int *)(slot + 4) = D_0037C1A4;
                *(int *)(slot + 8) = D_0037C09C;
                *(int *)(slot + 12) = D_0037C094;
                for (i = 0; i < 5; i++) {
                    *(unsigned short *)(slot + 0x10 + i * 2) = ((unsigned short *)D_0037C1C0)[i];
                }
                for (i = 0; i < 0x101; i++) {
                    *(unsigned char *)(slot + 0x1c + i) = D_0037C0A0[i];
                }
                for (i = 0; i < 0x100; i++) {
                    *(unsigned char *)(slot + 0x11d + i) = D_0037C1E0[i];
                }
                D_0037C098 = slot;
            }
        }
        if (result == -1 && slot != D_0037C098) {
            _func_001436BF(slot);
        }
    } else {
        result = 0;
    }
    } __finally {
        void (*unlock)(void) = func_0014607B;
        unlock();
    }
    return result;
}
