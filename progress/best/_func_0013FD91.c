/* _func_0013FD91: the closest attempt so far, 59.3% match, by codex-gpt-6-luna-low-2; it belongs in src/auto/text_0013F028.cpp */

void __fastcall func_0013FD91(char *self,int edx,unsigned int value,unsigned int base,int negative) {
 if(base==0)return;
 if(negative){*self++='-';value=-value;}
 char *end=self;
 do { unsigned int rem=value%base; value/=base; if(rem>9) rem+=0x57; else rem+=0x30; *end++=(char)rem; } while(value>0);
 *end=0;
 --end;
 do { char a=*self; char b=*end; *self=b; --end; *end=a; ++self; } while(self<end);
}
