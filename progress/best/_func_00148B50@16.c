/* _func_00148B50@16: the closest attempt so far, 0.0% match, by codex-gpt-6-luna-medium-12; it belongs in src/auto/text_00148220.cpp */

unsigned long long __stdcall func_00148B50(unsigned int a,unsigned int b,unsigned int c,unsigned int d)
{
 if(d==0){unsigned long long n=((unsigned long long)(b%c)<<32)|a; return (unsigned)n%c;}
 for(;d;d>>=1){unsigned carry=d&1; c=(carry<<31)|(c>>1); unsigned q=b>>1; a=(b&1)<<31|(a>>1); b=q;}
 {unsigned long long n=((unsigned long long)b<<32)|a; unsigned q=(unsigned)(n/c); unsigned long long product=(unsigned long long)q*c; unsigned low=(unsigned)product, high=(unsigned)(product>>32)+q*d; unsigned long long result=((unsigned long long)high<<32)|low; unsigned long long input=((unsigned long long)b<<32)|a; return input-result;}
}
