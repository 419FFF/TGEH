/* _func_0011A7A0: the closest attempt so far, 83.8% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0011A190.cpp */

void func_0011A7A0(int param_1)
{
    int func_0012F120(...);
    int func_001100A0(...);
    float func_0012EA60(...);
    int func_0012F0B0(...);
    int func_0013BB50(...);
    extern int D_00326890;
    unsigned int i;
    int *p;
    int obj;
    char *a;
    float v[3];
    __declspec(align(16)) float m[16];
    __declspec(align(16)) char buf[64];
    a = buf;
    func_0012F120(a);
    obj = *(int *)(param_1 + 0x130);
    if (obj == 0) {
        i = 0;
        if (*(unsigned short *)(param_1 + 0xfe) != 0) {
            p = (int *)(param_1 + 0x100);
            do {
                obj = *p;
                if (*(int *)(obj + 0xe4) == 1) goto found;
                i++;
                p++;
            } while (i < *(unsigned short *)(param_1 + 0xfe));
        }
    } else {
    found:
        func_001100A0(obj, &a);
    }
    v[0] = -*(float *)(a + 0x20);
    v[1] = -*(float *)(a + 0x24);
    v[2] = -*(float *)(a + 0x28);
    func_0012EA60(v);
    func_0012F0B0(m);
    m[0] = v[0];
    m[4] = v[1];
    m[8] = v[2];
    m[1] = 0;
    m[3] = 0;
    m[7] = 0;
    m[11] = 0;
    m[12] = 0;
    func_0013BB50(D_00326890, m);
}
