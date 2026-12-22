/* _func_00069540: the closest attempt so far, 94.7% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00068AC0.cpp */

int _func_00069540(int a, int b, int c, int ctx)
{
 int _func_000693E0(...);
 int result=0;
 int i;
 for(i=0;i!=*(int *)(ctx+0xe4);i++) {
  unsigned int *entry=(unsigned int *)(ctx+0xe8)+i*2;
  if(entry[1]<=1)
   _func_000693E0(entry[0],a,b,c,&result);
 }
 return result;
}
