/* _func_00120FA0: the closest attempt so far, 34.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00120E20.cpp */

char *_func_00120FA0(char *s, char *out, float *width) {
    char *p = s;
    char k;
    do { k = *p; p++; } while (k != 0);
    unsigned int len = p - (s + 1);
    float cur = 0.0f;
    int lastSpace = -1;
    float spaceW = 0.0f;
    unsigned int i;
    *out = 0;
    i = 0;
    if (len != 0) {
        unsigned char *tbl = D_0032B6F4;
        do {
            unsigned char c = s[i];
            unsigned short ch = c;
            if (c == 10) break;
            if (c != 13) {
                if (c == 1) {
                    ch = (unsigned char)(s[i + 2] - 0x30) & 0x7f;
                    ch += (unsigned char)(s[i + 1] - 0x30) << 7;
                } else if (D_0032B700) {
                    c = func_0013FF19(c);
                    ch = c;
                    tbl = D_0032B6F4;
                }
                if (D_001E7D40) {
                    if (*(float *)&D_001E7D38 < (float)*(unsigned short *)(tbl + ch * 8 + 2) + cur) {
                        if (lastSpace < 0) {
                            *width = cur;
                            return s + i;
                        }
                        out[lastSpace] = 0;
                        *width = spaceW;
                        return s + lastSpace + 1;
                    }
                    if (c == 0x20) {
                        spaceW = cur;
                        lastSpace = i;
                    }
                }
                if (!D_001E7D40 && c == 1) {
                    out[i] = 1;
                    out[i + 1] = s[i + 1];
                    out[i + 2] = s[i + 2];
                    out[i + 3] = 0;
                    i += 2;
                } else {
                    out[i] = c;
                    out[i + 1] = 0;
                }
                cur = (float)*(unsigned short *)(tbl + ch * 8 + 2) * *(float *)&D_001E7D2C + cur;
            }
            i++;
        } while (i < len);
    }
    *width = cur;
    if (len <= i) return 0;
    return s + i + 1;
}
