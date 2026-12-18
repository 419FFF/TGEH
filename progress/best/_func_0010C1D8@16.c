/* _func_0010C1D8@16: the closest attempt so far, 57.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0010BA25.cpp */

int __stdcall func_0010C1D8(int h, int b, int check, int *buf) {
    int tmp[5];
    int off[2];
    int io[2];
    unsigned int size;
    long r;
    int zero = 0;
    NtReadFn rd = __imp__NtReadFile;
    off[0] = zero;
    off[1] = zero;
    r = rd((void*)h, (void*)zero, (void*)zero, (void*)zero, io, buf, 0x1c, off);
    if (r < 0) goto fail;
    if (io[1] != 0x1c) goto bad;
    size = buf[6];
    if (size > 0x88) size = 0x88;
    r = rd((void*)h, (void*)zero, (void*)zero, (void*)zero, io, buf + 7, size - 0x1c, (void*)zero);
    if (r < 0) goto fail;
    if (io[1] != size - 0x1c) {
bad:
        r = 0xc0000010;
fail:
        func_0010AAD1(r);
        return 0;
    }
    if (buf[5] != 0x46534358) {
        func_0010AAA3(0xd);
        return 0;
    }
    if (size < 0x88)
        memset((char*)buf + size, 0, 0x88 - size);
    if (check != zero) {
        if (!func_0010C0F3(h, b, buf, tmp)) return 0;
        if (memcmp(tmp, buf, 20) != 0) {
            func_0010AAA3(5);
            return 0;
        }
    }
    return 1;
}
