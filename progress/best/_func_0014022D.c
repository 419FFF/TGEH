/* _func_0014022D: the closest attempt so far, 41.4% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_00140018.cpp */

void _func_0014022D(char *s) {
 extern int _D_002E8EE0; extern unsigned char *_D_002E8ED8; extern unsigned char _D_002E8EE4;
 extern int _func_0014169F(int); extern int _func_0014167E(int,int);
 int r;
 char ch;
 r=_func_0014169F((signed char)*s);
 if(r!=0x65) {
  do {
   ++s; ch=*s;
   if(_D_002E8EE0>1) r=_func_0014167E((signed char)ch,4);
   else r=_D_002E8ED8[(unsigned char)ch*2]&4;
  } while(r!=0);
 }
 ch=*s; *s=_D_002E8EE4;
 do { ++s; char next=*s; *s=ch; ch=next; } while(*s!='\0');
}
