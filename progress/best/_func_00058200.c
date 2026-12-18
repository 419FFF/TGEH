/* _func_00058200: the closest attempt so far, 53.8% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00057760.cpp */

void _func_00058200(int param_1)
{
    int func_000A1D10(...);
    int func_00047960(...);
    int func_000A1F50(...);
    int func_000A22B0(...);
    int func_00110060(...);
    int func_000124E0(...);
    int func_000A2370(...);
    float func_00011D40(...);
    int func_000120B0(...);
    extern float D_001E461C, D_001D27B8, D_001D280C;
    extern void (*D_002EAF80)(void *);
    extern char D_0000FFFF;
    int *piVar1;
    int *puVar2;
    int iVar6;
    float fVar3;
    unsigned char bVar4;
    __declspec(align(16)) char matrix[64];
    int *local_50 = (int *)matrix;

    piVar1 = *(int **)(param_1 + 0x110);
    switch (*piVar1) {
    case 0:
        func_000A1D10(piVar1[2], 1, 0, 0, 0x41c00000, 0);
        *(unsigned short *)(param_1 + 0x10) |= 0x800;
        *(char *)(param_1 + 0x14) = 0;
        *piVar1 = 1;
        break;
    case 1:
        func_000A1D10(piVar1[2], 1, 0, (int)&D_0000FFFF, 0x41c00000, 0);
        *(char *)(param_1 + 0x14) = 2;
        *piVar1 = 2;
        break;
    case 2:
        iVar6 = piVar1[2];
        goto L_wait;
    case 4:
        func_000A1D10(piVar1[3], 2, 0, (int)&D_0000FFFF, 0x41c00000, 0x3e4ccccd);
        *piVar1 = 5;
        break;
    case 5:
        if ((func_00047960(param_1, piVar1 + 8, 0, 0, 1, 0) & 2) == 0) break;
        goto L_next;
    case 6:
        iVar6 = func_000A1F50(piVar1[4]);
        if (iVar6 == 0) {
            *(char *)(param_1 + 0x174) = 0;
            *(int *)(param_1 + 0x160) = 0;
            *(char *)(param_1 + 0x175) = 0;
            *piVar1 = 7;
            piVar1[0xb] = *(int *)piVar1[7];
            *(char *)(param_1 + 0x14) = 0;
        }
        break;
    case 7:
        fVar3 = *(float *)&piVar1[0xb] - D_001E461C;
        *(float *)&piVar1[0xb] = fVar3;
        if (fVar3 <= D_001D27B8) {
            func_000A1D10(piVar1[5], 1, 2, (int)&D_0000FFFF, 0x41c00000, 0);
            *piVar1 = 8;
            *(char *)(param_1 + 0x14) = 2;
        }
        break;
    case 8:
        iVar6 = piVar1[5];
L_wait:
        iVar6 = func_000A1F50(iVar6);
        if (iVar6 == 0) {
L_next:
            *piVar1 = 9;
        }
        break;
    case 9:
        puVar2 = (int *)piVar1[1];
        func_000A22B0(param_1 + 100, 1, puVar2[0], puVar2[1], puVar2[2], 0x3e4ccccd);
        *piVar1 = 10;
        break;
    case 10:
        func_00110060(*(int *)(param_1 + 0x2c), matrix);
        func_000124E0(param_1, matrix, *(int *)piVar1[6], 0x41700000);
        iVar6 = func_000A2370(param_1 + 100);
        if (iVar6 == 0) {
            bVar4 = (unsigned char)func_00047960(param_1, piVar1 + 8, 0, 0, 1, 0);
            *piVar1 = (-(unsigned int)((bVar4 & 2) != 0) & 5) + 4;
        }
    }
    if (*(char *)(param_1 + 0x174) != 0) {
        *(char *)(param_1 + 0x174) = 0;
        *(int *)(param_1 + 0x160) = 0;
        if (func_00011D40(param_1) > D_001D280C) {
            if (D_002EAF80 != 0) {
                local_50[2] = *(int *)(param_1 + 0x150);
                local_50[3] = *(int *)(param_1 + 0x154);
                local_50[4] = *(int *)(param_1 + 0x158);
                local_50[0] = *(int *)(param_1 + 0x160);
                local_50[7] = 0;
                local_50[6] = 0;
                local_50[5] = 0;
                local_50[1] = param_1;
                D_002EAF80(local_50);
            }
            func_000A1D10(piVar1[4], 1, 0, 0x14, 0x41c00000, 0x3e4ccccd);
            *piVar1 = 6;
            func_000120B0(param_1 + 0x150, 0xbf800000, 0, 0);
        }
    }
}
