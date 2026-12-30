/* 35 functions from 0x0014562E to 0x001464F0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#define IS_DIGIT(c) (_D_002E8EE0 > 1 ? _func_0014167E((unsigned char)(c), 4) : (_D_002E8ED8[(unsigned char)(c) * 2] & 4))
#define IS_NZDIGIT(c) ((c) >= '1' && (c) <= '9')
struct CPinfo92 { unsigned int cp; unsigned int w[6]; unsigned char range[32]; };
struct F92 { char *_ptr; int _cnt; char *_base; int _flag; int _file; int _charbuf; int _bufsiz; };
struct IO92 { int h; unsigned char osfile; char pad[35]; };
extern IO92 *D_0037C300[]; extern IO92 D_002E92A0;
int func_001454D9(...); int func_0014063B(...); int func_00146D23(...); __declspec(noinline) int crt_errno_ptr(void);

extern int _D_001E2320; extern int _D_0037C414; extern int *_D_0037C410; int _func_0013EEE4(...); int _func_00143691(...); int _func_00146980(...); int _func_001436BF(...); void _func_001456A9(void); int _func_0013EF1F(...);
#pragma optimize("s", on)
int _func_0014562E(void)
{
  int count = 0;
  int i;
  _func_00143691(1);
  __try {
    for (i = 3; i < _D_0037C414; i++) {
      if (_D_0037C410[i] != 0) {
        if ((*(unsigned char *)(_D_0037C410[i] + 12) & 0x83) && _func_00146980(_D_0037C410[i]) != -1)
          count++;
        if (i >= 20) {
          _func_001436BF(_D_0037C410[i]);
          _D_0037C410[i] = 0;
        }
      }
    }
  } __finally { int func_001435DF(...); func_001435DF(1); }
  return count;
}
#pragma optimize("", on)

int _func_001453C0(...); int _func_001456B2(int *s) { int r=0; int fl=s[3]; if((fl&3)==2 && (fl&0x108)) { int n=s[0]-s[2]; if(n>0) { if(_func_001453C0(s[4],s[2],n)==n) { fl=s[3]; if(fl&0x80) s[3]=fl&~2; } else { s[3]|=0x20; r=-1; } } } s[1]=0; s[0]=s[2]; return r; }

int _func_001456B2(...); int _func_001469D1(...); int _func_0014570F(int p) { if(_func_001456B2(p)) return -1; if((*(unsigned char *)(p+0xd)&0x40)!=0) return _func_001469D1(*(int *)(p+0x10)) ? -1 : 0; return 0; }

extern "C" void func_00143691(int);
extern "C" void func_00145809(void);
extern "C" void func_001414A2(int, void *);
extern "C" void func_001414F4(int, void *);
extern "C" int func_0014570F(void *);
int func_0014573D(int mode)
{
    extern int D_0037C414; extern char **D_0037C410;
    int count = 0, err = 0, i;
    func_00143691(1);
    __try {
        for (i = 0; i < D_0037C414; i++) {
            if (D_0037C410[i] && (*(int *)(D_0037C410[i] + 0xc) & 0x83)) {
                func_001414A2(i, D_0037C410[i]);
                __try {
                    if (*(int *)(D_0037C410[i] + 0xc) & 0x83) {
                        if (mode == 1) { if (func_0014570F(D_0037C410[i]) != -1) count++; }
                        else if (mode == 0 && (*(int *)(D_0037C410[i] + 0xc) & 2)) { if (func_0014570F(D_0037C410[i]) == -1) err = -1; }
                    }
                } __finally { func_001414F4(i, D_0037C410[i]); }
            }
        }
    } __finally { int func_001435DF(...); func_001435DF(1); }
    if (mode == 1) return count;
    return err;
}


void func_00145812(void) {
    int func_0014573D(...);
    func_0014573D(1);
}

extern int _D_002E8EE0;
extern unsigned char *_D_002E8ED8;
extern char _D_002E8EE4;
int _func_0014167E(int, int);
void _func_00146422(char *, unsigned int, uint *);
void _func_00146CAD(void *, int, int);
#pragma optimize("s", on)
/* Parses a decimal floating-point number from str (the C runtime's strtod core, for the 80-bit extended format): skips leading white space, reads the sign, digits, decimal point and exponent, stores the first unparsed character in *endptr, and writes the value as 10 bytes at result. Returns 0 for a value, 1 on underflow, 2 on overflow and 4 when no digits were found. */
unsigned int _func_0014581B(void *result, const char **endptr, const char *str, int mult12, int scale, int decpt, int implicit_E)
{
  char buf[28];
  char *manp = buf;
  unsigned char tmp[12];
  unsigned short sign = 0;
  int expsign = 1;
  unsigned int manlen = 0;
  int found_digit = 0;
  int found_decpoint = 0;
  int found_exponent = 0;
  int overflow = 0;
  int underflow = 0;
  int e = 0;
  int exp_adj = 0;
  unsigned int result_flags = 0;
  const char *p;
  const char *savedp;
  char c;
  int state = 0;
  unsigned short manlo;
  unsigned int manmid, manhi;
  unsigned short expn;

  for (p = savedp = str; *p == ' ' || *p == '\t' || *p == '\n' || *p == '\r'; p++)
    ;
  while (state != 10) {
    c = *p++;
    switch (state) {
    case 0:
      if (IS_NZDIGIT(c)) {
        state = 3;
        p--;
      } else if (c == _D_002E8EE4) {
        state = 5;
      } else {
        switch (c) {
        case '0':
          state = 1;
          break;
        case '+':
          state = 2;
          sign = 0;
          break;
        case '-':
          state = 2;
          sign = 0x8000;
          break;
        default:
          state = 10;
          p--;
          break;
        }
      }
      break;
    case 1:
      found_digit = 1;
      if (IS_NZDIGIT(c)) {
        state = 3;
        p--;
      } else if (c == _D_002E8EE4) {
        state = 4;
      } else {
        switch (c) {
        case '0':
          state = 1;
          break;
        case 'E':
        case 'D':
        case 'e':
        case 'd':
          state = 6;
          break;
        case '+':
        case '-':
          p--;
          state = 11;
          break;
        default:
          state = 10;
          p--;
          break;
        }
      }
      break;
    case 2:
      if (IS_NZDIGIT(c)) {
        state = 3;
        p--;
      } else if (c == _D_002E8EE4) {
        state = 5;
      } else {
        switch (c) {
        case '0':
          state = 1;
          break;
        default:
          state = 10;
          p = savedp;
          break;
        }
      }
      break;
    case 3:
      found_digit = 1;
      for (; IS_DIGIT(c); c = *p++) {
        if (manlen < 25) {
          manlen++;
          *manp++ = c - '0';
        } else {
          exp_adj++;
        }
      }
      if (c == _D_002E8EE4) {
        state = 4;
      } else {
        switch (c) {
        case 'E':
        case 'D':
        case 'e':
        case 'd':
          state = 6;
          break;
        case '+':
        case '-':
          p--;
          state = 11;
          break;
        default:
          state = 10;
          p--;
          break;
        }
      }
      break;
    case 4:
      found_digit = 1;
      found_decpoint = 1;
      if (manlen == 0) {
        for (; c == '0'; c = *p++)
          exp_adj--;
      }
      for (; IS_DIGIT(c); c = *p++) {
        if (manlen < 25) {
          manlen++;
          *manp++ = c - '0';
          exp_adj--;
        }
      }
      switch (c) {
      case 'E':
      case 'D':
      case 'e':
      case 'd':
        state = 6;
        break;
      case '+':
      case '-':
        p--;
        state = 11;
        break;
      default:
        state = 10;
        p--;
        break;
      }
      break;
    case 5:
      found_decpoint = 1;
      if (IS_DIGIT(c)) {
        state = 4;
        p--;
      } else {
        state = 10;
        p = savedp;
      }
      break;
    case 6:
      savedp = p - 2;
      if (IS_NZDIGIT(c)) {
        state = 9;
        p--;
      } else {
        switch (c) {
        case '0':
          state = 8;
          break;
        case '-':
          state = 7;
          expsign = -1;
          break;
        case '+':
          state = 7;
          break;
        default:
          state = 10;
          p = savedp;
          break;
        }
      }
      break;
    case 8:
      found_exponent = 1;
      while (c == '0')
        c = *p++;
      if (IS_NZDIGIT(c)) {
        state = 9;
        p--;
      } else {
        state = 10;
        p--;
      }
      break;
    case 7:
      if (IS_NZDIGIT(c)) {
        state = 9;
        p--;
      } else {
        switch (c) {
        case '0':
          state = 8;
          break;
        default:
          state = 10;
          p = savedp;
          break;
        }
      }
      break;
    case 9:
      found_exponent = 1;
      {
        int n = 0;
        for (; IS_DIGIT(c); c = *p++) {
          n = n * 10 + (c - '0');
          if (n > 5200) {
            n = 5201;
            break;
          }
        }
        e = n;
      }
      for (; IS_DIGIT(c); c = *p++)
        ;
      state = 10;
      p--;
      break;
    case 11:
      if (implicit_E) {
        savedp = p - 1;
        switch (c) {
        case '-':
          state = 7;
          expsign = -1;
          break;
        case '+':
          state = 7;
          break;
        default:
          state = 10;
          p = savedp;
          break;
        }
      } else {
        state = 10;
        p--;
      }
      break;
    case 10:
      break;
    }
  }
  *endptr = p;

  if (found_digit) {
    if (manlen > 24) {
      if (buf[23] >= 5)
        buf[23]++;
      manlen = 24;
      manp--;
      exp_adj++;
    }
    if (manlen > 0) {
      for (manp--; *manp == 0; manp--) {
        manlen--;
        exp_adj++;
      }
      _func_00146422(buf, manlen, (uint *)tmp);
      if (expsign < 0)
        e = -e;
      e += exp_adj;
      if (!found_exponent)
        e += scale;
      if (!found_decpoint)
        e -= decpt;
      if (e > 5200) {
        overflow = 1;
      } else if (e < -5200) {
        underflow = 1;
      } else {
        _func_00146CAD(tmp, e, mult12);
        manlo = *(unsigned short *)tmp;
        manmid = *(unsigned int *)(tmp + 2);
        manhi = *(unsigned int *)(tmp + 6);
        expn = *(unsigned short *)(tmp + 10);
      }
    } else {
      manlo = 0;
      expn = 0;
      manmid = manhi = 0;
    }
  }
  if (!found_digit) {
    manlo = 0;
    expn = 0;
    manmid = manhi = 0;
    result_flags = 4;
  } else if (overflow) {
    expn = 0x7fff;
    manhi = 0x80000000;
    manmid = 0;
    manlo = 0;
    result_flags = 2;
  } else if (underflow) {
    manlo = 0;
    expn = 0;
    manmid = manhi = 0;
    result_flags = 1;
  }
  *(unsigned short *)result = manlo;
  *(unsigned int *)((char *)result + 2) = manmid;
  *(unsigned int *)((char *)result + 6) = manhi;
  *(unsigned short *)((char *)result + 10) = expn | sign;
  return result_flags;
}
#pragma optimize("", on)
unsigned short func_00145C92(int ch, F92 *f) { int size, i; char mbc[8]; if(!(f->_flag&0x40) && ((f->_file!=-1?&D_0037C300[f->_file>>5][f->_file&0x1f]:(IO92*)&D_002E92A0)->osfile&0x80)){ if((size=func_001454D9(mbc,ch))==-1){ *(int*)crt_errno_ptr()=0x2a; return 0xffff; } for(i=0;i<size;i++){ if((--f->_cnt>=0 ? 0xff & (*f->_ptr++=mbc[i]) : func_0014063B((int)mbc[i],f))==-1) return 0xffff; } return (unsigned short)ch; } if((f->_cnt-=2)>=0){ *(unsigned short*)f->_ptr=(unsigned short)ch; f->_ptr+=2; return (unsigned short)ch; } return (unsigned short)func_00146D23((unsigned short)ch,f); }
#pragma optimize("", on)
int _func_00145D57(unsigned short *out, unsigned char *s, int flag)
{
  if (!s)
  {
    return 0;
  }
  if (flag == 0)
  {
    return 0;
    if (s)
    {
    }
  }
  unsigned char c = *s;
  if (c == 0)
  {
    if (out)
    {
      *out &= 0;
    }
    return 0;
  }
  if (out)
  {
    *out = (unsigned short) c;
  }
  return 1;
}

void __stdcall _func_00147C02(int);
void _func_00145D8E(int value) { extern int _D_002E92C8[40]; unsigned int i=0; do { if(value==_D_002E92C8[i*2]) break; ++i; } while(i<0x13); if(value==_D_002E92C8[i*2]) _func_00147C02(_D_002E92C8[i*2+1]); }

void _func_00145DBA(void) { extern void _func_00145D8E(int); extern void (__cdecl *D_0037BCAC)(void); _func_00145D8E(0xfc); if(D_0037BCAC) { D_0037BCAC(); } _func_00145D8E(0xff); }

extern int __stdcall func_00147C34(int, int);
int __stdcall func_00147C34(int,int);
int _func_00145DDC(int a, int b) { extern int __stdcall func_00147C34(int, int); int r = 1; if (func_00147C34(a, b)) r = 0; return r; }

#pragma optimize("sy", on)
int _func_00145DF7(int a, int b) { extern int __stdcall func_00147C99(int, int); int r = 1; if (func_00147C99(a, b)) r = 0; return r; }
#pragma optimize("", on)

#pragma optimize("sy", on)
int _func_00145E12(int value) { extern int __stdcall func_00147D02(int); int r = 1; if (func_00147D02(value)) r = 0; return r; }

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void _func_00145E29(void)
{
  extern unsigned char D_0037C0A0[257];
  extern int D_0037C1C0[6];
  extern int D_0037C1A4;
  extern int D_0037C09C;
  extern int D_0037C094;
  memset(D_0037C0A0, 0, 257);
  D_0037C094 = D_0037C09C = D_0037C1A4 = 0;
  memset(D_0037C1C0, 0, 24);
}

extern unsigned char D_002E93E8[];
extern int D_0037BCB0, D_0037C1A4, D_0037C09C, D_0037C094;
extern unsigned char D_0037C0A0[];
extern unsigned int D_0037C1C0[];
extern struct CPinfo92 D_002E93F0[5];
extern void __fastcall _func_00145E29(int);
extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma optimize("s", on)
int __cdecl _func_00145E54(int cp)
{
  unsigned int i;
  unsigned int k;
  unsigned int j;
  unsigned char *p;
  if (!cp) goto fallback;
  for (i = 0; i < 5; ++i)
      if (D_002E93F0[i].cp == (unsigned)cp) goto found;
  if (D_0037BCB0) goto fallback;
  return -1;
fallback:
  _func_00145E29(cp);
  return 0;
found:
  memset(D_0037C0A0, 0, 0x101);
  for (k = 0; k < 4; k++) {
    p = &D_002E93F0[i].range[k * 8];
    while (*p && p[1]) {
      unsigned int c = *p;
      unsigned int e = p[1];
      for (; c <= e; c++)
        D_0037C0A0[c + 1] |= D_002E93E8[k];
      p += 2;
    }
  }
  D_0037C1A4 = cp;
  D_0037C09C = 1;
  switch (cp) {
  case 0x3a4: D_0037C094 = 0x411; break;
  case 0x3a8: D_0037C094 = 0x804; break;
  case 0x3b5: D_0037C094 = 0x412; break;
  case 0x3b6: D_0037C094 = 0x404; break;
  default: D_0037C094 = 0; break;
  }
  for (j = 0; j < 6; j++) D_0037C1C0[j] = D_002E93F0[i].w[j];
  return 0;
}

void func_0014607B(void);
extern int _func_001439FB(int);
extern int D_0037BA0C;
static __forceinline int GetSystemCodePage(int codepage)
{
    D_0037BCB0 = 0;
    if (codepage == -4) {
        D_0037BCB0 = 1;
        return D_0037BA0C;
    }
    return codepage;
}
int func_00145F63(int arg) {
    extern int D_0037C098;
    extern unsigned char D_0037C1E0[];
    int result = -1;
    int slot = 0;
    _func_00143691(0xd);
    __try {
    arg = GetSystemCodePage(arg);
    if (arg != D_0037C1A4) {
        slot = D_0037C098;
        if (slot == 0 || *(int *)slot != 0) {
            slot = _func_001439FB(0x220);
        }
        if (slot != 0) {
            result = _func_00145E54(arg);
            if (result == 0) {
                int i;
                *(int *)slot = 0;
                *(int *)(slot + 4) = D_0037C1A4;
                *(int *)(slot + 8) = D_0037C09C;
                *(int *)(slot + 12) = D_0037C094;
                for (i = 0; i < 5; i++) {
                    *(unsigned short *)(slot + 0x10 + i * 2) = ((unsigned short *)D_0037C1C0)[i];
                }
                for (i = 0; i < 0x101; i++) {
                    *(unsigned char *)(slot + 0x1c + i) = D_0037C0A0[i];
                }
                for (i = 0; i < 0x100; i++) {
                    *(unsigned char *)(slot + 0x11d + i) = D_0037C1E0[i];
                }
                D_0037C098 = slot;
            }
        }
        if (result == -1 && slot != D_0037C098) {
            _func_001436BF(slot);
        }
    } else {
        result = 0;
    }
    } __finally { int func_001435DF(...); func_001435DF(13); }
    return result;
}

#pragma optimize("", on)

int _func_00146084(int arg)
{
  extern int D_0037C408;
  extern int D_0037C1A4;
  extern void __cdecl _func_00145F63(int);
  int __cdecl _func_001460AC(int);
  if (D_0037C408 == 0)
  {
    D_0037C1A4 = -3;
    _func_00145F63(0);
    D_0037C408 = 1;
  }
  return 0;
  return _func_001460AC(arg);
}

void __stdcall func_001460AC(int param_1)
{
  extern void (*D_002E8B7C)(void);
  extern void (*D_002E8B80)(void);
  void func_001429CB(int);

  if (param_1) {
    if (D_002E8B7C)
      D_002E8B7C();
  } else {
    if (D_002E8B80)
      D_002E8B80();
    func_001429CB(0);
  }
}

int crt_errno_ptr(void)
{
  int func_00142880(...);
  int iVar1;
  
  iVar1 = func_00142880();
  return iVar1 + 8;
}

int crt_doserrno_ptr(void)
{
  int func_00142880(...);
  int iVar1;
  
  iVar1 = func_00142880();
  return iVar1 + 0xc;
}

void _func_001460E8(unsigned int value) { extern int func_00142880(void); extern unsigned int _D_002E9520[45],_D_002E9524[45]; int *state=(int*)func_00142880(); state[3]=value; unsigned int i; for(i=0;i<45;i++) if(value==_D_002E9520[i*2]) { state=(int*)func_00142880(); state[2]=_D_002E9524[i*2]; return; } if(value>=0x13 && value<=0x24){state=(int*)func_00142880();state[2]=13;return;} if(value>=0xbc && value<=0xca){state=(int*)func_00142880();state[2]=8;return;} state=(int*)func_00142880();state[2]=22; }

int func_0014615B(void) {
    return 0;
}

extern "C" __declspec(dllimport) void __stdcall RtlInitializeCriticalSection(void *);
#pragma optimize("s", on)
int __stdcall func_0014615E(void *a,int b) { RtlInitializeCriticalSection(a); return 1; }
#pragma optimize("", on)

extern "C" void * __cdecl _exception_info(void);
#pragma optimize("s", on)
int _func_0014616E(int a, int b)
{
  extern int (__stdcall *D_0037BCB4)(void *, int);
  extern void __stdcall xbox_set_last_error(int);
  int __stdcall func_0014615E(void *a, int b);
  int r;
  unsigned long code;
  if (D_0037BCB4 == 0)
    D_0037BCB4 = func_0014615E;
  __try {
    r = D_0037BCB4((void *)a, b);
  } __except (code = **(unsigned long **)_exception_info(), 1) {
    if (code == 0xc0000017)
      xbox_set_last_error(8);
    r = 0;
  }
  return r;
}
#pragma optimize("", on)
int _func_001461CF(int value) { extern int (__cdecl *D_0037BCB8)(int); if (D_0037BCB8 != 0 && D_0037BCB8(value) != 0) return 1; return 0; }
#pragma optimize("", on)
int _func_001461EA(F92 *f)
{
  int _func_0014546B(...);
  int _func_00147022(...);
  int flag = f->_flag;
  int n;
  if ((flag & 0x83) == 0 || (flag & 0x40) != 0)
    goto fail;
  if ((flag & 2) != 0) {
    f->_flag = flag | 0x20;
    goto fail;
  }
  flag |= 1;
  f->_flag = flag;
  if ((flag & 0x10c) == 0)
    _func_0014546B(f);
  else
    f->_ptr = f->_base;
  n = _func_00147022(f->_file, f->_base, f->_bufsiz);
  f->_cnt = n;
  if (n == 0 || n == -1) {
    f->_flag |= ((n != 0) ? 0x10 : 0) + 0x10;
    f->_cnt = 0;
    goto fail;
  }
  if ((f->_flag & 0x82) == 0) {
    int fh = f->_file;
    IO92 *p = (fh != -1) ? (IO92 *)((char *)D_0037C300[fh >> 5] + (fh & 0x1f) * 0x28) : &D_002E92A0;
    if ((p->osfile & 0x82) == 0x82)
      f->_flag |= 0x2000;
  }
  if (f->_bufsiz == 0x200 && (f->_flag & 8) != 0 && (f->_flag & 0x400) == 0)
    f->_bufsiz = 0x1000;
  f->_cnt = n - 1;
  return (unsigned char)*f->_ptr++;
fail:
  return -1;
}
#pragma optimize("", on)
int _func_0014546B(...); unsigned int _func_001462CB(unsigned int value, int *p)
{
  if (value == 0xffffffff || !((p[3] & 1) || ((p[3] & 0x80) && !(p[3] & 2))))
    return 0xffffffff;
  if (p[2] == 0)
    _func_0014546B(p);
  if (p[0] == p[2]) {
    if (p[1])
      return 0xffffffff;
    p[0]++;
  }
  if (p[3] & 0x40) {
    if (*--*(char **)p != (char)value) {
      ++*(char **)p;
      return 0xffffffff;
    }
  } else
    *--*(char **)p = (char)value;
  p[1]++;
  p[3] = (p[3] & ~0x10) | 1;
  return value & 0xff;
}

#pragma optimize("y", on)
long double _func_00146337(double value) { volatile double r = value; return r; }
#pragma optimize("", on)
int _func_0014546B(...);
int _func_00146348(unsigned int,unsigned int,unsigned int*);
undefined4 func_00146348(uint param_1, uint param_2, uint *param_3)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 + param_2;
  uVar2 = 0;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}

void func_00146369(undefined4 *param_1, undefined4 *param_2)
{
  int func_00146348(...);
  int iVar1;
  
  iVar1 = func_00146348(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = func_00146348(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = func_00146348(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  func_00146348(param_1[2],param_2[2],param_1 + 2);
  return;
}

void func_001463C7(uint *p){uint c0=p[0]>>31;uint c1=p[1]>>31;p[0]<<=1;p[1]=(p[1]<<1)|c0;p[2]=(p[2]<<1)|c1;}

void _func_001463F5(unsigned *p){unsigned c2=p[2]<<31;unsigned c1=p[1]<<31;p[2]>>=1;p[1]=(p[1]>>1)|c2;p[0]=(p[0]>>1)|c1;}

#pragma optimize("s", on)
extern char D_0000FFF0[];
extern char D_0000FFFF[];
void func_00146422(char *manptr, unsigned int manlen, uint *ld12)
{
    struct L12 { uint w[3]; } tmp;
    int expn = 0x404e;
    ld12[0] = 0;
    ld12[1] = 0;
    ld12[2] = 0;
    for (; manlen > 0; manlen--, manptr++) {
        tmp = *(L12 *)ld12;
        func_001463C7(ld12);
        func_001463C7(ld12);
        func_00146369((undefined4 *)ld12, (undefined4 *)&tmp);
        func_001463C7(ld12);
        tmp.w[0] = (int)*manptr;
        tmp.w[1] = 0;
        tmp.w[2] = 0;
        func_00146369((undefined4 *)ld12, (undefined4 *)&tmp);
    }
    while (ld12[2] == 0) {
        ld12[2] = ld12[1] >> 16;
        ld12[1] = (ld12[1] << 16) | (ld12[0] >> 16);
        ld12[0] <<= 16;
        expn += (int)D_0000FFF0;
    }
    while ((ld12[2] & 0x8000) == 0) {
        func_001463C7(ld12);
        expn += (int)D_0000FFFF;
    }
    *(unsigned short *)((char *)ld12 + 10) = (unsigned short)expn;
}
#pragma optimize("", on)
extern void func_0014167E(unsigned short, unsigned short);
extern void func_00146CAD(unsigned short *, undefined4, unsigned short);
extern void func_00146422(undefined4 *, unsigned char, undefined2 *);
