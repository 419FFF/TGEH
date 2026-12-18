/* _func_0011F6C0: the closest attempt so far, 97.9% match, by claude-opus-5-5-medium-2; it belongs in src/auto/text_0011F5B0.cpp */

float func_0011F6C0(int *spline, unsigned int steps)
{
    struct Vec3 { float x, y, z; };
    struct Point { Vec3 v; float w; };
    void func_0011F270(int *, float, Point *, int);
    float func_0012E7B0(Point *, Point *);
    unsigned int count = spline[0];
    unsigned int i, j;
    float len;
    Point prev, cur;
    if (!*(char *)(spline + 2))
        count--;
    len = 0.0f;
    func_0011F270(spline, 0.0f, &prev, 0);
    for (i = 0; i != count; i++) {
        for (j = 0; j != steps; j++) {
            func_0011F270(spline, (float)j / (float)steps + (float)i, &cur, 0);
            len += func_0012E7B0(&prev, &cur);
            prev.v = cur.v;
        }
    }
    return len;
}
