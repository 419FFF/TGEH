/* _func_0013F170: the closest attempt so far, 24.7% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_0013F028.cpp */

char * __cdecl func_0013F170(char *dst, const char *src, unsigned int count)
{
    char *out = dst;
    if (!count)
        return dst;

    while ((unsigned int)src & 3) {
        char c = *src++;
        *out++ = c;
        if (!--count)
            return dst;
        if (!c) {
            while (((unsigned int)out & 3) && count) {
                *out++ = 0;
                --count;
            }
            goto pad;
        }
    }

    while (count >= 4) {
        unsigned int word = *(const unsigned int *)src;
        src += 4;
        if (((~word ^ (word + 0x7efefeffu)) & 0x81010100u) != 0) {
            if (!(word & 0xff))
                word = 0;
            else if (!(word & 0xff00))
                word &= 0xff;
            else if (!(word & 0xff0000))
                word &= 0xffff;
            else if (word & 0xff000000)
                goto copy_word;
            *(unsigned int *)out = word;
            out += 4;
            count -= 4;
            goto pad;
        }
    copy_word:
        *(unsigned int *)out = word;
        out += 4;
        count -= 4;
    }

    while (count) {
        char c = *src++;
        *out++ = c;
        --count;
        if (!c)
            goto pad;
    }
    return dst;

pad:
    while (count >= 4) {
        *(unsigned int *)out = 0;
        out += 4;
        count -= 4;
    }
    while (count) {
        *out++ = 0;
        --count;
    }
    return dst;
}
