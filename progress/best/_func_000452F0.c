/* _func_000452F0: the closest attempt so far, 94.0% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000452F0.cpp */

void _func_000452F0(void)
{
    extern int D_00307DF8; extern float D_00307DB4, D_001D27B0;
    int func_00102E80(...); int func_00044E50(...); int func_001100A0(...); float func_0012E870(...);
    int func_0012E6D0(...); char func_00112BF0(...); int func_001096F0(...); int func_00044C90(...);
    int func_000400C0(...); int func_00109670(...);
    extern char D_002EEB74, D_002EEAFC; extern int D_002EEAF0; extern void (*D_002EEB58)();
    extern int D_001D4D38; extern unsigned int D_002EEAF8; extern int D_002EEB08[];
    extern int D_002EEB5C, D_002EEB60, D_002EEB64, D_002EEB68;
    int *s = *(int**)(D_00307DF8 + 0x110);
    unsigned int i;
    struct { int loc[4]; int v[3]; int z[3]; } L;
    if (*s == 0x47) {
        if ((long double)*(float*)((char*)s + 0x334) < (long double)D_00307DB4) {
            func_00102E80(*(int*)((char*)s + 0x320));
            func_00044E50();
            return;
        }
    } else {
        i = 0;
        if (D_002EEB74 != 0) {
            if (func_001096F0() == 2) {
                L.loc[2] = 0; L.loc[1] = 0; L.loc[3] = 0;
                if (*(char*)(D_002EEAF0 + 0x13) != '*')
                    L.loc[3] = 0x42c80000;
                if (D_002EEB58) D_002EEB58();
                func_00044C90(D_002EEAF0, L.loc + 1);
                D_002EEB58 = 0;
                func_000400C0(0);
                func_00109670(&D_001D4D38, 0x3f800000);
                D_002EEB74 = 0;
                return;
            }
        } else {
            func_001100A0(*(int*)(D_00307DF8 + 0x2c), L.loc);
            if (D_002EEAFC != 0) {
                D_002EEAFC = 0;
            } else {
                if ((long double)func_0012E870(&D_002EEB5C, L.loc[0] + 0x30) > (long double)D_001D27B0 && 0 < D_002EEAF8) {
                    do {
                        int e = D_002EEB08[i];
                        int q = e + 0x48;
                        func_0012E6D0(L.v, &D_002EEB5C, q);
                        func_0012E6D0(L.loc + 1, L.loc[0] + 0x30, q);
                        if (func_00112BF0(L.v, L.loc + 1, e + 0x54, L.z)) {
                            *s = 0x46;
                            D_002EEAFC = 1;
                            break;
                        }
                        i++;
                    } while (i < D_002EEAF8);
                }
            }
            D_002EEB5C = *(int*)(L.loc[0] + 0x30);
            D_002EEB60 = *(int*)(L.loc[0] + 0x34);
            D_002EEB64 = *(int*)(L.loc[0] + 0x38);
            D_002EEB68 = *(int*)(L.loc[0] + 0x3c);
        }
    }
}
