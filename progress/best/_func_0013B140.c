/* _func_0013B140: the closest attempt so far, 57.3% match, by codex-gpt-6-luna-medium-4; it belongs in src/auto/text_0013AD40.cpp */

void _func_0013B140(void *param_1)
{
    extern int _D_00334E14, _D_00334E10;
    extern int _D_00334DC0[], _D_00334DBC[];
    extern void (__stdcall *__imp__RtlEnterCriticalSection)(void *);
    extern void (__stdcall *__imp__RtlLeaveCriticalSection)(void *);
    void __stdcall _func_0010B7F8(int);
    void _func_00116FB0(int);
    int i, n;
    (*__imp__RtlEnterCriticalSection)(&_D_00334E14);
    _func_0010B7F8(*(int *)param_1);
    _func_00116FB0((int)param_1);
    n=_D_00334E10;
    for(i=0;i<n;i++) if((void *)_D_00334DC0[i]==param_1) break;
    if(i<n) {
        for(;i<n-1;i++) _D_00334DBC[i]=_D_00334DC0[i+1];
        _D_00334E10=n-1;
    }
    (*__imp__RtlLeaveCriticalSection)(&_D_00334E14);
}
