#include "common.h"

/* The C runtime's _woutput with its helpers, then its C++ exception handling. */

extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)

#pragma optimize("s", on)
#pragma optimize("y", on)
/* Wide-character output helpers of the C runtime's _woutput. */
struct OutStream { char *ptr; int cnt; char *base; int flag; };
struct CountedString { short length; short maximum; char *buffer; };
struct DoubleBits { double x; };

enum {
    FL_SIGN = 0x1, FL_SIGNSP = 0x2, FL_LEFT = 0x4, FL_LEADZERO = 0x8,
    FL_LONG = 0x10, FL_SHORT = 0x20, FL_SIGNED = 0x40, FL_ALTERNATE = 0x80,
    FL_NEGATIVE = 0x100, FL_FORCEOCTAL = 0x200, FL_WIDECHAR = 0x800, FL_I64 = 0x8000
};
enum { ST_NORMAL, ST_PERCENT, ST_FLAG, ST_WIDTH, ST_DOT, ST_PRECIS, ST_SIZE, ST_TYPE };

static __declspec(noinline) void _func_0014178E(unsigned short ch, OutStream *stream, int *written)
{
    extern unsigned short __cdecl _func_00145C92(unsigned short, OutStream *);
    if ((!(stream->flag & 0x40) || stream->base != 0) &&
        _func_00145C92(ch, stream) == 0xffff)
        *written = -1;
    else
        ++*written;
}

static __declspec(noinline) void _func_001417B3(unsigned short ch, int count, OutStream *stream, int *written)
{
    while (count-- > 0) {
        _func_0014178E(ch, stream, written);
        if (*written == -1)
            break;
    }
}

static __declspec(noinline) void _func_001417D8(const unsigned short *text, int count, OutStream *stream, int *written)
{
    if ((stream->flag & 0x40) && stream->base == 0) {
        *written += count;
        return;
    }
    while (count-- > 0) {
        _func_0014178E(*text++, stream, written);
        if (*written == -1)
            break;
    }
}
#pragma optimize("", on)

/* 14 functions from 0x00141815 to 0x001427DE, found by Ghidra. */

int func_00141815(OutStream *stream, const unsigned short *format, char *args)
{
    extern const char D_001E1B10[], D_001E1B30[];
    extern char D_001E1B8C[];
    extern unsigned short D_001E1B94[];
    extern unsigned short *D_002E8ED8;
    extern int D_002E8EE0;
    extern void (__cdecl *D_002E8C10)(DoubleBits *, char *, int, int, int);
    extern void (__cdecl *D_002E8C14)(char *);
    extern void (__cdecl *D_002E8C1C)(char *);
    void *func_001439FB(unsigned int);
    void func_001436BF(void *);
    int func_00145D57(unsigned short *, const char *, int);

    int hexadd;
    unsigned short ch;
    int flags;
    int state;
    int chclass;
    int radix;
    int charsout;
    int fldwidth;
    int precision;
    unsigned short prefix[2];
    int prefixlen;
    int capexp;
    int no_output;
    union { char *sz; unsigned short *wz; } text;
    int textlen;
    union { char sz[512]; unsigned short wz[512]; } buffer;
    int bufferiswide;
    char *heapbuf;
    unsigned short wchar;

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
            bufferiswide = 1;
            _func_0014178E(ch, stream, &charsout);
            break;
        case ST_TYPE:
            switch (ch) {
            case 'C':
                if (!(flags & (FL_SHORT | FL_LONG | FL_WIDECHAR)))
                    flags |= FL_SHORT;
            case 'c': {
                bufferiswide = 1;
                wchar = *(unsigned short *)((args += 4) - 4);
                if (flags & FL_SHORT) {
                    char narrow[2];
                    narrow[0] = (char)wchar;
                    narrow[1] = '\0';
                    if (func_00145D57(buffer.wz, narrow, D_002E8EE0) < 0)
                        no_output = 1;
                } else
                    buffer.wz[0] = wchar;
                text.wz = buffer.wz;
                textlen = 1;
                break;
            }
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
                    flags |= FL_SHORT;
            case 's': {
                int i = (precision == -1) ? 0x7fffffff : precision;
                text.sz = *(char **)((args += 4) - 4);
                if (flags & FL_SHORT) {
                    char *p;
                    if (text.sz == 0)
                        text.sz = D_001E1B8C;
                    p = text.sz;
                    for (textlen = 0; textlen < i && *p; textlen++) {
                        if (D_002E8ED8[(unsigned char)*p] & 0x8000)
                            ++p;
                        ++p;
                    }
                } else {
                    unsigned short *pwch;
                    if (text.wz == 0)
                        text.wz = D_001E1B94;
                    bufferiswide = 1;
                    pwch = text.wz;
                    while (i-- && *pwch)
                        ++pwch;
                    textlen = pwch - text.wz;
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
                D_002E8C10(&value, text.sz, (char)ch, precision, capexp);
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
                        prefix[1] = (unsigned short)('x' - 'a' + '9' + 1 + hexadd);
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
                    _func_001417B3(' ', padding, stream, &charsout);
                _func_001417D8(prefix, prefixlen, stream, &charsout);
                if ((flags & FL_LEADZERO) && !(flags & FL_LEFT))
                    _func_001417B3('0', padding, stream, &charsout);
                if (!bufferiswide && textlen > 0) {
                    char *p;
                    int retval, count;
                    p = text.sz;
                    count = textlen;
                    while (count-- > 0) {
                        retval = func_00145D57(&wchar, p, D_002E8EE0);
                        if (retval <= 0)
                            break;
                        _func_0014178E(wchar, stream, &charsout);
                        p += retval;
                    }
                } else
                    _func_001417D8(text.wz, textlen, stream, &charsout);
                if (flags & FL_LEFT)
                    _func_001417B3(' ', padding, stream, &charsout);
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

void _func_00141FD9(void *arg) { extern void _func_00145DBA(void); extern void _func_00145D8E(void *); extern void *_D_002E8F00; _func_00145DBA(); _func_00145D8E(arg); ((void (__cdecl *)(int))_D_002E8F00)(255); }

extern "C" int __cdecl strcmp(const char *, const char *);
#pragma intrinsic(strcmp)
#pragma optimize("s", on)
static __declspec(noinline) int func_00141FF5(unsigned int *pCatch, unsigned int *pType, unsigned int *pAttr)
{
  char *td = (char *)pCatch[1];
  if (td == 0 || td[8] == 0)
    return 1;
  if (td != (char *)pType[1] && strcmp(td + 8, (char *)pType[1] + 8) != 0)
    return 0;
  if ((*pType & 2) && !(*pCatch & 8))
    return 0;
  if ((*pAttr & 1) && !(*pCatch & 1))
    return 0;
  if ((*pAttr & 2) && !(*pCatch & 2))
    return 0;
  return 1;
}
extern "C" void *__cdecl _exception_info(void);
#define UNWIND_FILTER(info) func_00142067((unsigned int **)(info))
/* Exception filter for unwinding: a C++ exception that escapes a destructor terminates. */
static __declspec(noinline) int func_00142067(unsigned int **p)
{
  int *func_00142880(...);
  int func_00142A90(...);
  if (**p != 0xe06d7363) return 0;
  func_00142880()[0x20] = 0;
  return func_00142A90();
}
void _func_00142085(int *rn, int dc, int *fi, int target)
{
    extern int _func_00142880(void);
    extern void _func_00142ACC(void);
    extern void __stdcall _func_00142B00(int, int *, int);
    int cur = rn[2];
    int next;
    ++*(int *)(_func_00142880() + 0x80);
    __try {
        while (cur != target) {
            if (cur <= -1 || cur >= fi[1])
                _func_00142ACC();
            next = ((int *)fi[2])[cur * 2];
            __try {
                if (((int *)fi[2])[cur * 2 + 1]) {
                    rn[2] = next;
                    _func_00142B00(((int *)fi[2])[cur * 2 + 1], rn, 0x103);
                }
            } __except (UNWIND_FILTER(_exception_info())) {
            }
            cur = next;
        }
    } __finally {
        if (*(int *)(_func_00142880() + 0x80) > 0)
            --*(int *)(_func_00142880() + 0x80);
    }
    if (cur != target)
        _func_00142ACC();
    rn[2] = cur;
}
#pragma optimize("", on)

void func_00142153(void *a, char b)
{
  void __stdcall func_0013F5D2(int, int);
  __declspec(noreturn) void func_00142A90(void);
  if (a) {
    int x = (*(int **)((char *)a + 0x1c))[1];
    if (x) {
      __try {
        func_0013F5D2(*(int *)((char *)a + 0x18), x);
      } __except (b != 0) {
        func_00142A90();
      }
    }
  }
}

/* Moves an object pointer to the base class a pointer-to-member displacement names. */
static __declspec(noinline) int _func_00142198(int obj, const volatile int *pmd)
{
    int result = obj + pmd[0];
    if (pmd[1] >= 0) {
        int offset = pmd[1];
        int field = pmd[2];
        result += *(int *)(*(int *)(offset + obj) + field) + offset;
    }
    return result;
}

extern "C" void *__cdecl _exception_info(void);
/* True for a rethrown C++ exception (`throw;`), which carries no type information. */
static __forceinline int IsRethrow(int **info)
{
    int *record = *info;
    if (record[0] == 0xe06d7363 && record[4] == 3 && record[5] == 0x19930520 && record[7] == 0)
        return 1;
    return 0;
}

#define CALL_CATCH_BLOCK(handler, rec, rn, context, info, depth, marker) _func_001421B7(rec, rn, context, info, handler, depth, marker)
// C++ exception helper (CRT frame handler): runs the try body of a function that has
// try/catch or objects to destroy, unwinds to the matching catch state when an exception
// comes in, restores the saved exception state, and runs the cleanup actions.
static __declspec(noinline) int _func_001421B7(int *pExcept, int *pRN, int context, int *pFuncInfo, int handler, int depth, int marker)
{
  extern int *_func_00142880(...);
  extern int *_func_0013F88F(...);
  extern int _func_0013F924(...);
  extern void _func_00142085(int *, int, int *, int);
  extern void _func_0013F8D8(...);
  extern int _func_0013F8B7(...);
  extern int _func_0013F0D2(...);
  extern void _func_00142153(...);
  int continuation = handler;
  int curState;
  int *tryMap;
  int *unwindMap;
  unsigned int i;
  int savedStack;
  int *frameInfo;
  int savedException;
  int savedContext;
  int recovering = 0;
  int frame[2];

  savedStack = pRN[-1];
  frameInfo = _func_0013F88F(frame, pExcept[6]);
  savedException = _func_00142880()[0x1e];
  savedContext = _func_00142880()[0x1f];
  _func_00142880()[0x1e] = (int)pExcept;
  _func_00142880()[0x1f] = context;
  __try {
    __try {
      continuation = _func_0013F924(pRN, pFuncInfo, handler, depth, marker);
    } __except (IsRethrow((int **)_exception_info())) {
      unwindMap = (int *)pFuncInfo[2];
      curState = pRN[2];
      tryMap = (int *)pFuncInfo[4];
      for (i = 0; i < (unsigned int)pFuncInfo[3]; i++) {
        if (curState > tryMap[i * 5 + 1] && curState <= tryMap[i * 5 + 2]) {
          curState = tryMap[i * 5 + 1] + 1;
          curState = unwindMap[curState * 2];
          break;
        }
      }
      _func_00142085(pRN, 0, pFuncInfo, curState);
      continuation = 0;
    }
  } __finally {
    pRN[-1] = savedStack;
    _func_0013F8D8(frameInfo);
    _func_00142880()[0x1e] = savedException;
    _func_00142880()[0x1f] = savedContext;
    if (pExcept[0] == 0xe06d7363 && pExcept[4] == 3 && pExcept[5] == 0x19930520 && recovering == 0 && continuation != 0 && _func_0013F8B7(pExcept[6]))
      _func_00142153(pExcept, _func_0013F0D2());
  }
  return continuation;
}


int func_00145DDC(...);
int func_00145DF7(...);
int func_00145E12(...);
int func_00142198(...);
int func_0013EB10(...);
int func_0013F5D2(...);
void func_00142ACC(void);
void func_00142A90(void);
#pragma optimize("s", on)
#define BUILD_CATCH_OBJECT(rec, rn, catch_, conv) func_0014235E((unsigned char *)(conv), (int)(rn), rec, catch_)
static __declspec(noinline) void func_0014235E(int *obj, int off, int *hdr, unsigned char *self)
{
  extern __declspec(noreturn) void _func_00142A90(void);
  int *dst = (int *)off;
  if (hdr[1] == 0 || *(char *)(hdr[1] + 8) == 0) return;
  if (hdr[2] == 0 && !(hdr[0] & 0x80000000)) return;
  if (!(hdr[0] & 0x80000000))
    dst = (int *)(hdr[2] + (int)dst + 12);
  __try {
    if (hdr[0] & 8) {
      if (func_00145DDC(obj[6], 1) && func_00145DF7(dst, 1)) {
        *dst = obj[6];
        *dst = _func_00142198(*dst, (int *)(self + 8));
      } else func_00142ACC();
    } else if (self[0] & 1) {
      if (func_00145DDC(obj[6], 1) && func_00145DF7(dst, 1)) {
        func_0013EB10(dst, obj[6], *(int *)(self + 0x14));
        if (*(int *)(self + 0x14) == 4 && *dst) *dst = _func_00142198(*dst, (int *)(self + 8));
      } else func_00142ACC();
    } else if (*(int *)(self + 0x18) == 0) {
      if (func_00145DDC(obj[6], 1) && func_00145DF7(dst, 1))
        func_0013EB10(dst, _func_00142198(obj[6], (int *)(self + 8)), *(int *)(self + 0x14));
      else func_00142ACC();
    } else {
      if (func_00145DDC(obj[6], 1) && func_00145DF7(dst, 1) && func_00145E12(*(int *)(self + 0x18))) {
        if (self[0] & 4)
          ((void (__stdcall *)(int *, int, int, int))func_0013F5D2)(dst, *(int *)(self + 0x18), _func_00142198(obj[6], (int *)(self + 8)), 1);
        else
          ((void (__stdcall *)(int *, int, int))func_0013F5D2)(dst, *(int *)(self + 0x18), _func_00142198(obj[6], (int *)(self + 8)));
      } else func_00142ACC();
    }
  } __except (1) {
    _func_00142A90();
  }
}
#pragma optimize("", on)
int _func_001424CE(void) { return 1; }
#pragma optimize("s", on)
#pragma optimize("y", off)
static __declspec(noinline) void _func_001424DA(int *pExcept, int *pRN, int context, int pDC, int *pFuncInfo, int *pCatch, int *pConv, int *pEntry, int depth, int *pMarker, char isRethrow = 0)
{
  extern void __stdcall _func_0013F5D9(int *, int *);
  extern void __stdcall _func_0013F5A2(int, int *);
  int continuation;
  if (pConv != 0)
    func_0014235E(pExcept, (int)pRN, pCatch, (unsigned char *)pConv);
  if (pMarker == 0)
    _func_0013F5D9(pRN, pExcept);
  else
    _func_0013F5D9(pMarker, pExcept);
  _func_00142085(pRN, pDC, pFuncInfo, pEntry[0]);
  pRN[2] = pEntry[1] + 1;
  continuation = CALL_CATCH_BLOCK(pCatch[3], pExcept, pRN, context, pFuncInfo, depth, 0x100);
  if (continuation != 0)
    _func_0013F5A2(continuation, pRN);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
void func_00142541(int *pExcept, int pRN, int pContext, int pDC, int pFuncInfo, int curState, int depth, int pMarker)
{
  int func_00142880(...);
  int func_0013F69C(...);
  int *func_0013F815(...);
  unsigned int cur;
  unsigned int end;
  int *entry;

  if (*pExcept == (int)0x80000003)
    return;
  if (*(int *)(func_00142880() + 0x70) != 0 &&
      func_0013F69C(pExcept, pRN, pContext, pDC, pFuncInfo, depth, pMarker) != 0)
    return;
  for (entry = func_0013F815(pFuncInfo, depth, curState, &cur, &end); cur < end; cur++, entry += 5) {
    if (curState < entry[0] || curState > entry[1])
      continue;
    if (((int (*)[4])entry[4])[entry[3] - 1][1] != 0 && *(char *)(((int (*)[4])entry[4])[entry[3] - 1][1] + 8) != 0)
      continue;
    _func_001424DA(pExcept, (int *)pRN, pContext, pDC, (int *)pFuncInfo, ((int (*)[4])entry[4])[entry[3] - 1], 0, entry, depth, (int *)pMarker);
  }
}
#pragma optimize("", on)

#pragma optimize("sy", off)
#pragma optimize("s", on)
// C++ exception dispatch for one frame (the CRT's FindHandler). Checks the thrown
// exception (magic 0xe06d7363) against this frame's try blocks for the current
// state and calls the first matching catch through _func_001424DA. A rethrow
// is redirected to the saved exception. When no catch here takes it, the frame
// is unwound with func_00142541, or the search fails when recursive.
void __cdecl _func_001425FF(int *exception_record, int reg_node, int context, int dispatch_ctx, int func_info, char recursive, int depth, int marker)
{
  extern void __cdecl _func_00142ACC(void);
  extern int _func_00142880(...);
  extern int _func_00145DDC(...);
  extern int *_func_0013F815(...);
  extern void __declspec(noreturn) _func_00142A90(void);
  unsigned int cur;
  unsigned int end;
  char isRethrow = 0;
  int state = *(int *)(reg_node + 8);

  if (state < -1 || state >= *(int *)(func_info + 4))
    _func_00142ACC();
  if (exception_record[0] == 0xe06d7363) {
    if (exception_record[4] == 3 && exception_record[5] == 0x19930520 && exception_record[7] == 0) {
      if (*(int *)(_func_00142880() + 0x78) == 0)
        return;
      exception_record = *(int **)(_func_00142880() + 0x78);
      context = *(int *)(_func_00142880() + 0x7c);
      isRethrow = 1;
      if (!_func_00145DDC(exception_record, 1))
        _func_00142ACC();
      if (exception_record[0] == 0xe06d7363 && exception_record[4] == 3 && exception_record[5] == 0x19930520 && exception_record[7] == 0)
        _func_00142ACC();
    }
    if (exception_record[0] == 0xe06d7363 && exception_record[4] == 3 && exception_record[5] == 0x19930520) {
      int *entry;
      for (entry = _func_0013F815(func_info, depth, state, &cur, &end); cur < end; cur++, entry += 5) {
        int *handler;
        int catches;
        if (entry[0] > state || state > entry[1])
          continue;
        handler = (int *)entry[4];
        for (catches = entry[3]; catches > 0; catches--, handler += 4) {
          int **type = (int **)(((int **)exception_record[7])[3] + 1);
          int types = *((int **)exception_record[7])[3];
          for (; types > 0; types--, type++) {
            int *conv = *type;
            if (!func_00141FF5((unsigned int *)handler, (unsigned int *)conv, (unsigned int *)exception_record[7]))
              continue;
            _func_001424DA(exception_record, (int *)reg_node, context, dispatch_ctx, (int *)func_info, handler, conv, entry, depth, (int *)marker, isRethrow);
            goto next;
          }
        }
      next:;
      }
      if (recursive)
        func_00142153(exception_record, 1);
      return;
    }
  }
  if (!recursive)
    func_00142541(exception_record, reg_node, context, dispatch_ctx, func_info, state, depth, marker);
  else
    _func_00142A90();
}
#pragma optimize("", on)
#pragma optimize("", on)
