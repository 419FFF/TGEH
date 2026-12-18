/* _func_00104610: the closest attempt so far, 86.5% match, by opencode-grok-4.7-6; it belongs in src/auto/text_00104380.cpp */

void func_00104610(void)
{
    extern int D_00313B54, D_00308158, D_00313B60, D_00324F1C;
    extern char D_001DE7B0, D_001DE7A4, D_001DE79C, D_001DE78C, D_001DE768, D_00324F30;
    extern float D_001D27FC, D_001D3AE4, D_001DE788, D_001D27B0, D_00324D08, D_001D27B8;
    char func_000FA6A0(char *);
    int *func_0009C7A0(int, char *, int);
    int func_0013E600(char *, char *);
    int func_0009C590(char *);
    void func_00110060(int, void *);
    float func_0012E7B0(float *, float *);
    void func_00128840(int, float);
    void func_000FA700(char *);
    void func_000F9C00(int, char *);
    __declspec(align(16)) char mat1[64];
    __declspec(align(16)) char mat2[64];
    float x;
    int obj;
    double scaled;

    if (D_00313B54 != 4)
        return;
    if (!func_000FA6A0(&D_001DE7B0))
        return;
    if (*func_0009C7A0(D_00308158, &D_001DE7A4, 0) != 0x3f800000)
        return;
    if (!func_0013E600(&D_00324F30, &D_001DE79C))
        return;
    obj = func_0009C590(&D_001DE78C);
    func_00110060(*(int *)(obj + 0x2c), mat2);
    func_00110060(D_00313B60, mat1);
    x = func_0012E7B0((float *)(mat2 + 0x30), (float *)(mat1 + 0x30));
    if ((double)x < (double)D_001D27FC)
        *(int *)&x = 0x3f800000;
    else if ((double)x > (double)D_001D3AE4)
        *(int *)&x = 0;
    else {
        scaled = ((double)x - (double)D_001D27FC) * (double)D_001DE788;
        x = (float)((double)D_001D27B0 - scaled);
    }
    if (D_00324F1C != 0)
        func_00128840(D_00324F1C, (float)((double)D_00324D08 * (double)x));
    if ((double)x == (double)D_001D27B8) {
        func_000FA700(&D_001DE7B0);
        func_000F9C00(D_00308158, &D_001DE768);
    }
}
