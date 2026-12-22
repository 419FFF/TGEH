/* _func_00068920: the closest attempt so far, 96.8% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_00067B40.cpp */

void func_00068920(int param)
{
    extern int D_002F82F0;
    extern int *D_002F7F08[];
    int func_00116A90(...);
    float func_0011F5B0(...);
    int n = D_002F82F0;
    int i = 0;
    if (n > 0) {
        do {
            if (*D_002F7F08[i] == param)
                return;
            i++;
        } while (i < n);
    }
    int *node = (int *)func_00116A90(0x10, 1, 1);
    int idx = D_002F82F0;
    D_002F7F08[idx] = node;
    node[0] = param;
    node[2] = 0;
    node[1] = 0;
    node[3] = 0;
    int size = *(int *)(param + 4);
    D_002F82F0 = idx + 1;
    if (size > 1) {
        int got;
        if (*(char *)(param + 0xc) != 0) {
            got = func_00116A90(size * 4, 1, 1);
            node[3] = size;
        } else {
            got = func_00116A90(size * 4 - 4, 1, 1);
            node[3] = size - 1;
        }
        node[1] = got;
        i = 0;
        if (size - 1 > 0) {
            do {
                *(float *)(node[1] + i * 4) = func_0011F5B0(node[0] + 4, 100, i, i + 1);
                float sum = (float)((double)*(float *)(node[1] + i * 4) + (double)*(float *)&node[2]);
                ++i;
                *(float *)&node[2] = sum;
            } while (i < size - 1);
        }
        if (*(char *)(node[0] + 0xc) != 0) {
            int c = node[3];
            *(float *)(node[1] + c * 4 - 4) = func_0011F5B0(node[0] + 4, 100, c - 1, size);
            *(float *)&node[2] = (float)((double)*(float *)(node[1] + c * 4 - 4) + (double)*(float *)&node[2]);
        }
    }
}
