/* _func_00128450: the closest attempt so far, 90.0% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_001280C0.cpp */

int _func_00128450(char *param_1)
{
    extern char D_001DF6F4[5];
    char func_00131A10(...);
    int func_00126120(...);
    int func_001356B0(...);
    void func_00126300(...);
    void func_00117100(...);
    int func_00126EC0(...);
    void func_00117130(...);
    void func_001280C0(...);
    int func_00135280(...);
    void func_00116FB0(...);
    char buf[256];
    char *p, *d;
    char c;
    int len, iVar7, uVar5, uVar6;
    p = param_1;
    do {
        c = *p;
        p[buf - param_1] = c;
        p++;
    } while (c != 0);
    p = buf;
    do {
        c = *p++;
    } while (c != 0);
    len = p - (buf + 1);
    buf[len - 3] = 0;
    d = buf - 1;
    do {
        c = *++d;
    } while (c != 0);
    *(int *)d = *(int *)D_001DF6F4;
    d[4] = D_001DF6F4[4];
    if (func_00131A10(buf)) {
        uVar5 = func_00126120(buf);
        uVar6 = func_001356B0(uVar5);
        func_00126300(uVar5);
        return uVar6;
    }
    func_00117100();
    iVar7 = func_00126EC0(param_1);
    if (iVar7 == 0) {
        func_00117130();
        return 0;
    }
    func_001280C0(iVar7, 1, 1, 0x20);
    func_00117130();
    uVar5 = func_00135280(iVar7);
    func_00116FB0(*(int *)(iVar7 + 0x30));
    func_00116FB0(iVar7);
    return uVar5;
}
