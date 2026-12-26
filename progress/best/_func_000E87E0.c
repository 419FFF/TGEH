/* _func_000E87E0: the closest attempt so far, 99.8% match, by claude-opus-5-6-low-5; it belongs in src/auto/text_000E7E40.cpp */

void func_000E87E0(void)
{
    struct Target { int obj; int state; int timer; int pad; float m[16]; int z2; int z3; float height; int pad2; };
    struct Game { int header[8]; Target targets[16]; };
    struct Slot { float value; int obj; int pad; int tex; int pad2[2]; };
    extern char D_001DC5A4, D_001DC59C, D_001D29C7, D_001DC494, D_001DC484, D_001DC474, D_001DC460, D_001DC450, D_001DC58C, D_001DC578, D_001DC524, D_001D9CF8;
    extern int D_00323AA4, D_00323AA8, D_00323AF0, D_00323B04, D_003234E4, D_003234E0, D_003234E8, D_003234EC, D_00323AA0, D_003234F0, D_00323B50, D_00323E44, D_00313B60;
    extern unsigned int D_00323AF4;
    extern struct Mat16 D_00323B10;
    extern int D_00323B68[];
    extern char D_00323E48, D_00323E49, D_00323E41;
    int func_0009C590(...), func_00131990(...), func_000A1BB0(...), func_0013E469(...), func_0009CBE0(...);
    int func_001105E0(...), func_00110060(...), func_0009D3E0(...), func_00103210(...), func_00110330(...);
    int func_00110420(...), func_00110480(...), func_0009D280(...), func_000687C0(...), func_000A0690(...);
    int func_0005CCC0(...), func_000E83C0(...);
    __declspec(align(16)) float m[16];
    char buf[256];
    char buf2[256];
    int obj, i;
    Game *game = (Game *)&D_003234E0;
    Slot *slots;

    D_003234E4 = func_0009C590(&D_001D5448);
    func_00131990(&D_001DC5A4);
    D_003234EC = func_000A1BB0(D_003234E4, &D_001DC59C);
    func_00131990(&D_001D29C7);
    for (i = 0; i < 15; i++) {
        func_0013E469(buf, &D_001DC494, i + 1);
        obj = func_0009CBE0(buf);
        game->targets[i].obj = obj;
        game->targets[i].state = 1;
        game->targets[i].timer = 0;
        game->targets[i].z2 = 0;
        game->targets[i].z3 = 0;
        func_001105E0(*(int *)(obj + 0x2c), game->targets[i].m, 0);
        func_0013E469(buf, &D_001DC484, i + 1);
        obj = func_0009CBE0(buf);
        func_00110060(*(int *)(obj + 0x2c), m);
        game->targets[i].height = game->targets[i].m[13] - m[13];
        func_0009D3E0(obj);
        func_00110330(*(int *)(obj + 0x2c), 0);
    }
    D_00323AA0 = func_0009CBE0(&D_001DC474);
    D_00323AA4 = 4;
    *(float *)&D_00323AA8 = 0.0f;
    *(float *)&D_00323AF0 = 0.0f;
    *(float *)&D_00323AF4 = -200.0f;
    obj = func_0009CBE0(&D_001DC460);
    func_00110060(*(int *)(obj + 0x2c), m);
    D_00323B04 = func_0009C590(&D_001DC450);
    func_001105E0(*(int *)(D_00323B04 + 0x2c), &D_00323B10, 0);
    D_003234E0 = 0;
    D_003234E8 = 0;
    D_00323B50 = 0;
    D_003234F0 = 0;
    D_00323E44 = 0;
    D_00323E41 = 0;
    D_00323E48 = 0;
    i = 1;
    slots = (Slot *)D_00323B68;
    int n = 30;
    do {
        if (n) _ReadWriteBarrier(); else _ReadWriteBarrier();
        if (n > 1) _ReadWriteBarrier(); else _ReadWriteBarrier();
        if (n > 2) _ReadWriteBarrier(); else _ReadWriteBarrier();
        if (slots) _ReadWriteBarrier(); else _ReadWriteBarrier();
        func_0013E469(buf2, &D_001DC58C, i);
        obj = func_0009CBE0(buf2);
        slots->obj = obj;
        slots->value = 0.0f;
        func_00110330(*(int *)(obj + 0x2c), 0);
        func_0013E469(buf2, &D_001DC578, i);
        slots->tex = func_00103210(buf2);
        i++;
        slots++;
    } while (--n);
    if (**(int **)(D_00313B60 + 0x2c) != 0)
        func_00110420(**(int **)(D_00313B60 + 0x2c), D_00313B60);
    int mesh = *(int *)(func_0009C590(&D_001D5448) + 0x2c);
    int *sub = *(int *volatile *)(mesh + 0x2c);
    int dst = *(volatile int *)&D_00313B60;
    func_00110480(*sub, dst, 8);
    func_0005CCC0(0x14);
    func_000E83C0();
    D_00323E49 = 0;
    func_0009D280(func_0009C590(&D_001DC524));
    func_000687C0(&D_001D9CF8);
    func_000A0690(1);
}
