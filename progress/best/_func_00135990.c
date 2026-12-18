/* _func_00135990: the closest attempt so far, 99.7% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_00135260.cpp */

void func_00135990(void)
{
 extern int D_0033271C;
 extern int D_00332658[10];
 int __stdcall func_00109C1F(int);
 if(D_0033271C) { func_00109C1F(D_0033271C); return; }
 for(unsigned int i=0;i<0x28;i+=4) {
   int f=*(int *)((char *)D_00332658+i);
   if(f) ((void (*)(void))f)();
 }
}
