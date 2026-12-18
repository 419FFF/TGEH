/* _func_00137870: the closest attempt so far, 27.8% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_00137090.cpp */

unsigned int func_00137870(float a,float b,float c,float d) {
 extern float D_001D66D8;
 int pixels[4];
 pixels[0]=(int)(a*D_001D66D8);
 pixels[1]=(int)(d*D_001D66D8);
 pixels[2]=(int)(b*D_001D66D8);
 pixels[3]=(int)(c*D_001D66D8);
 return (pixels[0]&255)|((pixels[1]&255)<<8)|((pixels[2]&255)<<16)|((pixels[3]&255)<<24);
}
