/* _func_000D92E0: the closest attempt so far, 83.7% match, by opencode-grok-4.7-9; it belongs in src/auto/text_000D8500.cpp */

void func_000D92E0(void)
{
    extern int D_0031E508;
    char *func_000D72B0(char *, char *, char, char);
    char func_000D74D0(int *);
    int dir[4];
    char scratch[4];
    char *base;
    int i;
    int z;
    int *hit;
    int *nxt;

    dir[0] = 2;
    dir[1] = 3;
    dir[2] = 1;
    dir[3] = 0;
    base = (char *)D_0031E508;
    z = 0;
    i = 0;
    do {
        char *p = base + 0xe95c + i * 0x1c;
        int count = *(int *)(p + 0xc) + 1;
        *(int *)(p + 0xc) = count;
        if (*(int *)p != z && count >= 3) {
            *(int *)(p + 0xc) = z;
            switch (*(int *)(p + 4)) {
            case 1:
                hit = (int *)func_000D72B0(p - 8, scratch, 1, 0);
                nxt = (int *)func_000D72B0(p - 8, p - 4, z, -1);
                break;
            case 0:
                hit = (int *)func_000D72B0(p - 8, scratch, -1, 0);
                nxt = (int *)func_000D72B0(p - 8, p - 4, z, 1);
                break;
            case 2:
                hit = (int *)func_000D72B0(p - 8, scratch, 0, -1);
                nxt = (int *)func_000D72B0(p - 8, p - 4, -1, z);
                break;
            case 3:
                hit = (int *)func_000D72B0(p - 8, scratch, 0, 1);
                nxt = (int *)func_000D72B0(p - 8, p - 4, 1, z);
                break;
            }
            if (hit[1] == 0x14 || *hit == 2 || *hit == 1 || func_000D74D0(hit)) {
                func_000D8E30((undefined4 *)(p - 8), (undefined4)nxt);
                p[9] = 1;
            } else if (p[9] == 1) {
                *(int *)(p + 4) = dir[*(int *)(p + 4)];
                p[9] = (char)z;
            } else {
                func_000D8E30((undefined4 *)(p - 8), (undefined4)nxt);
            }
        }
        i += 1;
    } while (i < 0x32);
}
