/* _func_0005D780: the closest attempt so far, 98.3% match, by claude-sonnet-5-6-medium-5; it belongs in src/auto/text_0005CFA0.cpp */

void _func_0005D780(int *p, int *out)
{
    float t[4];
    char hit;
    float s, d, la, lb, lc;
    int *src;

    func_0005D5D0(p);
    s = func_0012E8C0((void *)*p, p + 1);
    vec3_scale(out, p + 1, s);
    if (!_func_0005D690(p, (int)out)) {
        hit = 0;
        vec3_sub(t, *p, *p + 0x10);
        d = func_0012E8C0(t, (void *)(*p + 0x10));
        s = -(d / func_0012E8C0(t, t));
        if (s >= _D_001D27B8 && s <= _D_001D27B0) {
            vec3_scale(out, t, s);
            vec3_add_to(out, (void *)(*p + 0x10));
            hit = 1;
        }
        vec3_sub(t, *p + 0x10, *p + 0x20);
        d = func_0012E8C0(t, (void *)(*p + 0x20));
        s = -(d / func_0012E8C0(t, t));
        if (s >= _D_001D27B8 && s <= _D_001D27B0) {
            if (!hit) {
                vec3_scale(out, t, s);
                vec3_add_to(out, (void *)(*p + 0x20));
                hit = 1;
            } else {
                func_0012ECA0(t, s);
                vec3_add_to(t, (void *)(*p + 0x20));
                if (vec3_length(out) > vec3_length(t)) {
                    out[0] = ((int *)t)[0]; out[1] = ((int *)t)[1]; out[2] = ((int *)t)[2];
                }
            }
        }
        vec3_sub(t, *p + 0x20, *p);
        d = func_0012E8C0(t, (void *)*p);
        s = -(d / func_0012E8C0(t, t));
        if (s >= _D_001D27B8 && s <= _D_001D27B0) {
            if (!hit) {
                vec3_scale(out, t, s);
                vec3_add_to(out, (void *)*p);
                return;
            } else {
                func_0012ECA0(t, s);
                vec3_add_to(t, (void *)*p);
                if (vec3_length(out) > vec3_length(t)) {
                    out[0] = ((int *)t)[0]; out[1] = ((int *)t)[1]; out[2] = ((int *)t)[2];
                }
            }
        }
        if (!hit) {
            la = vec3_length((void *)*p);
            lb = vec3_length((void *)(*p + 0x10));
            lc = vec3_length((void *)(*p + 0x10));
            if (la < lb && la < lc) src = (int *)*p;
            else if (lb < lc) src = (int *)(*p + 0x10);
            else src = (int *)(*p + 0x20);
            out[0] = src[0]; out[1] = src[1]; out[2] = src[2];
        }
    }
}
