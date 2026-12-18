/* _func_0011C590: the closest attempt so far, 77.0% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_0011BF40.cpp */

void func_0011C590(unsigned int x) { extern unsigned int D_003280B8; extern unsigned int D_003280CC[256],D_003280D0[256],D_003278B0[]; unsigned int i=D_003280B8; if(i>x) { for(;;) { unsigned int *p=(unsigned int*)((char*)D_003278B0+i*16); p[2]=p[-2];p[3]=p[-1];p[4]=p[0];p[5]=p[1];D_003280D0[i]=D_003280CC[i];i--;if(i<=x)break; } } D_003280B8=i+1; }
