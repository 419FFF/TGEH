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

static inline void func_00133F30_SetState(unsigned int stage, int idx, int value)
{
    if (_D_00332488[stage][idx] != value) {
        _D_00159EE8 |= 0x800;
        _D_00159F20[stage][idx] = value;
        _D_00332488[stage][idx] = value;
    }
}

void _func_00133F30(void) { volatile int x = 1; x++; }
