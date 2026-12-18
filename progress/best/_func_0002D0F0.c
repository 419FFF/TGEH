/* _func_0002D0F0: the closest attempt so far, 83.6% match, by codex-gpt-6-luna-medium-13; it belongs in src/auto/text_0002CF30.cpp */

unsigned char func_0002D0F0(int a,int b,int c,float radius) { float func_0012E870(...); float d[3]; d[0]=func_0012E870(a,b); d[1]=func_0012E870(b,c); d[2]=func_0012E870(c,a); int ecx=1; do { if (!(d[0] <= d[ecx])) d[0]=d[ecx]; ++ecx; } while(ecx != 3); radius*=radius; return d[0] < radius; }
