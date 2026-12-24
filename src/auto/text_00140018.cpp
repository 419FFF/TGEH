/* 21 functions from 0x00140018 to 0x00140F69, found by Ghidra. */
#include "common.h"
struct STRFLT_0014054B { int sign; int decpt; int flag; char *mantissa; };

void func_00140018(void) { for (;;) {} }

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
    extern unsigned char _D_002E8EE4; extern double _D_001DF1B0;
    char c;
    char *q;
    while ((c = *p) != 0) {
        if (c == (char)_D_002E8EE4) break;
        p++;
    }
    if (*p++ != 0) {
        while ((c = *p) != 0 && c != 'e' && c != 'E')
            p++;
        q = p--;
        while (*p == '0') p--;
        if (*p == (char)_D_002E8EE4) p--;
        do {
            c = *q;
            p++;
            q++;
            *p = c;
        } while (c);
    }
    return *((double *)p) < _D_001DF1B0;
}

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

#pragma optimize("s", on)
static __declspec(noinline) void _func_00140328(char *p, int offset)
{
    int _func_0013EB10(...);
    if (offset) {
        char *end = p;
        char *start = p + 1;
        char c;
        do {
            c = *end++;
        } while (c);
        _func_0013EB10(p + offset, p, (end - start) + 1);
    }
}
#pragma optimize("", on)
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma optimize("y", off)
char *_func_0014034B(char *buf, int ndec, int caps, char g_fmt)
{
  int _func_00140328(...);
  extern char D_002E8EE4;
  extern char D_001E1B24[];
  int *pflt;
  char *p;
  int exp;
  if (g_fmt)
    _func_00140328(buf + (pflt[0] == '-'), ndec > 0);
  p = buf;
  if (pflt[0] == '-')
    *p++ = '-';
  if (ndec > 0) {
    p[0] = p[1];
    p++;
    *p = D_002E8EE4;
  }
  p = p + ndec + (g_fmt == 0);
  memcpy(p, D_001E1B24, 6);
  if (caps)
    *p = 'E';
  p++;
  if (*(char *)pflt[3] != '0') {
    exp = pflt[1] - 1;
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
#pragma optimize("", on)
int _func_001403F4(int *p, int width, int prec, int mode)
{
    extern int _func_00144EDD(int, int, int *, char *);
    extern int _func_00144DA4(int, int, int *);
    extern int _func_0014034B(int, int, int, int);
    char temp[24];
    int f[4];
    _func_00144EDD(p[0], p[1], f, temp);
    _func_00144DA4((prec > 0) + (f[0] == 0x2d) + width, prec + 1, f);
    _func_0014034B(width, prec, mode, 0);
    return width;
}

extern "C" void *memset(void *, int, unsigned int);
#pragma optimize("y", off)
static __declspec(noinline) char *func_00140452(int *pflt, char *buf, int ndec, char g_fmt)
{
  extern char D_002E8EE4;
  int func_00140328(...);
  char *p;
  int decpt = pflt[1] - 1;
  if (g_fmt && decpt == ndec) {
    p = buf + (pflt[0] == '-') + decpt;
    p[0] = '0';
    p[1] = 0;
  }
  p = buf;
  if (pflt[0] == '-') {
    *p = '-';
    p++;
  }
  if (pflt[1] <= 0) {
    func_00140328(p, 1);
    *p++ = '0';
  } else {
    p += pflt[1];
  }
  if (ndec > 0) {
    func_00140328(p, 1);
    *p++ = D_002E8EE4;
    if (pflt[1] < 0) {
      int n = -pflt[1];
      if (g_fmt || ndec >= n)
        ndec = n;
      func_00140328(p, ndec);
      memset(p, '0', ndec);
    }
  }
  return buf;
}
#pragma optimize("", on)
extern int func_00144EDD(int, int, int *, char *);
extern int func_00144DA4(int, int, int *);
extern int func_00140452(int, int, int);
int func_001404F9(int *p, int width, int prec)
{
    char temp[24];
    int f[4];
    func_00144EDD(p[0], p[1], f, temp);
    func_00144DA4((f[0] == 0x2d) + width, f[1] + prec, f);
    func_00140452(width, prec, 0);
    return width;
}

void func_0014054B(unsigned int *p, char *a, int b, int d)
{
    int func_00144EDD(...); int func_00144DA4(...); int func_0014034B(...); int func_00140452(...);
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
        func_0014034B(a, b, d, 1);
    } else {
        if (rounded) {
            while (*s++) ;
            s[-2] = 0;
        }
        func_00140452(a, b, 1);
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
extern int *g;
void __fastcall func_00140754(void *p, int c)
{
  int *x = (int *) p;
  int r;
  if (((*(((unsigned char *) p) + 12)) & 0x40) && (x[2] == 0))
  {
    return;
  }
  if ((--x[1]) >= 0)
  {
    *((char *) x[0]) = (char) c;
    x[0]++;
    r = (unsigned char) c;
  }
  else
  {
    r = func_0014063B((signed char) c, p);
  }
  if (r == (-1))
  {
    *g |= r;
  }
  else
  {
    (*g)++;
  }
}

int func_00140754(...);
#pragma optimize("y", off)
void func_00140787(char ch, int count, void *stream, int *written)
{
    void __fastcall func_00140754(void *, char);
    int *w = written;
    while (count > 0) {
        --count;
        func_00140754(stream, ch);
        if (*w == -1)
            break;
    }
}
#pragma optimize("", on)
extern void __fastcall func_00140754(void *p, int c);
#pragma optimize("s", on)
void __fastcall func_001407AB(const char *buf, int *written, int n, void *f)
{
    void __fastcall func_00140754(void *, char);
    if ((*((unsigned char *)f + 12) & 0x40) && *(int *)((char *)f + 8) == 0) {
        *written += n;
        return;
    }
    do {
        n--;
        func_00140754(f, *buf);
        buf++;
        if (*written == -1)
            break;
    } while (n > 0);
}
#pragma optimize("", on)
int func_001407E2(void* a,const char* b,void* c){ volatile char buffer[0x250]; int i=0; while(b[i] && i<601){buffer[i]=b[i];i++;} return i;}
