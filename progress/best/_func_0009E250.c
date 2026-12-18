/* _func_0009E250: the closest attempt so far, 98.9% match, by opencode-grok-4.7-4; it belongs in src/auto/text_0009D520.cpp */

int *_func_0009E250(int *src)
{
    int *obj = _func_00116A90(0x1b0, 1, 1);
    unsigned char kind;
    memcpy(obj, src, 0x110);
    *((unsigned char *)obj + 0x12) = 1;
    obj[0xb] = _func_00088220(obj);
    if (_func_0009C7A0(obj, &_D_001D28F0, 0))
        _func_0009DAF0(obj);
    if (obj[0xb] == 0)
        obj[0xb] = _func_0010F750(&_D_001D748C, _D_00326110, 0xe0);
    kind = *((unsigned char *)obj + 0x13);
    switch (kind) {
    case 0xe:
        _func_00012D60(obj, 5);
        return obj;
    case 0x10:
        _func_00012D60(obj, 6);
        return obj;
    case 0x3c:
        _func_00012D60(obj, 0x21);
        return obj;
    case 5:
        _func_00012D60(obj, 3);
        return obj;
    case 0x5e:
        _func_00012D60(obj, 0x32);
        return obj;
    default:
        _func_00012D60(obj, 1);
        return obj;
    }
}
