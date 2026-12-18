/* _func_001224D0: the closest attempt so far, 93.7% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_00121DB0.cpp */

unsigned char func_001224D0(int p0,int p1,int p2,int p3) {
 void __fastcall func_00068D10(int,void *); void __fastcall func_00122470(void *,int);
 void func_0012F4C0(void *,void *,void *); char func_00121B50(...); void func_00121F20(int,int*);
 void func_0012B1F0(void *,void *); char func_001118C0(...); void __fastcall func_00121AD0(int,int,int,int,unsigned short);
 extern unsigned int D_0032F750;extern int D_0032B710[];extern char D_0032F730;
 unsigned char hit=0;unsigned int i,j,count;unsigned short s0,s1,s2,flag;unsigned short *indices;int base,a,b,c;
 struct {__declspec(align(16)) char m[48];char pad[28];char plane[52];char b[64];char shape[96];char a[64];unsigned short decode[128];} L;
 func_00068D10(p1,L.shape);
 func_00122470(L.b,p3);func_00122470(L.a,p0);
 func_0012F4C0(L.m,L.a,L.b);
 D_0032F750=0;
 if(func_00121B50(L.plane,L.shape,L.m,*(int *)(p2+16)))func_00121F20((int)L.plane,*(int **)(p2+4));
 if(D_0032F750) {
 base=*(int *)(p2+12);
 for(i=0;i<D_0032F750;i++){
 unsigned char *data=*(unsigned char **)(D_0032B710[i]+56);
 count=*data;
 if(data[1]){func_0012B1F0(data,L.decode);indices=L.decode;}else indices=(unsigned short *)(data+2);
 for(j=0;j<count;j++){
 if(D_0032F730)return 1;
 s0=*indices++;s1=*indices++;s2=*indices++;flag=*indices++;
 c=base+s2*12;b=base+s1*12;a=base+s0*12;
 if(func_001118C0(L.m,p1,L.shape,a,b,c)){
 func_00121AD0(p3,a,b,c,flag);hit=1;
 }
 }
 }
 }
 return hit;
}
