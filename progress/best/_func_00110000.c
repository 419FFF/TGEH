/* _func_00110000: the closest attempt so far, 94.4% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0010F399.cpp */

void func_00110000(int p)
{
 struct M { int m[16]; };
 void func_0010F930(int);
 if(p) {
   int d=*(int *)(p+0x2c);
   int s;
   if(d) { int n=*(int *)(d+0x18)*64; s=d+n+32; d=d-n+96; }
   else { int n=*(unsigned char *)(p+0x23); s=p+(n+1)*64; d=p+(2-n)*64; }
   *(struct M *)d=*(struct M *)s;
   *(unsigned short *)(p+0x20)|=2; func_0010F930(p);
 }
}
