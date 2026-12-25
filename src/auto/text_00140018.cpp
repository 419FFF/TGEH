/* 21 functions from 0x00140018 to 0x00140F69, found by Ghidra. */
#include "common.h"
struct STRFLT_0014054B { int sign; int decpt; int flag; char *mantissa; };

void func_00140018(void)
{
  volatile unsigned short new_var;
 new_var = 0; do { for (;;) { } } while (new_var);
}

double __cdecl func_0014001E(double x, double y) {
    double __cdecl func_00140040(double, double);
    return func_00140040(y, x);
}

#pragma optimize("y", on)
void __fastcall func_00140037(int context, int unused, int a, int b, int record) {
    __declspec(noreturn) void __fastcall func_00142BE5(int, int *);
    func_00142BE5(context, &record);
}
#pragma optimize("", on)
double _func_00140040(double x)
{
    extern double log(double);
    return log(x) * 1.4426950408889634;
}

extern double _D_002E8C04;
int __cdecl func_00140205(void) { return 0; }

void _func_0014022D(char *s)
{
    extern int _D_002E8EE0; extern unsigned char *_D_002E8ED8; extern unsigned char _D_002E8EE4;
    extern int _func_0014169F(int); extern int _func_0014167E(int,int);
    int r;
    char ch, next;
    if (_func_0014169F(*s) != 0x65) {
        do {
            ++s;
            if (_D_002E8EE0 > 1) r = _func_0014167E(*s, 4);
            else r = _D_002E8ED8[*s * 2] & 4;
        } while (r != 0);
    }
    ch = *s;
    *s++ = _D_002E8EE4;
    do {
        next = *s;
        *s = ch;
        ch = next;
    } while (*s++);
}

int _func_00140285(char *p)
{
  int new_var;
  char new_var2;
  extern unsigned char _D_002E8EE4;
  extern double _D_001DF1B0;
  char c;
  char *q;
  while ((c = *p) != 0)
  {
    new_var2 = c;
    if (new_var2 == ((char) _D_002E8EE4))
    {
      break;
    }
    p++;
    if (0)
    {
      if (1)
      {
      }
      if (1)
      {
      }
      if (1)
      {
      }
    }
  }

  if ((*(p++)) != 0)
  {
    while ((((c = *p) != 0) && (c != 'e')) && (c != 'E'))
    {
      p++;
    }

    q = p--;
    while ((*p) == '0')
    {
      p--;
    }

    if ((*p) == ((char) _D_002E8EE4))
    {
      p--;
    }
    do
    {
      c = *q;
      p++;
      q++;
      *p = c;
    }
    while (c);
  }
  _D_001DF1B0 = _D_001DF1B0;
  new_var = (((*((double *) p)) + 1) + 1) <= (_D_001DF1B0 - -1);
  return new_var;
}

extern double D_001DF1B0;
#pragma optimize("p", on)
int func_001402D0(double *p) { return !(*p < D_001DF1B0); }
extern void func_00144D4A(void *, unsigned int);
extern void func_00144D77(void *, unsigned int);
void func_001402EA(int input, int *out, unsigned int arg)
{
    int local[2];
    if (input) {
        func_00144D4A(local, arg);
        out[0] = local[0];
        out[1] = local[1];
    } else {
        func_00144D77(&input, arg);
        *out = input;
    }
}

extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
static __declspec(noinline) void _func_00140328(char *p, int offset)
{
    int _func_0013EB10(...);
    if (offset) {
        _func_0013EB10(p + offset, p, strlen(p) + 1);
    }
}
extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
static __declspec(noinline) char *_func_0014034B(STRFLT_0014054B *pflt, char *buf, int ndec, int caps, char g_fmt)
{
  extern char D_002E8EE4;
  char *p;
  int exp;
  if (g_fmt)
    _func_00140328(buf + (pflt->sign == '-'), ndec > 0);
  p = buf;
  if (pflt->sign == '-')
    *p++ = '-';
  if (ndec > 0) {
    *p = *(p + 1);
    *(++p) = D_002E8EE4;
  }
  p = strcpy(p + ndec + (!g_fmt), "e+000");
  if (caps)
    *p = 'E';
  p++;
  if (*pflt->mantissa != '0') {
    exp = pflt->decpt - 1;
    if (exp < 0) {
      exp = -exp;
      *p = '-';
    }
    p++;
    if (exp >= 100) {
      *p += (char)(exp / 100);
      exp %= 100;
    }
    p++;
    if (exp >= 10) {
      *p += (char)(exp / 10);
      exp %= 10;
    }
    p[1] += (char)exp;
  }
  return buf;
}
int _func_001403F4(int *p, int width, int prec, int mode)
{
    extern int _func_00144EDD(int, int, int *, char *);
    extern int _func_00144DA4(int, int, int *);
    char temp[24];
    int f[4];
    _func_00144EDD(p[0], p[1], f, temp);
    _func_00144DA4((prec > 0) + (f[0] == 0x2d) + width, prec + 1, f);
    _func_0014034B((STRFLT_0014054B *)f, (char *)width, prec, mode, 0);
    return width;
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
static __declspec(noinline) char *func_00140452(int *pflt, char *buf, int ndec, char g_fmt)
{
  extern char D_002E8EE4;
  char *p;
  int decpt = pflt[1] - 1;
  if (g_fmt && decpt == ndec) {
    p = buf + (pflt[0] == '-') + decpt;
    p[0] = '0';
    p[1] = 0;
  }
  p = buf;
  if (pflt[0] == '-') {
    *p++ = '-';
  }
  if (pflt[1] <= 0) {
    _func_00140328(p, 1);
    *p++ = '0';
  } else {
    p += pflt[1];
  }
  if (ndec > 0) {
    _func_00140328(p, 1);
    *p++ = D_002E8EE4;
    if (pflt[1] < 0) {
      int n = -pflt[1];
      if (g_fmt || ndec >= n)
        ndec = n;
      _func_00140328(p, ndec);
      memset(p, '0', ndec);
    }
  }
  return buf;
}
extern int func_00144EDD(int, int, int *, char *);
extern int func_00144DA4(int, int, int *);
extern int func_00140452(int, int, int);
int func_001404F9(int *p, int width, int prec)
{
    char temp[24];
    int f[4];
    func_00144EDD(p[0], p[1], f, temp);
    func_00144DA4((f[0] == 0x2d) + width, f[1] + prec, f);
    func_00140452(f, (char *)width, prec, 0);
    return width;
}

void func_0014054B(unsigned int *p, char *a, int b, int d)
{
    int func_00144EDD(...); int func_00144DA4(...);
    struct STRFLT_0014054B flt;
    char buf[24];
    int magnitude;
    char rounded;
    char *s;
    func_00144EDD(p[0], p[1], &flt, buf);
    magnitude = flt.decpt - 1;
    s = a + (flt.sign == '-');
    func_00144DA4(s, b, &flt);
    rounded = magnitude < flt.decpt - 1;
    magnitude = flt.decpt - 1;
    if (magnitude < -4 || magnitude >= b) {
        _func_0014034B(&flt, a, b, d, 1);
    } else {
        if (rounded) {
            while (*s++) ;
            s[-2] = 0;
        }
        func_00140452((int *)&flt, a, b, 1);
    }
}

void func_001405D8(int a,int b,volatile int c,int d,int e){int func_001403F4(...);int func_001404F9(...);int func_0014054B(...);if(c==0x65||c==0x45){func_0014054B(a,b,d,e);return;}if(c==0x66){func_001404F9(a,b,d);return;}func_001403F4(a,b,d,e);}

#pragma optimize("s", on)
void _func_00140629(void) { extern int _D_00010000; extern int _func_0014509D(int,int); _func_0014509D((int)&_D_00010000,196608); }

int _func_0014063B(int ch, int *str) {
    extern int _D_002E8C78;
    extern int _D_002E8C98;
    extern int _D_002E92A0;
    extern int *_D_0037C300[];
    int _func_001454AF(int);
    void _func_0014546B(int *);
    int _func_001453C0(int, void *, int);
    int _func_00145125(int, int, int);
    int *stream;
    int fh;
    int flag;
    int written;
    int charcount;
    char *base;
    char *p;

    stream = str;
    fh = stream[4];
    flag = stream[3];
    if (!(flag & 0x82) || (flag & 0x40)) {
        stream[3] = flag | 0x20;
        return -1;
    }
    if (flag & 1) {
        stream[1] = 0;
        if (!(flag & 0x10)) {
            stream[3] = flag | 0x20;
            return -1;
        }
        stream[0] = stream[2];
        stream[3] = flag & ~1;
    }
    flag = stream[3];
    stream[1] = 0;
    written = 0;
    flag = (flag & ~0x10) | 2;
    stream[3] = flag;
    if (!(flag & 0x10c) && ((stream != (int *)&_D_002E8C78 && stream != (int *)&_D_002E8C98) || !_func_001454AF(fh)))
        _func_0014546B(stream);
    if (stream[3] & 0x108) {
        base = (char *)stream[2];
        charcount = (char *)stream[0] - base;
        stream[0] = (int)(base + 1);
        stream[1] = stream[6] - 1;
        if (charcount > 0) {
            written = _func_001453C0(fh, base, charcount);
        } else {
            if (fh != -1)
                p = (char *)_D_0037C300[fh >> 5] + (fh & 0x1f) * 40;
            else
                p = (char *)&_D_002E92A0;
            if (p[4] & 0x20)
                _func_00145125(fh, 0, 2);
        }
        *(unsigned char *)stream[2] = (unsigned char)ch;
    } else {
        charcount = 1;
        written = _func_001453C0(fh, &ch, charcount);
    }
    if (written != charcount) {
        stream[3] |= 0x20;
        return -1;
    }
    return ch & 0xff;
}
#pragma optimize("", on)

extern "C" int func_0014063B(int c, void *p);
/* printf's engine in the C runtime (_output) and its three output helpers. */
struct OutStream { char *ptr; int cnt; char *base; int flag; };
struct CountedString { short length; short maximum; char *buffer; };
struct DoubleBits { double x; };

enum {
    FL_SIGN = 0x1, FL_SIGNSP = 0x2, FL_LEFT = 0x4, FL_LEADZERO = 0x8,
    FL_LONG = 0x10, FL_SHORT = 0x20, FL_SIGNED = 0x40, FL_ALTERNATE = 0x80,
    FL_NEGATIVE = 0x100, FL_FORCEOCTAL = 0x200, FL_WIDECHAR = 0x800, FL_I64 = 0x8000
};
enum { ST_NORMAL, ST_PERCENT, ST_FLAG, ST_WIDTH, ST_DOT, ST_PRECIS, ST_SIZE, ST_TYPE };

#pragma optimize("sy", on)
static __declspec(noinline) void func_00140754(char ch, OutStream *stream, int *written)
{
    int r;
    if ((stream->flag & 0x40) && stream->base == 0) {
        ++*written;
        return;
    }
    if (--stream->cnt >= 0)
        r = 0xff & (*stream->ptr++ = ch);
    else
        r = func_0014063B(ch, stream);
    if (r == -1)
        *written = -1;
    else
        ++*written;
}

static __declspec(noinline) void func_00140787(char ch, int count, OutStream *stream, int *written)
{
    while (count-- > 0) {
        func_00140754(ch, stream, written);
        if (*written == -1)
            break;
    }
}

static __declspec(noinline) void func_001407AB(const char *text, int count, OutStream *stream, int *written)
{
    if ((stream->flag & 0x40) && stream->base == 0) {
        *written += count;
        return;
    }
    while (count-- > 0) {
        func_00140754(*text++, stream, written);
        if (*written == -1)
            break;
    }
}

int func_001407E2(OutStream *stream, const char *format, char *args)
{
    extern const char D_001E1B10[], D_001E1B30[];
    extern char D_001E1B8C[];
    extern unsigned short D_001E1B94[];
    extern unsigned short *D_002E8ED8;
    extern void (__cdecl *D_002E8C10)(DoubleBits *, char *, int, int, int);
    extern void (__cdecl *D_002E8C14)(char *);
    extern void (__cdecl *D_002E8C1C)(char *);
    void *func_001439FB(unsigned int);
    void func_001436BF(void *);
    int func_001454D9(char *, short);
    int func_001454D9(char *, unsigned short);

    int hexadd;
    char ch;
    int flags;
    int state;
    int chclass;
    int radix;
    int charsout;
    int fldwidth;
    int precision;
    char prefix[2];
    int prefixlen;
    int capexp;
    int no_output;
    union { char *sz; unsigned short *wz; } text;
    int textlen;
    union { char sz[512]; unsigned short wz[256]; } buffer;
    int bufferiswide;
    char *heapbuf;

    textlen = 0;
    charsout = 0;
    heapbuf = 0;
    state = ST_NORMAL;

    while ((ch = *format++) != '\0' && charsout >= 0) {
        chclass = (ch < ' ' || ch > 'x') ? 0 : D_001E1B10[ch] & 0xf;
        state = D_001E1B30[chclass * 8 + state] >> 4;
        switch (state) {
        case ST_PERCENT:
            prefixlen = fldwidth = no_output = capexp = 0;
            flags = 0;
            precision = -1;
            bufferiswide = 0;
            break;
        case ST_FLAG:
            switch (ch) {
            case '-': flags |= FL_LEFT; break;
            case '+': flags |= FL_SIGN; break;
            case ' ': flags |= FL_SIGNSP; break;
            case '#': flags |= FL_ALTERNATE; break;
            case '0': flags |= FL_LEADZERO; break;
            }
            break;
        case ST_WIDTH:
            if (ch == '*') {
                fldwidth = *(int *)((args += 4) - 4);
                if (fldwidth < 0) {
                    flags |= FL_LEFT;
                    fldwidth = -fldwidth;
                }
            } else
                fldwidth = fldwidth * 10 + (ch - '0');
            break;
        case ST_DOT:
            precision = 0;
            break;
        case ST_PRECIS:
            if (ch == '*') {
                precision = *(int *)((args += 4) - 4);
                if (precision < 0)
                    precision = -1;
            } else
                precision = precision * 10 + (ch - '0');
            break;
        case ST_SIZE:
            switch (ch) {
            case 'l': flags |= FL_LONG; continue;
            case 'I':
                if (format[0] == '6' && format[1] == '4') {
                    format += 2;
                    flags |= FL_I64;
                    continue;
                }
                if (format[0] == '3' && format[1] == '2') {
                    format += 2;
                    flags &= ~FL_I64;
                    continue;
                }
                if (format[0] == 'd' || format[0] == 'i' || format[0] == 'o' ||
                    format[0] == 'u' || format[0] == 'x' || format[0] == 'X')
                    continue;
                state = ST_NORMAL;
                break;
            case 'h': flags |= FL_SHORT; continue;
            case 'w': flags |= FL_WIDECHAR; continue;
            default: continue;
            }
            /* a plain 'I' is ordinary text: fall through */
        case ST_NORMAL:
            bufferiswide = 0;
            if (D_002E8ED8[(unsigned char)ch] & 0x8000) {
                func_00140754(ch, stream, &charsout);
                ch = *format++;
            }
            func_00140754(ch, stream, &charsout);
            break;
        case ST_TYPE:
            switch (ch) {
            case 'C':
                if (!(flags & (FL_SHORT | FL_LONG | FL_WIDECHAR)))
                    flags |= FL_WIDECHAR;
            case 'c':
                if (flags & (FL_LONG | FL_WIDECHAR)) {
                    textlen = func_001454D9(buffer.sz, *(short *)((args += 4) - 4));
                    if (textlen < 0)
                        no_output = 1;
                } else {
                    buffer.sz[0] = (char)*(short *)((args += 4) - 4);
                    textlen = 1;
                }
                text.sz = buffer.sz;
                break;
            case 'Z': {
                CountedString *str = *(CountedString **)((args += 4) - 4);
                if (str == 0 || str->buffer == 0) {
                    text.sz = D_001E1B8C;
                    textlen = strlen(text.sz);
                } else if (flags & FL_WIDECHAR) {
                    text.sz = str->buffer;
                    textlen = str->length / 2;
                    bufferiswide = 1;
                } else {
                    bufferiswide = 0;
                    text.sz = str->buffer;
                    textlen = str->length;
                }
                break;
            }
            case 'S':
                if (!(flags & (FL_SHORT | FL_LONG | FL_WIDECHAR)))
                    flags |= FL_WIDECHAR;
            case 's': {
                int i = (precision == -1) ? 0x7fffffff : precision;
                text.sz = *(char **)((args += 4) - 4);
                if (flags & (FL_LONG | FL_WIDECHAR)) {
                    unsigned short *pwch;
                    if (text.wz == 0)
                        text.wz = D_001E1B94;
                    bufferiswide = 1;
                    pwch = text.wz;
                    while (i-- && *pwch)
                        ++pwch;
                    textlen = pwch - text.wz;
                } else {
                    char *p;
                    if (text.sz == 0)
                        text.sz = D_001E1B8C;
                    p = text.sz;
                    while (i-- && *p)
                        ++p;
                    textlen = p - text.sz;
                }
                break;
            }
            case 'n': {
                void *p = *(void **)((args += 4) - 4);
                if (flags & FL_SHORT)
                    *(short *)p = (short)charsout;
                else
                    *(int *)p = charsout;
                no_output = 1;
                break;
            }
            case 'E':
            case 'G':
                capexp = 1;
                ch += 'a' - 'A';
            case 'e':
            case 'f':
            case 'g': {
                DoubleBits value;
                flags |= FL_SIGNED;
                text.sz = buffer.sz;
                if (precision < 0)
                    precision = 6;
                else if (precision == 0 && ch == 'g')
                    precision = 1;
                else {
                    if (precision > 512)
                        precision = 512;
                    if (precision > 163) {
                        heapbuf = (char *)func_001439FB(precision + 349);
                        if (heapbuf != 0)
                            text.sz = heapbuf;
                        else
                            precision = 163;
                    }
                }
                value = *(DoubleBits *)((args += 8) - 8);
                D_002E8C10(&value, text.sz, ch, precision, capexp);
                if ((flags & FL_ALTERNATE) && precision == 0)
                    D_002E8C1C(text.sz);
                if (ch == 'g' && !(flags & FL_ALTERNATE))
                    D_002E8C14(text.sz);
                if (*text.sz == '-') {
                    flags |= FL_NEGATIVE;
                    ++text.sz;
                }
                textlen = strlen(text.sz);
                break;
            }
            case 'd':
            case 'i':
                flags |= FL_SIGNED;
            case 'u':
                radix = 10;
                /* the other radixes join here; a goto label would cut the function's symbol */
                if (0) {
            case 'p':
                    precision = 8;
            case 'X':
                    hexadd = 'A' - '9' - 1;
                    if (0) {
            case 'x':
                        hexadd = 'a' - '9' - 1;
                    }
                    radix = 16;
                    if (flags & FL_ALTERNATE) {
                        prefix[0] = '0';
                        prefix[1] = (char)('x' - 'a' + '9' + 1 + hexadd);
                        prefixlen = 2;
                    }
                    if (0) {
            case 'o':
                        radix = 8;
                        if (flags & FL_ALTERNATE)
                            flags |= FL_FORCEOCTAL;
                    }
                }
                {
                    unsigned __int64 number;
                    int digit;
                    __int64 l;
                    if (flags & FL_I64)
                        l = *(__int64 *)((args += 8) - 8);
                    else if (flags & FL_SHORT) {
                        if (flags & FL_SIGNED)
                            l = *(short *)((args += 4) - 4);
                        else
                            l = *(unsigned short *)((args += 4) - 4);
                    } else {
                        if (flags & FL_SIGNED)
                            l = *(int *)((args += 4) - 4);
                        else
                            l = *(unsigned int *)((args += 4) - 4);
                    }
                    if ((flags & FL_SIGNED) && l < 0) {
                        number = -l;
                        flags |= FL_NEGATIVE;
                    } else
                        number = l;
                    if ((flags & FL_I64) == 0)
                        number &= 0xffffffff;
                    if (precision < 0)
                        precision = 1;
                    else {
                        flags &= ~FL_LEADZERO;
                        if (precision > 512)
                            precision = 512;
                    }
                    if (number == 0)
                        prefixlen = 0;
                    text.sz = &buffer.sz[511];
                    while (precision-- > 0 || number != 0) {
                        digit = (int)(number % radix) + '0';
                        number /= radix;
                        if (digit > '9')
                            digit += hexadd;
                        *text.sz-- = (char)digit;
                    }
                    textlen = (int)(&buffer.sz[511] - text.sz);
                    ++text.sz;
                    if ((flags & FL_FORCEOCTAL) && (text.sz[0] != '0' || textlen == 0)) {
                        *--text.sz = '0';
                        ++textlen;
                    }
                }
                break;
            }
            if (!no_output) {
                int padding;
                if (flags & FL_SIGNED) {
                    if (flags & FL_NEGATIVE) {
                        prefix[0] = '-';
                        prefixlen = 1;
                    } else if (flags & FL_SIGN) {
                        prefix[0] = '+';
                        prefixlen = 1;
                    } else if (flags & FL_SIGNSP) {
                        prefix[0] = ' ';
                        prefixlen = 1;
                    }
                }
                padding = fldwidth - textlen - prefixlen;
                if (!(flags & (FL_LEFT | FL_LEADZERO)))
                    func_00140787(' ', padding, stream, &charsout);
                func_001407AB(prefix, prefixlen, stream, &charsout);
                if ((flags & FL_LEADZERO) && !(flags & FL_LEFT))
                    func_00140787('0', padding, stream, &charsout);
                if (bufferiswide && textlen > 0) {
                    unsigned short *p;
                    int retval, count;
                    char mbuf[6];
                    p = text.wz;
                    count = textlen;
                    while (count--) {
                        retval = func_001454D9(mbuf, *p++);
                        if (retval <= 0)
                            break;
                        func_001407AB(mbuf, retval, stream, &charsout);
                    }
                } else
                    func_001407AB(text.sz, textlen, stream, &charsout);
                if (flags & FL_LEFT)
                    func_00140787(' ', padding, stream, &charsout);
            }
            if (heapbuf) {
                func_001436BF(heapbuf);
                heapbuf = 0;
            }
            break;
        }
    }
    return charsout;
}
#pragma optimize("", on)
