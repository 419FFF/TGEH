/* _func_0010F7F0: the closest attempt so far, 70.1% match, by codex-gpt-6-luna-medium-6; it belongs in src/auto/text_0010F399.cpp */

void func_0010F7F0(int obj,int *node)
{
 extern int *D_00326128;int func_0011C3E0(...);int func_00116FB0(...);
 int *entry=node;int owner=obj;int count=2;int *prev,*cur;
 while(count!=0){
  unsigned short type=*(unsigned short*)((char*)entry+4);
  cur=*(int**)(owner+0x28+type*4);prev=0;
  while(cur!=0){
   if(cur==entry){
    if(type==1){int *s=D_00326128;while(s!=0){if(s[2]==owner){func_0011C3E0(s);func_00116FB0(s);break;}s=(int*)s[0];}}
    if(prev==0)*(int**)(owner+0x28+type*4)=(int*)entry[3];else prev[3]=entry[3];
    break;
   }prev=cur;cur=(int*)cur[3];
  }
  count--;owner=entry[0];entry=(int*)entry[2];
 }
 if((int)entry<(int)node)func_00116FB0(node);else func_00116FB0(entry);
}
