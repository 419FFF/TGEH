/* _func_000D85F0: the closest attempt so far, 96.1% match, by permuter; it belongs in src/auto/text_000D8500.cpp */

void _func_000D85F0(char *param_1, char param_2)
{
    extern int D_0031E508;
    extern int D_001E5468[];
    int func_000D74D0(...);
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    char cVar5;
    char cVar6;
    char cVar7;

    iVar4 = D_0031E508;
    iVar3 = ((int)param_1[1] + *param_1 * 6) * 0x900 + 4 + D_0031E508;
    if (param_2 != '\0') {
        register cVar7 = param_1[3];
        cVar5 = func_000D8500(iVar3, param_1[2], cVar7);
        *(int *)(iVar3 + 4 + ((int)cVar7 + param_1[2] * 0xc) * 0xc) = D_001E5468[cVar5];
    }
    cVar7 = param_1[2];
    cVar5 = param_1[3] - 1;
    if (cVar7 >= 0 && cVar7 < 0x10 && cVar5 >= 0 && cVar5 < 0xc &&
        (iVar1 = iVar3 + ((int)cVar5 + cVar7 * 0xc) * 0xc, *(int *)(iVar1 + 4) != 0x14)) {
        cVar6 = func_000D74D0(iVar1);
        if (cVar6 == '\0') {
            cVar7 = func_000D8500(iVar3, cVar7, cVar5);
            *(int *)(iVar1 + 4) = D_001E5468[cVar7];
        }
    }
    cVar7 = param_1[3];
    cVar5 = param_1[2] - 1;
    if (cVar5 >= 0 && cVar5 < 0x10 && cVar7 >= 0 && cVar7 < 0xc &&
        (iVar1 = (int)cVar7 + cVar5 * 0xc, iVar2 = iVar3 + iVar1 * 0xc,
         *(int *)(iVar3 + 4 + iVar1 * 0xc) != 0x14)) {
        cVar6 = func_000D74D0(iVar2);
        if (cVar6 == '\0') {
            cVar7 = func_000D8500(iVar3, cVar5, cVar7);
            *(int *)(iVar2 + 4) = D_001E5468[cVar7];
        }
    }
    cVar7 = param_1[2] - 1;
    cVar5 = param_1[3] - 1;
    if (cVar7 >= 0 && cVar7 < 0x10 && cVar5 >= 0 && cVar5 < 0xc &&
        (iVar1 = (int)cVar5 + cVar7 * 0xc, iVar2 = iVar3 + iVar1 * 0xc,
         *(int *)(iVar3 + 4 + iVar1 * 0xc) != 0x14)) {
        cVar6 = func_000D74D0(iVar2);
        if (cVar6 == '\0') {
            cVar7 = func_000D8500(iVar3, cVar7, cVar5);
            *(int *)(iVar2 + 4) = D_001E5468[cVar7];
        }
    }
    if (param_2 != '\0') {
        *(int *)(iVar4 + 0xd804) = *(int *)param_1;
    }
}
