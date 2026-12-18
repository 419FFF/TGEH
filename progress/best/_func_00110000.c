/* _func_00110000: the closest attempt so far, 51.1% match, by codex-gpt-6-luna-medium-11; it belongs in src/auto/text_0010F399.cpp */

void func_00110000(int p)
{
 int func_0010F930(...);
 if(p) {
   int child=*(int *)(p+0x2c), *src, *dst;
   if(child) { int n=*(int *)(child+0x18); src=(int *)(child+n*64+32); dst=(int *)(child-n*64+96); }
   else { int n=*(unsigned char *)(p+0x23); src=(int *)(p+(n+1)*64); dst=(int *)(p+(2-n)*64); }
   for(int i=16;i>0;--i) *dst++=*src++;
   *(unsigned char *)(p+0x20)|=2; func_0010F930(p);
 }
}
