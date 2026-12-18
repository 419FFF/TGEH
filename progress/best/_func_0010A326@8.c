/* _func_0010A326@8: the closest attempt so far, 72.4% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_001095A0.cpp */

unsigned int __stdcall func_0010A326(int path, void *dst)
{
    unsigned char buf[0x184];
    unsigned int result = 0;
    int h = _func_0010BF49(path, 0x80000000, 0, 0, 3, 0x8000080, 0);
    if (h != -1) {
        if (_func_0010BAA0(h, buf, 0x178, (unsigned int *)&path, 0)) {
            if (path == 0x178 && *(unsigned int *)(buf + 0x118) >= *(unsigned int *)(buf + 0x104)) {
                path = *(unsigned int *)(buf + 0x118) - *(unsigned int *)(buf + 0x104);
                if (!_func_0010BCE7(h, path, 0, 0)) goto fail;
                if (!_func_0010BAA0(h, dst, 0x1d0, (unsigned int *)&path, 0)) goto fail;
                if (path == 0x1d0) goto done;
            }
            _func_0010AAA3(0xd);
        }
    }
fail:
    if (_func_0010AA7B() > 0)
        result = (_func_0010AA7B() & 0xffff) | 0x80070000;
    else
        result = _func_0010AA7B();
done:
    if (h != -1) _func_0010B7F8(h);
    return result;
}
