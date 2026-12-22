/* _func_0008D3A0: the closest attempt so far, 96.3% match, by claude-opus-5-5-xhigh-1; it belongs in src/auto/text_0008C970.cpp */

void func_0008D3A0(void)
{
    extern int **D_002FE0C4;
    extern float D_002FE030[16];
    extern float D_002FE080[16];
    extern int D_00313B60;
    void func_0012F120(float *);
    void func_001364D0(float *);
    void func_0011FED0(int, float *);
    void func_001304A0(float *, float *);
    void func_00138440(int);
    void __fastcall func_0008D130(int *);
    int **node = D_002FE0C4;

    if (node != 0) {
        func_0012F120(D_002FE030);
        func_001364D0(D_002FE030);
        func_0011FED0(D_00313B60, D_002FE080);
        func_001304A0(D_002FE030, D_002FE080);
        D_002FE030[12] = -(D_002FE030[12] * D_002FE030[0]) - D_002FE030[13] * D_002FE030[4] - D_002FE030[14] * D_002FE030[8];
        D_002FE030[13] = -(D_002FE030[1] * D_002FE030[12]) - D_002FE030[5] * D_002FE030[13] - D_002FE030[9] * D_002FE030[14];
        D_002FE030[14] = -(D_002FE030[2] * D_002FE030[12]) - D_002FE030[6] * D_002FE030[13] - D_002FE030[10] * D_002FE030[14];
        func_00138440(0);
        do {
            func_0008D130(node[0]);
            node = (int **)node[1];
        } while (node != 0);
        func_00138440(1);
    }
}
