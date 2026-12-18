/* _func_0012B700: the closest attempt so far, 94.8% match, by codex-gpt-6-luna-medium-7; it belongs in src/auto/text_0012ADA0.cpp */

void _func_0012B700(int p)
{
    int cur = *(int *)(p + 8);
    int end = *(int *)(p + 0x7c);
    if (cur < end) {
        cur += (unsigned int)*(unsigned char *)(p + 0x80) * 4;
        *(int *)(p + 8) = cur;
        if (cur > end) {
            *(int *)(p + 8) = end;
            *(unsigned char *)(p + 2) |= 1;
        }
    } else if (cur > end) {
        cur -= (unsigned int)*(unsigned char *)(p + 0x80) * 4;
        *(int *)(p + 8) = cur;
        if (cur < end) {
            *(int *)(p + 8) = end;
            *(unsigned char *)(p + 2) |= 1;
        }
    }
}
