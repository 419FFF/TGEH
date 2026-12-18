/* _func_00140754: the closest attempt so far, 16.0% match, by codex-gpt-6-luna-medium-7; it belongs in src/auto/text_00140018.cpp */

int __fastcall func_00140754(int value,void *p){extern int func_0014063B(...);int *x=(int*)p;extern int *g; if((*(unsigned char*)((char*)p+12)&0x40)&&x[2]==0){(*g)++;return 0;}x[1]--;int a;if(x[1]<0)a=func_0014063B((signed char)value,p);else{*(unsigned char*)x[0]=value;x[0]++;a=(unsigned char)value;}if(a==-1){*g=-1;return -1;}(*g)++;return a;}
