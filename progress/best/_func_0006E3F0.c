/* _func_0006E3F0: the closest attempt so far, 98.9% match, by claude-sonnet-5-6-medium-4; it belongs in src/auto/text_0006D7A0.cpp */

void func_0006E3F0(void)
{
    extern int D_00313B60;
    extern float D_001D286C, D_001E3CCC;
    int func_0010FC60(...);
    int func_001100A0(...);
    double func_00131610(...);
    int func_0012F120(float *);
    int func_0012FE20(float *, float, float, float);
    int func_00110060(...);
    int func_001105E0(...);
    void func_0006E360(int);
    int func_00110140(...);
    int func_0012F2E0(...);
    int func_0010FF70(...);
#define STATE(i) (((unsigned char *)&D_002F9FA0)[i])
    unsigned int i;

    for (i = 0; i < (unsigned int)D_002FA004; i++) {
        int obj = ((int *)&D_002F9E10)[i];
        if (obj != 0) {
            int anim = **(int **)(**(int **)(obj + 0x2c) + 0x2c);
            switch (STATE(i)) {
            case 2:
                func_0010FC60(anim);
                STATE(i) = 3;
                break;
            case 0:
                func_0010FC60(anim);
                STATE(i) = 1;
                break;
            }
            if ((*(unsigned char *)(obj + 0x20) & 1) == 0) {
                int node;
                float angle;
                float pos[4];
                __declspec(align(16)) float m1[16];
                __declspec(align(16)) float m2[16];

                if (STATE(i) == 1) {
                    func_001100A0(D_00313B60, &node);
                    angle = func_00131610(*(int *)(node + 0x20), *(int *)(node + 0x28)) + D_001D286C;
                    func_0012F120(m1);
                    func_0012FE20(m1, 0, angle, 0);
                    func_00110060(obj, m2);
                    m2[0] = m1[0];
                    m2[1] = m1[1];
                    m2[2] = m1[2];
                    m2[4] = m1[4];
                    m2[5] = m1[5];
                    m2[6] = m1[6];
                    m2[8] = m1[8];
                    m2[9] = m1[9];
                    m2[10] = m1[10];
                    func_001105E0(obj, m2, 0);
                } else if (STATE(i) == 3 && (*(unsigned char *)(anim + 0x20) & 1) == 0) {
                    float diff;

                    func_0006E360(obj);
                    func_001100A0(D_00313B60, &node);
                    angle = -func_00131610(*(int *)(node + 0x20), *(int *)(node + 0x28));
                    func_001100A0(**(int **)(obj + 0x2c), &node);
                    diff = -func_00131610(*(int *)(node + 0x20), *(int *)(node + 0x28)) - angle;
                    angle = D_001E3CCC + diff;
                    func_00110140(obj, pos);
                    func_0012F120(m1);
                    m1[12] = -pos[0];
                    m1[13] = -pos[1];
                    m1[14] = -pos[2];
                    func_0012F120(m2);
                    func_0012FE20(m2, 0, angle, 0);
                    func_0012F2E0(m1, m2);
                    m1[12] += pos[0];
                    m1[13] += pos[1];
                    m1[14] += pos[2];
                    func_0010FF70(obj, m1);
                }
            }
        }
    }
}
