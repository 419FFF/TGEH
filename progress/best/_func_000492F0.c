/* _func_000492F0: the closest attempt so far, 99.6% match, by codex-gpt-6-luna-medium-10; it belongs in src/auto/text_00048BF0.cpp */

int func_000492F0(int param_1, unsigned int *param_2, unsigned int *param_3) {
    int func_00048BF0(...);
    int func_00047260(...);
    int func_0012E6D0(...);
    float func_0012EA60(...);
    float func_0012E8C0(...);
    extern float D_001D2A28;
    unsigned int saved0 = param_2[0];
    unsigned int saved1 = param_2[1];
    unsigned int saved2 = param_2[2];
    unsigned int saved3 = *param_3;
    int result = func_00048BF0(param_1, param_2, param_3);
    if (func_00047260(*(int *)(param_1 + 4), *(int *)(param_1 + 8), param_2, param_1 + 0x608)) {
        char temp[12];
        func_0012E6D0(temp, param_2, &saved0);
        func_0012EA60(temp);
        if (func_0012E8C0(param_1 + 0x608, temp) < D_001D2A28) {
            param_2[0] = saved0;
            param_2[1] = saved1;
            param_2[2] = saved2;
            *param_3 = saved3;
            *(int *)(param_1 + 0x604) = 3;
            return 3;
        }
    }
    return result;
}
