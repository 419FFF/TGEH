/* _func_00069540: the closest attempt so far, 77.7% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_00068AC0.cpp */

int _func_00069540(int a, int b, int c, int ctx)
{
 int _func_000693E0(...);
 int count=*(int *)(ctx+0xe4);
 int result=0;
 int *entry=(int *)(ctx+0xe8);
 int i=0;
 if(count) {
  do {
   if(entry[1]>1) return result;
   _func_000693E0(entry[0],a,b,c,&result);
   ++i; entry+=2;
  } while(i!=*(int *)(ctx+0xe4));
 }
 return result;
}
