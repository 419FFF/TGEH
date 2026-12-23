/* _func_001222C0: the closest attempt so far, 97.6% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_00121DB0.cpp */

unsigned char _func_001222C0(int param_1, int param_2, int param_3, int param_4)
{
    int _func_0012F4C0(...); extern unsigned int D_0032F750; char _func_00121DB0(...); int _func_00121F20(...);
    extern int D_0032B710[]; int _func_0012B1F0(...); extern char D_0032F730; char _func_00110E00(...);
    unsigned char hit = 0;
    unsigned int i, j, count;
    unsigned short s0, s1, s2, flag;
    unsigned short *indices;
    int base, a, b, c;
    struct { __declspec(align(16)) unsigned char m[48]; unsigned char a160[28]; unsigned char a144[52]; unsigned short a110[128]; } L;

    _func_0012F4C0(L.m, param_1, param_4);
    D_0032F750 = 0;
    if (_func_00121DB0(L.a144, param_3, L.m, *(int *)(param_2 + 0x10))) {
        _func_00121F20(L.a144, *(int *)(param_2 + 4));
    }
    if (D_0032F750 != 0) {
        base = *(int *)(param_2 + 0xc);
        for (i = 0; i < D_0032F750; i++) {
            unsigned char *data = *(unsigned char **)(D_0032B710[i] + 0x38);
            count = *data;
            if (data[1] != 0) {
                _func_0012B1F0(data, L.a110);
                indices = L.a110;
            } else {
                indices = (unsigned short *)(data + 2);
            }
            for (j = 0; j < count; j++) {
                if (D_0032F730 != 0) {
                    return 1;
                }
                s0 = *indices++;
                s1 = *indices++;
                s2 = *indices++;
                flag = *indices++;
                c = base + s2 * 0xc;
                b = base + s1 * 0xc;
                a = base + s0 * 0xc;
                if (_func_00110E00(L.a160, param_3, a, b, c)) {
                    add_hit_triangle(a, b, c, flag, param_4);
                    hit = 1;
                }
            }
        }
    }
    return hit;
}
