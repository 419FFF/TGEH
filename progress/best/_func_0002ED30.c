/* _func_0002ED30: the closest attempt so far, 71.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0002ED30.cpp */

void _func_0002ED30(int o, int *arr, int a2, int a3, int a4, int a5){
 int func_001100A0(...); int func_0012F7A0(...); char func_00011D20(...); char func_0002EC40(...);
 int func_0002D4A0(...); int func_000C7F80(...); int func_0001B7F0(...); int func_0013F2E9(...);
 int func_000F9C00(...); int func_00107C40(...); int func_000ECB20(...);
 extern int D_00307DF8; extern int D_003251B8; extern char D_001D3C18; extern char D_001D3C0C;
 int m; int v[3]; int tmp[3]; int i; int *z; int k; int obj;
 if(*(int*)(o+8)==0) return;
 func_001100A0(*(int*)(*(int*)(o+8)+0x2c),&m);
 v[0]=*(int*)(*(int*)(o+8)+0x40); v[1]=*(int*)(*(int*)(o+8)+0x44); v[2]=*(int*)(*(int*)(o+8)+0x48);
 func_0012F7A0(v,m);
 i=0;
 if(arr[0]!=0){
  do{
   if(arr[i]==*(int*)(o+8)) return;
   i++;
   if(i==10) return;
  }while(arr[i]!=0);
 }
 obj=*(int*)(o+8);
 {
  char t=*(char*)(obj+0x13);
  if(t==0x19||t==0x26||t==0x4b||t==0x17||t==5){
   if(func_00011D20(obj)) return;
   if(!func_0002EC40(a2,a3,a4,*(int*)(o+8),tmp)) return;
   obj=*(int*)(o+8)+0x150;
   z=(int*)obj; for(k=0;k<11;k++) z[k]=0;
   *(char*)(obj+0x24)=1;
   *(int*)(obj+0x10)=D_00307DF8;
   *(int*)(obj+0x28)=a5;
   *(int*)obj=tmp[0]; *(int*)(obj+4)=tmp[1]; *(int*)(obj+8)=tmp[2];
   *(int*)(obj+0x18)=0x3f800000;
   arr[i]=*(int*)(o+8);
   func_0002D4A0();
   func_00107C40(D_003251B8,*(int*)(o+8),D_00307DF8);
   func_000ECB20(0,0x42700000,0x3e4ccccd);
   return;
  }
  if(*(char*)(obj+0x12)==0xb){
   if(!func_0002EC40(a2,a3,a4,obj,0)) return;
   func_0001B7F0(*(int*)(o+8),1,a5);
   arr[i]=*(int*)(o+8);
   if(*(int*)(o+8)==0 || **(int**)(*(int*)(o+8)+0x1c)==0 || func_0013F2E9(**(int**)(*(int*)(o+8)+0x1c),&D_001D3C18)!=0){
    func_0002D4A0();
   } else if(a5==4||a5==5){
    func_000F9C00(*(int*)(o+8),&D_001D3C0C);
   }
   func_00107C40(D_003251B8,*(int*)(o+8),D_00307DF8);
   func_000ECB20(0,0x42700000,0x3e4ccccd);
   return;
  }
  if(t==0x27){
   if(!func_0002EC40(a2,a3,a4,obj,0)) return;
   arr[i]=*(int*)(o+8);
   obj=*(int*)(o+8)+0x150;
   z=(int*)obj; for(k=0;k<11;k++) z[k]=0;
   *(char*)(obj+0x24)=1;
   *(int*)(obj+0x28)=a5;
   return;
  }
  if(!func_0002EC40(a2,a3,a4,obj,0)) return;
  func_000C7F80(*(int*)(o+8));
 }
}
