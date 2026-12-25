/* _func_0006F990: the closest attempt so far, 95.2% match, by claude-sonnet-5-6-medium-4; it belongs in src/auto/text_0006F6C0.cpp */

void func_0006F990(void)
{
    extern int D_00307DF8, D_001E3CD8, D_002FA058, D_002FA068, D_002FA078, D_002FA064, D_002FA07C, D_00313B60, D_00324AFC;
    extern float D_002FA080, D_002FA060, D_002FA06C, D_002FA070, D_002FA074;
    extern char D_002FA05C, D_0000FFFF;
    int func_000688D0(...), func_00110330(...), func_0012F120(...), func_0012FE20(float *, float, float, float);
    int func_001105E0(...), func_00110000(...), func_00120B60(...), func_0011FED0(...), func_00136480(...);
    int func_00136510(float, float, float, float), func_001364D0(...), func_001383B0(...), func_00136FF0(...);
    int func_0011BDD0(...), func_00133F30(...), func_00133860(...), func_00137030(...);
    __declspec(align(16)) float mtx[16];
    __declspec(align(16)) float view[16];
    unsigned int i;
    int obj = *(int *)(*(int *)(D_00307DF8 + 0x110) + 0x210);

    if (obj != 0) {
        if (D_002FA05C != 0) {
            if ((*(unsigned char *)(obj + 0x20) & 1) != 0)
                SetFade6F990(2, 1.0f, 0.15f);
        } else {
            unsigned short flag = *(volatile unsigned short *)(obj + 0x20) & 1;
            if (flag == 0 && D_001E3CD8 != 1) {
                D_002FA080 = 0.0f;
                D_001E3CD8 = 1;
                D_002FA060 = 0.15f;
            }
            if (flag) return;
        }
        func_000688D0();
        if (D_002FA058 != 0) {
            func_00110330(D_002FA068, 0);
            func_00110330(D_002FA078, 0);
            func_00110330(D_002FA064, 1);
            func_0012F120(mtx);
            func_0012FE20(mtx, 0, 3.14159f, 0);
            mtx[12] = D_002FA06C;
            mtx[13] = D_002FA070;
            mtx[14] = D_002FA074;
            func_001105E0(D_002FA07C, mtx, 0);
            func_00110000(D_002FA07C);
            func_00120B60(D_002FA07C, 0);
        }
        func_000688D0();
        func_0011FED0(D_00313B60, view);
        func_00136480(D_00313B60, view);
        func_00136510(-1.0f, 1.0f, -1.0f, 1.0f);
        func_0012F120(view);
        func_001364D0(view);
        func_001383B0();
        func_00136FF0(1);
        for (i = 0; i < *(unsigned int *)(D_00324AFC + 0xe4); i++) {
            int item = *(int *)(*(int *)(D_00324AFC + 0xe8 + i * 8) + 0x304);
            if (item != 0) {
                int anim = *(int *)(item + 0x58);
                if (anim != 0) {
                    *(int *)(*(int *)(*(int *)(anim + 8) + 0x28) + 0x18) = func_0011BDD0(**(int **)(*(int *)(anim + 8) + 0x28), 1);
                    func_00133F30(*(int *)(*(int *)(anim + 8) + 0x28) + 0x10);
                    --*(short *)(**(int **)(*(int *)(anim + 8) + 0x28) + 0x2a);
                    func_00133860(*(int *)(*(int *)(anim + 8) + 0x2c), &D_0000FFFF);
                }
            }
        }
        func_00137030();
        if (D_002FA058 != 0) {
            func_00110330(D_002FA068, 1);
            func_00110330(D_002FA078, 1);
            func_00110330(D_002FA064, 0);
            func_001105E0(D_002FA07C, mtx, 0);
            func_00120B60(D_002FA07C, 0);
        }
    }
}
