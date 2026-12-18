/* _func_0013A960: the closest attempt so far, 84.6% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_00139D80.cpp */

void _func_0013A960(S960 *p)
{
    if (p->a) {
        if (_D_001E8878 == 8) { _func_0013A4F0(p); return; }
        _func_0013A700(p);
        return;
    }
    if (!p->b) _func_0013A1B0(p, p->c);
    if (p->flags & 0x40) {
        float v = p->e;
        if (p->f) v = v * *(float *)(p->f + 0x18);
        _func_0013A120(v);
    }
    if (p->flags & 0x20) {
        unsigned int n = p->d;
        if (n > 0x2edef) { _func_001B0346(p->g, 0x2edef); p->flags = 0; return; }
        if (n < 0xbc) { _func_001B0346(p->g, 0xbc); p->flags = 0; return; }
        _func_001B0346(p->g, n);
    }
    p->flags = 0;
}
