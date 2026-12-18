/* _func_000C1390: the closest attempt so far, 91.7% match, by opencode-grok-4.7-4; it belongs in src/auto/text_000C0B90.cpp */

void func_000C1390(void)
{
    extern undefined4 D_00314D94, D_00314E44, D_00325194;
    extern undefined4 D_00314DE8, D_00314DEC, D_00314DF0, D_00314DF4;
    extern undefined4 D_00314D98, D_00314D9C, D_00314DA0, D_00314DA4, D_00314DA8, D_00314DAC, D_00314DB0, D_00314DB4;
    extern undefined D_001D9A48, D_001D9A40, D_001D9A30, D_001D9A28;
    int func_0005CCC0(...);
    int func_0009C590(...);
    int func_00107C40(...);
    int func_00110000(...);
    int func_00110420(...);
    int func_00110480(...);
    int func_000687C0(...);
    int func_000BDE10(...);
    __declspec(align(16)) float m[16];
    int obj;
    int p;
    func_000A2780(0, 1, 1.0f);
    D_00314E44 = 0;
    if (D_00314D94 != 0)
        return;
    func_0005CCC0(0xc);
    obj = func_0009C590((undefined *)&D_001D9A48);
    func_00110060(*(int *)(obj + 0x2c), m);
    D_00314DE8 = *(undefined4 *)&m[0];
    D_00314DEC = *(undefined4 *)&m[1];
    D_00314DF0 = *(undefined4 *)&m[2];
    D_00314DF4 = *(undefined4 *)&m[3];
    obj = func_0009C590((undefined *)&D_001D9A40);
    func_00107C40(D_00325194, obj, obj);
    func_0009D3E0(obj);
    obj = func_0009C590((undefined *)&D_001D9A30);
    func_00110060(*(int *)(obj + 0x2c), m);
    func_001105E0(*(int *)(D_00307DF8 + 0x2c), m, 0);
    func_00110000(*(int *)(D_00307DF8 + 0x2c));
    p = *(int *)(D_00307DF8 + 0x2c);
    func_00110420(p, *(int *)*(int *)(p + 0x2c));
    p = *(int *)(obj + 0x2c);
    func_00110480(*(int *)*(int *)(p + 0x2c), *(int *)(D_00307DF8 + 0x2c), 8);
    D_00314D94 = 1;
    D_00314D98 = 0;
    D_00314D9C = 0;
    D_00314DA0 = 0;
    D_00314DA4 = 0;
    D_00314DA8 = 0;
    D_00314DAC = 0;
    D_00314DB0 = 0;
    D_00314DB4 = 0;
    func_000687C0((undefined *)&D_001D9A28);
    func_000BDE10();
}
