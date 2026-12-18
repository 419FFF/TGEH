/* _func_000995E0: the closest attempt so far, 55.2% match, by codex-gpt-6-luna-medium-11; it belongs in src/auto/text_000990F0.cpp */

void _func_000995E0(void){
 extern int D_00307CB0; extern float D_001D27B8; int p=D_00307CB0;
 float *a=(float *)(p+0x94),*b=(float *)(p+0x9c);
 if(*a!=*b){double delta=(double)*b-(double)*a;if(delta<=D_001D27B8){if(*a<*b)*a=*b;}else if(*b<*a)*a=*b;}
 float *c=(float *)(p+0x98),*d=(float *)(p+0xa0);
 if(*c!=*d){double delta=(double)*d-(double)*c;if(delta<=D_001D27B8){if(*c<*d)*c=*d;}else if(*d<*c)*c=*d;}
}
