/* _func_0011BC10: the closest attempt so far, 97.4% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_0011B080.cpp */

void _func_0011BC10(int p, char arg)
{
 int _func_0011B690(...); int _func_0013AF50(...); int _func_0013AF70(...); int _func_0011C3B0(...);
 extern int _D_003278A8; extern char _D_003268F0;
 _func_0011B690(*(int *)(p+0x1c)); _func_0013AF50(_D_003278A8);
 switch(*(unsigned char *)(p+0x18)) {
 case 2:
   ++*(short *)(p+0x2c);
   if(*(short *)(p+0x2c)==*(short *)(p+0x28)) {
    *(char *)(p+0x18)=4; *(char *)(p+0x19)=arg;
    _func_0011C3B0(&_D_003268F0,p+0xc,p);
    _func_0013AF70(_D_003278A8); return;
   } break;
 case 1:
   ++*(short *)(p+0x2c);
   if(*(short *)(p+0x2c)==*(short *)(p+0x28)) *(char *)(p+0x18)=3;
 }
 _func_0013AF70(_D_003278A8);
}
