/* _func_00094CB0: the closest attempt so far, 76.8% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_00094380.cpp */

void func_00094CB0(void)
{
    extern int D_00307DF8, D_00307BC4, D_003080B0, D_00307D00, D_00307CFC;
    extern int D_00307B50, D_00307B54, D_00307B5C, D_00307B58, D_00307BE4;
    extern char D_001D7138, D_001D71F0, D_001D3BC4;
    extern unsigned int D_00307B60[25];
    extern Part D_00306ED0[100];
    extern Part D_00307BC8;
    extern float D_001D29E0, D_001D27B8;
    extern int D_00332738, D_0033273C, D_00332740;
    int func_00115100(int, char *);
    int func_00110300(int, char *, int);
    void func_00115170(int, int, void *);
    void func_00110060(int, void *);
    void func_0012F2E0(void *, void *);
    void func_001383B0(void);
    void func_0012F120(void *);
    void func_001364D0(void *);
    void func_000688D0(void);
    void func_00133F30(void *);
    void func_001378E0(int, int);
    void func_00137A20(void);
    void func_00137A70(void *);
    void func_00137A90(float, float);
    void func_00137AB0(void);
    __m128 dummy = _mm_setzero_ps();
    char *used = (char *)D_00307B60;
    int m4[13];
    int cfg[20];
    int X[4], Y[4];
    int m1[16], m2[16], m3[16];
    int i, head, cur;
    Part *p, *q, *prev;
    int *pn;

    if (D_00307BC4 != D_00307DF8) {
        if (D_00307DF8 == D_003080B0) {
            D_00307B50 = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D7138);
            D_00307B54 = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D71F0);
        }
        if (D_00307DF8 == D_00307D00) {
            D_00307B50 = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D7138);
            D_00307B54 = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D71F0);
        }
        if (D_00307DF8 == D_00307CFC) {
            D_00307B50 = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D7138);
            D_00307B54 = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D71F0);
        }
        D_00307B5C = func_00110300(*(int *)(D_00307DF8 + 0x2c), &D_001D3BC4, 0);
    }
    D_00307BC4 = D_00307DF8;
    if (D_00307B50 != -1 && D_00307B54 != -1) {
        func_00115170(*(int *)(D_00307DF8 + 0x98), D_00307B50, m1);
        func_00115170(*(int *)(D_00307DF8 + 0x98), D_00307B54, m2);
        func_00110060(*(int *)(D_00307DF8 + 0x2c), m3);
        func_0012F2E0(m1, m3);
        func_0012F2E0(m2, m3);
        head = D_00307BE4;
        cur = D_00307BE4;
        if (!(*(unsigned char *)(D_00307B5C + 0x20) & 1)) {
            for (i = 0; i < 100; i++) {
                if (used[i] == 0) {
                    if (i != -1) {
                        p = &D_00306ED0[i];
                        p->a[0] = m1[12];
                        p->a[1] = m1[13];
                        p->a[2] = m1[14];
                        p->b[0] = m2[12];
                        p->b[1] = m2[13];
                        p->b[2] = m2[14];
                        p->next = D_00307BE4;
                        p->life = 1.0f;
                        D_00307BE4 = i;
                        used[i] = 1;
                        head = i;
                        cur = i;
                    }
                    break;
                }
            }
        }
        for (; head != -1; head = D_00306ED0[head].next)
            D_00306ED0[head].life -= D_001D29E0;
        prev = &D_00307BC8;
        while (cur != -1) {
            q = &D_00306ED0[prev->next];
            if (q->life < D_001D27B8) {
                used[prev->next] = 0;
                prev->next = q->next;
                q = prev;
            }
            prev = q;
            cur = prev->next;
        }
        func_001383B0();
        func_0012F120(m4);
        func_001364D0(m4);
        func_000688D0();
        cfg[0] = 2; cfg[1] = 2; cfg[19] = 2;
        cfg[2] = D_00307B58;
        cfg[6] = 0; cfg[10] = 4; cfg[11] = 5; cfg[12] = 0;
        cfg[18] = 0; cfg[17] = 0;
        func_00133F30(cfg);
        Y[0] = 0x3f800000; X[0] = 0x3f800000;
        Y[1] = 0x3f800000; X[1] = 0x3f800000;
        Y[2] = 0x3e4ccccd; X[2] = 0x3e4ccccd;
        func_001378E0(3, 7);
        prev = &D_00307BC8;
        if (D_00307BE4 != -1) {
            pn = &D_00307BE4;
            do {
                q = &D_00306ED0[*pn];
                if (prev != &D_00307BC8) {
                    X[3] = *(int *)&prev->life;
                    Y[3] = *(int *)&q->life;
                    func_00137A20();
                    D_00332738 = prev->a[0]; D_0033273C = prev->a[1]; D_00332740 = prev->a[2];
                    func_00137A70(X);
                    func_00137A90(0, 0);
                    func_00137A20();
                    D_00332738 = prev->b[0]; D_0033273C = prev->b[1]; D_00332740 = prev->b[2];
                    func_00137A70(Y);
                    func_00137A90(1.0f, 0);
                    func_00137A20();
                    D_00332738 = q->a[0]; D_0033273C = q->a[1]; D_00332740 = q->a[2];
                    func_00137A70(Y);
                    func_00137A90(0, 1.0f);
                    func_00137A20();
                    D_00332738 = prev->b[0]; D_0033273C = prev->b[1]; D_00332740 = prev->b[2];
                    func_00137A70(Y);
                    func_00137A90(1.0f, 0);
                    func_00137A20();
                    D_00332738 = q->a[0]; D_0033273C = q->a[1]; D_00332740 = q->a[2];
                    func_00137A70(Y);
                    func_00137A90(0, 1.0f);
                    func_00137A20();
                    D_00332738 = q->b[0]; D_0033273C = q->b[1]; D_00332740 = q->b[2];
                    func_00137A70(Y);
                    func_00137A90(1.0f, 1.0f);
                }
                prev = &D_00306ED0[*pn];
                pn = &prev->next;
            } while (prev->next != -1);
        }
        func_00137AB0();
    }
}
