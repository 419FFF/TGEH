/* _func_001105E0: the closest attempt so far, 84.4% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00110370.cpp */

void func_001105E0(int param_1, unsigned int *param_2, char param_3)
{
    extern int D_003291C0, D_00329238;
    int func_0010FC60(...); int func_0010FDA0(...); int func_00110420(...); int func_00110480(...);
    int func_0010FBA0(...); int func_0012F4C0(...); int func_0010F930(...);
    int *p, *q, *n;
    int iVar5, iVar2;
    unsigned int *d;
    if (param_1 != 0) {
        if (param_3 != 0) {
            func_0010FC60(param_1);
            iVar5 = 0;
            do {
                p = *(int **)(param_1 + 0x2c);
                *(int *)(param_1 + 0x24) = D_003291C0;
                while (p != 0) {
                    if ((*((unsigned char *)p + 6) & 0x10) == 0) {
                        iVar5 = func_0010FDA0(param_1, *p, param_2);
                        if (iVar5 != 0) {
                            iVar2 = p[4];
                            func_00110420(*p, param_1);
                            n = *(int **)(iVar5 + 0x2c);
                            while (n != 0 && (*(unsigned char *)(iVar5 + 0x20) & 8) == 0) {
                                iVar5 = *n;
                                n = *(int **)(iVar5 + 0x2c);
                            }
                            func_00110420(iVar5, param_1);
                            func_00110480(iVar5, param_1, 8);
                            if (iVar2 != 0) func_0010FBA0(param_1, iVar2);
                            break;
                        }
                    }
                    p = (int *)p[3];
                }
                D_003291C0++;
            } while (iVar5 != 0);
        }
        q = *(int **)(param_1 + 0x2c);
        if (q != 0) {
            func_0010FC60(*q);
            if (q[5] != D_00329238) q[6] ^= 1;
            q[5] = D_00329238;
            func_0012F4C0(q + q[6] * 16 + 8, param_2, *q + (*(unsigned char *)(*q + 0x23) + 1) * 64);
            *((unsigned char *)q + 6) &= 0xfe;
        }
        if (*(int *)(param_1 + 0xd4) != D_00329238) *(unsigned char *)(param_1 + 0x23) ^= 1;
        *(int *)(param_1 + 0xd4) = D_00329238;
        d = (unsigned int *)(param_1 + (*(unsigned char *)(param_1 + 0x23) + 1) * 64);
        for (int i = 0; i < 16; i++) d[i] = param_2[i];
        q = *(int **)(param_1 + 0x28);
        while (q != 0) {
            if ((*(unsigned char *)(*q + 0x20) & 2) == 0) {
                *(unsigned short *)(*q + 0x20) |= 2;
                func_0010F930(*q);
            }
            q = (int *)q[3];
        }
    }
}
