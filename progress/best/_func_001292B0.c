/* _func_001292B0: the closest attempt so far, 74.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00129090.cpp */

int func_001292B0(int *list, int arg)
{
    int func_0011C3E0(...);
    int func_00116FB0(...);
    float func_001290F0(...);
    int func_00129240(...);
    int func_00129180(...);
    int func_0011C3B0(...);
    int func_00116A90(...);
    int count = 0;
    int *node = (int *)*list;
    while (node != 0) {
        int a = node[2];
        int *best;
        int *p;
        float bestd;
        func_0011C3E0(node);
        func_00116FB0(node);
        best = 0;
        bestd = 3.4028235e38f;
        for (p = (int *)*list; p != 0; p = (int *)*p) {
            float d = func_001290F0(a, p[2]);
            if (d < bestd) {
                bestd = d;
                best = p;
            }
        }
        if (best != 0) {
            int b = best[2];
            func_0011C3E0(best);
            func_00116FB0(best);
            if (*(unsigned short *)(a + 0x68) == 0 || *(unsigned short *)(b + 0x68) == 0) {
                a = func_00129240(a, b);
            } else if ((unsigned int)*(unsigned short *)(b + 0x68) + (unsigned int)*(unsigned short *)(a + 0x68) <= 0x20) {
                a = func_00129180(a, b);
            } else {
                a = func_00129240(a, b);
            }
        }
        func_0011C3B0(arg, func_00116A90(0xc, 1, 1), a);
        count++;
        node = (int *)*list;
    }
    return count;
}
