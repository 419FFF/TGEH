/* _func_000968D0: the closest attempt so far, 98.5% match, by codex-gpt-6-luna-medium-12; it belongs in src/auto/text_00096090.cpp */

void func_000968D0(int *p) {
    unsigned int i;
    func_00116FB0(p[5]);
    if ((unsigned)p[1] > 0) {
        for (i=0; i<(unsigned)p[2]; ++i) {
            func_00116FB0(*(int *)(*p+8+i*0x30));
            func_00116FB0(*(int *)(*p+i*0x30));
        }
        func_00116FB0(*p);
    }
    func_00116FB0((int)p);
}
