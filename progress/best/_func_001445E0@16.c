/* _func_001445E0@16: the closest attempt so far, 10.2% match, by codex-gpt-6-luna-medium-9; it belongs in src/auto/text_00143780.cpp */

unsigned long long __stdcall func_001445E0(unsigned int a,unsigned int b,unsigned int c,unsigned int d) { if(!d){unsigned int qhi=b/c;unsigned int r=b%c;unsigned int qlo=(unsigned int)(((unsigned long long)r<<32|a)/c);return (unsigned long long)qhi<<32|qlo;}unsigned long long n=((unsigned long long)b<<32)|a;unsigned long long den=((unsigned long long)d<<32)|c;unsigned long long q=n/den;return q;}
