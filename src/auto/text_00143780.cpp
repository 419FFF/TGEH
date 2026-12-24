/* 18 functions from 0x00143780 to 0x00144675, found by Ghidra. */
#include "common.h"
#include <malloc.h>
#include <string.h>

#pragma optimize("s", on)
void * func_00143780(void *a, unsigned int n) { extern int _D_0037C090,_D_0037BCBC; extern void *_func_001439FB(unsigned int); extern void _func_001436BF(void*),_func_00143691(int),_func_00143827(void); extern int _func_001461CF(unsigned int); extern int _func_0010C459(void); extern void * __stdcall _func_0010E40E(int,int,void*,unsigned int);
  void * volatile x; int found;
  if(!a) return _func_001439FB(n);
  if(!n){_func_001436BF(a);return 0;}
  if(_D_0037C090==3){
    for(;;){
      x=0;
      if(n<=0xffffffe0){
        _func_00143691(4);
        __try{ found=0; } __finally { _func_00143827(); }
        if(found) return x;
        if(!n)n=1;
        n=(n+15)&0xfffffff0;
        x=_func_0010E40E(_func_0010C459(),0,a,n);
      }
      if(x||!_D_0037BCBC) return x;
      if(!_func_001461CF(n)) return 0;
    }
  }
  return 0;
}
#pragma optimize("", on)
void func_00143827(void) {
    int func_001435DF(...);
    func_001435DF(4);
}

volatile unsigned short func_00143830(void *block, unsigned int size)
{
  extern int D_0037BCBC;
  int func_0010C459(void);
  int __stdcall func_0010E40E(int, int, void *, unsigned int);
  int func_001461CF(unsigned int);
  int result;
  do
  {
    result = 0;
    if (size <= 0xffffffe0)
    {
      if (size == 0)
      {
        size = 1;
      }
      result = func_0010E40E(func_0010C459(), 0, block, size);
    }
    if (((result & 0xFFu) != 0) || (D_0037BCBC == 0))
    {
      return result;
    }
  }
  while (func_001461CF(size) != 0);
  return 0;
}

void func_0014386D(void) {
    int func_00143691(...);
    func_00143691(8);
}

void func_00143876(void) {
    int func_001435DF(...);
    func_001435DF(8);
}

extern "C" __declspec(dllimport) void __stdcall KeBugCheck(unsigned long);
#pragma optimize("s", on)
void func_0014387F(int a, int b)
{
  typedef void (*PFV)(void);
  extern int _D_0037BBC4;
  extern char _D_0037BBC0;
  extern PFV *_D_0037C404;
  extern PFV *_D_0037C400;
  extern PFV _D_001E35EC[], _D_001E35F4[], _D_001E35F8[], _D_001E3600[];
  extern void _func_00143691(int);
  extern void _func_00143703(int);
  PFV *p1;
  PFV *p2;
  _func_00143691(8);
  __try {
    _D_0037BBC4 = 1;
    _D_0037BBC0 = (char)b;
    if (a == 0) {
      if (_D_0037C404 != 0) {
        while (--_D_0037C400 >= _D_0037C404) {
          if (*_D_0037C400 != 0)
            (**_D_0037C400)();
        }
      }
      for (p1 = _D_001E35EC; p1 < _D_001E35F4; p1++) {
        if (*p1 != 0)
          (**p1)();
      }
    }
    for (p2 = _D_001E35F8; p2 < _D_001E3600; p2++) {
      if (*p2 != 0)
        (**p2)();
    }
  } __finally {
    int _func_001435DF(...);
    if (b != 0)
      _func_001435DF(8);
  }
  if (b == 0)
    KeBugCheck(0);
}
#pragma optimize("", on)
void func_00143933(void) { }

#pragma optimize("y", off)
void __fastcall _func_00143935(const int *frame, int zero) {
    int _func_001435DF(...);
    if (frame[3] != zero)
        _func_001435DF(8);
}
#pragma optimize("s", on)
void func_00143943(void) { void __cdecl func_0014387F(int,unsigned char); func_0014387F(1,0); }
#pragma optimize("s", on)
int _func_0014394F(unsigned int size)
{
  extern int _D_0037C090;
  extern int _func_00143691(int);
  extern void _func_0014399F(void);
  extern int __stdcall _func_0010C459(void);
  extern int __stdcall _func_0010D0FD(int, int, unsigned int);
  volatile int result;
  int found;

  if (_D_0037C090 == 3) {
    _func_00143691(4);
    __try {
      found = 0;
    } __finally {
      _func_0014399F();
    }
    if (found) return result;
  }
  result = _func_0010D0FD(_func_0010C459(), 0, size);
  return result;
}
#pragma optimize("", on)
void func_0014399F(void) {
    int func_001435DF(...);
    func_001435DF(4);
}

int _func_001439A8(unsigned int n){extern int _D_0037C090;extern int __stdcall _func_0010C459(void);extern int __stdcall _func_0010DA9F(int,int,int);if(!n)n=1;if(_D_0037C090!=1)n=(n+15)&0xfffffff0;return _func_0010DA9F(_func_0010C459(),0,n);}

int _func_001439CF(unsigned int n,int b){extern int _func_001439A8(...),_func_001461CF(...);for(;;){if(n>0xffffffe0)return 0;int r=_func_001439A8(n);if(r||b==0)return r;if(!_func_001461CF(n))return 0;}}

#pragma optimize("s", on)
void _func_001439FB(unsigned int n){extern int _D_0037BCBC;extern int _func_001439CF(unsigned int,int);_func_001439CF(n,_D_0037BCBC);}
#pragma optimize("", on)
static __declspec(noinline) int func_00143A0D(int value) {
    extern int D_002E8EE0, D_002E8ED8;
    int func_0014167E(...);
    int result;
    if (D_002E8EE0 > 1) result = func_0014167E(value, 4);
    else result = *((unsigned char *)D_002E8ED8 + value * 2) & 4;
    if (!result) value = (value & 0xffffffdf) - 7;
    return value;
}

extern int func_001461EA(void *);
#define READ_CHAR(s) func_00143A3F((unsigned int **)(s))
#pragma optimize("sy", on)
static __declspec(noinline) unsigned int func_00143A3F(unsigned int **p) { if (--((int*)p)[1] >= 0) { unsigned char *c = (unsigned char*)p[0]; unsigned int r = *c; p[0] = (unsigned int*)(c + 1); return r; } return func_001461EA(p); }
#pragma intrinsic(memset)
int _func_00143A55(void* stream, const unsigned char* format, char* arglist)
{
    extern int _D_002E8EE0; extern unsigned short *_D_002E8ED8; extern char _D_002E8EE4;
    extern void (*_D_002E8C18)(int, void*, char*);
    extern int _func_0014167E(int, int); extern int _func_0013FD00(int);
    extern int _func_001462CB(int, void*); extern void _func_001439FB(unsigned int);
    extern void _func_001436BF(void*); extern int _func_00145D57(unsigned short*, const char*, int);
    char floatstring[350];
    unsigned long number;
    unsigned __int64 num64;
    void *pointer = 0;
    void *start;
    unsigned short wch;
    char *scanptr;
    int ch = 0;
    int charcount;
    int comchr;
    int count;
    int started;
    int width;
    int widthset;
    char done;
    char suppress;
    char negative;
    char reject;
    char longone;
    int i64;
    char widechar;
    char fl_wchar_arg;
    char match;
    char *table = 0;
    int malloc_flag = 0;
    unsigned char rngch, last, prevchar;
    char wctemp[2];
    char *argsave;
#define ISX(c,m) (_D_002E8EE0 > 1 ? _func_0014167E(c,m) : (_D_002E8ED8[c] & (m)))
#define INC() (++charcount, READ_CHAR(stream))
#define UNINC(c) do { --charcount; if ((c) != -1) _func_001462CB(c, stream); } while (0)
    table = 0;
    malloc_flag = 0;
    pointer = 0;
    ch = 0;
    match = 0;
    charcount = 0;
    count = 0;
    while (*format) {
        if (ISX(*format, 8)) {
            int skip;
            --charcount;
            do { skip = INC(); } while (_func_0013FD00(skip));
            if (skip != -1) _func_001462CB(skip, stream);
            while (_func_0013FD00(*++format)) ;
            continue;
        }
        if ('%' == *format) {
            number = 0; prevchar = 0; started = 0; widthset = 0; width = 0;
            reject = 0; negative = 0; suppress = 0; done = 0; widechar = 0; fl_wchar_arg = 0;
            longone = 1; i64 = 0;
            while (!done) {
                comchr = *++format;
                if (ISX((unsigned char)comchr, 4)) {
                    ++widthset;
                    width = width * 10 + (comchr - '0');
                } else switch (comchr) {
                    case 'F': case 'N': break;
                    case 'h': --longone; --fl_wchar_arg; break;
                    case 'I':
                        if (format[1] == '6' && format[2] == '4') { format += 2; ++i64; num64 = 0; break; }
                        else if (format[1] == '3' && format[2] == '2') { format += 2; break; }
                        else if (format[1] == 'd' || format[1] == 'i' || format[1] == 'o' || format[1] == 'x' || format[1] == 'X') break;
                        goto unknown;
                    case 'L': ++longone; break;
                    case 'l': ++longone;
                    case 'w': ++fl_wchar_arg; break;
                    case '*': ++suppress; break;
                    default:
unknown:
                        ++done; break;
                }
            }
            if (!suppress) { argsave = arglist; pointer = *(void**)((arglist += 4) - 4); }
            done = 0;
            if (!fl_wchar_arg) {
                if (*format == 'S' || *format == 'C') fl_wchar_arg = 1; else fl_wchar_arg = -1;
            }
            comchr = *format | 0x20;
            if (comchr != 'n') {
                if (comchr != 'c' && comchr != '{') {
                    int skip;
                    do { skip = INC(); } while (_func_0013FD00(skip));
                    ch = skip;
                } else ch = INC();
            }
            if (!widthset || width) {
                switch (comchr) {
                case 'c':
                    if (!widthset) { ++widthset; ++width; }
                    if (fl_wchar_arg > 0) widechar = 1;
                    goto scanit;
                case 's':
                    if (fl_wchar_arg > 0) widechar = 1;
scanit:
                    start = pointer;
                    UNINC(ch);
                    while (!widthset || width--) {
                        ch = INC();
                        if (ch != -1 && ('c' == comchr || ('s' == comchr && !(ch >= 9 && ch <= 13) && ch != ' ') ||
                            ('{' == comchr && ((table[ch >> 3] ^ reject) & (1 << (ch & 7)))))) {
                            if (!suppress) {
                                if (widechar) {
                                    wctemp[0] = (char)ch;
                                    if (_D_002E8ED8[(unsigned char)ch] & 0x8000) wctemp[1] = (char)INC();
                                    _func_00145D57(&wch, wctemp, _D_002E8EE0);
                                    *(unsigned short*)pointer = wch;
                                    pointer = (unsigned short*)pointer + 1;
                                } else {
                                    *(char*)pointer = (char)ch;
                                    pointer = (char*)pointer + 1;
                                }
                            } else start = (char*)start + 1;
                        } else { UNINC(ch); break; }
                    }
                    if (start != pointer) {
                        if (!suppress) {
                            ++count;
                            if ('c' != comchr) { if (widechar) *(unsigned short*)pointer = 0; else *(char*)pointer = 0; }
                        }
                    } else goto error_return;
                    break;
                case '{':
                    if (fl_wchar_arg > 0) widechar = 1;
                    scanptr = (char*)++format;
                    if ('^' == *scanptr) { ++scanptr; --reject; }
                    if (table == 0) {
                        __try { table = (char*)_alloca(32); }
                        __except (1) {
                            table = ((char*(*)(unsigned int))_func_001439FB)(32);
                            if (!table) goto error_return;
                            malloc_flag = 1;
                        }
                    }
                    memset(table, 0, 32);
                    if ('{' == comchr && ']' == *scanptr) { prevchar = ']'; ++scanptr; table[']' >> 3] = 1 << (']' & 7); }
                    while (']' != *scanptr) {
                        rngch = *scanptr++;
                        if ('-' != rngch || !prevchar || ']' == *scanptr) {
                            prevchar = rngch;
                            table[rngch >> 3] |= 1 << (rngch & 7);
                        } else {
                            rngch = *scanptr++;
                            if (prevchar < rngch) last = rngch; else { last = prevchar; prevchar = rngch; }
                            for (rngch = prevchar; rngch <= last; ++rngch) table[rngch >> 3] |= 1 << (rngch & 7);
                            prevchar = 0;
                        }
                    }
                    if (!*scanptr) goto error_return;
                    if ('{' == comchr) format = (const unsigned char*)scanptr;
                    goto scanit;
                case 'i': comchr = 'd';
                case 'x':
                    if ('-' == ch) { ++negative; goto x_incwidth; }
                    else if ('+' == ch) {
x_incwidth:
                        if (!--width && widthset) ++done; else ch = INC();
                    }
                    if ('0' == ch) {
                        if ('x' == (char)(ch = INC()) || 'X' == (char)ch) {
                            ch = INC();
                            if (widthset) { width -= 2; if (width < 1) ++done; }
                            comchr = 'x';
                        } else {
                            ++started;
                            if ('x' != comchr) { if (widthset && !--width) ++done; comchr = 'o'; }
                            else { UNINC(ch); ch = '0'; }
                        }
                    }
                    goto getnum;
                case 'p': longone = 1;
                case 'o': case 'u': case 'd':
                    if ('-' == ch) { ++negative; goto d_incwidth; }
                    else if ('+' == ch) {
d_incwidth:
                        if (!--width && widthset) ++done; else ch = INC();
                    }
getnum:
                    if (i64) {
                        while (!done) {
                            if ('x' == comchr || 'p' == comchr) {
                                if (ISX(ch, 0x80)) { num64 <<= 4; ch = func_00143A0D(ch); } else ++done;
                            } else if (ISX(ch, 4)) {
                                if ('o' == comchr) { if ('8' > ch) num64 <<= 3; else ++done; }
                                else num64 = num64 * 10;
                            } else ++done;
                            if (!done) { ++started; num64 += ch - '0'; if (widthset && !--width) ++done; else ch = INC(); }
                            else UNINC(ch);
                        }
                        if (negative) num64 = (unsigned __int64)(-(__int64)num64);
                    } else {
                        while (!done) {
                            if ('x' == comchr || 'p' == comchr) {
                                if (ISX(ch, 0x80)) { number <<= 4; ch = func_00143A0D(ch); } else ++done;
                            } else if (ISX(ch, 4)) {
                                if ('o' == comchr) { if ('8' > ch) number <<= 3; else ++done; }
                                else number = number * 10;
                            } else ++done;
                            if (!done) { ++started; number += ch - '0'; if (widthset && !--width) ++done; else ch = INC(); }
                            else UNINC(ch);
                        }
                        if (negative) number = (unsigned long)(-(long)number);
                    }
                    if ('F' == comchr) started = 0;
                    if (started) {
                        if (!suppress) {
                            ++count;
assign_num:
                            if (i64) *(unsigned __int64*)pointer = num64;
                            else if (longone) *(long*)pointer = number;
                            else *(short*)pointer = (short)number;
                        }
                    } else goto error_return;
                    break;
                case 'n':
                    number = charcount;
                    if (!suppress) goto assign_num;
                    break;
                case 'e': case 'f': case 'g':
                    scanptr = floatstring;
                    if ('-' == ch) { *scanptr++ = '-'; goto f_incwidth; }
                    else if ('+' == ch) {
f_incwidth:
                        --width; ch = INC();
                    }
                    if (!widthset || width > 349) width = 349;
                    while (ISX(ch, 4) && width--) { ++started; *scanptr++ = (char)ch; ch = INC(); }
                    if (_D_002E8EE4 == (char)ch && width--) {
                        ch = INC(); *scanptr++ = _D_002E8EE4;
                        while (ISX(ch, 4) && width--) { ++started; *scanptr++ = (char)ch; ch = INC(); }
                    }
                    if (started && ('e' == ch || 'E' == ch) && width--) {
                        *scanptr++ = 'e';
                        if ('-' == (ch = INC())) { *scanptr++ = '-'; goto f_incwidth2; }
                        else if ('+' == ch) {
f_incwidth2:
                            if (!width--) ++width; else ch = INC();
                        }
                        while (ISX(ch, 4) && width--) { ++started; *scanptr++ = (char)ch; ch = INC(); }
                    }
                    UNINC(ch);
                    if (started) {
                        if (!suppress) { ++count; *scanptr = 0; _D_002E8C18(longone - 1, pointer, floatstring); }
                    } else goto error_return;
                    break;
                default:
                    if ((int)*format != ch) { UNINC(ch); goto error_return; }
                    --match;
                    if (!suppress) arglist = argsave;
                }
                ++match;
                ++format;
            } else { UNINC(ch); goto error_return; }
        } else {
            if ((int)*format++ != (ch = INC())) { UNINC(ch); goto error_return; }
            if (_D_002E8ED8[(unsigned char)ch] & 0x8000) {
                int ch2;
                if ((int)*format++ != (ch2 = INC())) { UNINC(ch2); UNINC(ch); goto error_return; }
                --charcount;
            }
        }
        if (-1 == ch && ('%' != *format || 'n' != format[1])) break;
    }
error_return:
    if (malloc_flag == 1) _func_001436BF(table);
    if (-1 == ch) return (count || match) ? count : -1;
    return count;
}
unsigned long long __stdcall func_001445E0(unsigned int a,unsigned int b,unsigned int c,unsigned int d) { unsigned long long n=((unsigned long long)b<<32)|a; unsigned long long den=((unsigned long long)d<<32)|c; return n/den; }

