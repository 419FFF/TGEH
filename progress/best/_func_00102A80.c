/* _func_00102A80: the closest attempt so far, 73.8% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00102870.cpp */

void _func_00102A80(int p)
{
    extern float D_001D27B8; extern float D_001D290C;
    int func_0011BDD0(...); int func_001288B0(...);
    int i, n;
    if ((*(unsigned char *)(p + 0xb6) >> 5) & 1) {
        int o = *(int *)(p + 0xb8);
        if (func_0011BDD0(*(int *)(o + 0xec), 0) == 0) return;
        (*(short *)(*(int *)(o + 0xec) + 0x2a))--;
        n = *(unsigned char *)(*(int *)(p + 0x78) + 0x30) - 1;
        i = 0;
        if (n > 0) {
            int *q = (int *)(p + 0xbc);
            do {
                int c = *q;
                if (func_0011BDD0(*(int *)(c + 0xec), 0) == 0) return;
                (*(short *)(*(int *)(c + 0xec) + 0x2a))--;
                i++; q++;
            } while (i < *(unsigned char *)(*(int *)(p + 0x78) + 0x30) - 1);
        }
        *(unsigned char *)(p + 0xb6) &= 0xdf;
    }
    unsigned short fl = *(unsigned short *)(p + 0xb6);
    if (((fl >> 5) & 1) == 0 && ((fl >> 4) & 1) == 0) {
        if (*(float *)(*(int *)(p + 0x78) + 0x2c) == D_001D27B8 && *(int *)(p + 0xb8) != 0) {
            int r = func_001288B0(*(int *)(p + 0xb8));
            float f = (float)r;
            if (r < 0) f += D_001D290C;
            *(float *)(*(int *)(p + 0x78) + 0x2c) = f;
        }
        n = *(unsigned char *)(*(int *)(p + 0x78) + 0x30) - 1;
        i = 0;
        if (n > 0) {
            int off = 0x50;
            int *q = (int *)(p + 0xbc);
            do {
                if (*(float *)(off + *(int *)(p + 0x78)) == D_001D27B8 && *q != 0) {
                    int r = func_001288B0(*q);
                    float f = (float)r;
                    if (r < 0) f += D_001D290C;
                    *(float *)(off + *(int *)(p + 0x78)) = f;
                }
                i++; q++; off += 4;
            } while (i < *(unsigned char *)(*(int *)(p + 0x78) + 0x30) - 1);
        }
    }
    if (*(float *)(p + 0xcc) == D_001D27B8) {
        int s = *(int *)(p + 0x78);
        if (*(float *)(s + 0x2c) != D_001D27B8) {
            *(int *)(p + 0xcc) = *(int *)(s + 0x2c);
            i = 0;
            if (*(unsigned char *)(s + 0x30) - 1 > 0) {
                int off = 0x50;
                int *q = (int *)(p + 0xd0);
                do {
                    *q = *(int *)(off + *(int *)(p + 0x78));
                    i++; off += 4; q++;
                } while (i < *(unsigned char *)(*(int *)(p + 0x78) + 0x30) - 1);
            }
        }
    }
}
