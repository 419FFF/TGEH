/* _func_00056D50: the closest attempt so far, 99.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00056D50.cpp */

void _func_00056D50(int self, int *msg)
{
    int _func_00110060(...), _func_0012F7A0(...);
    float _func_00047510(int, int);
    void _func_000500D0(...), _func_00051170(...), _func_00051C80(...), _func_00052C10(...), _func_00053350(...), _func_00054550(...), _func_00054620(...), _func_00054CE0(...), _func_00055E30(...);
    __declspec(align(16)) struct { int v[4]; int m[12]; int pad[4]; } L;

    _func_00110060(*(int *)(self + 0x2c), L.m);
    msg[0x51] = 0;
    msg[0x52] = 0x3f800000;
    msg[0x53] = 0;
    *(float *)&msg[0x56] = _func_00047510(L.m[8], L.m[10]);
    L.v[0] = *(int *)(self + 0xe8);
    L.v[2] = *(int *)(self + 0xf0);
    L.v[1] = 0;
    _func_0012F7A0(L.v, L.m);
    msg[0x4e] = L.v[0];
    msg[0x4f] = L.v[1];
    msg[0x50] = L.v[2];
    *(char *)(self + 0x174) = 0;
    switch (msg[0]) {
    case 0: msg[0x26] = 0; return;
    case 12: _func_000500D0(self, msg); return;
    case 1: _func_00051170(self, msg); return;
    case 4: msg[0x26] = 0xb; msg[0x7e] = *(int *)msg[0x13]; return;
    case 2: _func_00051C80(self, msg); return;
    case 3: _func_00052C10(self, msg); return;
    case 5: _func_00053350(self, msg); return;
    case 7: _func_00054550(self, msg); return;
    case 8: _func_00054620(self, msg); return;
    case 10: _func_00054CE0(self, msg); return;
    case 11: _func_00055E30(self, msg); return;
    }
}
