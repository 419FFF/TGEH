/* 25 functions from 0x0013E4C4 to 0x0013F025, found by Ghidra. */
#include "common.h"
static __inline void qs_swap(char *a, char *b, unsigned width)
{
    char t;
    if (a != b)
        while (width--) { t = *a; *a++ = *b; *b++ = t; }
}

void __fastcall func_0013E4C4(int x) {
    extern int D_002E8B84;
    extern void __fastcall func_00140FE7(int, int*);
    func_00140FE7(x, &D_002E8B84);
}

void __fastcall func_0013E4CE(int x) {
    extern int D_002E8B84;
    extern void __fastcall func_00140F6C(int, int*);
    func_00140F6C(x, &D_002E8B84);
}

extern "C" double __cdecl fmod(double, double);
#pragma intrinsic(fmod)
double _func_0013E4D8(double dividend, double divisor) {
    return dividend - divisor * (double)(long)(dividend / divisor);
}
void _func_0013E4F0(unsigned int n)
{
    volatile char *p = (volatile char *)((char *)&n - n);
    while (n >= 0x1000) { p -= 0x1000; n -= 0x1000; *p = *p; }
    *p = *p;
}

void _func_0013E531(void)
{
 extern int D_001E1AA8, D_002E8C78;
 int func_0013EEE4(...),func_001414A2(...),func_00141517(...),func_001407E2(...),func_0014159F(...),func_0013E58C(...),func_0013EF1F(...);
 int a,b;
 func_0013EEE4(0x10,&D_001E1AA8);
 func_001414A2(1,&D_002E8C78);
 a=func_00141517(&D_002E8C78);
 b=func_001407E2(&D_002E8C78, *(int *)((char *)&b+0x2c), (char *)&b+0x30);
 func_0014159F(a,&D_002E8C78);
 func_0013E58C();
 func_0013EF1F(b);
}

void __fastcall func_0013E587(int a,int b) { extern int _D_002E8C78; int x=_D_002E8C78; (void)a;(void)b;(void)x; }

void func_0013E58C(void) { extern int _D_002E8C78; void func_001414F4(int); func_001414F4(_D_002E8C78); }

__int64 __fastcall func_0013E5A0(unsigned int low,unsigned int high,unsigned char count){if(count>=0x40)return 0;if(count<0x20)return ((__int64)((high<<count)|(low>>(32-count)))<<32)|(unsigned int)(low<<count);return (__int64)((unsigned long long)(low<<(count&31))<<32);}

int func_0013E5C0(const char *a, const char *b, unsigned int n)
{
    if (n == 0) return 0;
    while (--n && *a && *a == *b) { a++; b++; }
    return (unsigned char)*a - (unsigned char)*b;
}

char *_func_0013E600(char *hay,char *needle){extern int _func_0013EA56(char);char *start;if(!needle[0])return hay;if(!needle[1])return (char*)_func_0013EA56(needle[0]);for(start=hay;*start;start++){char *h=start,*n=needle;while(*n&&*h==*n){n++;h++;}if(!*n)return start;}return 0;}

static void _func_0013E690(unsigned char *end,unsigned char *first,int width,int (__cdecl *cmp)(void *,void *)) { unsigned char *best; unsigned char *next; unsigned char tmp; int result; for (; first<end; end-=width) { best=first; next=first; for (;;) { next+=width; if (next>end) break; result=cmp(next,best); if (result>0) best=next; } if (best!=end && width!=0) { next=end; do { tmp=next[(int)best-(int)end]; next[(int)best-(int)end]=*next; *next=tmp; next++; width--; } while(width!=0); } } }

typedef int (__cdecl *cmpfn)(const void *, const void *);
void _func_0013E690(char *hi, char *lo, unsigned width, cmpfn comp);
void _func_0013E700(void *base, unsigned num, unsigned width, cmpfn comp)
{
    char *lo, *hi, *mid, *l, *h;
    char *lostk[30], *histk[30];
    int stkptr;
    unsigned size;
    if (num < 2 || width == 0) return;
    stkptr = 0;
    lo = (char *)base;
    hi = (char *)base + width * (num - 1);
recurse:
    size = (hi - lo) / width + 1;
    if (size <= 8) {
        _func_0013E690((unsigned char *)hi, (unsigned char *)lo, width, (int (__cdecl *)(void *, void *))comp);
    } else {
        mid = lo + (size / 2) * width;
        if (comp(lo, mid) > 0) qs_swap(lo, mid, width);
        if (comp(lo, hi) > 0) qs_swap(lo, hi, width);
        if (comp(mid, hi) > 0) qs_swap(mid, hi, width);
        l = lo; h = hi;
        for (;;) {
            if (mid > l) {
                do { l += width; } while (l < mid && comp(l, mid) <= 0);
            }
            if (mid <= l) {
                do { l += width; } while (l <= hi && comp(l, mid) <= 0);
            }
            do { h -= width; } while (h > mid && comp(h, mid) > 0);
            if (h < l) break;
            qs_swap(l, h, width);
            if (mid == h) mid = l;
        }
        h += width;
        if (mid < h) {
            do { h -= width; } while (h > mid && comp(h, mid) == 0);
        }
        if (mid >= h) {
            do { h -= width; } while (h > lo && comp(h, mid) == 0);
        }
        if (h - lo >= hi - l) {
            if (lo < h) { lostk[stkptr] = lo; histk[stkptr] = h; ++stkptr; }
            if (l < hi) { lo = l; goto recurse; }
        } else {
            if (l < hi) { lostk[stkptr] = l; histk[stkptr] = hi; ++stkptr; }
            if (lo < h) { hi = h; goto recurse; }
        }
    }
    --stkptr;
    if (stkptr >= 0) {
        lo = lostk[stkptr]; hi = histk[stkptr];
        goto recurse;
    }
}

int _func_001415C9(int);
#pragma optimize("s", on)
int _func_0013E983(unsigned char *p) { int c,sign,value; while(_func_001415C9((int)*p)) ++p; c=(int)*p++; sign=c; if(c=='-'||c=='+') c=(int)*p++; value=0; for(;;){ if(c>='0'&&c<='9') c-='0'; else c=-1; if(c==-1)break; value=10*value+c; c=(int)*p++; } if(sign=='-') return -value; return value; }
#pragma optimize("", on)
void func_0013E9DB(void) {
    int func_0013E983(...);
    func_0013E983();
}

char *__fastcall _func_0013EA40(char wanted, char *p) { char ch; do { ch = *p++; if (ch == wanted) return p - 1; } while (ch); return 0; }

