/* _func_0007A8D0: the closest attempt so far, 69.1% match, by opencode-grok-4.7-3; it belongs in src/auto/text_00079E20.cpp */

void _func_0007A8D0(int param_1, int param_2)
{
    int func_0011BDD0(int, int);
    int func_001152B0(int, void *);
    int *obj;
    int *res;
    int count;
    int i;
    int n4;
    int *src;
    int *dst;
    __declspec(align(16)) char buf[0x1000];

    obj = *(int **)(param_2 + 0x98);
    res = (int *)func_0011BDD0(obj[0x1c / 4], 1);
    count = res[1];
    (*(short *)(obj[0x1c / 4] + 0x2a))--;
    func_001152B0(*(int *)(param_2 + 0x98), buf);
    i = 0;
    if (count > 3) {
        n4 = ((count - 4) >> 2) + 1;
        src = (int *)(buf + 8);
        do {
            dst = *(int **)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 4);
            dst[i * 12 / 4] = src[-2];
            dst[i * 12 / 4 + 1] = src[-1];
            dst[i * 12 / 4 + 2] = src[0];
            dst = *(int **)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 4);
            dst[i * 12 / 4 + 3] = src[0xe];
            dst[i * 12 / 4 + 4] = src[0xf];
            dst[i * 12 / 4 + 5] = src[0x10];
            dst = *(int **)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 4);
            dst[i * 12 / 4 + 6] = src[0x1e];
            dst[i * 12 / 4 + 7] = src[0x1f];
            dst[i * 12 / 4 + 8] = src[0x20];
            dst = *(int **)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 4);
            dst[i * 12 / 4 + 9] = src[0x2e];
            dst[i * 12 / 4 + 10] = src[0x2f];
            dst[i * 12 / 4 + 11] = src[0x30];
            i += 4;
            src += 0x40;
            n4--;
        } while (n4 != 0);
    }
    while (i < count) {
        dst = *(int **)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 4);
        src = (int *)(buf + 8 + i * 0x40);
        dst[i * 3] = src[-2];
        dst[i * 3 + 1] = src[-1];
        dst[i * 3 + 2] = src[0];
        i++;
    }
    **(int **)(*(int *)(param_1 + 0x50) + 0x2c) = count;
}
