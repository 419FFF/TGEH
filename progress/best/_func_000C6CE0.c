/* _func_000C6CE0: the closest attempt so far, 74.0% match, by codex-gpt-6-luna-medium-12; it belongs in src/auto/text_000C65F0.cpp */

void func_000C6CE0(void) {
    unsigned char *p = D_0031519C;
    if (D_003159A0) return;
    do {
        if (p[-8] && (*(float *)(p-4) == D_00314F60) &&
            (*(float *)p == D_00314F64) && (*(float *)(p+4) == D_00314F68)) {
            p[-8] = 0;
            func_00110330(*(int *)(*(int *)(p-12)+0x2c), 0);
            func_000C40A0();
        }
        p += 0x2c;
    } while (p < D_0031545C);
}
