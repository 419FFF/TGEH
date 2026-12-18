/* _func_000BF860: the closest attempt so far, 0.0% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000BF200.cpp */

void _func_000BF860(int *param_1)
{
    int func_00110060(...);
    double func_0012EA60(...);
    double func_00131760(...);
    int func_00103210(...);
    int func_00103990(...);
    int func_000BE0C0(...);
    int func_0009C590(...);
    int func_0012FE20(...);
    int func_0012F910(...);
    int func_000BDF50(...);
    extern float D_00314E68, D_001E461C, D_001D27EC, D_00314D30, D_00314D80, D_00314D38, D_00314D88;
    extern float D_001D35FC, D_001D27FC, D_00314E30, D_00314E38, D_001D3330, D_001D8FB0, D_001D35F8;
    extern float D_00314D34, D_001D98C4, D_001D2868;
    extern char D_00314E64, D_00314E65, D_00314E6C;
    extern char D_00314E00, D_001D98E4, D_001D98C8, D_001D9794, D_00314D00, D_00314D50;
    extern int D_00307DF8, D_00314D90;
    int iVar2;
    float local_a4[4];
    float local_94;
    __declspec(align(16)) float local_90[12];
    float local_60[4];
    __declspec(align(16)) float local_50[16];

    if (*param_1 == 0xc) {
        D_00314E68 = (float)((double)D_001E461C + (double)D_00314E68);
        if (D_00314E64 == 0 && (double)D_00314E68 > (double)D_001D27EC) {
            func_00110060(*(int *)(D_00307DF8 + 0x2c), &D_00314E00);
            local_a4[0] = (float)((double)D_00314D30 - (double)D_00314D80);
            local_a4[1] = 0.0f;
            local_a4[3] = 0.0f;
            local_a4[2] = (float)((double)D_00314D38 - (double)D_00314D88);
            func_0012EA60(local_a4);
            D_00314E30 = (float)(func_00131760() * (double)D_001D35FC - (double)D_001D27FC + (double)local_a4[0] * (double)D_001D35FC + (double)D_00314E30);
            D_00314E64 = 1;
            D_00314E38 = (float)(func_00131760() * (double)D_001D35FC - (double)D_001D27FC + (double)local_a4[2] * (double)D_001D35FC + (double)D_00314E38);
        }
        if ((double)D_00314E68 > (double)D_001D3330 && D_00314E65 == 0) {
            func_00103990(func_00103210(&D_001D98E4, 0));
            D_00314E65 = 1;
            D_00314E6C = 1;
        }
        if ((double)D_00314E68 <= (double)D_001D8FB0) goto L_end;
        if (D_00314E65 != 0) {
            func_00103990(func_00103210(&D_001D98C8, 0));
            func_00110060(*(int *)(D_00307DF8 + 0x2c), local_50);
            iVar2 = D_00307DF8;
            if (fabs((double)local_50[14] - (double)D_00314E30) < (double)D_001D35F8 &&
                fabs((double)local_50[12] - (double)D_00314E38) < (double)D_001D35F8 &&
                *(char *)(D_00307DF8 + 0x175) == 0) {
                *(int *)(D_00307DF8 + 0x160) = D_00314D90;
                *(char *)(iVar2 + 0x174) = 1;
                *(int *)(iVar2 + 0x178) = 0;
                *(int *)(iVar2 + 0x16c) = 0x3f800000;
            }
        }
        D_00314E68 = 0.5f;
    } else {
        D_00314E68 = 0.0f;
    }
    D_00314E64 = 0;
    D_00314E65 = 0;
L_end:
    func_000BE0C0();
    if (D_00314E65 != 0) {
        iVar2 = func_0009C590(&D_001D9794);
        func_00110060(*(int *)(iVar2 + 0x2c), &D_00314D00);
        func_00110060(*(int *)(D_00307DF8 + 0x2c), &D_00314D50);
        local_94 = (float)(func_00131760() * (double)D_001D2868);
        func_0012FE20(local_90, 0, *(int *)&local_94, 0);
        func_0012F910(local_90, 0x3f19999a);
        local_60[1] = (float)((double)D_00314D34 + (double)D_001D98C4);
        local_60[0] = D_00314E30;
        local_a4[0] = D_00314E30;
        local_a4[1] = D_00314D34;
        local_60[2] = D_00314E38;
        local_60[3] = 1.0f;
        local_a4[2] = D_00314E38;
        func_000BDF50(local_60, local_a4);
    }
}
