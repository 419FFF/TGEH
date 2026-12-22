/* _func_00143A55: the closest attempt so far, 88.2% match, by deep-permuter; it belongs in src/auto/text_00143780.cpp */

int _func_00143A55(void* stream, const unsigned char* format, char* arglist)
{
    extern void (*_D_002E8C18)(int, char*, char*);
    extern int _D_002E8EE0; extern unsigned short *_D_002E8ED8; extern char _D_002E8EE4;
    extern int _func_0014167E(int, int); extern int _func_0013FD00(int);
    extern void _func_001436BF(void*); extern int _func_00145D57(unsigned short*, const char*, int);
    extern unsigned int __fastcall func_00143A3F(void*, void*); extern unsigned int __fastcall func_00143A0D(unsigned int);
    extern void _func_001462CB(int, void*); extern void _func_001439FB(unsigned int);
    char floatstring[351];
    char *table = 0; int malloc_flag = 0;
    void *pointer = 0; void *start; char *argsave;
    unsigned long number; unsigned __int64 num64;
    int started; int width; int widthset; 
    int ch = 0; char count = 0; int charcount = 0; int comchr; int done_flag = 0;
    char prevchar; char done; char suppress; char longone; char reject; char negative; char fl_wchar_arg;
    int i64; unsigned char rngch, last;
    char *scanptr; char wctemp[2]; unsigned short wch;
#define ISX(c,m) (_D_002E8EE0 > 1 ? _func_0014167E(c,m) : (_D_002E8ED8[c] & (m)))
#define INC() (++charcount, func_00143A3F(0, stream))
#define UNINC(c) do { --charcount; if ((c) != -1) _func_001462CB(c, stream); } while (0)
    while (*format) {
        if (ISX(*format, 8)) {
            --charcount;
            while (_func_0013FD00(ch = INC())) ;
            if (ch != -1) _func_001462CB(ch, stream);
            while (_func_0013FD00(*++format)) ;
        }
        if ('%' == *format) {
            number = 0; prevchar = 0; started = 0; widthset = 0; width = 0;
            reject = 0; negative = 0; suppress = 0; done = 0; fl_wchar_arg = 0;
            longone = 1; i64 = 0;
            while (!done) {
                comchr = *++format;
                if (ISX((unsigned char)comchr, 4)) {
                    ++widthset; width = width * 10 + (comchr - '0');
                } else switch (comchr) {
                    case 'F': case 'N': break;
                    case 'h': --longone; --fl_wchar_arg; break;
                    case 'I':
                        if (format[1] == '6' && format[2] == '4') { format += 2; ++i64; num64 = 0; break; }
                        else if (format[1] == '3' && format[2] == '2') { format += 2; break; }
                        else if (format[1] == 'd' || format[1] == 'i' || format[1] == 'o' || format[1] == 'x' || format[1] == 'X') break;
                    default: ++done; break;
                    case 'L': ++longone; break;
                    case 'l': ++longone;
                    case 'w': ++fl_wchar_arg; break;
                    case '*': ++suppress; break;
                }
            }
            if (suppress == 0) { argsave = arglist; pointer = *(void**)((arglist += 4) - 4); }
            done = 0;
            if (!fl_wchar_arg) {
                if (*format == 'S' || *format == 'C') fl_wchar_arg = 1; else fl_wchar_arg = -1;
            }
            register comchr = *format | 0x20;
            if (comchr != 'n') {
                if (comchr != 'c' && comchr != '{') while (_func_0013FD00(ch = INC())) ;
                else ch = INC();
            }
            if (!widthset || width) {
                switch (comchr) {
                case 'c':
                    if (widthset == 0) { ++widthset; ++width; }
                    if (fl_wchar_arg > 0) reject = 1;
                    goto scanit;
                case 's':
                    if (fl_wchar_arg > 0) reject = 1;
                    goto scanit;
                case '{':
                    if (fl_wchar_arg > 0) reject = 1;
                    scanptr = (char*)++format;
                    if ('^' == *scanptr) { ++scanptr; --negative; }
                    if (table == 0) {
                        __try { table = (char*)_alloca(32); }
                        __except (1) { table = ((char*(*)(unsigned int))_func_001439FB)(32); if (!table) goto error_return; malloc_flag = 1; }
                    }
                    memset(table, 0, 32);
                    if ('{' == comchr && ']' == *scanptr) { prevchar = ']'; ++scanptr; table[']' >> 3] = 1 << (']' & 7); }
                    while (']' != *scanptr) {
                        rngch = *scanptr++;
                        if ('-' != rngch || !prevchar || ']' == *scanptr) table[(unsigned char)(prevchar = rngch) >> 3] |= 1 << (rngch & 7);
                        else {
                            rngch = *++scanptr;
                            if ((unsigned char)prevchar < rngch) last = rngch; else { last = prevchar; prevchar = rngch; }
                            for (rngch = prevchar; rngch <= last; ++rngch) table[rngch >> 3] |= 1 << (rngch & 7);
                            prevchar = 0;
                        }
                    }
                    if (!*scanptr) goto error_return;
                    if ('{' == comchr) format = (const unsigned char*)scanptr;
scanit:
                    start = pointer;
                    UNINC(ch);
                    while (!widthset || width--) {
                        ch = INC();
                        if (ch != -1 && ('c' == comchr || ('s' == comchr && !(ch >= 9 && ch <= 13) && ch != ' ') ||
                            ('{' == comchr && ((table[ch >> 3] ^ negative) & (1 << (ch & 7)))))) {
                            if (!suppress) {
                                if (reject) {
                                    wctemp[0] = (char)ch;
                                    if (_D_002E8ED8[(unsigned char)ch] & 0x8000) { wctemp[1] = (char)INC(); }
                                    _func_00145D57(&wch, wctemp, _D_002E8EE0);
                                    *(unsigned short*)pointer = wch; pointer = (unsigned short*)pointer + 1;
                                } else { *(char*)pointer = (char)ch; pointer = (char*)pointer + 1; }
                            } else start = (char*)start + 1;
                        } else { UNINC(ch); break; }
                    }
                    if (start != pointer) {
                        if (!suppress) {
                            count++;
                            if ('c' != comchr) { if (reject) *(unsigned short*)pointer = 0; else *(char*)pointer = 0; }
                        }
                    } else goto error_return;
                    break;
                case 'i': comchr = 'd';
                case 'x':
                    if ('-' == ch) ++negative;
                    else if ('+' == ch) { if (!--width && widthset) ++done; else ch = INC(); }
                    if ('0' == ch) {
                        if ('x' == (char)(ch = INC()) || 'X' == (char)ch) { ch = INC(); if (widthset) { width -= 2; if (width < 1) ++done; } comchr = 'x'; }
                        else { started = 1; if ('x' != comchr) { if (widthset && !--width) ++done; comchr = 'o'; } else { UNINC(ch); ch = '0'; } }
                    }
                    goto getnum;
                case 'p': longone = 1;
                case 'o': case 'u': case 'd':
                    if ('-' == ch) negative++;
                    else if ('+' == ch) { if (!--width && widthset) ++done; else ch = INC(); }
getnum:
                    if (i64) {
                        while (!done) {
                            if ('x' == comchr || 'p' == comchr) {
                                if (ISX(ch, 0x80)) { num64 <<= 4; ch = func_00143A0D(ch); } else ++done;
                            } else if (ISX(ch, 4)) {
                                if ('o' == comchr) { if ('8' > ch) num64 <<= 3; else ++done; }
                                else num64 = num64 * 10;
                            } else done++;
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
                            ++done_flag;
assign_num:
                            if (i64) *(unsigned __int64*)pointer = num64;
                            else if (longone) *(long*)pointer = number;
                            else *(short*)pointer = number;
                        }
                    } else goto error_return;
                    break;
                case 'n':
                    number = charcount;
                    if (suppress == 0) goto assign_num;
                    break;
                case 'e': case 'f': case 'g':
                    scanptr = floatstring;
                    if ('-' == ch) { *scanptr++ = '-'; goto f_incwidth; }
                    else if ('+' == ch) {
f_incwidth:             --width; ch = INC();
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
f_incwidth2:                if (!width--) ++width; else ch = INC();
                        }
                        while (ISX(ch, 4) && width--) { ++started; *scanptr++ = (char)ch; ch = INC(); }
                    }
                    UNINC(ch);
                    if (started) {
                        if (!suppress) { ++done_flag; *scanptr = 0; _D_002E8C18(longone - 1, (char*)pointer, floatstring); }
                    } else goto error_return;
                    break;
                default:
                    if ((int)*format != ch) { UNINC(ch); goto error_return; }
                    --count;
                    if (!suppress) arglist = argsave;
                }
                count++;
                ++format;
            } else { UNINC(ch); goto error_return; }
        } else {
            if ((int)*format++ != (ch = INC())) { UNINC(ch); goto error_return; }
            if (_D_002E8ED8[(unsigned char)ch] & 0x8000) {
                ++charcount;
                if ((int)*format++ != (ch = func_00143A3F(0, stream))) { UNINC((u32)ch); --charcount; goto error_return; }
                --charcount;
            }
        }
        if (-1 == ch && ('%' != *format || 'n' != format[1])) break;
    }
error_return:
    if (malloc_flag == 1) _func_001436BF(table);
    if (-1 == ch) return (done_flag || count) ? done_flag : -1;
    return done_flag;
}
