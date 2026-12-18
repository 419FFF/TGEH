/* _func_0010D67B@24: the closest attempt so far, 7.2% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_0010D67B.cpp */

int __stdcall func_0010D67B(unsigned flags, int base, unsigned reserve, unsigned commit, int lock, void *params)
{
    int parms[12];
    int i;
    for (i = 0; i < 12; i++) parms[i] = 0;
    if (params) {
        __try {
            if (*(int *)params == 0x30) memcpy(parms, params, 0x30);
        } __except (1) {
            return 0;
        }
    }
    if (parms[1] == 0) parms[1] = 1;
    return func_0010D12C(flags, base, reserve, commit, lock, 0, 0);
}
