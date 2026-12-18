/* _func_001100D0: the closest attempt so far, 64.7% match, by codex-gpt-6-luna-medium-11; it belongs in src/auto/text_0010F399.cpp */

void func_001100D0(int p,int *out)
{
 int func_0010FC60(...); int child=*(int *)(p+0x2c);
 if(child) {
   if(*(unsigned char *)(p+0x20)&2)func_0010FC60(p);
   int n=*(int *)(child+0x18);
   memcpy(out,(void *)(child+n*64+0x20),64);
 } else if(out) {
   if(*(unsigned char *)(p+0x20)&2)func_0010FC60(p);
   unsigned int n=(unsigned int)*(unsigned char *)(p+0x23)+1;
   memcpy(out,(void *)(p+n*64),64);
 }
}
