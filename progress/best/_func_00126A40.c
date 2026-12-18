/* _func_00126A40: the closest attempt so far, 75.5% match, by codex-gpt-6.3-astra-low-1; it belongs in src/auto/text_00126330.cpp */

void __fastcall func_00126A40(unsigned char a,unsigned char b,unsigned char c,unsigned char *p4,unsigned char *p5,unsigned char *p6)
{
 unsigned char r;
 float hue,saturation;
 float light;
 if(a>0){int v=a;if(v<239)a=(unsigned char)v;else a=239;}else a=0;
 if(c>0){int v=c;if(v<240)c=(unsigned char)v;else c=240;}else c=0;
 if(b>0){int v=b;if(v<240)b=(unsigned char)v;else b=240;}else b=0;
 hue=(int)(a*360)*(1.0f / 240.0f);
 saturation=(int)c*(1.0f / 240.0f);
 light=(int)b*(1.0f / 240.0f);
 if(saturation!=0.0f){
  if(b<=120)saturation=(saturation+1.0f)*light;
  else saturation=(saturation+light)-light*saturation;
  light=(light+light)-saturation;
  float low=light;
  *p4=func_00126960(low,saturation,(float)(hue+120.0f));
  *p5=func_00126960(low,saturation,hue);
  *p6=func_00126960(low,saturation,(float)(hue-120.0f));
  return;
 }
 r=(unsigned char)(int)(light*D_001D66D8+D_001DF0B0);
 *p6=r;*p5=r;*p4=r;
}
