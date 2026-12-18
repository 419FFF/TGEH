/* _func_0013AFB0: the closest attempt so far, 59.9% match, by codex-gpt-6-luna-medium-10; it belongs in src/auto/text_0013AD40.cpp */

void _func_0013AFB0(int rate) {
extern int _D_00334E14; extern void *__imp__RtlEnterCriticalSection,*__imp__RtlLeaveCriticalSection; extern void* _func_00116A90(int,int,int); extern int __stdcall _func_0010BA25(int,int,int,int,int,int); extern int __stdcall _func_0013AF90(int*);
if(rate<0x8000) rate=0x8000;
((void (__stdcall *)(void*))__imp__RtlEnterCriticalSection)(&_D_00334E14);
void*p=_func_00116A90(0x118,1,1);
((void (__stdcall *)(void*))__imp__RtlLeaveCriticalSection)(&_D_00334E14);
_func_0010BA25((int)p, rate,0,0,0,0);
_func_0013AF90((int*)p);
}
