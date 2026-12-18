/* _func_00122D30: the closest attempt so far, 90.0% match, by codex-gpt-6-luna-medium-11; it belongs in src/auto/text_00121DB0.cpp */

void func_00122D30(int *param_1)
{
    unsigned int i;
    if (param_1 != 0) {
        for (i = 0; i < (unsigned int)param_1[5]; ++i) {
            func_0013D070((int)param_1, (int)i);
            *(int *)((char *)param_1[6] + i * 0x14 + 8) = 0;
        }
    }
}
