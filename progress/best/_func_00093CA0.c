/* _func_00093CA0: the closest attempt so far, 89.2% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000934F0.cpp */

void func_00093CA0(int p)
{
    extern S_00306E68 *D_00306E68;
    extern float D_001D27B0;
    extern char D_001D6BFC[];
    extern char D_001D29C7[];
    extern char D_001D7184[];
    S_00306E68_in *func_00096230(S_00306E68 *);
    int func_00096E40(...);
    int func_00093BC0(...);
    int func_0009C7A0(...);
    int func_000688D0(...);
    int func_00131990(...);
    int func_0011BF40(...);
    int func_0011BDD0(...);
    S_00306E68 *g;
    S_00306E68_in *in;
    unsigned int i;
    int r;
    D_00306E68 = *(S_00306E68 **)(p + 0x2c);
    in = func_00096230(D_00306E68);
    g = D_00306E68;
    g->in = in;
    i = 0;
    if (i < in->count) {
        do {
            float *f = (float *)&g->in->rows[i].b;
            *f = (float)(*f - (double)D_001D27B0);
            i++;
        } while (i < g->in->count);
    }
    func_00096E40(p);
    func_00093BC0();
    func_0009C7A0(p, D_001D6BFC, 0);
    func_000688D0();
    func_00131990(D_001D29C7);
    if (*(int *)((char *)D_00306E68 + 0x508) == 0) {
        r = func_0011BF40(D_001D7184, 0);
        *(int *)((char *)D_00306E68 + 0x508) = r;
        *(int *)((char *)D_00306E68 + 0x50c) = func_0011BDD0(r, 0);
    }
    func_00131990(D_001D29C7);
    func_000688D0();
}
