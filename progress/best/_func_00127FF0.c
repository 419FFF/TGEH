/* _func_00127FF0: the closest attempt so far, 76.9% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_00127310.cpp */

void _func_00127FF0(unsigned short *p)
{
 int i;
 for(i=0;i<4;i++) {
  unsigned int value=*(unsigned int *)(p+4);
  p[4]=0;
  if(value&1) continue;
  while(value && !(value&1)) { ++p[4]; value >>=1; }
  p[5]=8;
  if(value) {
   unsigned int x=value;
   unsigned short n=8;
   while(x) { x>>=1; n+=0x3e38; }
   p[5]=n;
  }
  p+=4;
 }
}
