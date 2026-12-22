/* _func_001429CB: the closest attempt so far, 79.3% match, by claude-opus-5-5-low-3; it belongs in src/auto/text_001427DE.cpp */

void __cdecl _func_001429CB(int h)
{
    int *slot;
    unsigned int irql = __readfsbyte(0x24);
    if (irql >= 2) ((void (__stdcall *)(unsigned long))KeBugCheck)(10);
    if (*(int *)(__readfsdword(0x28) + 0x28) != 0) {
        int idx = D_003252D4;
        slot = (int *)(((int *)__readfsdword(4))[idx] + 0xc);
    } else
        slot = &D_0037C40C;
    if (h == 0) h = *slot;
    func_00142902(h);
    *slot = 0;
}
