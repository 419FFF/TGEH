/* 1 function from 0x00133F30 to 0x00135258, found by Ghidra. */
#include "common.h"

struct S_00133F30 {
    unsigned int unk_0x00;
    unsigned int unk_0x04;
    int unk_0x08[4];
    int unk_0x18[4];
    unsigned int unk_0x28;
    unsigned int unk_0x2C;
    int unk_0x30;
    int unk_0x34[4];
    int unk_0x44;
    unsigned int unk_0x48;
    int unk_0x4C;
    float unk_0x50;
};

extern "C" __declspec(dllimport) void __stdcall RtlEnterCriticalSection(void *);
extern "C" __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(void *);
extern int _D_003326AC;
extern int _D_00329330;
extern int _D_00159EE8;
extern int _D_00159F20[][32];
extern int _D_00332488[][32];
void _func_00133DD0(unsigned int, int, int);
void _func_00133AB0(int);
void __fastcall _func_001339F0(unsigned int stage, int type, int value);
void _func_00088F10(int idx, int value);

#define func_00133F30_SetState(stage, idx, value) \
    if (_D_00332488[stage][idx] != (value)) { \
        _D_00159EE8 |= 0x800; \
        _D_00159F20[stage][idx] = (value); \
        _D_00332488[stage][idx] = (value); \
    } else (void)0

#pragma optimize("gty", on)

void _func_00133F30(S_00133F30 *p)
{
    unsigned int n;
    unsigned int m;
    unsigned int i;
    int value;

    RtlEnterCriticalSection(&_D_003326AC);
    switch (p->unk_0x00) {
    case 16:
        n = 3;
        _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
        _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
        func_00133F30_SetState(0, 2, 2);
        func_00133F30_SetState(0, 0, 2);
        func_00133F30_SetState(1, 2, 1);
        func_00133F30_SetState(1, 3, 2);
        func_00133F30_SetState(1, 0, 7);
        func_00133F30_SetState(2, 2, 1);
        func_00133F30_SetState(2, 3, 0);
        func_00133F30_SetState(2, 0, 4);
        break;
    case 0:
        n = 1;
        if (p->unk_0x04 != 0) {
            _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
        } else {
            _func_00133DD0(0, 0, 0);
            _func_00133AB0(0);
        }
        _func_00133AB0(1);
        func_00133F30_SetState(0, 2, 0);
        func_00133F30_SetState(0, 0, 2);
        break;
    case 1:
        n = 1;
        _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
        _func_00133AB0(1);
        func_00133F30_SetState(0, 2, 2);
        func_00133F30_SetState(0, 0, 2);
        break;
    case 2:
        n = 1;
        _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
        _func_00133AB0(1);
        func_00133F30_SetState(0, 2, 2);
        func_00133F30_SetState(0, 3, 0);
        func_00133F30_SetState(0, 0, 4);
        break;
    case 3:
        n = 1;
        _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
        _func_00133AB0(1);
        func_00133F30_SetState(0, 2, 2);
        func_00133F30_SetState(0, 3, 0);
        func_00133F30_SetState(0, 0, 7);
        break;
    case 4:
    case 15:
        n = 2;
        _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
        _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
        func_00133F30_SetState(0, 2, 2);
        func_00133F30_SetState(0, 0, 2);
        func_00133F30_SetState(1, 2, 1);
        func_00133F30_SetState(1, 3, 2);
        func_00133F30_SetState(1, 0, 4);
        break;
    case 5:
        n = 2;
        _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
        _func_00133AB0(1);
        func_00133F30_SetState(0, 2, 2);
        func_00133F30_SetState(0, 3, 0);
        func_00133F30_SetState(0, 0, 4);
        func_00133F30_SetState(1, 2, 1);
        func_00133F30_SetState(1, 3, 4);
        func_00133F30_SetState(1, 0, 7);
        break;
    case 6:
        n = 2;
        _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
        _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
        func_00133F30_SetState(0, 2, 2);
        func_00133F30_SetState(0, 3, 0);
        func_00133F30_SetState(0, 0, 4);
        func_00133F30_SetState(1, 2, 1);
        func_00133F30_SetState(1, 3, 2);
        func_00133F30_SetState(1, 0, 7);
        break;
    case 7:
    case 24:
        n = 2;
        _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
        _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
        func_00133F30_SetState(0, 2, 2);
        func_00133F30_SetState(0, 3, 0);
        func_00133F30_SetState(0, 0, 4);
        func_00133F30_SetState(1, 2, 1);
        func_00133F30_SetState(1, 3, 2);
        func_00133F30_SetState(1, 0, 4);
        break;
    case 10:
        n = 2;
        _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
        _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
        func_00133F30_SetState(0, 2, 2);
        func_00133F30_SetState(0, 3, 0);
        func_00133F30_SetState(0, 0, 4);
        func_00133F30_SetState(1, 2, 1);
        func_00133F30_SetState(1, 3, 2);
        func_00133F30_SetState(1, 0, 12);
        break;
    case 8:
        n = 1;
        _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
        _func_00133AB0(1);
        _func_001339F0(0, 14, 2);
        _func_001339F0(0, 15, 0);
        _func_001339F0(0, 12, 5);
        break;
    case 9:
        n = 1;
        _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
        _func_00133AB0(1);
        _func_001339F0(0, 14, 2);
        _func_001339F0(0, 15, 0);
        _func_001339F0(0, 12, 6);
        break;
    case 11:
        n = 2;
        _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
        _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
        _func_001339F0(0, 14, 2);
        _func_001339F0(0, 12, 2);
        _func_001339F0(1, 14, 1);
        _func_001339F0(1, 15, 2);
        _func_001339F0(1, 12, 7);
        break;
    case 12:
        n = 2;
        _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
        _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
        _func_001339F0(0, 14, 2);
        _func_001339F0(0, 12, 2);
        _func_001339F0(1, 14, 1);
        _func_001339F0(1, 15, 2);
        _func_001339F0(1, 12, 5);
        break;
    case 23:
        n = 2;
        _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
        _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
        _func_001339F0(0, 14, 2);
        _func_001339F0(0, 15, 0);
        _func_001339F0(0, 12, 7);
        _func_001339F0(1, 14, 1);
        _func_001339F0(1, 15, 2);
        _func_001339F0(1, 12, 5);
        break;
    case 13:
        n = 4;
        _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
        _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
        _func_00133DD0(2, p->unk_0x08[2], p->unk_0x18[2]);
        _func_00133DD0(3, p->unk_0x08[3], p->unk_0x18[3]);
        _func_001339F0(0, 14, 2);
        _func_001339F0(0, 15, 0);
        _func_001339F0(0, 12, 4);
        _func_001339F0(1, 14, 1);
        _func_001339F0(1, 15, 2);
        _func_001339F0(1, 12, 12);
        _func_001339F0(2, 14, 2);
        _func_001339F0(2, 15, 1);
        _func_001339F0(2, 12, 4);
        _func_001339F0(3, 12, 4);
        _func_001339F0(3, 14, 1);
        _func_001339F0(3, 15, 2);
        break;
    case 14:
        n = 3;
        _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
        _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
        _func_00133DD0(2, p->unk_0x08[2], p->unk_0x18[2]);
        _func_001339F0(0, 14, 2);
        _func_001339F0(0, 15, 0);
        _func_001339F0(0, 12, 4);
        _func_001339F0(1, 14, 1);
        _func_001339F0(1, 12, 2);
        _func_001339F0(2, 14, 2);
        _func_001339F0(2, 15, 1);
        _func_001339F0(2, 12, 13);
        break;
    case 22:
        n = 4;
        _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
        _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
        _func_00133DD0(2, p->unk_0x08[2], p->unk_0x18[2]);
        _func_001339F0(0, 14, 2);
        _func_001339F0(0, 12, 2);
        _func_001339F0(1, 14, 1);
        _func_001339F0(1, 15, 2);
        _func_001339F0(1, 12, 2);
        _func_001339F0(2, 14, 1);
        _func_001339F0(2, 15, 2);
        _func_001339F0(2, 12, 13);
        _func_001339F0(3, 14, 1);
        _func_001339F0(3, 15, 0);
        _func_001339F0(3, 12, 4);
        break;
    case 20:
        n = 2;
        _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
        _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
        _func_001339F0(0, 14, 2);
        _func_001339F0(0, 15, 0);
        _func_001339F0(0, 12, 5);
        _func_001339F0(1, 14, 1);
        _func_001339F0(1, 15, 2);
        _func_001339F0(1, 12, 7);
        break;
    }

    switch (p->unk_0x04) {
    case 14:
        m = 2;
        _func_001339F0(0, 18, 0);
        _func_001339F0(0, 16, 2);
        _func_001339F0(1, 18, 2);
        _func_001339F0(1, 16, 2);
        break;
    case 22:
        m = 3;
        _func_001339F0(0, 18, 2);
        _func_001339F0(0, 19, 0);
        _func_001339F0(0, 16, 2);
        _func_001339F0(1, 18, 18);
        _func_001339F0(1, 19, 2);
        _func_001339F0(1, 16, 2);
        _func_001339F0(2, 18, 1);
        _func_001339F0(2, 19, 2);
        _func_001339F0(2, 16, 2);
        break;
    case 0:
        m = 1;
        _func_001339F0(0, 18, 0);
        _func_001339F0(0, 16, 2);
        break;
    case 1:
        m = 1;
        _func_001339F0(0, 18, 2);
        _func_001339F0(0, 16, 2);
        break;
    case 2:
    case 15:
        m = 1;
        _func_001339F0(0, 18, 2);
        _func_001339F0(0, 19, 0);
        _func_001339F0(0, 16, 4);
        break;
    case 3:
        m = 1;
        _func_001339F0(0, 18, 2);
        _func_001339F0(0, 19, 0);
        _func_001339F0(0, 16, 7);
        break;
    case 4:
        m = 2;
        _func_001339F0(0, 18, 2);
        _func_001339F0(0, 16, 2);
        _func_001339F0(1, 18, 1);
        _func_001339F0(1, 19, 2);
        _func_001339F0(1, 16, 4);
        break;
    case 5:
        m = 2;
        _func_001339F0(0, 18, 2);
        _func_001339F0(0, 19, 0);
        _func_001339F0(0, 16, 4);
        _func_001339F0(1, 18, 1);
        _func_001339F0(1, 19, 4);
        _func_001339F0(1, 16, 7);
        break;
    case 6:
        m = 2;
        _func_001339F0(0, 18, 2);
        _func_001339F0(0, 19, 0);
        _func_001339F0(0, 16, 4);
        _func_001339F0(1, 18, 1);
        _func_001339F0(1, 19, 2);
        _func_001339F0(1, 16, 7);
        break;
    case 7:
    case 24:
        m = 2;
        _func_001339F0(0, 18, 2);
        _func_001339F0(0, 19, 0);
        _func_001339F0(0, 16, 4);
        _func_001339F0(1, 18, 1);
        _func_001339F0(1, 19, 2);
        _func_001339F0(1, 16, 4);
        break;
    case 8:
        m = 1;
        _func_001339F0(0, 18, 2);
        _func_001339F0(0, 19, 0);
        _func_001339F0(0, 16, 5);
        break;
    case 9:
        m = 1;
        _func_001339F0(0, 18, 2);
        _func_001339F0(0, 19, 0);
        _func_001339F0(0, 16, 6);
        break;
    case 11:
        m = 2;
        _func_001339F0(0, 18, 2);
        _func_001339F0(0, 16, 2);
        _func_001339F0(1, 18, 1);
        _func_001339F0(1, 19, 2);
        _func_001339F0(1, 16, 7);
        break;
    default:
        m = n;
        break;
    }

    if (n < m) {
        for (i = n; i < m; i++) {
            func_00133F30_SetState(i, 0, 2);
            func_00133F30_SetState(i, 2, 1);
        }
        n = m;
    } else if (m < n) {
        for (i = m; i < n; i++) {
            func_00133F30_SetState(i, 4, 2);
            func_00133F30_SetState(i, 6, 1);
        }
    }
    if (n < 4) {
        _func_001339F0(n, 12, 1);
    }

    switch (p->unk_0x28) {
    case 0: _func_00088F10(0x3E, 0); break;
    case 1: _func_00088F10(0x3E, 1); break;
    case 2: _func_00088F10(0x3E, 0x300); break;
    case 3: _func_00088F10(0x3E, 0x301); break;
    case 4: _func_00088F10(0x3E, 0x302); break;
    case 5: _func_00088F10(0x3E, 0x303); break;
    case 6: _func_00088F10(0x3E, 0x306); break;
    case 8: _func_00088F10(0x3E, 0x304); break;
    case 9: _func_00088F10(0x3E, 0x305); break;
    case 7: _func_00088F10(0x3E, 0x307); break;
    case 10: _func_00088F10(0x3E, 0x8003); break;
    case 11: _func_00088F10(0x3E, 0x8004); break;
    }

    switch (p->unk_0x2C) {
    case 0: _func_00088F10(0x3F, 0); break;
    case 1: _func_00088F10(0x3F, 1); break;
    case 2: _func_00088F10(0x3F, 0x300); break;
    case 3: _func_00088F10(0x3F, 0x301); break;
    case 4: _func_00088F10(0x3F, 0x302); break;
    case 5: _func_00088F10(0x3F, 0x303); break;
    case 6: _func_00088F10(0x3F, 0x306); break;
    case 7: _func_00088F10(0x3F, 0x307); break;
    case 8: _func_00088F10(0x3F, 0x304); break;
    case 9: _func_00088F10(0x3F, 0x305); break;
    case 10: _func_00088F10(0x3F, 0x8003); break;
    case 11: _func_00088F10(0x3F, 0x8004); break;
    }

    if (p->unk_0x28 == 10 || p->unk_0x28 == 11) {
        _func_00088F10(0x4B, ((unsigned int)(p->unk_0x50 * 255.0f) << 24) | 0xFFFFFF);
    }

    if (p->unk_0x44 != 0) {
        value = 1;
    } else {
        value = 0;
    }
    _func_00088F10(0x40, value);

    switch (p->unk_0x48) {
    case 1: _func_00088F10(0x39, 0x204); break;
    case 3: _func_00088F10(0x39, 0x201); break;
    case 2: _func_00088F10(0x39, 0x206); break;
    case 0: _func_00088F10(0x39, 0x203); break;
    case 4: _func_00088F10(0x39, 0x202); break;
    case 5: _func_00088F10(0x39, 0x200); break;
    case 6: _func_00088F10(0x39, 0x207); break;
    }

    if (p->unk_0x48 == 6 && p->unk_0x44 == 0) {
        value = 0;
    } else {
        value = 1;
    }
    _func_00088F10(0x8F, value);

    if (p->unk_0x2C != 0) {
        value = 1;
    } else {
        value = 0;
    }
    _func_00088F10(0x3B, value);

    if (p->unk_0x30 != 0) {
        _func_00088F10(0x3C, 1);
        _func_00088F10(0x3A, 0x204);
        _func_00088F10(0x3D, 0x80);
    } else {
        _func_00088F10(0x3C, 0);
    }

    switch (p->unk_0x4C) {
    case 0:
        value = 0x901;
        if (_D_00329330 != 0) {
            value = 0x900;
        }
        _func_00088F10(0x93, value);
        break;
    case 1:
        if (_D_00329330 == 0) {
            value = 0x900;
        } else {
            value = 0x901;
        }
        _func_00088F10(0x93, value);
        break;
    case 2:
        _func_00088F10(0x93, 0);
        break;
    }
    RtlLeaveCriticalSection(&_D_003326AC);
}
