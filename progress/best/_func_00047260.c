/* _func_00047260: the closest attempt so far, 76.3% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000471B0.cpp */

bool _func_00047260(int self, int world, int *pos, int out)
{
    extern void func_001100A0(int, int *);
    extern float func_0012E870(int *, int *);
    extern void func_0012E6D0(int, int *, int *);
    extern float func_0012EA60(int);
    int a[3];
    int b[3];
    float r;
    int mat;
    int i;

    a[0] = pos[0];
    a[2] = pos[2];
    a[1] = 0;
    r = *(float *)(self + 0xf4);
    if (r < *(float *)(self + 0xfc))
        r = *(float *)(self + 0xfc);
    i = 0;
    if (*(int *)(world + 0xd4) != 0) {
        do {
            int *ent = (int *)(*(int *)(world + 0xd8) + i * 8);
            int o = ent[0];
            if (o != 0 && (*(unsigned char *)(*(int *)(o + 0x2c) + 0x20) & 1) == 0 && o != self &&
                *(char *)(o + 0x15) != 0 && ent[1] != 0) {
                double d;
                double r2;
                func_001100A0(*(int *)(o + 0x2c), &mat);
                b[0] = *(int *)(mat + 0x30);
                b[1] = *(int *)(mat + 0x34);
                b[2] = *(int *)(mat + 0x38);
                b[1] = 0;
                d = func_0012E870(a, b);
                r2 = *(float *)(o + 0xf4);
                if (r2 < *(float *)(o + 0xfc))
                    r2 = *(float *)(o + 0xfc);
                if (d < (r2 + (double)r) * (r2 + (double)r)) {
                    func_0012E6D0(out, a, b);
                    func_0012EA60(out);
                    return true;
                }
            }
            i++;
        } while (i != *(int *)(world + 0xd4));
    }
    return false;
}
