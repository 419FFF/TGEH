/* _func_0013FA80: the closest attempt so far, 96.7% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0013F028.cpp */

int _func_0013FA80(double x)
{
    int sign;
    if ((*((unsigned short *)&x + 3) & 0x7ff0) == 0x7ff0) {
        switch (_func_00142D56(x)) {
        case 1: return 0x200;
        case 2: return 4;
        case 3: return 2;
        default: return 1;
        }
    }
    sign = *((unsigned short *)&x + 3) & 0x8000;
    if ((*((unsigned short *)&x + 3) & 0x7ff0) == 0 &&
        ((((unsigned int *)&x)[1] & 0xfffff) != 0 || ((unsigned int *)&x)[0] != 0))
        return sign ? 0x10 : 0x80;
    if (x == D_001DF1B0)
        return sign ? 0x20 : 0x40;
    return sign ? 8 : 0x100;
}
