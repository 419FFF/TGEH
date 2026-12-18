/* _func_00088840: the closest attempt so far, 67.9% match, by codex-gpt-6-luna-medium-5; it belongs in src/auto/text_00088220.cpp */

void _func_00088840(unsigned int p) {
 int func_0011BDD0(...),func_000B5240(...); extern int D_002FDF4C;
 int s;
 if(D_002FDF4C==0)return;
 s=func_0011BDD0(*(unsigned int*)(p+0xe0),0);
 if(s){
  unsigned short n=*(unsigned short*)(s+4);
  if(n && *(int*)(p+0x128)==0){
   int d=func_000B5240(D_002FDF4C,n);*(int*)(p+0x12c)=d;
   if(d){unsigned int count=*(unsigned short*)(s+4);*(int*)(p+0x128)=count;
    unsigned int i=0;
    do {
     struct Copy100 *src=(struct Copy100*)(*(unsigned int*)(s+8)+0x28+i*0x30);
     struct Copy100 *dst=(struct Copy100*)(d+i*0x64);
     *dst=*src;
     i++;
    } while(i<count);
   }
  }
  --*(short*)(*(unsigned int*)(p+0xe0)+0x2a);
 }
}
