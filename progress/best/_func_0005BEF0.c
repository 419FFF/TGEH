/* _func_0005BEF0: the closest attempt so far, 91.1% match, by codex-gpt-6-luna-medium-4; it belongs in src/auto/text_0005B1E0.cpp */

void _func_0005BEF0(int param_1, int param_2, int param_3, float param_4)
{
    unsigned char local_60[16];
    unsigned char local_50[76];
    unsigned int *p;
    float radius;
    long double distance;
    if (*(unsigned char *)(param_2 + 0x22) == D_003268B0 && !(*(unsigned char *)(param_2 + 0x20) & 1)) {
        _func_00110060((void *)param_2, local_50);
        _func_0012F730(local_60, (void *)param_2, local_50);
        radius = param_4 + *(float *)(param_2 + 0xd8);
        distance = _func_0012E870(local_60, param_3);
        if (distance <= (long double)radius * (long double)radius) {
            if (!(*(unsigned char *)(param_1 + 0x10) & 0x1f)) {
                _func_00117100();
                *(int *)(param_1 + 0x14) = _func_00116E50(*(int *)(param_1 + 0x14), *(int *)(param_1 + 0x10) * 4 + 0x80, 1, 0);
                _func_00117130();
            }
            *(int *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x10) * 4) = param_2;
            ++*(int *)(param_1 + 0x10);
        }
    }
    for (p = *(unsigned int **)(param_2 + 0x28); p; p = (unsigned int *)p[3]) {
        if (!(*(unsigned char *)((char *)p + 6) & 0x18))
            _func_0005BEF0(param_1, (int)p[0], param_3, param_4);
    }
}
