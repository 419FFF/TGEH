/* _func_00095B30: the closest attempt so far, 85.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000951D0.cpp */

void _func_00095B30(int p) {
 unsigned char *s=(unsigned char*)p; extern int D_00325314[]; extern int D_003268B0;
 int i=s[0x22]; int _func_0011BDD0(int,int); int _func_0011FED0(int,char*);
 char b[0x40]; int sa[32]; int sb[32];
 if(D_00325314[i*7] && !(s[0x20]&1) && i==D_003268B0) {
  int a=_func_0011BDD0(*(int*)(s+0xe0),0);
  if(a) {
   unsigned int j; int k=0;
   for(j=0;j<*(unsigned short*)(a+4);j++) {
    int c=*(int*)(*(int*)(a+8)+j*0x30+0x28);
    if(c) { sa[k]=*(int*)(c+0x54); *(int*)(c+0x54)=0; sb[k]=*(int*)(c+0x10); *(int*)(*(int*)(*(int*)(a+8)+j*0x30+0x28)+0x10)=2; k++; }
   }
   (*(unsigned short*)(*(int*)(s+0xe0)+0x2a))--;
  }
  _func_0011FED0(p,b);
  ((void (*)(int,char*,int))D_00325314[s[0x22]*7])(p,b,0);
  if(a) {
   unsigned int j; int k=0;
   for(j=0;j<*(unsigned short*)(a+4);j++) {
    int c=*(int*)(*(int*)(a+8)+j*0x30+0x28);
    if(c) { *(int*)(c+0x54)=sa[k]; *(int*)(*(int*)(*(int*)(a+8)+j*0x30+0x28)+0x10)=sb[k]; k++; }
   }
  }
 }
 int n=*(int*)(s+0x28); while(n){ if(!(*(unsigned char*)(n+6)&1)) _func_00095B30(*(int*)n); n=*(int*)(n+0xc); }
}
