/* _func_0010A4E8@8: the closest attempt so far, 61.0% match, by codex-gpt-6-luna-medium-13; it belongs in src/auto/text_001095A0.cpp */

void __stdcall func_0010A4E8(char *a,char *b) {
 int *page=(int*)*LaunchDataPage; int n1,n2; char c; char *p;
 p=a+1; do { c=*a++; } while(c); n1=(int)(a-p);
 p=b+1; do { c=*b++; } while(c); n2=(int)(b-p);
 if(n1+n2+8>=0x1ec) return;
 char *x=(char*)page+0x214; *(unsigned short*)x=1; x++; x++; *(unsigned short*)x=(unsigned short)n1;
 int v=page[0]; x++; x++; *(int*)x=v; x+=8; if(v==-1) page[0]=0;
 p=a-n1-1; int d=(int)x-(int)p; do { c=*p; *(p+d)=c; ++p; } while(c);
 p=b-n2-1; d=(int)(x+n1)-(int)p; do { c=*p; *(p+d)=c; ++p; } while(c);
}
