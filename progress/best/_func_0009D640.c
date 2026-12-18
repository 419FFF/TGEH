/* _func_0009D640: the closest attempt so far, 98.5% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0009D520.cpp */

void _func_0009D640(int p)
{
    char buf[256];
    unsigned int i;
    char *q;
    int n;
    strcpy(buf, *(char **)(p + 0xc));
    strcat(buf, ".");
    for (i = *(unsigned short *)(p + 0x54) + 1; i < (unsigned int)_D_003104B4; i++) {
        q = (char *)_D_0030C630[i];
        if (q != 0) {
            n = strlen(buf);
            if (_func_0011B530(*(char **)(q + 0xc), buf, n) == 0 &&
                _func_0013E600(*(char **)(q + 0xc) + n, ".") == 0) {
                _func_0009D640(_D_0030C630[i]);
            } else if (_func_0011B530(*(char **)(_D_0030C630[i] + 0xc), buf, strlen(buf)) != 0) {
                break;
            }
        }
    }
    if (!(*(unsigned char *)(p + 0x10) & 8)) {
        _func_00088940(*(int *)(p + 0x2c), 1);
        _func_000F8680(*(int *)(p + 0x2c));
        if (!(*(unsigned char *)(p + 0x11) & 0x40)) {
            _func_000A23D0(p + 0x64);
        }
        if (*(char *)(p + 0x13) == 8) {
            _func_001025A0(p);
        }
        *(unsigned short *)(p + 0x10) |= 8;
    }
}
