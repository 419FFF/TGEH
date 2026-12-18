/* _func_00141815: the closest attempt so far, 8.0% match, by codex-gpt-6-luna-medium-10; it belongs in src/auto/text_00141815.cpp */

int __cdecl func_00141815(char *buffer,const unsigned short *format,unsigned int *args){int n=0;while(*format){unsigned short c=*format++;if(c==37){while(*format&&*format!=100&&*format!=115&&*format!=99&&*format!=37)format++;if(*format==115){const char*s=*(const char**)args++;while(*s)buffer[n++]=*s++;}else if(*format==99)buffer[n++]=(char)*args++;else if(*format==37)buffer[n++]='%';if(*format)format++;}else buffer[n++]=(char)c;}buffer[n]=0;return n;}
