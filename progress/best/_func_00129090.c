/* _func_00129090: the closest attempt so far, 54.8% match, by codex-gpt-6-luna-medium-4; it belongs in src/auto/text_00129090.cpp */

void _func_00129090(int param_1, float *param_2, int param_3)
{
 int i4=(int)param_2-param_3;
 float *p=(float *)(param_3+4);
 int i5=param_1-(int)param_2;
 int n=13;
 do {
   float a=*param_2;
   float b=p[-1];
   if(a<=b) *(float *)(i5+(int)param_2)=b; else *(float *)(i5+(int)param_2)=a;
   a=*(float *)(i4+(int)p);
   b=*p;
   if(a<=b) *(float *)((param_1-param_3)+(int)p)=b; else *(float *)((param_1-param_3)+(int)p)=a;
   param_2=param_2+2;
   p=p+2;
 } while(--n);
}
