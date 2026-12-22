/* _func_001107C0: the closest attempt so far, 98.1% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00110370.cpp */

void __fastcall func_001107C0(float *min,float *max,float initial,float a,float b)
{
    *min=initial; *max=initial;
    if(a<*min)*min=a;
    if(a>*max)*max=a;
    if(b<*min)*min=b;
    if(b>*max)*max=b;
}
