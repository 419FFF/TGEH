/* _func_0013AFB0: the closest attempt so far, 99.6% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0013AD40.cpp */

void *_func_0013AFB0(int a, int b, unsigned int size) {
extern int _D_00334E14; extern void *__imp__RtlEnterCriticalSection,*__imp__RtlLeaveCriticalSection; extern void* _func_00116A90(int,int,int); extern int __stdcall _func_0010BA25(int,unsigned int,void*,void*,int,void*); extern int __stdcall _func_0013AF90(int*);
extern volatile int _D_00334E10; extern int *_D_00334DC0[];
if(size<0x8000) size=0x8000;
((void (__stdcall *)(void*))__imp__RtlEnterCriticalSection)(&_D_00334E14);
int *p=(int*)_func_00116A90(0x118,1,1);
p[2]=a;
p[0]=_func_0010BA25(0,size,(void*)_func_0013AF90,p,0,p+1);
int n=_D_00334E10+1;
int i=_D_00334E10;
p[3]=b;
p[0x90/4]=0;
p[0x94/4]=-1;
_D_00334DC0[i]=p;
_D_00334E10=n;
((void (__stdcall *)(void*))__imp__RtlLeaveCriticalSection)(&_D_00334E14);
return p;
}
