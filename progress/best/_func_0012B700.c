/* _func_0012B700: the closest attempt so far, 99.4% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0012ADA0.cpp */

void _func_0012B700(int p)
{
    if (*(int *)(p + 8) < *(int *)(p + 0x7c)) {
        *(int *)(p + 8) += *(unsigned char *)(p + 0x80) * 4;
        if (*(int *)(p + 8) > *(int *)(p + 0x7c)) {
            *(int *)(p + 8) = *(int *)(p + 0x7c);
            *(unsigned char *)(p + 2) |= 1;
        }
    } else if (*(int *)(p + 8) > *(int *)(p + 0x7c)) {
        *(int *)(p + 8) -= *(unsigned char *)(p + 0x80) * 4;
        if (*(int *)(p + 8) < *(int *)(p + 0x7c)) {
            *(int *)(p + 8) = *(int *)(p + 0x7c);
            *(unsigned char *)(p + 2) |= 1;
        }
    }
}
