/* _func_000F93A0: the closest attempt so far, 92.7% match, by codex-gpt-6-luna-medium-13; it belongs in src/auto/text_000F86E0.cpp */

void func_000F93A0(int a,int b) {
 int _func_000F91D0(...); int _func_0011B4F0(...);
 int *p=(int *)_func_000F91D0(a); unsigned i=0; unsigned count=*(unsigned *)((char *)p+0xe4);
 if(count==0)return;
 {
   int **cur=(int **)((char *)p+0xe8);
   do {
     int *node=*cur++;
     int *state=*(int **)((char *)node+0xe0);
     int value=*(int *)((char *)state+0x38);
     if(!_func_0011B4F0(value,b)) goto found;
     ++i;
   } while(i<*(unsigned *)((char *)p+0xe4));
   return;
 found:
   count=*(unsigned *)((char *)p+0xe4)-1;
   *(unsigned *)((char *)p+0xe4)=count;
   if(i>=count)return;
   {
     unsigned *dst=(unsigned *)((char *)p+0xe8+i*8);
     do {
       dst[0]=dst[2]; dst[1]=dst[3];
       ++i; dst+=2;
     } while(i<*(unsigned *)((char *)p+0xe4));
   }
 }
}
