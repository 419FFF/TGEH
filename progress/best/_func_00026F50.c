/* _func_00026F50: the closest attempt so far, 66.7% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_00026990.cpp */

int func_00026F50(unsigned char *obj, int start, unsigned *out, unsigned short limit)
{
 unsigned char width=*obj;
 int w=width;
 volatile unsigned char x=start%w; unsigned char y=start/w;
 unsigned path[501], n=0; unsigned short dest;
 int pos=start;
 if(limit) {
 dest=*(unsigned short*)(obj+12);
 do {
 if((unsigned short)pos==(unsigned short)dest) {
 if(n && (n!=1 || *out!=(unsigned short)dest)) {
 unsigned i=0; unsigned *p=path+n-1;
 do {out[i++]=*p--; }while(--n);
 return i;
 }
 out[0]=(unsigned short)dest;out[1]=start;return 2;
 }
 
 unsigned short value=*(unsigned short*)((*(unsigned char**)(obj+4))+(unsigned short)pos*4)-((*(unsigned char**)(obj+4))[(unsigned short)pos*4+2]&15);
 if(x && *(unsigned short*)((*(unsigned char**)(obj+4))+(unsigned short)pos*4-4)==value) {
 pos+=(int)&D_0000FFFF;--x;
 goto horizontal;
 } else if((unsigned)x!=w-1 && *(unsigned short*)((*(unsigned char**)(obj+4))+(unsigned short)pos*4+4)==value) {
 ++pos;++x;
 horizontal:
 path[n]=(unsigned)y*w+x;
 } else {
 if(y && *(unsigned short*)((*(unsigned char**)(obj+4))+((unsigned short)pos-w)*4)==value) {pos-=width;--y;}
 else if((unsigned)y!=w-1 && *(unsigned short*)((*(unsigned char**)(obj+4))+((unsigned short)pos+w)*4)==value) {pos+=width;++y;}
 else return 0;
 path[n]=(unsigned)y*w+x;
 }
 ++n;
 }while(n!=limit);
 }
 return 0;
}
