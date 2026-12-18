/* _func_000D19D0: the closest attempt so far, 96.3% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000D1220.cpp */

void func_000D19D0(void)
{
    char buf[64];
    if (D_003080AC == 2) return;
    func_000CC830();
    func_000A2500(1.7f);
    func_00120E50(320.0f, 430.0f);
    if (D_001D27B8 != D_0031AC58) {
        switch (D_0031A950) {
        case 1:
            func_0013E469(buf, D_001DAB58, func_000AFD10(D_001DAB60));
            func_00121990(buf);
            break;
        case 2:
            func_0013E469(buf, D_001DAB50, func_000AFD10(D_001DAB60));
            func_00121990(buf);
            break;
        case 3:
            func_0013E469(buf, D_001DAB48, func_000AFD10(D_001DAB60));
            func_00121990(buf);
            break;
        case 4:
            func_0013E469(buf, D_001DAB40, func_000AFD10(D_001DAB60));
            func_00121990(buf);
            break;
        }
    }
    if (D_0031A9F6) {
        func_00120E50(320.0f, 232.0f);
        func_00121990(func_000AFD10(D_001D9B80));
    }
}
