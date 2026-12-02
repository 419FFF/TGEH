/* 25 functions from 0x0013E4C4 to 0x0013F025, found by Ghidra. */
#include "common.h"
static __inline void qs_swap(char *a, char *b, unsigned width)
{
    char t;
    if (a != b)
        while (width--) { t = *a; *a++ = *b; *b++ = t; }
}

typedef int (__cdecl *cmpfn)(const void *, const void *);
void _func_0013E690(char *hi, char *lo, unsigned width, cmpfn comp);

char *_func_0013EA50(char *p, char ch) { unsigned int word, mask, t, s; char *q; while (((unsigned)p & 3)!=0) { if(*p==ch)return p; if(!*p)return 0; ++p; } mask=(unsigned char)ch; mask|=mask<<8; mask|=mask<<16; for(;;) { word=*(unsigned int *)p; t=word^mask; s=word^0xffffffff; if ((((t+0x7efefeff)^t^0xffffffff)&0x81010100)!=0) { if((char)word==ch)return p; if(!(char)word)return 0; if((char)(word>>8)==ch)return p+1; if(!(char)(word>>8))return 0; if((char)(word>>16)==ch)return p+2; if(!(char)(word>>16))return 0; if((char)(word>>24)==ch)return p+3; if(!(char)(word>>24))return 0; } else { t=word+0x7efefeff; if(((s^t)&0x81010100)&&((s^t)&0x1010100))return 0; } p+=4; } }

void* __cdecl func_0013EB10(void* dst, const void* src, unsigned int count)
{
 unsigned char* d = (unsigned char*)dst;
 const unsigned char* s = (const unsigned char*)src;
 if (d > s && d < s + count) {
  d += count; s += count;
  while (count--) *--d = *--s;
 } else {
  while (count--) *d++ = *s++;
 }
 return dst;
}
