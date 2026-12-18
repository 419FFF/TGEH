/* _func_00137E30: the closest attempt so far, 97.0% match, by codex-gpt-6-luna-medium-3; it belongs in src/auto/text_00137090.cpp */

void func_00137E30(void) {
 int a,b,c,d;
 a=func_00131460(D_00332AAC); b=func_00131460(D_00332AB0);
 c=func_00131460(D_00332AB4); d=func_00131460(D_00332AB8);
 if((unsigned)a>255)a=255; if((unsigned)b>255)b=255;
 if((unsigned)c>255)c=255; if((unsigned)d>255)d=255;
 RtlEnterCriticalSection(&D_003326AC);
 func_00088F10((a&255)<<24 | (d&255)<<16 | (b&255)<<8 | (c&255));
 RtlLeaveCriticalSection(&D_003326AC);
}
