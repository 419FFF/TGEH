/* _func_000E87E0: the closest attempt so far, 91.5% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000E7E40.cpp */

void func_000E87E0(void)
{
    extern char D_001DC5A4, D_001DC59C, D_001D29C7, D_001DC494, D_001DC484, D_001DC474, D_001DC460, D_001DC450, D_001DC58C, D_001DC578, D_001DC524, D_001D9CF8;
    extern unsigned char D_00323AA8[], D_003234E8[], D_00323AF0[], D_00323E44[];
    extern int D_00323504[], D_00323AA4, D_00323AF4, D_00323B04, D_003234E4, D_003234E0, D_003234EC, D_00323AA0, D_003234F0, D_00323B50, D_00313B60;
    extern struct Mat16 D_00323B10;
    extern int D_00323B68[];
    extern char D_00323E48, D_00323E49, D_00323E41;
    int func_0009C590(...), func_00131990(...), func_000A1BB0(...), func_0013E469(...), func_0009CBE0(...);
    int func_001105E0(...), func_00110060(...), func_0009D3E0(...), func_00103210(...), func_00110330(...);
    int func_00110420(...), func_00110480(...), func_0009D280(...), func_000687C0(...), func_000A0690(...);
    int func_0005CCC0(...), func_000E83C0(...);
    int iVar1, iVar2, iVar4;
    int *puVar5;
    int local_254;
    struct __declspec(align(16)) { char b[52]; float f; } local_250;
    char local_210[256];
    char local_110[256];

    D_003234E4 = func_0009C590(&D_001D5448);
    func_00131990(&D_001DC5A4);
    D_003234EC = func_000A1BB0(D_003234E4, &D_001DC59C);
    func_00131990(&D_001D29C7);
    iVar4 = 1;
    puVar5 = D_00323504;
    local_254 = 0xf;
    do {
        func_0013E469(local_210, &D_001DC494, iVar4);
        iVar1 = func_0009CBE0(local_210);
        puVar5[1] = 0;
        puVar5[0x13] = 0;
        puVar5[0x14] = 0;
        puVar5[-1] = iVar1;
        *puVar5 = 1;
        func_001105E0(*(int *)(iVar1 + 0x2c), puVar5 + 3, 0);
        func_0013E469(local_210, &D_001DC484, iVar4);
        iVar1 = func_0009CBE0(local_210);
        func_00110060(*(int *)(iVar1 + 0x2c), &local_250);
        *(float *)&puVar5[0x15] = *(float *)&puVar5[0x10] - local_250.f;
        func_0009D3E0(iVar1);
        func_00110330(*(int *)(iVar1 + 0x2c), 0);
        iVar4 = iVar4 + 1;
        puVar5 = puVar5 + 0x18;
        local_254 = local_254 - 1;
    } while (local_254 != 0);
    D_00323AA0 = func_0009CBE0(&D_001DC474);
    D_00323AA4 = 4;
    *(float *)D_00323AA8 = 0.0f;
    *(float *)D_00323AF0 = 0.0f;
    D_00323AF4 = 0xc3480000;
    iVar4 = func_0009CBE0(&D_001DC460);
    func_00110060(*(int *)(iVar4 + 0x2c), &local_250);
    D_00323B04 = func_0009C590(&D_001DC450);
    func_001105E0(*(int *)(D_00323B04 + 0x2c), &D_00323B10, 0);
    D_003234E0 = 0;
    *(int *)D_003234E8 = 0;
    D_00323B50 = 0;
    D_003234F0 = 0;
    *(int *)D_00323E44 = 0;
    D_00323E41 = 0;
    D_00323E48 = 0;
    iVar1 = 1;
    puVar5 = D_00323B68;
    iVar4 = 0x1e;
    do {
        func_0013E469(local_110, &D_001DC58C, iVar1);
        iVar2 = func_0009CBE0(local_110);
        puVar5[1] = iVar2;
        *puVar5 = 0;
        func_00110330(*(int *)(iVar2 + 0x2c), 0);
        func_0013E469(local_110, &D_001DC578, iVar1);
        puVar5[3] = func_00103210(local_110);
        iVar1 = iVar1 + 1;
        puVar5 = puVar5 + 6;
        iVar4 = iVar4 - 1;
    } while (iVar4 != 0);
    if (**(int **)(D_00313B60 + 0x2c) != 0)
        func_00110420(**(int **)(D_00313B60 + 0x2c), D_00313B60);
    iVar4 = func_0009C590(&D_001D5448);
    func_00110480(**(int **)(*(int *)(iVar4 + 0x2c) + 0x2c), D_00313B60, 8);
    func_0005CCC0(0x14);
    func_000E83C0();
    D_00323E49 = 0;
    func_0009D280(func_0009C590(&D_001DC524));
    func_000687C0(&D_001D9CF8);
    func_000A0690(1);
}
