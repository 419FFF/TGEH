/* _func_0013FD91: the closest attempt so far, 94.6% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0013F028.cpp */

void __fastcall func_0013FD91(char *p, unsigned int value, unsigned int base, int negative) {
 if(negative){*p++='-';value=-value;}
 char *self=p;
 do { unsigned int rem=value%base; value/=base; if(rem>9) *p++=(char)(rem+0x57); else *p++=(char)(rem+0x30); } while(value>0);
 *p--=0;
 do { char a=*p; *p=*self; *self=a; --p; ++self; } while(self<p);
}
