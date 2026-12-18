/* _func_00144A58: the closest attempt so far, 39.8% match, by codex-gpt-6-luna-medium-3; it belongs in src/auto/text_00144678.cpp */

int _func_00144A58(unsigned int *bits, int index) {
    int word = index / 32;
    unsigned int *p = bits + word;
    unsigned int mask = 1u << (31 - index % 32);
    int result = _func_00146348(*p, mask, (unsigned int)p);
    for (word--; word >= 0 && result; --word, --p)
        result = _func_00146348(*p, 1, (unsigned int)p);
    return result;
}
