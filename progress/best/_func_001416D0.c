/* _func_001416D0: the closest attempt so far, 37.1% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00140F6C.cpp */

int __cdecl _func_001416D0(const unsigned char *a,const unsigned char *b,int n) {
 unsigned char x=0,y=0;
 if(n==0) return 0;
 do {
  x=*a++; y=*b++;
  if(x==0||y==0) break;
  if(x>='A' && x<='Z')x+=32;
  if(y>='A' && y<='Z')y+=32;
  if(x!=y) break;
 } while(--n);
 if(x==y)return 0;
 return x<y?-1:1;
}
