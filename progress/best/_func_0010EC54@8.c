/* _func_0010EC54@8: the closest attempt so far, 22.6% match, by codex-gpt-6.3-astra-low-1; it belongs in src/auto/text_0010E40E.cpp */

long __stdcall func_0010EC54(long low, long high)
{
    long _InterlockedExchange(long volatile *, long);
    long *GetGdtBase();
    long *table = GetGdtBase();
    long old = _InterlockedExchange(table + 2, low);
    _InterlockedExchange(table + 3, high);
    return old;
}
