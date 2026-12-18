/* _func_000604D0: the closest attempt so far, 74.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0005FAD0.cpp */

char func_000604D0(int p1, int p2)
{
    extern int D_002EEC00, D_002EECA0;
    extern char D_002EEF70, D_002EEF28, D_002EEF29;
    extern float D_001D27B8, D_001D4C9C;
    extern char D_002EEE58;
    void func_0012E6D0(...);
    void func_0012EDC0(...);
    float func_0012EA60(...);
    void func_0012ECA0(...);
    void func_0012E5F0(...);
    void func_0012E590(...);
    float func_0005FFD0(...);
    float a[3], b[3], c[3];
    float r1, r2;
    if (D_002EEC00 == 1 || D_002EECA0 == 1) {
        func_0012E6D0(a, p2, p1);
        b[0] = 0; b[1] = 1.0f; b[2] = 0;
        func_0012EDC0(a, b);
        func_0012EA60(a);
        func_0012ECA0(a, 100.0f);
        func_0012E5F0(c, a, p1);
        D_002EEF70 = 0;
        r1 = func_0005FFD0(p2, p1, c, 0);
        if (D_002EEF70) D_002EEF28 = 1;
        if (r1 != D_001D27B8 && r1 != D_001D4C9C) {
            func_0012ECA0(a, r1);
            func_0012E590(&D_002EEE58, a);
        }
        a[0] = 0; a[1] = 0; a[2] = 0;
        func_0012E5F0(b, p1, a);
        a[0] = 0; a[1] = 75.0f; a[2] = 0;
        func_0012E5F0(c, b, a);
        r2 = func_0005FFD0(p2, b, c, 1);
        if (r2 != D_001D27B8 && r2 != D_001D4C9C) {
            func_0012ECA0(a, -r2);
            func_0012E590(&D_002EEE58, a);
            D_002EEF29 = 1;
        }
        if (r1 == D_001D4C9C && r2 == D_001D4C9C)
            return 0;
    }
    return 1;
}
