/* _func_00095AA0: the closest attempt so far, 71.9% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_000951D0.cpp */

void _func_00095AA0(int p) {
 unsigned char *s=(unsigned char*)p; extern int D_00325314[]; extern int D_003268B0;
 int i=s[0x22]; int _func_0011BDD0(int,int);
 if(D_00325314[i*7] && !(s[0x20]&1) && i==D_003268B0) {
  int a=_func_0011BDD0(*(int*)(s+0xe0),0);
  if(a) {
   unsigned short count=*(unsigned short*)(a+4);
   if(count) { int j=0; do { int c=*(int*)(a+8)+j*0x30+0x28; if(*(int*)c) *(int*)(*(int*)c+0x54)=0; j++; } while(j<count); }
   (*(unsigned short*)(*(int*)(s+0xe0)+0x2a))--;
  }
 }
 int n=*(int*)(s+0x28); while(n){ if(!(*(unsigned char*)(n+6)&1)) _func_00095AA0(*(int*)n); n=*(int*)(n+0xc); }
}
