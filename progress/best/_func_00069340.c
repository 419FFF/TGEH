/* _func_00069340: the closest attempt so far, 99.4% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_00068AC0.cpp */

void _func_00069340(int p1,int p2,int *obj,int *param4,int *param5)
{
 int _func_00110060(...); int _func_0011AFD0(...); extern int _D_0032F714;
 int index=0; __declspec(align(16)) char buffer[64];
 int base=(int)param4, second=(int)param5;
 if(*(int *)((char *)obj+0x96c)!=0) {
  int *item=(int *)((char *)obj+4);
  do {
   if(*item) {
    _func_00110060(*item,buffer);
    int old=_D_0032F714;
    _func_0011AFD0(*item,p1,p2,buffer);
    if(old!=_D_0032F714) {
     int *pi=(int *)(second+old*4);
     int delta=base-second;
     int left=_D_0032F714-old;
     do {
      *(int *)(delta+(int)pi)=*item;
      *pi=item[1]; ++pi; --left;
     } while(left);
    }
   }
   index++; item+=3;
  } while(index!=*(int *)((char *)obj+0x96c));
 }
}
