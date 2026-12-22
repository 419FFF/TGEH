/* _func_00137E30: the closest attempt so far, 98.6% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00137090.cpp */

void func_00137E30(void) {
 unsigned int a,b,c,d;
 a=func_00131460(D_00332AAC); b=func_00131460(D_00332AB0);
 c=func_00131460(D_00332AB4); d=func_00131460(D_00332AB8);
 if(a>255)a=255; if(b>255)b=255;
 if(c>255)c=255; if(d>255)d=255;
 __imp__RtlEnterCriticalSection(&D_003326AC);
 func_00088F10(((((a&255)|(d<<8))<<8|(b&255))<<8)|(c&255));
 __imp__RtlLeaveCriticalSection(&D_003326AC);
}
