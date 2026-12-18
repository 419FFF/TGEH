/* _func_0014731A@12: the closest attempt so far, 87.5% match, by codex-gpt-6.2-astra-medium-1; it belongs in src/auto/text_001464F0.cpp */

void __stdcall func_0014731A(unsigned short* text, char* out, int unused)
{
 typedef long long (__stdcall *LL4)(int,int,int,int);
 long long v=0;
 volatile int *parts=(volatile int*)&v;
 unsigned int c=*text;
 if(c) do {
  long long prod=((LL4)func_0013EEB0)(parts[0],parts[1],(int)&D_00010000,0);
  prod+=(int)(unsigned short)c;
  int *sum=(int*)&prod;
  long long next=((LL4)func_00148B50)(sum[0],sum[1],-59,(int)&D_0000FFFF);
  ++text;
  c=*text;
  v=next;
 }while((unsigned short)c);
 for(int i=11;i>=0;--i) out[i]=(char)func_00147306((int)(v>>((11-i)*4))&15);
 out[12]=0;
}
