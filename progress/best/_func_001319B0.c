/* _func_001319B0: the closest attempt so far, 45.6% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_00130F00.cpp */

void _func_001319B0(char *out,unsigned int size){extern char *_func_0013B1E0(void);char *src=_func_0013B1E0();char *end=src;while(*end)end++;unsigned int n=(unsigned int)(end-src-1);if(size<=n){unsigned int i=0;while(i<size-1){out[i]=src[i];i++;}out[size-1]=0;return;}int off=(int)out-(int)src;do{char c=*src;*(char*)((int)src+off)=c;src++;}while(src[-1]);}
