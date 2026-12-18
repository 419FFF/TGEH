/* _func_000487A0: the closest attempt so far, 77.4% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_000480E0.cpp */

void func_000487A0(int *p,int key){int func_00106060(...);int func_00116FB0(...);int i=0;if(p[0]){int *q=(int*)(p[1]+4);while(*q!=key){i++;q+=2;if(i==p[0])return;}func_00106060(*(int*)(p[1]+4+i*8)+4);func_00116FB0(*(int*)(p[1]+4+i*8));*(int*)(p[1]+4+i*8)=*(int*)(p[1]-4+p[0]*8);*(int*)(p[1]+i*8)=*(int*)(p[1]-8+p[0]*8);p[0]--;}}
