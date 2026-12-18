/* _func_0011BB00: the closest attempt so far, 94.8% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0011B080.cpp */

void func_0011BB00(char* s)
{
    int func_0011B690(...);
    void func_0013AF50(int);
    void func_0013AF70(int);
    extern int D_003278A8;
    extern volatile unsigned int D_003268E8;
    extern int D_00326900;
    int* o = (int*)func_0011B690(*(int*)(s + 0x1c));
    func_0013AF50(D_003278A8);
    switch ((unsigned char)s[0x18]) {
    case 1:
        (*(short*)(s + 0x2c))++;
        if (*(short*)(s + 0x2c) == *(short*)(s + 0x28)) {
            if (D_00326900 != (int)s) {
                unsigned int i = 1;
                if (D_003268E8 > 1) {
                    do {
                        if (*(int*)((char*)&D_00326900 + i * 4) == (int)s) {
                            D_003268E8--;
                            while (i < D_003268E8) {
                                *(int*)((char*)&D_00326900 + i * 4) = *(int*)((char*)&D_00326900 + i * 4 + 4);
                                i++;
                            }
                            break;
                        }
                        i++;
                    } while (i < D_003268E8);
                }
                *(int*)(s + 0x24) = 0;
            }
            s[0x18] = 3;
        }
        break;
    case 2:
        (*(short*)(s + 0x2c))++;
        if (*(short*)(s + 0x2c) == *(short*)(s + 0x28)) {
            ((void (__cdecl *)(int, int))o[5])(*(int*)(s + 0x1c), *(int*)(s + 0x24));
            o[6] -= *(int*)(s + 0x34);
            *(int*)(s + 0x34) = 0;
            *(int*)(s + 0x24) = 0;
            s[0x18] = 3;
        }
        break;
    }
    func_0013AF70(D_003278A8);
}
