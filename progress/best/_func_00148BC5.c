/* _func_00148BC5: the closest attempt so far, 57.1% match, by codex-gpt-6-luna-medium-12; it belongs in src/auto/text_00148220.cpp */

unsigned short *func_00148BC5(unsigned short *s,unsigned short *p)
{
 unsigned short *start=s;
 if(*p==0)return s;
 while(*s){
  unsigned short *a=s; unsigned short *b=p;
  while(*a && *b && *a==*b){++a;++b;}
  if(*b==0)return s;
  ++s;
 }
 return 0;
}
