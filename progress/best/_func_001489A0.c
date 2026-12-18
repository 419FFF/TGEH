/* _func_001489A0: the closest attempt so far, 95.8% match, by opencode-grok-4.7-9; it belongs in src/auto/text_00148220.cpp */

void func_001489A0(int *obj, int amount, int mode)
{
    int func_00131D60(int, void *, int);
    void func_00117100(void);
    void func_00117130(void);
    void func_001480C0(void *, int);
    int old;
    unsigned cap;
    unsigned delta;
    unsigned pos;
    volatile unsigned chunk;
    int size;
    void *buf;
    int sum;
    int hdr;

    old = obj[3];
    switch (mode) {
    case 0:
        obj[3] = amount;
        break;
    case 1:
        sum = old + amount;
        obj[3] = sum;
        cap = *(unsigned int *)(*obj + 0xc) & 0x7fffffff;
        if ((unsigned int)sum > cap)
            obj[3] = (int)cap;
        break;
    case 2:
        obj[3] = (int)((*(unsigned int *)(*obj + 0xc) & 0x7fffffff) - (unsigned int)amount);
        break;
    }
    hdr = *(int *)(*obj + 0xc);
    if (hdr < 0) {
        delta = (unsigned int)obj[3] - (unsigned int)old;
        obj[3] = old;
        if (delta != 0) {
            do {
                pos = (unsigned int)obj[3];
                if ((pos & 0x1ffff) == 0) {
                    _func_0013AF50(*(unsigned int *)(obj[1] + 0x82c));
                    _func_00131EB0(*(int *)obj[1], obj[4], 0);
                    func_00131D60(*(int *)obj[1], &size, 4);
                    func_00117100();
                    buf = _func_00116A90(size, 1, 1);
                    func_00117130();
                    func_00131D60(*(int *)obj[1], buf, size);
                    obj[4] = obj[4] + size + 4;
                    _func_0013AF70(*(unsigned int *)(obj[1] + 0x82c));
                    func_001480C0(buf, obj[2]);
                    _func_00116FB0(buf);
                }
                chunk = 0x20000u - (pos & 0x1ffffu);
                if (chunk > delta)
                    chunk = delta;
                delta -= chunk;
                obj[3] += (int)chunk;
            } while (delta > 0);
        }
    }
}
