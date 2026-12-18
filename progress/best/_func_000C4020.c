/* _func_000C4020: the closest attempt so far, 95.3% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_000C3BE0.cpp */

void func_000C4020(void) {
 extern int D_00315F9C,D_003159A4,D_00313A88,D_00307D08,D_00315CA4;extern unsigned char D_00315C90;extern float D_001D27B8;int func_00103990(...);
 register int count=D_00315F9C;if(count){--count;D_00315F9C=count;}if(!D_00315C90)return;
 int state=D_003159A4;if(state!=-1&&state!=4)return;
 int *table=*(int **)(D_00307D08+0x10);int i=D_00313A88;float *entry=(float *)((char *)table+i*24);
 if(*(short *)((char *)entry+0x10)!=0)return;
 if(D_001D27B8==*entry||count!=0)return;
 func_00103990(D_00315CA4,(int)0);D_003159A4=0;D_00315F9C=10;
}
