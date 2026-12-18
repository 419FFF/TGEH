/* _func_000F3250: the closest attempt so far, 32.3% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000F3230.cpp */

void func_000F3250(int a0)
{
    const char *s;
    const char *p;
    D_003246EC = a0;
    D_003246B8 = 1;
    switch (a0) {
    case 10: s = D_001DC9F0; break;
    case 11: s = D_001DCA24; break;
    case 12: s = D_001DCA10; break;
    case 19: s = D_001DCA00; break;
    case 17: func_000ED750(1); return;
    case 18: func_000ED750(8); return;
    case 21: func_000ED750(4); return;
    case 22: func_000ED750(2); return;
    default: return;
    }
    D_00324650 = func_000AFD10(s);
    p = D_00324650;
    while (*p++) {}
    D_00324648 = p - (D_00324650 + 1);
    D_0032464C = 0;
    *(int *)&D_0032465C = 0x43250000;
    *(int *)&D_00324654 = 0x43f28000;
    *(int *)&D_00324658 = 0x43f28000;
    *(int *)&D_00324660 = 0x43f28000;
    D_00324664 = 0;
}
