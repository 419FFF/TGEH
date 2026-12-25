/* _func_0010C1D8@16: the closest attempt so far, 96.2% match, by claude-sonnet-5-6-medium-4; it belongs in src/auto/text_0010BA25.cpp */

int __stdcall func_0010C1D8(int h, int b, int check, int *buf) {
    int tmp[5];
    LI64 off;
    unsigned long io[2];
    unsigned int size;
    long r;
    off.q = 0;
    r = NtReadFile((void*)h, 0, 0, 0, io, buf, 0x1c, &off);
    if (r < 0) goto fail;
    if (io[1] != 0x1c) goto bad;
    size = buf[6];
    if (size > 0x88) size = 0x88;
    r = NtReadFile((void*)h, 0, 0, 0, io, buf + 7, size - 0x1c, 0);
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
    if (0) {
err:
        func_0010AAA3(r);
        return 0;
    }
    if (size < 0x88)
        memset((char*)buf + size, 0, 0x88 - size);
    if (check != 0) {
        if (!func_0010C0F3(h, b, buf, tmp)) return 0;
        if (memcmp(tmp, buf, 20) != 0) {
            r = 5;
            goto err;
        }
    }
    return 1;
}
