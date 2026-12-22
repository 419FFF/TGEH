/* _func_0010EE47@8: the closest attempt so far, 75.9% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0010E40E.cpp */

int __stdcall func_0010EE47(unsigned int*p,unsigned char*out){
    unsigned char buf[20];
    int r = 1;
    unsigned int f = p[0] & r;
    if (out) {
        if (f) func_0010ECE0(p + 2, p[1], 0x10, buf);
        if (f) r = func_0010ED52(p, buf, out);
    }
    func_0010AC43(p, 0x24830000);
    if (r) return 0;
    return func_0010AA7B();
}
