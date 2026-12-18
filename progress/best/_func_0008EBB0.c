/* _func_0008EBB0: the closest attempt so far, 91.6% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_0008E780.cpp */

void func_0008EBB0(int key, unsigned char value, int arg)
{
 extern int _D_003028D8, _D_00302998, _D_003028EC;
 extern unsigned char _D_003028E0;
 int func_0008D780(...);
 int *entry;
 int i;
 if(key) {
   entry=&_D_003028D8; i=0;
   do {
     if(*entry==key) goto found;
     entry=(int *)((char *)entry+0x18); ++i;
   } while((int)entry < (int)&_D_00302998);
   return;
 found:
   *(&_D_003028E0+i*0x18)=value;
   func_0008D780(*(int *)((char *)&_D_003028EC+i*0x18),arg);
 }
}
