/* _func_00143517: the closest attempt so far, 37.5% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_001427DE.cpp */

void func_00143517(unsigned char flags) {
    extern long double D_002E9020, D_002E902C;
    volatile double r;
    if (flags & 1) { *(volatile int *)&flags = (int)D_002E9020; }
    if (flags & 8) { _statusfp(); r = D_002E9020; }
    if (flags & 0x10) r = D_002E902C;
    if (flags & 4) { volatile double z = 0.0; (void)(1.0 / z); }
    if (flags & 0x20) r = 3.14159265358979323846;
}
