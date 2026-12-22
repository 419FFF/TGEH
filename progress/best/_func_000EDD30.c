/* _func_000EDD30: the closest attempt so far, 88.6% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_000ED750.cpp */

void _func_000EDD30(float x0, float y0, float x1, float y1, int icon)
{
    extern float _D_003246D4;
    float _func_00131250(float);
    float w = (x1 - x0) * 0.5f;
    float h = (y1 - y0) * 0.5f;
    float cx = w + x0;
    float cy = h + y0;
    float t = _D_003246D4;
    float s, sw, sh;
    if (_D_003246D4 > 1.0f)
        t = 1.0f;
    s = 1.0f - (_func_00131250(t * 6.28318024f) + 1.0f) * 0.5f + 1.0f;
    sh = h * s;
    sw = w * s;
    _func_000EDBC0(cx - sw, cy - sh, sw + cx, cy + sh, 0, icon);
}
