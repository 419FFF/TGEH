/* _func_00144B4B: the closest attempt so far, 35.1% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_00144678.cpp */

void _func_00144B4B(unsigned int *words, int shift)
{
    int bitShift = shift % 32;
    int wordShift = shift / 32;
    unsigned int carry = 0;
    int i = 0;
    do {
        unsigned int value = words[i];
        unsigned int mask = ~(0xffffffffu << bitShift);
        unsigned int next = (value & mask) << (32 - bitShift);
        words[i] = (value >> bitShift) | carry;
        carry = next;
        ++i;
    } while (i < 3);
    i = 2;
    do {
        if (i < wordShift)
            words[i] &= 0;
        else
            words[i] = words[i - wordShift];
        --i;
    } while (i >= 0);
}
