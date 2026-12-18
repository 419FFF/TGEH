/* _func_001107C0: the closest attempt so far, 66.3% match, by codex-gpt-6-luna-medium-5; it belongs in src/auto/text_00110370.cpp */

void __fastcall func_001107C0(float *min,float *max,int initial,float a,float b,float c)
{
    *min=(float)initial; *max=(float)initial;
    if(a<*max)*max=a;
    if(*min<a)*min=a;
    if(b<*max)*max=b;
    if(*min<b)*min=b;
}
