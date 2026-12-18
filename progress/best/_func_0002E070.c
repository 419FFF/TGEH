/* _func_0002E070: the closest attempt so far, 86.1% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0002DF20.cpp */

void __cdecl _func_0002E070(int param_1, int param_2)
{
    extern float D_001D2D4C, D_001E461C;
    extern char D_002EDDE8;
    int func_0012E6D0(...);
    int func_0012ECA0(V3_2E070 *, float);
    int func_0012E5F0(...);
    double func_00131220(float);
    int func_0006D7A0(...);
    int func_0012E7B0(...);
    __declspec(align(16)) int S[0x58];
    V3_2E070 mid, dir;
    int savedT;
    V3_2E070 oldp, newp;
    float ratio, len, f, a, b;
    int i;
#define pos ((float *)(param_1 + 0xf4))

    if (*(float *)(param_2 + 0x1e0) > D_001D2D4C) {
        f = D_001E461C + *(float *)(param_2 + 0x1e0);
        savedT = *(int *)(param_2 + 0x1e0);
        oldp.x = pos[0];
        oldp.y = pos[1];
        oldp.z = pos[2];
        *(float *)(param_2 + 0x1e0) = f;
        if (f > *(float *)(param_2 + 0x1e4)) {
            *(float *)(param_2 + 0x1e0) = -1.0f;
            ratio = 1.0f;
        } else {
            ratio = f / *(float *)(param_2 + 0x1e4);
        }
        func_0012E6D0(&mid, param_2 + 0x140, param_2 + 0x134);
        func_0012ECA0(&mid, ratio);
        func_0012E5F0(&newp, &mid, param_2 + 0x134);
        pos[0] = newp.x;
        pos[1] = newp.y;
        pos[2] = newp.z;
        if (*(char *)(param_2 + 0x1ad))
            *(float *)(param_1 + 0xec) = newp.y;
        a = pos[2];
        b = pos[0];
        for (i = 0; i < 0x58; i++) S[i] = 0;
        S[0] = 0x11;
        S[4] = 0x41f00000;
        S[6] = *(int *)(param_2 + 0x90);
        S[7] = *(int *)(param_2 + 0x94);
        S[0x53] = (int)&D_002EDDE8;
        S[0x55] = 2;
        len = (float)func_00131220(a * a + b * b);
        a = pos[0];
        i = 1;
        do {
            if (pos[i] < a) a = pos[i];
            i++;
        } while (i != 3);
        pos[2] = len;
        pos[0] = len;
        dir.x = *(float *)(param_2 + 0x40);
        dir.y = *(float *)(param_2 + 0x44);
        dir.z = *(float *)(param_2 + 0x48);
        func_0006D7A0(param_1, param_2 + 0x10, S);
        func_0012E7B0(param_2 + 0x40, &dir);
        if (*((unsigned char *)S + 0x54) & 0x20) {
            if (newp.x > oldp.x || newp.z > oldp.z || newp.y > oldp.y) {
                pos[0] = oldp.x;
                pos[1] = oldp.y;
                pos[2] = oldp.z;
                *(int *)(param_2 + 0x1e0) = savedT;
            } else {
                pos[0] = oldp.x;
                pos[1] = oldp.y;
                pos[2] = oldp.z;
            }
        } else {
            pos[0] = newp.x;
            pos[1] = newp.y;
            pos[2] = newp.z;
        }
        if (*(int *)(param_2 + 0x1e0) == 0xbf800000)
            *(char *)(param_2 + 0x1ad) = *(char *)(param_2 + 0x1ae);
    }
#undef pos
}
