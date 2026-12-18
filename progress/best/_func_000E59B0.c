/* _func_000E59B0: the closest attempt so far, 76.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000E5460.cpp */

void func_000E59B0(void)
{
    extern char D_003234D4;
    extern float D_001E461C, D_001D65B0, D_003234C4, D_003234C8, D_001D27B8, D_001D5CFC, D_001DC168, D_001D9B6C;
    extern int D_003234D0, D_003234CC;
    extern char D_001D7BE0[], D_001DC158[];
    char* func_0009CBE0(char*);
    void func_0013E469(char*, char*, int);
    void func_00110060(int, float*);
    void func_001105E0(int, float*, int);
    float m[16];
    char buf[76];
    if (D_003234D4) {
        char* p = *(char**)(func_0009CBE0(D_001D7BE0) + 0x110);
        char* q;
        D_003234C4 = (float)(D_003234C4 - (double)D_001E461C * D_001D65B0);
        D_003234C8 = (float)((double)D_001E461C * D_003234C4 + D_003234C8);
        if (D_003234C8 < D_001D27B8) {
            D_003234C8 = 0.0f;
            D_003234C4 = (float)((double)D_003234C4 * D_001D5CFC);
        }
        func_0013E469(buf, D_001DC158, D_003234D0);
        q = func_0009CBE0(buf);
        func_00110060(*(int*)(*(int*)(p + D_003234CC * 0x74 + 0x2f0) + 0x2c), m);
        m[13] = (float)((double)D_003234C8 + m[13] + D_001DC168);
        m[14] = (float)((double)m[14] + D_001D9B6C);
        func_001105E0(*(int*)(q + 0x2c), m, 0);
    }
}
