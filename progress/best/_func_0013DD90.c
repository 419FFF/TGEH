/* _func_0013DD90: the closest attempt so far, 9.2% match, by codex-gpt-6-luna-medium-10; it belongs in src/auto/text_0013DAD0.cpp */

void func_0013DD90(unsigned int a, int b, char *dst) { extern char *D_001E8B0C,*D_001E8B18; unsigned int k=(a>>2)&3; char *src; unsigned int n; if(k==1) src=D_001E8B0C; else if(k==2) src=D_001E8B18; else return; n=0; while(src[n])n++; dst--; while(dst[1])dst++; for(unsigned int i=0;i<n;i++)dst[i]=src[i]; }
