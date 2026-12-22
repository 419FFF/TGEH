/* _func_00142C28: the closest attempt so far, 77.2% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_001427DE.cpp */

unsigned int _func_00142C28(unsigned int low, volatile unsigned int high)
{
    unsigned int exponent = high & 0x7ff00000;
    if (exponent != 0x7ff00000)
        return exponent;
    return high;
}
