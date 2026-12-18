/* _func_001222C0: the closest attempt so far, 87.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00121DB0.cpp */

unsigned char _func_001222C0(int param_1, int param_2, int param_3, int param_4)
{
    int _func_0012F4C0(...); extern unsigned int D_0032F750; char _func_00121DB0(...); int _func_00121F20(...);
    extern int D_0032B710[]; int _func_0012B1F0(...); extern char D_0032F730; char _func_00110E00(...); int _func_00121AD0(...);
    int iVar1, iVar2, iVar3, iVar6;
    unsigned int bVar4;
    unsigned short uVar5, s0, s1, s2;
    unsigned char *pbVar7;
    char cVar8;
    unsigned short *puVar9;
    unsigned char local_1a9;
    unsigned int local_1a4;
    unsigned int local_19c;
    struct { __declspec(align(16)) unsigned char m[48]; unsigned char a160[28]; unsigned char a144[52]; unsigned short a110[128]; } L;

    local_1a9 = 0;
    _func_0012F4C0(L.m, param_1, param_4);
    D_0032F750 = 0;
    cVar8 = _func_00121DB0(L.a144, param_3, L.m, *(int *)(param_2 + 0x10));
    if (cVar8 != 0) {
        _func_00121F20(L.a144, *(int *)(param_2 + 4));
    }
    if (D_0032F750 != 0) {
        iVar6 = *(int *)(param_2 + 0xc);
        for (local_1a4 = 0; local_1a4 < D_0032F750; local_1a4++) {
            pbVar7 = *(unsigned char **)(D_0032B710[local_1a4] + 0x38);
            bVar4 = *pbVar7;
            if (pbVar7[1] != 0) {
                _func_0012B1F0(pbVar7, L.a110);
                puVar9 = L.a110;
            } else {
                puVar9 = (unsigned short *)(pbVar7 + 2);
            }
            for (local_19c = 0; local_19c < bVar4; local_19c++) {
                if (D_0032F730 != 0) {
                    return 1;
                }
                s0 = *puVar9++;
                s1 = *puVar9++;
                s2 = *puVar9++;
                uVar5 = *puVar9++;
                iVar1 = iVar6 + s2 * 0xc;
                iVar2 = iVar6 + s1 * 0xc;
                iVar3 = iVar6 + s0 * 0xc;
                cVar8 = _func_00110E00(L.a160, param_3, iVar3, iVar2, iVar1);
                if (cVar8 != 0) {
                    _func_00121AD0(iVar3, iVar2, iVar1, uVar5);
                    local_1a9 = 1;
                }
            }
        }
    }
    return local_1a9;
}
