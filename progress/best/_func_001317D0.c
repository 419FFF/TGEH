/* _func_001317D0: the closest attempt so far, 92.3% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00131760.cpp */

void _func_001317D0(char *name) {
    extern char *D_00331B64;
    extern int func_0011C3E0(char *);
    extern int func_00148540(int);
    extern int func_00116FB0(char *);
    char *node = D_00331B64;
    char *obj;
    while (node) {
        obj = node;
        if (strcmp(node + 12, name) == 0) break;
        node = *(char **)node;
    }
    func_0011C3E0(node);
    func_00148540(*(int *)(obj + 0x8c));
    func_00116FB0(obj);
}
