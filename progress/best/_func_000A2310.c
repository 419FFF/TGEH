/* _func_000A2310: the closest attempt so far, 70.4% match, by codex-gpt-6-luna-medium-8; it belongs in src/auto/text_000A16A0.cpp */

float _func_000A2310(void *arg0)
{
    void *obj = *(void **)((char *)arg0 + 0x18);
    unsigned int i = 0;
    unsigned int count;
    int *entry;
    if (obj == 0) return _D_001D27B8;
    count = *(unsigned short *)((char *)obj + 0x0c);
    entry = *(int **)((char *)obj + 0x10);
    while (i < count) {
        if (*entry != 0) return _func_00116480(*entry);
        ++i;
        entry += 2;
    }
    return _D_001D27B8;
}
