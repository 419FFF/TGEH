/* _func_00020F20: the closest attempt so far, 73.2% match, by codex-gpt-6-sol-medium-1; it belongs in src/auto/text_000204F0.cpp */

int func_00020F20(char *name)
{
 extern int *D_002EB5CC;
 extern char D_001D29C7;
 int func_00116A90(...),func_00131990(...),func_000EBB10(...),func_00110170(...),func_00110330(...),func_0011C3B0(...),func_0011B4F0(...);
 int *node;
 int obj;
 char buf[0x7c];
 int loc[5];
 int i;
 int *p;
 for(node=D_002EB5CC;node!=0;node=(int*)*node){
  obj=node[2];
  if(func_0011B4F0(name,obj+0xc)==0){
   ++*(int*)(obj+0x2c); return obj;
  }
 }
 obj=func_00116A90(0x230,1,1);
 strcpy((char*)(obj+0xc),name);
 *(int*)(obj+0x2c)=1;
 strcpy(buf,"models/");
 strcat(buf,name);
 strcat(buf,"/");
 func_00131990(buf);
 strcpy(buf+4,name);
 strcat(buf,".mdl");
 for(i=8,p=(int*)(obj+0x30);i;i--,p+=0x10){
  loc[0]=loc[1]=loc[2]=0;
  loc[3]=(int)(p+1);
  *(char*)&loc[4]=1;
  func_000EBB10(buf+4,loc);
  *p=loc[0];
  func_00110170(loc[0]);
  func_00110330(*p,0);
 }
 func_00131990(&D_001D29C7);
 func_0011C3B0(&D_002EB5CC,obj,obj);
 return obj;
}
