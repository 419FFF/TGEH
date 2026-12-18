/* _func_000B7480: the closest attempt so far, 87.7% match, by opencode-grok-4.7-6; it belongs in src/auto/text_000B6640.cpp */

void func_000B7480(void)
{
    extern float D_001E461C, D_00314054, D_001D27B8, D_00314170;
    extern int D_003142E4, D_00314240;
    void func_000B54A0(int);
    void func_000B54B0(int);
    void func_000B7340(void);
    char *p;
    double sum;

    p = (char *)D_00314240;
    sum = (double)D_00314054 + (double)D_001E461C;
    D_00314054 = (float)sum;
    if (sum > (double)D_001D27B8) {
        switch (D_003142E4) {
        case 0:
            func_000B54A0(0);
            func_000B54B0(0);
            D_003142E4 = 1;
            break;
        case 3:
            func_000B54A0(0);
            func_000B54B0(0);
            D_003142E4 = 4;
            break;
        case 6:
            func_000B54A0(0);
            func_000B54B0(0);
            D_003142E4 = 7;
            break;
        case 2:
            D_003142E4 = 3;
            *(int *)&D_00314054 = 0xbf000000;
            break;
        case 5:
            D_003142E4 = 6;
            *(int *)&D_00314054 = 0xbf000000;
            break;
        case 8:
            func_000B54A0(0);
            func_000B54B0(0);
            *p = 1;
            break;
        }
    }
    if ((double)D_00314170 != (double)D_001D27B8) {
        sum = (double)D_00314170 - (double)D_001E461C;
        D_00314170 = (float)sum;
        if (sum < (double)D_001D27B8) {
            *(int *)&D_00314170 = 0;
            func_000B7340();
        }
    }
}
