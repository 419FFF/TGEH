/* _func_0005E4B0: the closest attempt so far, 91.3% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0005DE30.cpp */

bool func_0005E4B0()
{
    V3 v;
    func_0012E760(&D_002EEE58);
    if (!func_00060700() || !func_0005E1C0())
        return false;
    if (func_0012E9D0(&D_002EEECC) == D_001D27B8 && func_0012E9D0(&D_002EEE58) == D_001D27B8)
        return true;
    func_0012E5F0(&v, &D_002EEF08, &D_002EEE58);
    if (func_00060C20(&D_002EEF08, &v, 0)) {
        if (func_00060C20(&D_002EEE94, &v, &v)) {
            func_0012E650(&v, &D_002EEE94);
            float l = func_0012E940(&v);
            func_0012ECA0(&v, (l - D_001D2E24) / l);
            func_0012E5F0(&v, &D_002EEE94, &v);
            if (!func_00060C20(&D_002EEF08, &v, 0))
                D_002EEF08 = v;
        }
        D_002EEEDC = D_002EEEDC - D_001D29E0;
        if (D_002EEEDC < D_001D27B8) {
            D_002EEEDC = 0.0f;
            func_0012E760(&D_002EEE58);
            return true;
        }
    } else {
        D_002EEF08 = v;
    }
    func_0012E760(&D_002EEE58);
    return true;
}
