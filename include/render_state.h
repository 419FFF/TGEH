#ifndef RENDER_STATE_H
#define RENDER_STATE_H

/* Sets a Direct3D render state through the game's cache of them. The same function as in
   text_00088220.cpp: it's static, and the compiler only passes `value` in a register (edi) to a static
   function whose body it has seen, so files that call it include it here. */
static __declspec(noinline) void func_00088F10(unsigned char idx, int value)
{
    extern int D_00331DC0[];
    extern int D_0015A0F0[];
    extern int D_001D5BF0[];
    extern int D_00159EE8;
    extern int D_001D5E10[];
    void __fastcall func_001496B0(int, int);
    void __stdcall func_00149680(int);
    void __stdcall func_00149ED0(int);
    void __stdcall func_00149A30(int);
    void __stdcall func_00149DA0(int);
    void __stdcall func_00149DF0(int);
    void __stdcall func_00149E50(int);
    void __stdcall func_00149B30(int);
    void __stdcall func_0014A900(int);
    void __stdcall func_0014A990(int);
    void __stdcall func_0014AA30(int);
    void __stdcall func_00149A80(int);
    void __stdcall func_00149AF0(int);
    void __stdcall func_00149B70(int);
    void __stdcall func_00149CC0(int);
    void __stdcall func_00149D40(int);
    void __stdcall func_001499B0(int);
    void __stdcall func_0014AC70(int);
    void __stdcall func_0014ACF0(int);
    void __stdcall func_0014AC10(int);
    void __stdcall func_0014AC40(int);
    void __stdcall func_001499F0(int);
    void __stdcall func_00149BD0(int);
    void __stdcall func_0014AD40(int);
    void __stdcall func_00149C40(int);
    void __stdcall func_0014AAA0(int);
    void __stdcall func_0014AAD0(int);
    void __stdcall func_0014AB40(int);
    void __stdcall func_0014ABB0(int);
    void __stdcall func_0014ABD0(int);
    void __stdcall func_0014ABF0(int);
    int n = idx;

    if (D_00331DC0[n] == value)
        return;
    if (n < 0x5c) {
        func_001496B0(D_001D5E10[n], value);
        D_0015A0F0[n] = value;
        D_00331DC0[n] = value;
        return;
    }
    if (n < 0x88) {
        int flags = D_00159EE8 | D_001D5BF0[n];
        D_0015A0F0[n] = value;
        D_00331DC0[n] = value;
        D_00159EE8 = flags;
        return;
    }
    if (n == 0x88)
        func_00149680(value);
    else if (n == 0x89)
        func_00149ED0(value);
    else if (n == 0x8a)
        func_00149A30(value);
    else if (n == 0x8b)
        func_00149DA0(value);
    else if (n == 0x8c)
        func_00149DF0(value);
    else if (n == 0x8d)
        func_00149E50(value);
    else if (n == 0x8e)
        func_00149B30(value);
    else if (n == 0x8f)
        func_0014A900(value);
    else if (n == 0x90)
        func_0014A990(value);
    else if (n == 0x91)
        func_0014AA30(value);
    else if (n == 0x93)
        func_00149A80(value);
    else if (n == 0x92)
        func_00149AF0(value);
    else if (n == 0x94)
        func_00149B70(value);
    else if (n == 0x95)
        func_00149CC0(value);
    else if (n == 0x96)
        func_00149D40(value);
    else if (n == 0x97)
        func_001499B0(value);
    else if (n == 0x98)
        func_0014AC70(value);
    else if (n == 0x99)
        func_0014ACF0(value);
    else if (n == 0x9a)
        func_0014AC10(value);
    else if (n == 0x9b)
        func_0014AC40(value);
    else if (n == 0x9c)
        func_001499F0(value);
    else if (n == 0x9d)
        func_00149BD0(value);
    else if (n == 0x9e)
        func_0014AD40(value);
    else if (n == 0x9f)
        func_00149C40(value);
    else if (n == 0xa0)
        func_0014AAA0(value);
    else if (n == 0xa1)
        func_0014AAD0(value);
    else if (n == 0xa2)
        func_0014AB40(value);
    else if (n == 0xa3)
        func_0014ABB0(value);
    else if (n == 0xa4)
        func_0014ABD0(value);
    else if (n == 0xa5)
        func_0014ABF0(value);
    D_00331DC0[n] = value;
}

#endif
#ifndef RENDER_STATE_H
#define RENDER_STATE_H

/* Sets one render state (idx) unless it already has that value. This is the body of func_00088F10, whose own
 * source file is src/auto/text_00088220.cpp: the game passes value in edi, which Visual C++ 7 does only for a
 * static function whose body it sees, so the files that call it include this copy. */
static __declspec(noinline) void func_00088F10(unsigned char idx, int value)
{
    extern int D_00331DC0[];
    extern int D_0015A0F0[];
    extern int D_001D5BF0[];
    extern int D_00159EE8;
    extern int D_001D5E10[];
    void __fastcall func_001496B0(int, int);
    void __stdcall func_00149680(int);
    void __stdcall func_00149ED0(int);
    void __stdcall func_00149A30(int);
    void __stdcall func_00149DA0(int);
    void __stdcall func_00149DF0(int);
    void __stdcall func_00149E50(int);
    void __stdcall func_00149B30(int);
    void __stdcall func_0014A900(int);
    void __stdcall func_0014A990(int);
    void __stdcall func_0014AA30(int);
    void __stdcall func_00149A80(int);
    void __stdcall func_00149AF0(int);
    void __stdcall func_00149B70(int);
    void __stdcall func_00149CC0(int);
    void __stdcall func_00149D40(int);
    void __stdcall func_001499B0(int);
    void __stdcall func_0014AC70(int);
    void __stdcall func_0014ACF0(int);
    void __stdcall func_0014AC10(int);
    void __stdcall func_0014AC40(int);
    void __stdcall func_001499F0(int);
    void __stdcall func_00149BD0(int);
    void __stdcall func_0014AD40(int);
    void __stdcall func_00149C40(int);
    void __stdcall func_0014AAA0(int);
    void __stdcall func_0014AAD0(int);
    void __stdcall func_0014AB40(int);
    void __stdcall func_0014ABB0(int);
    void __stdcall func_0014ABD0(int);
    void __stdcall func_0014ABF0(int);
    int n = idx;

    if (D_00331DC0[n] == value)
        return;
    if (n < 0x5c) {
        func_001496B0(D_001D5E10[n], value);
        D_0015A0F0[n] = value;
        D_00331DC0[n] = value;
        return;
    }
    if (n < 0x88) {
        int flags = D_00159EE8 | D_001D5BF0[n];
        D_0015A0F0[n] = value;
        D_00331DC0[n] = value;
        D_00159EE8 = flags;
        return;
    }
    if (n == 0x88)
        func_00149680(value);
    else if (n == 0x89)
        func_00149ED0(value);
    else if (n == 0x8a)
        func_00149A30(value);
    else if (n == 0x8b)
        func_00149DA0(value);
    else if (n == 0x8c)
        func_00149DF0(value);
    else if (n == 0x8d)
        func_00149E50(value);
    else if (n == 0x8e)
        func_00149B30(value);
    else if (n == 0x8f)
        func_0014A900(value);
    else if (n == 0x90)
        func_0014A990(value);
    else if (n == 0x91)
        func_0014AA30(value);
    else if (n == 0x93)
        func_00149A80(value);
    else if (n == 0x92)
        func_00149AF0(value);
    else if (n == 0x94)
        func_00149B70(value);
    else if (n == 0x95)
        func_00149CC0(value);
    else if (n == 0x96)
        func_00149D40(value);
    else if (n == 0x97)
        func_001499B0(value);
    else if (n == 0x98)
        func_0014AC70(value);
    else if (n == 0x99)
        func_0014ACF0(value);
    else if (n == 0x9a)
        func_0014AC10(value);
    else if (n == 0x9b)
        func_0014AC40(value);
    else if (n == 0x9c)
        func_001499F0(value);
    else if (n == 0x9d)
        func_00149BD0(value);
    else if (n == 0x9e)
        func_0014AD40(value);
    else if (n == 0x9f)
        func_00149C40(value);
    else if (n == 0xa0)
        func_0014AAA0(value);
    else if (n == 0xa1)
        func_0014AAD0(value);
    else if (n == 0xa2)
        func_0014AB40(value);
    else if (n == 0xa3)
        func_0014ABB0(value);
    else if (n == 0xa4)
        func_0014ABD0(value);
    else if (n == 0xa5)
        func_0014ABF0(value);
    D_00331DC0[n] = value;
}

#endif
