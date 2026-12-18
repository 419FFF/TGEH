/* _func_00129180: the closest attempt so far, 89.5% match, by codex-gpt-6-luna-medium-4; it belongs in src/auto/text_00129090.cpp */

int _func_00129180(int param_1, int param_2)
{
    int _func_00116A90(...);
    int _func_00129090(...);
    void _func_00116FB0(...);
    int result = _func_00116A90(0x70, 1, 0);
    unsigned short *a = (unsigned short *)(param_1 + 0x68);
    unsigned short *b = (unsigned short *)(param_2 + 0x68);
    *(unsigned short *)(result + 0x68) = *a + *b;
    unsigned short *out = (unsigned short *)_func_00116A90((*a + *b) * 8, 1, 1);
    *(unsigned short **)(result + 0x6c) = out;
    unsigned int i;
    for (i = 0; i < (unsigned int)*b * 4; ++i) out[i] = ((unsigned short *)*(int *)(param_2 + 0x6c))[i];
    for (i = 0; i < (unsigned int)*a * 4; ++i) out[*b * 4 + i] = ((unsigned short *)*(int *)(param_1 + 0x6c))[i];
    _func_00129090(result, param_2, param_1);
    _func_00116FB0(*(int *)(param_2 + 0x6c));
    _func_00116FB0(*(int *)(param_1 + 0x6c));
    _func_00116FB0(param_2);
    _func_00116FB0(param_1);
    return result;
}
