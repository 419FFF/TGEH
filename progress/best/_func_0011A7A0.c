/* _func_0011A7A0: the closest attempt so far, 96.0% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0011A6A0.cpp */

void func_0011A7A0(int param_1)
{
    int func_0012F120(...);
    int func_001100A0(...);
    float func_0012EA60(...);
    int func_0012F0B0(...);
    int func_0013BB50(...);
    extern int D_00326890;
    unsigned int i;
    int obj;
    char *a;
    float v[3];
    __declspec(align(16)) float m[16];
    __declspec(align(16)) char buf[64];
    a = buf;
    func_0012F120(a);
    obj = *(int *)(param_1 + 0x130);
    if (obj != 0) {
        func_001100A0(obj, &a);
    } else {
        for (i = 0; i < *(unsigned short *)(param_1 + 0xfe); i++) {
            obj = ((int *)(param_1 + 0x100))[i];
            if (*(int *)(obj + 0xe4) == 1) {
                func_001100A0(obj, &a);
                break;
            }
        }
    }
    v[0] = -*(float *)(a + 0x20);
    v[1] = -*(float *)(a + 0x24);
    v[2] = -*(float *)(a + 0x28);
    func_0012EA60(v);
    func_0012F0B0(m);
    m[0] = v[0];
    m[4] = v[1];
    m[8] = v[2];
    m[12] = 0;
    m[1] = 0;
    m[5] = 0;
    m[9] = 0;
    m[13] = 0;
    func_0013BB50(D_00326890, m);
}
