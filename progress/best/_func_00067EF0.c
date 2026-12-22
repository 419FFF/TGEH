/* _func_00067EF0: the closest attempt so far, 91.8% match, by claude-haiku-low-4; it belongs in src/auto/text_00067B40.cpp */

void func_00067EF0(int p,int i){extern unsigned char D_001E5ECA;extern int D_002F7EEC;extern char D_002F7E50;extern void func_00139B10(...);if(!D_001E5ECA||!p)return;int x=*(int*)(p+0x14+i*4);if(!x)return;func_00139B10(x);int n=*(int*)(p+0x40+i*4);*(int*)(p+0x14+i*4)=0;(&D_002F7E50)[n]=0;int c=D_002F7EEC-1;*(volatile int*)(p+0x40+i*4)=-1;D_002F7EEC=c;}
