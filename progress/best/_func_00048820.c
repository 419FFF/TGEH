/* _func_00048820: the closest attempt so far, 76.5% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000480E0.cpp */

void func_00048820(int param_1, float *param_2)
{
    int func_00106410(...);
    int func_001062C0(...);
    int a[2];
    int total, best, y, x, i;
    float bestd;
    int w = *(int *)(param_1 + 0x68);
    func_00106410(param_1, param_2, a);
    total = w * a[1] + a[0];
    i = 0;
    bestd = 3.4028235e+38f;
    best = -1;
    for (y = 0; y != *(int *)(param_1 + 0x6c); y++) {
        for (x = 0; x != *(int *)(param_1 + 0x68); x++, i++) {
            if ((*(unsigned char *)(i + *(int *)(param_1 + 0xc4)) & 3) == 3) {
                int in[2];
                float out[2];
                float dx, dz, d;
                in[0] = x;
                in[1] = y;
                func_001062C0(param_1, in, out);
                dz = out[1] - param_2[2];
                dx = out[0] - param_2[0];
                d = dx * dx + dz * dz;
                if (d < bestd) {
                    bestd = d;
                    best = i;
                }
            }
        }
    }
    if (best != total) {
        int in2[2];
        float out2[2];
        in2[1] = best / *(int *)(param_1 + 0x68);
        in2[0] = best % *(int *)(param_1 + 0x68);
        func_001062C0(param_1, in2, out2);
        param_2[0] = out2[0];
        param_2[2] = out2[1];
    }
}
