/* _func_0010F750: the closest attempt so far, 80.2% match, by codex-gpt-6-luna-medium-6; it belongs in src/auto/text_0010F399.cpp */

unsigned int *func_0010F750(char *param_1,unsigned char param_2,int param_3)
{
 int func_00116A90(...);int func_0012F120(...);char *pcVar2;char c;unsigned int *puVar3;int iVar4;
 if(param_1){
  pcVar2=param_1;do{c=*pcVar2;pcVar2++;}while(c);
  puVar3=(unsigned int*)func_00116A90((int)pcVar2+param_3+(1-(int)(param_1+1)),1,1);
  puVar3[14]=(int)puVar3+param_3;
  iVar4=((int)puVar3+param_3)-(int)param_1;
  do{c=*param_1;param_1[iVar4]=c;param_1++;}while(c);
 }else puVar3=(unsigned int*)func_00116A90(param_3,1,1);
 *(unsigned char*)((int)puVar3+0x22)=param_2;
 func_0012F120((char*)puVar3+0x40);func_0012F120((char*)puVar3+0x80);
 puVar3[4]=0;puVar3[5]=0;puVar3[6]=0;puVar3[7]=0x3f800000;puVar3[3]=0x3f800000;*puVar3=0;puVar3[1]=0;puVar3[2]=0;return puVar3;
}
