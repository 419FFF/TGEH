/* _func_0011B080: the closest attempt so far, 93.6% match, by codex-gpt-6.2-sol-medium-1; it belongs in src/auto/text_0011B080.cpp */

void func_0011B080(int capacity)
{
    typedef void (*Callback)();
    extern int D_003268D0, D_003268B0, D_0032688C, D_003268AC, D_003268A8, D_003268BC;
    extern int D_00326898, D_0032689C, D_003268A0, D_003268A4, D_00326890, D_003268B4;
    extern void *D_00326894;
    extern char D_001DF628, D_001DF618, D_001DC864, D_001DF60C, D_001DF600;
    extern char D_001D88E8, D_001D2DDC, D_001DF5E0, D_001DF260, D_001DF5D0;
    extern char D_001DF5C4, D_001DF5BC, D_001DF5B4, D_001DF5A8, D_001DF59C;
    extern char D_001DF590, D_001DF584, D_001DF578, D_001DF56C, D_001D882C;
    extern char D_001DF558, D_001DF550, D_001DF54C, D_001DF548, D_001DF544;
    extern char D_001DF540, D_001DF538, D_001DF644, D_001DF63C, D_001DF634;
    extern char D_001DF248, D_001DF5F4, D_001DF560, D_001DC7F8, D_001DF52C;
    extern char D_001DF524, D_001DF518, D_001D88C0;
    void func_0011A300(), func_0011A330(), func_0011A350(), func_000688D0(), func_00118DC0();
    void func_001191E0(), func_00119250(), func_00119750(), func_00119A80(), func_00119B00();
    void func_00119B50(), func_00119CF0(), func_00119D10(), func_00119D30(), func_00119D70();
    void func_00119DA0(), func_001191B0(), func_00119E40(), func_00119ED0(), func_00119F80();
    void func_0011A040(), func_0011A0B0(), func_0011A120(), func_0011A190(), func_0011A200();
    void func_00118240(), func_00118A80(), func_00118B70(), func_00118BA0(), func_00118CB0();
    void func_00118D90(), func_00119E20(), func_00119E30(), func_0011A290(), func_0011A2A0();
    void func_00113CB0(), func_0011A450(), func_0011A370(), func_0011A470(), func_0011A4A0();
    void func_0011AE50(), func_0011A570(), func_0011AA30();
    void func_0011C340(), func_0011FD40(), func_00132190(), func_0013BB20();
    int func_00110370(Callback *), func_00125BC0(int, char *, Callback, Callback), func_0013BB30(int);
    void func_0011B5C0(char *, Callback, Callback), func_00125D20(int, char *, Callback);
    void func_0012F120(void *), func_0013BB50(int, void *);
    void *func_00116A90(int, int, int);

    if (D_003268D0 == 0) {
        func_0011C340();
        func_0011FD40();
        func_00132190();
        func_0013BB20();
        Callback callbacks[7];
        callbacks[4] = func_0011AE50;
        callbacks[3] = func_0011A570;
        callbacks[1] = func_0011AA30;
        callbacks[2] = 0;
        D_003268B0 = func_00110370(callbacks);
        func_0011B5C0(&D_001DF644, func_00118240, func_00118A80);
        D_0032688C = func_00125BC0(0, &D_001DF63C, func_00118B70, func_00118BA0);
        func_00125D20(D_0032688C, &D_001DF634, func_00118CB0);
        func_00125D20(D_0032688C, &D_001DF248, (Callback)0x118d20);
        func_00125D20(D_0032688C, &D_001DF628, func_0011A300);
        func_00125D20(D_0032688C, &D_001DF618, func_0011A330);
        func_00125D20(D_0032688C, &D_001DC864, func_0011A350);
        func_00125D20(D_0032688C, &D_001DF60C, 0);
        func_00125D20(D_0032688C, &D_001DF600, 0);
        int group = func_00125BC0(D_0032688C, &D_001DF5F4, func_00118D90, func_000688D0);
        func_00125D20(group, &D_001D88E8, func_000688D0);
        func_00125D20(group, &D_001D2DDC, func_00118DC0);
        func_00125D20(group, &D_001DF5E0, func_000688D0);
        func_00125D20(group, &D_001DF260, func_001191E0);
        func_00125D20(group, &D_001DF5D0, func_00119250);
        func_00125D20(group, &D_001DF5C4, func_00119750);
        func_00125D20(group, &D_001DF5BC, func_00119A80);
        func_00125D20(group, &D_001DF5B4, func_00119B00);
        func_00125D20(group, &D_001DF5A8, func_00119B50);
        func_00125D20(group, &D_001DF618, func_00119CF0);
        func_00125D20(group, &D_001DF59C, func_00119D10);
        func_00125D20(group, &D_001DF590, func_00119D30);
        func_00125D20(group, &D_001DF584, func_00119D70);
        func_00125D20(group, &D_001DF578, func_00119DA0);
        func_00125D20(group, &D_001DF56C, func_001191B0);
        int child = func_00125BC0(group, &D_001DF560, func_00119E20, 0);
        child = func_00125BC0(child, &D_001DC7F8, func_00119E30, 0);
        func_00125D20(child, &D_001D882C, func_00119E40);
        func_00125D20(child, &D_001DF558, func_00119ED0);
        func_00125D20(child, &D_001DF550, func_00119F80);
        func_00125D20(child, &D_001DF54C, func_0011A040);
        func_00125D20(child, &D_001DF548, func_0011A0B0);
        func_00125D20(child, &D_001DF544, func_0011A120);
        func_00125D20(child, &D_001DF540, func_0011A190);
        func_00125D20(child, &D_001DF538, func_0011A200);
        child = func_00125BC0(group, &D_001DF52C, func_0011A290, 0);
        func_00125D20(child, &D_001DF524, func_0011A2A0);
        D_003268AC = func_00125BC0(0, &D_001DF518, func_00113CB0, 0);
        func_00125D20(D_003268AC, &D_001D88E8, func_000688D0);
        func_00125D20(D_003268AC, &D_001D88C0, func_0011A370);
        child = func_00125BC0(D_003268AC, &D_001DF518, func_0011A450, 0);
        child = func_00125BC0(child, &D_001DF560, func_0011A470, 0);
        func_00125D20(child, &D_001D882C, func_0011A4A0);

        union {
            __m128 aligned[4];
            unsigned int matrix[16];
        } transform;
        func_0012F120(transform.matrix);
        transform.matrix[0] = 0x3f000000;
        transform.matrix[5] = 0xbf000000;
        transform.matrix[12] = 0x3f000000;
        transform.matrix[13] = 0x3f000000;
        transform.matrix[11] = 0x3f800000;
        transform.matrix[2] = 0;
        transform.matrix[6] = 0;
        transform.matrix[10] = 0;
        transform.matrix[14] = 0x3f800000;
        D_003268A8 = func_0013BB30(4);
        func_0013BB50(D_003268A8, transform.matrix);
        D_003268BC = func_0013BB30(2);
        D_00326898 = func_0013BB30(0);
        D_0032689C = func_0013BB30(0);
        D_003268A0 = func_0013BB30(0);
        D_003268A4 = func_0013BB30(0);
        D_00326890 = func_0013BB30(7);
        if (capacity) {
            D_003268B4 = capacity;
            D_00326894 = func_00116A90(capacity * 0x50, 1, 1);
        }
    }
    ++D_003268D0;
}
