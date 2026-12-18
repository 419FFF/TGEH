/* _func_0010FDA0: the closest attempt so far, 80.0% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0010F399.cpp */

int _func_0010FDA0(int param_1, int param_2, int param_3)
{
    extern int D_003291C0; extern float D_001D27B8;
    int func_0010FC60(...), func_0012F810(...), func_00110A80(...), func_0011CCD0(...);
    float func_0012E8C0(...);
    int *piVar6;
    int iVar3, iVar2, iVar9;
    unsigned int uVar7, local_2c;
    unsigned int *puVar8, *puVar1;
    float x, y;
    int local_10[4];
    int local_20[4];

    if (param_1 != param_2 && *(int *)(param_2 + 0x24) != D_003291C0) {
        *(int *)(param_2 + 0x24) = D_003291C0;
        for (piVar6 = *(int **)(param_2 + 0x30); piVar6 != 0; piVar6 = (int *)piVar6[3]) {
            if ((*(unsigned char *)((int)piVar6 + 6) & 0x10) != 0) continue;
            iVar3 = *piVar6;
            if ((*(unsigned char *)(iVar3 + 0x20) & 0x10) != 0) continue;
            func_0010FC60(iVar3);
            func_0012F810(local_10, (unsigned int)*(unsigned char *)(param_1 + 0x23) * 0x40 + 0x70 + param_1,
                          (*(unsigned char *)(iVar3 + 0x23) + 1) * 0x40 + iVar3);
            func_0012F810(local_20, param_3 + 0x30, (*(unsigned char *)(iVar3 + 0x23) + 1) * 0x40 + iVar3);
            param_2 = 0;
            for (local_2c = 0; local_2c < *(unsigned int *)(iVar3 + 0xe0); local_2c++) {
                puVar8 = (unsigned int *)(*(int *)(iVar3 + 0xe4) + param_2);
                puVar1 = puVar8 + 1;
                x = func_0012E8C0(local_10, puVar1) - func_0012E8C0(puVar8[5], puVar1);
                y = func_0012E8C0(local_20, puVar1) - func_0012E8C0(puVar8[5], puVar1);
                if (x >= D_001D27B8 && y <= D_001D27B8) {
                    for (uVar7 = 2, iVar9 = 0x20; uVar7 < *puVar8; uVar7++, iVar9 += 0x10) {
                        iVar2 = iVar9 + puVar8[5];
                        if (func_00110A80(local_10, local_20, puVar8[5], iVar2 - 0x10, iVar2, 0, 0) != 0)
                            return func_0011CCD0(iVar3);
                    }
                }
                param_2 += 0x18;
            }
        }
    }
    return 0;
}
