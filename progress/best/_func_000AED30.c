/* _func_000AED30: the closest attempt so far, 99.9% match, by permuter; it belongs in src/auto/text_000AE080.cpp */

void _func_000AED30(int param_1, int *param_2)
{
    extern int D_003104B0;
    int func_0011BDD0(...), func_00117100(...), func_00117130(...), func_001053E0(...), func_0011B4F0(...), func_0013E9DB(...);
    float func_0013E9E0(...);
    int *piVar1;
    int *puVar2;
    unsigned short uVar3;
    int iVar4;
    unsigned int uVar7;

    piVar1 = (int *)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x2c) * 0x14);
    uVar3 = *(unsigned short *)((int)piVar1 + 0xe);
    puVar2 = (int *)(piVar1[4] + (unsigned int)uVar3 * 0x18);
    *(unsigned short *)(piVar1 + 0xe) = uVar3 + 1;
    iVar4 = func_0011BDD0(*piVar1, 1);
    if (*(short *)(iVar4 + 4) != 0) {
        func_00117100();
        *puVar2 = func_001053E0(D_003104B0, *param_2);
        func_00117130();
        uVar7 = 0;
        if (uVar7 < *(unsigned short *)(iVar4 + 4)) {
            param_1 = 0;
            do {
                if (func_0011B4F0(*param_2, *(int *)(*(int *)(iVar4 + 8) + param_1)) == 0) break;
                uVar7++;
                param_1 = param_1 + 0x18;
            } while (uVar7 < *(unsigned short *)(iVar4 + 4));
        }
        *(unsigned short *)((int)puVar2 + 6) = *(unsigned short *)(*(int *)(iVar4 + 8) + 6 + uVar7 * 0x18);
        switch (*(unsigned short *)(*(int *)(iVar4 + 8) + 6 + uVar7 * 0x18)) {
        case 0:
            *(float *)(puVar2 + 2) = func_0013E9E0(param_2[1]);
            break;
        case 1:
            func_00117100();
            puVar2[2] = func_001053E0(D_003104B0, param_2[1]);
            func_00117130();
            break;
        case 2:
            *(float *)(puVar2 + 2) = func_0013E9E0(param_2[1]);
            *(float *)(puVar2 + 3) = func_0013E9E0(param_2[2]);
            *(float *)(puVar2 + 4) = func_0013E9E0(param_2[3]);
            if (param_2[4] != 0) {
                *(float *)(puVar2 + 5) = func_0013E9E0(param_2[4]);
            } else {
                puVar2[5] = 0;
            }
            break;
        case 3:
            puVar2[2] = func_0013E9DB(param_2[1]);
            puVar2[3] = func_0013E9DB(param_2[2]);
            *(float *)(puVar2 + 4) = func_0013E9E0(param_2[3]);
            break;
        }
        *(short *)(*piVar1 + 0x2a) = *(short *)(*piVar1 + 0x2a) - 1;
    }
}
