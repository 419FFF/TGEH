/* _func_00102810: the closest attempt so far, 92.5% match, by codex-gpt-6-luna-medium-5; it belongs in src/auto/text_00101A10.cpp */

unsigned char func_00102810(int param_1)
{
    int obj = *(int *)(param_1 + 0x78);
    if (((*(unsigned char *)(obj + 0x32) >> 3) & 1) != 0)
        return 1;
    int id = *(int *)(param_1 + 0x84);
    if (!id)
        return 1;
    int table = D_00324D34;
    if (!table)
        return 1;
    unsigned int count = *(unsigned int *)(table + 0xe4);
    unsigned int index = 0;
    while (index < count) {
        int entry = table + 0xe8 + index * 8;
        if (*(unsigned int *)(entry + 4) < *(unsigned char *)(obj + 0x31))
            return 0;
        if (id == *(int *)entry)
            return 1;
        ++index;
    }
    return 0;
}
