/* _func_0001B0D0: the closest attempt so far, 69.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0001AF40.cpp */

char *func_0001B0D0(char *name, unsigned short count)
{
    extern S_0001B0D0_node *D_002EB5C0;
    extern unsigned int D_001D2E38, D_001D2E34, D_001D2E28;
    extern unsigned short D_001D2E30;
    extern char D_001D2E2C, D_001D29C7;
    int func_0011B4F0(const char *, const char *);
    char *func_00116A90(int, int, int);
    int func_00131990(const char *);
    int func_000EBB10(char *, S_0001B0D0_st *);
    int func_00110170(int);
    int func_00110330(int, int);
    int func_0011C3B0(void *, void *, void *);
    S_0001B0D0_node *n;
    char *b;
    char buf[112];
    char *e;
    unsigned int i;
    char *slot;
    for (n = D_002EB5C0; n; n = n->next) {
        char *d = n->data;
        if (func_0011B4F0(name, d + 0xc) == 0) {
            (*(short *)(d + 0x2c))++;
            return d;
        }
    }
    b = func_00116A90(0xf0, 1, 1);
    strcpy(b + 0xc, name);
    *(unsigned short *)(b + 0x2e) = count;
    *(short *)(b + 0x2c) = 1;
    *(unsigned int *)(buf + 4) = D_001D2E38;
    *(unsigned int *)buf = D_001D2E34;
    strcat(buf, name);
    for (e = buf; *e; e++) ;
    *(unsigned short *)e = D_001D2E30;
    func_00131990(buf);
    strcpy(buf + 4, name);
    for (e = buf; *e; e++) ;
    *(unsigned int *)e = D_001D2E28;
    e[4] = D_001D2E2C;
    slot = b + 0x30;
    for (i = count; i; i--) {
        S_0001B0D0_st st;
        st.a = 0; st.b = 0; st.c = 0;
        st.p = slot + 4;
        st.flag = 1;
        st.z = 0;
        func_000EBB10(buf, &st);
        *(int *)slot = st.a;
        func_00110170(st.a);
        func_00110330(*(int *)slot, 0);
        slot += 0x40;
    }
    func_00131990(&D_001D29C7);
    func_0011C3B0(&D_002EB5C0, b, b);
    return b;
}
