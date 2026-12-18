/* _func_0006E3F0: the closest attempt so far, 85.4% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0006D7A0.cpp */

void func_0006E3F0(void)
{
    extern int D_00313B60;
    extern float D_001D286C, D_001E3CCC;
    int func_0010FC60(...);
    int func_001100A0(...);
    float func_00131610(...);
    int func_0012F120(...);
    int func_0012FE20(int *, float, float, float);
    int func_00110060(...);
    int func_001105E0(...);
    void func_0006E360(int);
    int func_00110140(...);
    int func_0012F2E0(...);
    int func_0010FF70(...);
    int iVar1, iVar2;
    unsigned int uVar3;
    double t;
    int m2[20];
    float local_60, local_5c, local_58;
    __declspec(align(16)) int m1[16];
    float local_a0, local_9c, local_98;
    float local_a4;
    int local_a8;
#define STATE(i) (((unsigned char *)&D_002F9FA0)[i])

    if ((unsigned int)D_002FA004 > 0) {
        uVar3 = 0;
        do {
            iVar1 = ((int *)&D_002F9E10)[uVar3];
            if (iVar1 != 0) {
                iVar2 = **(int **)(**(int **)(iVar1 + 0x2c) + 0x2c);
                switch (STATE(uVar3)) {
                case 0:
                    func_0010FC60(iVar2);
                    STATE(uVar3) = 1;
                    break;
                case 2:
                    func_0010FC60(iVar2);
                    STATE(uVar3) = 3;
                    break;
                }
                if ((*(unsigned char *)(iVar1 + 0x20) & 1) == 0) {
                    if (STATE(uVar3) == 1) {
                        func_001100A0(D_00313B60, &local_a8);
                        local_a4 = func_00131610(*(int *)(local_a8 + 0x20), *(int *)(local_a8 + 0x28)) + D_001D286C;
                        func_0012F120(m1);
                        func_0012FE20(m1, 0, local_a4, 0);
                        func_00110060(iVar1, m2);
                        m2[0] = m1[0];
                        m2[4] = m1[4];
                        m2[1] = m1[1];
                        m2[2] = m1[2];
                        m2[8] = m1[8];
                        m2[5] = m1[5];
                        m2[6] = m1[6];
                        m2[9] = m1[9];
                        m2[10] = m1[10];
                        func_001105E0(iVar1, m2, 0);
                    } else if (STATE(uVar3) == 3 && (*(unsigned char *)(iVar2 + 0x20) & 1) == 0) {
                        func_0006E360(iVar1);
                        func_001100A0(D_00313B60, &local_a8);
                        local_a4 = -func_00131610(*(int *)(local_a8 + 0x20), *(int *)(local_a8 + 0x28));
                        func_001100A0(**(int **)(iVar1 + 0x2c), &local_a8);
                        t = -func_00131610(*(int *)(local_a8 + 0x20), *(int *)(local_a8 + 0x28)) - local_a4;
                        local_a4 = D_001E3CCC + t;
                        func_00110140(iVar1, &local_a0);
                        func_0012F120(m1);
                        local_60 = -local_a0;
                        local_5c = -local_9c;
                        local_58 = -local_98;
                        func_0012F120(m2);
                        func_0012FE20(m2, 0, local_a4, 0);
                        func_0012F2E0(m1, m2);
                        local_60 = local_60 + local_a0;
                        local_5c = local_5c + local_9c;
                        local_58 = local_58 + local_98;
                        func_0010FF70(iVar1, m1);
                    }
                }
            }
            uVar3 = uVar3 + 1;
        } while (uVar3 < (unsigned int)D_002FA004);
    }
}
