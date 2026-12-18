/* _func_000D8C60: the closest attempt so far, 82.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000D8500.cpp */

void _func_000D8C60(void)
{
    extern int D_0031E508;
    extern char D_001DB248;
    int *func_000D72B0(...);
    char func_000D7FE0(...);
    int func_000D74D0(...);
    void func_000D7870(...);
    void func_000D8020(...);
    void func_000D83C0(...);
    void func_000D87B0(...);
    void func_000D88D0(...);
    void func_000D79D0(...);
    int iVar2;
    int *piVar8;
    int *puVar9;
    int uVar4, uVar5, uVar6, uVar7;
    int local_8;

    puVar9 = (int *)(D_0031E508 + 0xdcec);
    local_8 = 0x96;
    do {
        iVar2 = puVar9[3] + 1;
        puVar9[3] = iVar2;
        if (iVar2 >= 2) {
            puVar9[3] = 0;
            switch (puVar9[1]) {
            case 2:
                piVar8 = func_000D72B0(puVar9 - 1, puVar9, 0, 1);
                if (func_000D7FE0(piVar8) != 0) {
                    puVar9[1] = 3;
                } else if (*piVar8 == 1) {
                    uVar4 = (int)func_000D72B0(puVar9 - 1, puVar9, -1, 0);
                    uVar5 = (int)func_000D72B0(puVar9 - 1, puVar9, -1, 1);
                    uVar6 = (int)func_000D72B0(puVar9 - 1, puVar9, 1, 0);
                    uVar7 = (int)func_000D72B0(puVar9 - 1, puVar9, 1, 1);
                    if (func_000D7FE0(uVar4) != 0 && func_000D7FE0(uVar5) != 0) {
                        puVar9[1] = 4;
                    } else if (func_000D7FE0(uVar6) != 0 && func_000D7FE0(uVar7) != 0) {
                        puVar9[1] = 5;
                    }
                }
                break;
            case 3:
                piVar8 = func_000D72B0(puVar9 - 1, puVar9, 0, 1);
                if (piVar8[1] == 0x14 || func_000D74D0(piVar8) != 0) {
                    func_000D87B0(puVar9 - 1);
                    func_000D7870(puVar9 - 1);
                } else {
                    switch (*piVar8) {
                    case 1:
                        func_000D87B0(puVar9 - 1);
                        func_000D7870(puVar9 - 1);
                        break;
                    case 2:
                        func_000D8020(puVar9);
                        func_000D87B0(puVar9);
                        func_000D7870(puVar9 - 1);
                        break;
                    case 3:
                        func_000D88D0(&D_001DB248);
                        func_000D7870(puVar9 - 1);
                        break;
                    default:
                        func_000D79D0(puVar9 - 1, puVar9, 1);
                        *(puVar9 - 1) = *puVar9;
                        break;
                    }
                }
                break;
            case 4:
            case 5:
                func_000D83C0(puVar9 - 1);
            }
        }
        puVar9 += 5;
        local_8--;
    } while (local_8 != 0);
}
