/* _func_0013B1E0: the closest attempt so far, 75.0% match, by codex-gpt-6-luna-medium-3; it belongs in src/auto/text_0013AD40.cpp */

int _func_0013B1E0(void) {
 extern unsigned char D_00334E31;extern int D_00334E14,D_00334E10,D_00334DC0[];
 extern void *__imp__RtlEnterCriticalSection;extern void *__imp__RtlLeaveCriticalSection;
 int _func_0010BA93(void);
 int result=0;
 if(!D_00334E31)((void (__stdcall *)(void*))__imp__RtlEnterCriticalSection)(&D_00334E14);
 int key=_func_0010BA93();
 for(unsigned int i=0;i<(unsigned int)D_00334E10;i++){int *entry=(int*)D_00334DC0[i];if(entry[1]==key){result=(int)(entry+4);break;}}
 if(!D_00334E31)((void (__stdcall *)(void*))__imp__RtlLeaveCriticalSection)(&D_00334E14);
 return result;
}
