/* _func_000494B0: the closest attempt so far, 92.3% match, by codex-gpt-6-sol-medium-1; it belongs in src/auto/text_00048BF0.cpp */

void func_000494B0(int param_1) {
int func_00116A90(...), func_001060A0(...), func_00106150(...), func_0004FA80(...), func_0013E469(...), func_00110300(...), func_0013F2E9(...), func_00048720(...);
extern char D_001D4E94,D_001D4E88,D_001D4E8C,D_001D4E74,D_001D4E7C,D_001D4E60;
extern int D_002EEB78,D_002EEB7C,D_001D4E50,D_001D4E54,D_001D4E58,D_001D4E5C,D_00307D10;
char local[256]; int *p; int x,n; int v=param_1+0x130;
p=(int*)func_00116A90(0x268,1,1);
*(int**)(param_1+0x110)=p;
x=func_001060A0(&D_001D4E94,param_1,1);func_00106150(x);func_0004FA80(param_1,p+1);
if(!D_002EEB78)D_002EEB78=func_00116A90(0x108,1,1);
n=D_002EEB7C; p[0x96]=n*0x2c+D_002EEB78; D_002EEB7C=n+1;
if(*(int*)(v+0xc))func_0013E469(local,&D_001D4E8C,v,*(int*)(v+0xc));else func_0013E469(local,&D_001D4E88,v);
*(int*)p[0x96]=func_00110300(**(int**)(*(int*)(param_1+0x2c)+0x2c),local,0);
if(*(int*)(v+0xc))func_0013E469(local,&D_001D4E7C,v,*(int*)(v+0xc));else func_0013E469(local,&D_001D4E74,v);
if(!func_0013F2E9(local,&D_001D4E60)){((int*)local)[0]=D_001D4E50;((int*)local)[1]=D_001D4E54;((int*)local)[2]=D_001D4E58;((int*)local)[3]=D_001D4E5C;}
((int*)p[0x96])[1]=func_00110300(*(int*)p[0x96],local,0);((int*)p[0x96])[2]=0;*p=0;
x=func_001060A0(&D_001D4E94,param_1);p[0x1b]=func_00048720(D_00307D10,0x19,x);*(char*)(p+0x99)=1;
}
