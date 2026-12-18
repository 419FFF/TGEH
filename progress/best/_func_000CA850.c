/* _func_000CA850: the closest attempt so far, 93.4% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000C9AE0.cpp */

void func_000CA850(void)
{
    int func_0013E469(char*, char*, ...);
    int func_0009C590(char*);
    int func_00110330(int, int);
    int func_00110300(int, char*, int);
    int func_0009C7A0(int, char*, int);
    int func_0013E3F4(...);
    extern char D_001DA93C, D_001DA92C, D_001DA920, D_001DA9D8;
    extern int D_00308158;
    extern int D_001E4A00[], D_001E4A10[];
    char buf[256];
    int i = 1;
    int n = 3;
    do {
        int j = 0;
        do {
            int p;
            j++;
            func_0013E469(buf, &D_001DA93C, i, j);
            p = func_0009C590(buf);
            func_00110330(*(int*)(p + 0x2c), 0);
            func_00110330(func_00110300(*(int*)(p + 0x2c), &D_001DA92C, 0), 1);
            func_00110330(func_00110300(*(int*)(p + 0x2c), &D_001DA920, 0), 0);
        } while (j < 7);
        func_0013E469(buf, &D_001DA9D8, i);
        func_0009C7A0(D_00308158, buf, 0);
        int k = func_0013E3F4();
        int c = D_001E4A00[k];
        int s = D_001E4A10[k];
        int e = s + c;
        while (s < e) {
            int q;
            s++;
            func_0013E469(buf, &D_001DA93C, i, s);
            q = func_0009C590(buf);
            func_00110330(*(int*)(q + 0x2c), 1);
        }
        i++;
        n--;
    } while (n != 0);
}
