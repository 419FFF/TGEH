/* _func_000692C0: the closest attempt so far, 85.3% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_00068AC0.cpp */

int _func_000692C0(int a,int b,int *out,int max,int *data,unsigned int count)
{
 int _func_00068D10(...); char _func_001118C0(...);
 char buffer[96]; int result=0; int i=0;
 _func_00068D10();
 if(count!=0) {
  data+=4;
  do {
   if(_func_001118C0(a,b,buffer,data-4,data,data+4)) {
    out[result]=i;
    if(++result==max) return result;
   }
   ++i; data+=16;
  } while((unsigned)i!=count);
 }
 return result;
}
