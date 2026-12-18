/* _func_0013F492: the closest attempt so far, 54.0% match, by codex-gpt-6-luna-low-2; it belongs in src/auto/text_0013F028.cpp */

short *func_0013F492(short *dst,short *src,int n) {
 short *out=dst; int left=n;
 if(left) { do { short c=*src++; *out++=c; if(c==0) break; left--; } while(left); if(left && --left) { while(left) { *out++=0; *out++=0; left-=2; } } }
 return dst;
}
