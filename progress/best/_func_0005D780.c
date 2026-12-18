/* _func_0005D780: the closest attempt so far, 68.5% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0005CFA0.cpp */

void _func_0005D780(int *p, int *out)
{
    int t[3];
    bool hit;
    float s, d, n, la, lb, lc;
    int *src;

    func_0005D5D0(p);
    s = func_0012E8C0((void *)*p, p + 1);
    func_0012ED20(out, p + 1, s);
    if (!_func_0005D690(p, (int)out)) {
        hit = false;
        func_0012E6D0(t, *p, *p + 0x10);
        d = func_0012E8C0(t, (void *)(*p + 0x10));
        n = func_0012E8C0(t, t);
        s = (float)-(d / n);
        if (!(s < _D_001D27B8) && !(s > _D_001D27B0)) {
            func_0012ED20(out, t, s);
            func_0012E590(out, (void *)(*p + 0x10));
            hit = true;
        }
        func_0012E6D0(t, *p + 0x10, *p + 0x20);
        d = func_0012E8C0(t, (void *)(*p + 0x20));
        n = func_0012E8C0(t, t);
        s = (float)-(d / n);
        if (!(s < _D_001D27B8) && !(s > _D_001D27B0)) {
            if (hit) {
                func_0012ECA0(t, s);
                func_0012E590(t, (void *)(*p + 0x20));
                if (func_0012E940(t) < func_0012E940(out)) {
                    out[0] = t[0]; out[1] = t[1]; out[2] = t[2];
                }
            } else {
                func_0012ED20(out, t, s);
                func_0012E590(out, (void *)(*p + 0x20));
                hit = true;
            }
        }
        func_0012E6D0(t, *p + 0x20, *p);
        d = func_0012E8C0(t, (void *)*p);
        n = func_0012E8C0(t, t);
        s = (float)-(d / n);
        if (!(s < _D_001D27B8) && !(s > _D_001D27B0)) {
            if (hit) {
                func_0012ECA0(t, s);
                func_0012E590(t, (void *)*p);
                if (func_0012E940(t) < func_0012E940(out)) {
                    out[0] = t[0]; out[1] = t[1]; out[2] = t[2];
                }
            } else {
                func_0012ED20(out, t, s);
                func_0012E590(out, (void *)*p);
                return;
            }
        }
        if (!hit) {
            la = func_0012E940((void *)*p);
            lb = func_0012E940((void *)(*p + 0x10));
            lc = func_0012E940((void *)(*p + 0x10));
            if (lb > la && lc > la) src = (int *)*p;
            else if (lc > lb) src = (int *)(*p + 0x10);
            else src = (int *)(*p + 0x20);
            out[0] = src[0]; out[1] = src[1]; out[2] = src[2];
        }
    }
}
