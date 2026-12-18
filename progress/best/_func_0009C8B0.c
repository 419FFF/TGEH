/* _func_0009C8B0: the closest attempt so far, 83.0% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_0009C590.cpp */

void func_0009C8B0(int p, int q, float a, float b, float c, float d)
{
 int func_0009C510(...), func_0009C590(...), func_0011B4F0(...);
 int func_001053E0(int,float);
 extern int D_00307D18;
 char x[512];
 unsigned i;
 int n;
 int *s;
 int off;
 func_0009C510(q,x,x+256);
 if(!p)p=func_0009C590(x);
 s=*(int**)(p+28);
 n=0;i=0;
 if(i<*(unsigned short*)((char*)s+4)) {
 off=0;
 do {
 int cmp=func_0011B4F0(*(int*)((char*)s[2]+off),x+256);
 if(!cmp) {
 char *field=(char*)s[2]+i*24;
 if(*(short*)(field+4)==3) {
 int *v=(int*)(D_0030C178+i*16);
 v[0]=*(int*)&a;v[1]=*(int*)&b;v[2]=*(int*)&c;v[3]=*(int*)&d;
 return;
 }
 switch(*(unsigned short*)(field+6)) {
 case 0: *(float*)(n*16+*(int*)(p+36))=a;return;
 case 1: {int val=func_001053E0(D_00307D18,a);*(int*)(n*16+*(int*)(p+36))=val;return;}
 case 2:
 n*=16;
 *(float*)(n+*(int*)(p+36))=a;
 *(float*)(*(int*)(p+36)+4+n)=b;
 *(float*)(*(int*)(p+36)+8+n)=b;
 *(float*)(*(int*)(p+36)+12+n)=b;
 return;
 case 3:
 n*=16;
 *(int*)(n+*(int*)(p+36))=*(int*)&a;
 *(int*)(*(int*)(p+36)+4+n)=*(int*)&b;
 *(float*)(*(int*)(p+36)+8+n)=c;
 return;
 }
 return;
 }
 if(*(short*)((char*)s[2]+off+4)==2)++n;
 ++i;off+=24;
 }while(i<*(unsigned short*)((char*)s+4));
 }
}
