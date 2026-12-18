/* _func_00060C20: the closest attempt so far, 95.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00060AD0.cpp */

unsigned char func_00060C20(int p1,unsigned int *p2,unsigned int *p3){
extern unsigned int D_002EEF78; extern int D_002EEF74,D_00313B1C,D_0032F710,D_0032F724,D_0032F72C,D_0032F718,D_0032F71C,D_0032F714; extern float D_0032F73C,D_0032F738,D_0032F734,D_0032F740; extern unsigned char D_0032F720,D_0032F728,D_0032F730;
unsigned char func_00060AD0(...); int func_00110A80(...);
int v[4],l[4];
unsigned char result=0;
v[0]=p2[0];v[1]=p2[1];v[2]=p2[2];v[3]=p2[3];
p2=0;
if(D_002EEF78>0){
do{
D_0032F710=D_00313B1C; l[0]=v[0];l[1]=v[1];l[2]=v[2];l[3]=v[3];
D_0032F720=1;D_0032F724=0;D_0032F728=0;D_0032F72C=0;D_0032F730=0;D_0032F718=1000;D_0032F71C=0x40;D_0032F714=0;D_0032F73C=0;D_0032F738=0;D_0032F734=0;D_0032F740=0;
if(func_00060AD0(*(int*)(D_002EEF74+(int)p2*4),p1,l)!=0){
unsigned int n=D_0032F714;int e=D_0032F710+0x20;unsigned int j=0;
if(n>0){
do{
if(*(int*)(e+0x1c)!=0x11){
if(p3==0){
D_0032F720=0;D_0032F724=0;D_0032F728=0;D_0032F72C=0;D_0032F730=0;D_0032F710=0;D_0032F718=0;D_0032F71C=0;D_0032F714=0;D_0032F73C=0;D_0032F738=0;D_0032F734=0;D_0032F740=0;
return 1;}
func_00110A80(p1,v,e-0x20,e-0x10,e,v,0);
result=1;}
j++;e+=0x40;
}while(j<n);
}}
p2=(unsigned int*)((int)p2+1);
D_0032F720=0;D_0032F724=0;D_0032F728=0;D_0032F72C=0;D_0032F730=0;D_0032F710=0;D_0032F718=0;D_0032F71C=0;D_0032F714=0;D_0032F73C=0;D_0032F738=0;D_0032F734=0;D_0032F740=0;
}while((unsigned int)p2<D_002EEF78);
}
if(p3){p3[0]=v[0];p3[1]=v[1];p3[2]=v[2];p3[3]=v[3];}
return result;}
