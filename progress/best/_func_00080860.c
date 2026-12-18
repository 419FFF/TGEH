/* _func_00080860: the closest attempt so far, 90.0% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00080180.cpp */

void __cdecl _func_00080860(void)
{
    extern int D_002FBA84, D_002FBA80;
    extern float D_001D31C8, D_001D2B64;
    extern char D_002FB984[];
    extern int D_002FBA00, D_002FBA04, D_002FBA08, D_002FBA0C, D_002FBA10, D_002FBA14, D_002FBA18, D_002FBA1C;
    extern int D_002FBA20, D_002FBA24, D_002FBA28, D_002FBA2C, D_002FBA30, D_002FBA34, D_002FBA38, D_002FBA3C;
    extern int D_002FBA40, D_002FBA44, D_002FBA48, D_002FBA4C, D_002FBA50, D_002FBA54, D_002FBA58, D_002FBA5C;
    extern int D_002FBA60, D_002FBA64, D_002FBA68, D_002FBA6C, D_002FBA70, D_002FBA74, D_002FBA78, D_002FBA7C;
    int func_00110370(...);
    float func_00131760(void);
    void func_00080540(void);
    void func_00080570(void);
    if (D_002FBA84 == 0) {
        int s[7];
        unsigned int i;
        s[1] = (int)func_00080570;
        s[2] = 0;
        s[3] = (int)func_00080540;
        s[4] = 0;
        D_002FBA80 = func_00110370(s);
        i = 0;
        do {
            *(float *)(D_002FB984 + 4 + i) = (float)((double)func_00131760() * D_001D31C8 - D_001D2B64);
            *(float *)(D_002FB984 + 8 + i) = (float)((double)func_00131760() * D_001D31C8 - D_001D2B64);
            *(float *)(D_002FB984 + 12 + i) = (float)((double)func_00131760() * D_001D31C8 - D_001D2B64);
            i += 0xc;
        } while (i < 0x78);
        {
        int z = 0;
        D_002FBA00 = z; D_002FBA04 = z; D_002FBA08 = z; D_002FBA0C = z;
        D_002FBA10 = z; D_002FBA14 = z; D_002FBA18 = z; D_002FBA1C = z;
        D_002FBA20 = z; D_002FBA24 = z; D_002FBA28 = z; D_002FBA2C = z;
        D_002FBA30 = z; D_002FBA34 = z; D_002FBA38 = z; D_002FBA3C = z;
        D_002FBA40 = z; D_002FBA44 = z; D_002FBA48 = z; D_002FBA4C = z;
        D_002FBA50 = z; D_002FBA54 = z; D_002FBA58 = z; D_002FBA5C = z;
        D_002FBA60 = z; D_002FBA64 = z; D_002FBA68 = z; D_002FBA6C = z;
        D_002FBA70 = z; D_002FBA74 = z; D_002FBA78 = z; D_002FBA7C = z;
        }
    }
    D_002FBA84 = D_002FBA84 + 1;
}
