/* _func_0005D480: the closest attempt so far, 98.3% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_0005CFA0.cpp */

void _func_0005D480(int param_1, int *param_2, int *param_3)
{
    extern float D_002EEE44, D_001E461C, D_002EEE48;
    extern char D_002EED04, D_002EEDB0;
    extern void func_0012ED80(int *, char *, int *, float);
    extern void func_0012F120(int);
    extern void vec3_sub(int, int *, int *);
    extern float func_0012EA60(int);
    extern void func_0012EE00(int, int *, int);
    int a[4];
    int b[4];
    float up[4];
    float f;

    D_002EEE44 = D_001E461C + D_002EEE44;
    if (D_002EEE48 != 0.0f && (f = D_002EEE44 / D_002EEE48) < 1.0f) {
        func_0012ED80(a, &D_002EED04, param_3, f);
        func_0012ED80(b, &D_002EEDB0, param_2, f);
    } else {
        a[0] = param_3[0];
        a[1] = param_3[1];
        a[2] = param_3[2];
        b[0] = param_2[0];
        b[1] = param_2[1];
        b[2] = param_2[2];
        D_002EEE48 = 0.0f;
    }
    up[0] = 0.0f;
    up[1] = 1.0f;
    up[2] = 0.0f;
    up[3] = 0.0f;
    func_0012F120(param_1);
    vec3_sub(param_1 + 0x20, b, a);
    func_0012EA60(param_1 + 0x20);
    func_0012EE00(param_1, (int *)up, param_1 + 0x20);
    func_0012EA60(param_1);
    func_0012EE00(param_1 + 0x10, (int *)(param_1 + 0x20), param_1);
    func_0012EA60(param_1 + 0x10);
    *(int *)(param_1 + 0x30) = a[0];
    *(int *)(param_1 + 0x34) = a[1];
    *(int *)(param_1 + 0x38) = a[2];
}
