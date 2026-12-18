/* _func_0009F890: the closest attempt so far, 85.1% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_0009F370.cpp */

void __cdecl _func_0009F890(float x,float y,float *out)
{
 extern char *_D_00313B60;
 extern float _D_001D68EC,_D_001D27B0,_D_001D6014;
 extern void __cdecl _func_00110060(void *,void *);
 __declspec(align(16)) unsigned char local[64];
 double a,b;
 _func_00110060(_D_00313B60,local);
 a=((double)x*_D_001D68EC-_D_001D27B0)/(*(float *)(_D_00313B60+0xe4));
 b=((double)y*_D_001D6014);
 b=(_D_001D27B0-b)/(*(float *)(_D_00313B60+0xe8));
 *(unsigned int *)(out+2)=0x3f800000;
 out[0]=(float)a; out[1]=(float)b;
}
