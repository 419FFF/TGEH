/* _func_000B8120: the closest attempt so far, 55.2% match, by codex-gpt-6-luna-medium-4; it belongs in src/auto/text_000B75C0.cpp */

extern int D_00314240; extern float D_00314058,D_001D27B0,D_001D2808; extern int D_00314170; extern void func_000400C0(...); void func_000B8120(int a){ int base=D_00314240; for(int b=0;b<9;b+=3)for(int s=0;s<3;s++){int i=b+s; if(*(int*)(base+0x1560+i*0x14)==a&&s==0){int *p=(int*)(base+0x1578+b*0x14);p[-5]=1;p[0]=2;p[5]=2;func_000400C0(1);D_00314058+=D_001D27B0;if(D_00314058<D_001D2808)D_00314170=0x3f800000;}}}
