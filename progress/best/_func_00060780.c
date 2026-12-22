/* _func_00060780: the closest attempt so far, 96.8% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00060780.cpp */

void func_00060780(int param_2, int param_3, float param_4)
{
    extern unsigned int D_003268B0;
    extern int D_002EEF78, D_002EEF74;
    void func_00110060(void *, float *);
    void func_0012F730(float *, void *, float *);
    float func_0012E870(float *, int);
    void func_00117100(void);
    int func_00116E50(int, int, int, int);
    void func_00117130(void);
    __declspec(align(16)) float v[4];
    float m[16];
    unsigned int *p;
    if (!(*(unsigned char *)(param_2 + 0x20) & 1) && *(unsigned char *)(param_2 + 0x22) == D_003268B0) {
        func_00110060((void *)param_2, m);
        func_0012F730(v, (void *)param_2, m);
        float radius = param_4 + *(float *)(param_2 + 0xd8);
        if (!(func_0012E870(v, param_3) > radius * radius)) {
            if (!(D_002EEF78 & 0x1f)) {
                func_00117100();
                D_002EEF74 = func_00116E50(D_002EEF74, D_002EEF78 * 4 + 0x80, 1, 0);
                func_00117130();
            }
            ((int *)D_002EEF74)[D_002EEF78] = param_2;
            ++D_002EEF78;
        }
    }
    for (p = *(unsigned int **)(param_2 + 0x28); p; p = (unsigned int *)p[3]) {
        if (!(*(unsigned char *)((char *)p + 6) & 0x18))
            func_00060780((int)p[0], param_3, param_4);
    }
}
