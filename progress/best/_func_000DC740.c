/* _func_000DC740: the closest attempt so far, 76.7% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000DBE00.cpp */

char func_000DC740(int param_1, int param_2, float *param_3, int param_4, float *param_5)
{
    extern char D_0031EC00[];
    extern float D_001D2A28, D_001D27B8;
    extern int D_0031FCAC;
    int func_001100A0(...), func_0012E6D0(...);
    float f1c, f20;
    float local_bc, local_b8, local_b4;
    int local_b0;
    float local_ac, local_a8;
    int local_a4;
    V4a a0, a90;
    Buf28 m;
    char local_c5;
    int iVar4;

    m = *(Buf28 *)(param_1 + 0xa0);
    local_c5 = 0;
    local_b0 = 0;
    do {
        iVar4 = *(int *)(D_0031EC00 + local_b0 * 0x310);
        if (iVar4 != param_1 && iVar4 != param_4) {
            a0.x = m.a[18];
            a0.y = m.a[19];
            a0.z = m.a[20];
            a90.x = *(float *)(iVar4 + 0xe8);
            a90.y = *(float *)(iVar4 + 0xec);
            a90.z = *(float *)(iVar4 + 0xf0);
            func_001100A0(*(int *)(iVar4 + 0x2c), &local_a4);
            a0.x = a0.x + *(float *)(param_2 + 0x30);
            a0.y = a0.y + *(float *)(param_2 + 0x34);
            a90.x = a90.x + *(float *)(local_a4 + 0x30);
            a90.y = a90.y + *(float *)(local_a4 + 0x34);
            f1c = m.a[27] * D_001D2A28;
            f20 = *(float *)(iVar4 + 0xf8) * D_001D2A28;
            local_ac = m.a[26] * D_001D2A28;
            local_a8 = *(float *)(iVar4 + 0xf4) * D_001D2A28;
            func_0012E6D0(&local_bc, &a0, &a90);
            f1c = f20 + f1c;
            local_b4 = 0;
            if (fabs(local_b8) < f1c) {
                f20 = fabs(local_bc);
                if (local_a8 + local_ac > f20) {
                    if (local_b0 != 3 || local_b8 <= f1c - local_a8 || f1c <= local_b8 ||
                        f20 <= (f1c - local_b8) + local_ac) {
                        D_0031FCAC = *(int *)(iVar4 + 0xc);
                        param_3[0] = local_bc;
                        local_c5 = 1;
                        param_3[1] = local_b8;
                        param_3[2] = 0.0f;
                        if (local_bc == D_001D27B8 && local_b8 == D_001D27B8)
                            param_3[1] = 1.0f;
                    }
                    param_5[0] = *(float *)(param_2 + 0x30);
                    param_5[1] = *(float *)(param_2 + 0x34);
                    param_5[2] = *(float *)(param_2 + 0x38);
                    if (local_bc <= D_001D27B8)
                        param_5[0] = m.a[21] + param_5[0];
                    else
                        param_5[0] = param_5[0] - m.a[21];
                    if (local_b8 <= D_001D27B8)
                        param_5[1] = m.a[22] + param_5[1];
                    else
                        param_5[1] = param_5[1] - m.a[22];
                }
            }
        }
        local_b0 = local_b0 + 1;
    } while (local_b0 != 5);
    return local_c5;
}
