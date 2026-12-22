/* _func_00127FF0: the closest attempt so far, 99.8% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00127310.cpp */

void _func_00127FF0(unsigned short *p)
{
 int i;
 struct E { unsigned int mask; unsigned short shift; unsigned short bits; } *e = (struct E *)(p + 2);
 for(i=0;i<4;i++) {
  unsigned int m=e[i].mask;
  unsigned short *s=&e[i].shift;
  s[0]=0;
  while(!(m&1) && m>0) { s[0]++; m>>=1; }
  s[1]=8;
  while(m>0) { m>>=1; s[1]--; }
 }
}
