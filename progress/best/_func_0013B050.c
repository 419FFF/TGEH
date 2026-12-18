/* _func_0013B050: the closest attempt so far, 66.9% match, by codex-gpt-6-luna-medium-4; it belongs in src/auto/text_0013AD40.cpp */

int _func_0013B050(void)
{
    extern int _D_00334E14, _D_00334E10;
    extern int _D_00334DC0[];
    extern void (__stdcall *__imp__RtlEnterCriticalSection)(void *);
    extern void (__stdcall *__imp__RtlLeaveCriticalSection)(void *);
    int _func_0010BA93(void);
    int i, result=0, key;
    (*__imp__RtlEnterCriticalSection)(&_D_00334E14);
    key=_func_0010BA93();
    for(i=0;i<_D_00334E10;i++) {
        int p=_D_00334DC0[i];
        if(*(int *)(p+4)==key) { result=p; break; }
    }
    (*__imp__RtlLeaveCriticalSection)(&_D_00334E14);
    return result;
}
