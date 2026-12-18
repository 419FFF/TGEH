/* _func_00146E4B: the closest attempt so far, 98.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_001464F0.cpp */

int _func_00146E4B(int fh, char *buf, unsigned int cnt)
{
    int bytes_read = 0;
    char *q = buf;
    char *&p = (char *&)cnt;
    unsigned int num_read;
    char peekchr;
    int err;

    if (cnt != 0 && !(OSFILE_00146E4B(fh) & 2)) {
        if ((OSFILE_00146E4B(fh) & 0x48) && PIPECH_00146E4B(fh) != '\n') {
            *q = PIPECH_00146E4B(fh);
            cnt--;
            q++;
            bytes_read = 1;
            PIPECH_00146E4B(fh) = '\n';
        }
        if (!func_0010BAA0(HANDLE_00146E4B(fh), q, cnt, &num_read, 0)) {
            err = func_0010AA7B();
            if (err == 5) {
                *(int *)func_001460D6() = 9;
                *(int *)func_001460DF() = 5;
            } else {
                if (err == 0x6d) return 0;
                func_001460E8(err);
            }
            return -1;
        }
        bytes_read += num_read;
        if (OSFILE_00146E4B(fh) & 0x80) {
            if (num_read != 0 && *buf == '\n')
                OSFILE_00146E4B(fh) |= 4;
            else
                OSFILE_00146E4B(fh) &= ~4;
            bytes_read += (int)buf;
            p = q = buf;
            while (p < (char *)bytes_read) {
                if (*p == 0x1a) {
                    if (!(OSFILE_00146E4B(fh) & 0x40)) OSFILE_00146E4B(fh) |= 2;
                    break;
                }
                if (*p != '\r') {
                    *q++ = *p++;
                } else if (p < (char *)bytes_read - 1) {
                    if (p[1] == '\n') {
                        p += 2;
                        *q++ = '\n';
                    } else {
                        *q++ = *p++;
                    }
                } else {
                    p++;
                    if ((func_0010BAA0(HANDLE_00146E4B(fh), &peekchr, 1, &num_read, 0) || func_0010AA7B() == 0) && num_read != 0) {
                        if (OSFILE_00146E4B(fh) & 0x48) {
                            if (peekchr == '\n') {
                                *q++ = '\n';
                            } else {
                                *q++ = '\r';
                                PIPECH_00146E4B(fh) = peekchr;
                            }
                        } else if (q == buf && peekchr == '\n') {
                            *q++ = '\n';
                        } else {
                            func_001450B3(fh, -1, 1);
                            if (peekchr != '\n') *q++ = '\r';
                        }
                    } else {
                        *q++ = '\r';
                    }
                }
            }
            bytes_read = (int)(q - buf);
        }
        return bytes_read;
    }
    return 0;
}
