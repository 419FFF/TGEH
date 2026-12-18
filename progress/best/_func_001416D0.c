/* _func_001416D0: the closest attempt so far, 45.2% match, by codex-gpt-6-luna-medium-9; it belongs in src/auto/text_00140F6C.cpp */

int __cdecl _func_001416D0(const unsigned char *a,const unsigned char *b,int n) {
 unsigned char x=0,y=0;
 if(n!=0) {
  while(n!=0) {
   x=*a++; y=*b++;
   if(x==0) break;
   if(y==0) break;
   if(x>=65 && x<=90)x+=32;
   if(y>=65 && y<=90)y+=32;
   if(x!=y) break;
   n--;
  }
 }
 if(x==y)return 0;
 return x<y?-1:1;
}
