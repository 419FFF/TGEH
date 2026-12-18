/* _func_00051230: the closest attempt so far, 3.7% match, by codex-gpt-6-luna-high-4; it belongs in src/auto/text_00051230.cpp */

void func_00051230(int p1, int p2) {
    unsigned char *a = (unsigned char *)p1;
    unsigned char *b = (unsigned char *)p2;
    float tmp[73];
    int flags = func_00047960(p1, b + 0x6c, *(int *)(b + 0x90), *(int *)(b + 0x84), 0, 0);
    func_001100A0(*(int *)(p1 + 0x2c), tmp + 8);
    func_001100A0(*(int *)(*(int *)0x00307DF8 + 0x2c), tmp + 25);
    flags &= ~4;
    if (*(int *)(b + 0x98) - 3 > 0x80) return;
}
