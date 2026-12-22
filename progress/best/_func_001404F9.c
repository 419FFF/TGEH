/* _func_001404F9: the closest attempt so far, 97.0% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00140018.cpp */

int func_001404F9(int *p, int width, int prec)
{
    char temp[24];
    int f[4];
    func_00144EDD(p[0], p[1], f, temp);
    func_00144DA4((f[0] == 0x2d) + width, f[1] + prec, f);
    func_00140452(width, prec, 0);
    return width;
}
