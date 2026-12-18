/* _func_000D6B70: the closest attempt so far, 97.2% match, by permuter; it belongs in src/auto/text_000D65D0.cpp */

void func_000D6B70(void)
{
 int func_001031C0(...); int func_00103990(...); void func_000D5750(char);
 extern int D_00307D08,D_00313B34,D_0031B9D0; extern char D_0031E4E0; extern char D_001DAF88;
 s32 p=((int *)D_00307D08)[4];
 register short v=*(short *)(p+0x10+D_00313B34*0x18);
 register char n;
 if(v==0) v=*(short *)((short)p+0x148)-*(short *)(p+(unsigned)0x130);
 if(v!=0) func_00103990(func_001031C0(D_0031B9D0,&D_001DAF88),0);
 n=(char)((D_0031E4E0+v+4)%4);
 if(n!=D_0031E4E0) func_000D5750(n);
}
