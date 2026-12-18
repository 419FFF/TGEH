/* _func_0004CE20: the closest attempt so far, 69.0% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0004CB90.cpp */

void func_0004CE20(int p)
{
    extern float D_001D3ADC, D_001D27B0, D_001D4F8C, D_001D37AC, D_001D29E0, D_001D27F8;
    extern float func_00131760(void);
    extern void func_00110060(int, void *);
    extern void func_001105E0(int, void *, int);
    extern void func_00110000(int);
    int local[16];
    float x;
    switch (*(int *)(p + 0x114)) {
    case 0:
        x = *(float *)(p + 0x110) + D_001D4F8C;
        *(float *)(p + 0x110) = x;
        if (x > D_001D27B0) {
            *(int *)(p + 0x114) = 1;
            *(float *)(p + 0x110) = func_00131760() * D_001D37AC + D_001D29E0;
            func_00110060(*(int *)(p + 0x2c), local);
            local[15] = *(int *)(p + 0x118);
            func_001105E0(*(int *)(p + 0x2c), local, 0);
            func_00110000(*(int *)(p + 0x2c));
        }
        break;
    case 1:
        x = *(float *)(p + 0x110) + D_001D3ADC;
        *(float *)(p + 0x110) = x;
        if (x > D_001D27B0) {
            *(int *)(p + 0x114) = 0;
            *(float *)(p + 0x110) = 0;
        }
        break;
    case 2:
        func_00110060(*(int *)(p + 0x2c), local);
        *(int *)(p + 0x118) = local[15];
        *(int *)(p + 0x114) = 1;
        break;
    }
    func_00110060(*(int *)(p + 0x2c), local);
    local[15] = *(int *)(p + 0x118);
    if (*(int *)(p + 0x114) == 0)
        *(float *)&local[15] = *(float *)&local[15] - *(float *)(p + 0x110) * D_001D27F8;
    func_001105E0(*(int *)(p + 0x2c), local, 0);
}
