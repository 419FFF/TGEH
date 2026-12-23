/* 14 functions from 0x00141815 to 0x001427DE, found by Ghidra. */
#include "common.h"

int __cdecl func_00141815(char *buffer,const unsigned short *format,unsigned int *args){int n=0;while(*format){unsigned short c=*format++;if(c==37){while(*format&&*format!=100&&*format!=115&&*format!=99&&*format!=37)format++;if(*format==115){const char*s=*(const char**)args++;while(*s)buffer[n++]=*s++;}else if(*format==99)buffer[n++]=(char)*args++;else if(*format==37)buffer[n++]='%';if(*format)format++;}else buffer[n++]=(char)c;}buffer[n]=0;return n;}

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
#pragma optimize("", on)
int func_00142067(unsigned int **p)
{
  int *func_00142880(...);
  int func_00142A90(...);
  if (**p != 0xe06d7363) return 0;
  func_00142880()[0x20] = 0;
  return func_00142A90();
}
#pragma optimize("s", on)
void _func_00142085(int *rn, int dc, int *fi, int target)
{
    extern int _func_00142880(void);
    extern void _func_00142ACC(void);
    extern void __stdcall _func_00142B00(int, int *, int);
    extern int _func_00142067(void);
    extern void _func_00142138(void);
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
            } __except (_func_00142067()) {
            }
            cur = next;
        }
    } __finally {
        _func_00142138();
    }
    if (cur != target)
        _func_00142ACC();
    rn[2] = cur;
}
#pragma optimize("", on)
void func_00142138(void)
{
  int *func_00142880(...);
  if (0 < func_00142880()[0x20]) {
    int *p = &func_00142880()[0x20];
    --*p;
  }
}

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

int __fastcall _func_00142198(volatile int *p, int base)
{
    int b = base;
    int result = p[0] + b;
    if (p[1] >= 0) {
        int offset = p[1];
        int field = p[2];
        int table = *(int *)(offset + b);
        result += *(int *)(table + field) + offset;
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

#pragma optimize("s", on)
static __declspec(noinline) int AdjustPointer(int obj, const int *pmd)
{
    int result = obj + pmd[0];
    if (pmd[1] >= 0) {
        int offset = pmd[1];
        result += *(int *)(*(int *)(offset + obj) + pmd[2]) + offset;
    }
    return result;
}
#pragma optimize("", on)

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
static __declspec(noinline) void func_0014235E(int *obj, int off, int *hdr, unsigned char *self);
static __forceinline void func_0014235E(unsigned char *self, int off, int *obj, int *hdr) { func_0014235E(obj, off, hdr, self); }
static __declspec(noinline) void func_0014235E(int *obj, int off, int *hdr, unsigned char *self)
{
  int *dst = (int *)off;
  if (hdr[1] == 0 || *(char *)(hdr[1] + 8) == 0) return;
  if (hdr[2] == 0 && !(hdr[0] & 0x80000000)) return;
  if (!(hdr[0] & 0x80000000))
    dst = (int *)(hdr[2] + (int)dst + 12);
  __try {
    if (hdr[0] & 8) {
      if (func_00145DDC(obj[6], 1) && func_00145DF7(dst, 1)) {
        *dst = obj[6];
        *dst = AdjustPointer(*dst, (int *)(self + 8));
      } else func_00142ACC();
    } else if (self[0] & 1) {
      if (func_00145DDC(obj[6], 1) && func_00145DF7(dst, 1)) {
        func_0013EB10(dst, obj[6], *(int *)(self + 0x14));
        if (*(int *)(self + 0x14) == 4 && *dst) *dst = AdjustPointer(*dst, (int *)(self + 8));
      } else func_00142ACC();
    } else if (*(int *)(self + 0x18) == 0) {
      if (func_00145DDC(obj[6], 1) && func_00145DF7(dst, 1))
        func_0013EB10(dst, AdjustPointer(obj[6], (int *)(self + 8)), *(int *)(self + 0x14));
      else func_00142ACC();
    } else {
      if (func_00145DDC(obj[6], 1) && func_00145DF7(dst, 1) && func_00145E12(*(int *)(self + 0x18))) {
        if (self[0] & 4)
          ((void (__stdcall *)(int *, int, int, int))func_0013F5D2)(dst, *(int *)(self + 0x18), AdjustPointer(obj[6], (int *)(self + 8)), 1);
        else
          ((void (__stdcall *)(int *, int, int))func_0013F5D2)(dst, *(int *)(self + 0x18), AdjustPointer(obj[6], (int *)(self + 8)));
      } else func_00142ACC();
    }
  } __except (1) {
    func_00142A90();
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
    int *handler;
    if (curState < entry[0] || curState > entry[1])
      continue;
    handler = (int *)entry[4] + (entry[3] - 1) * 4;
    if (handler[1] != 0 && *(char *)(handler[1] + 8) != 0)
      continue;
    _func_001424DA(pExcept, (int *)pRN, pContext, pDC, (int *)pFuncInfo, handler, 0, entry, depth, (int *)pMarker);
  }
}
#pragma optimize("", on)

#pragma optimize("sy", off)
#pragma optimize("s", on)
void __cdecl _func_001425FF(int *pExcept, int pRN, int context, int pDC, int pFuncInfo, char recursive, int depth, int pMarker)
{
  extern void __cdecl _func_00142ACC(void);
  extern int _func_00142880(...);
  extern int _func_00145DDC(...);
  extern int *_func_0013F815(...);
  extern void __declspec(noreturn) _func_00142A90(void);
  unsigned int cur;
  unsigned int end;
  char isRethrow = 0;
  int state = *(int *)(pRN + 8);

  if (state < -1 || state >= *(int *)(pFuncInfo + 4))
    _func_00142ACC();
  if (pExcept[0] == 0xe06d7363) {
    if (pExcept[4] == 3 && pExcept[5] == 0x19930520 && pExcept[7] == 0) {
      if (*(int *)(_func_00142880() + 0x78) == 0)
        return;
      pExcept = *(int **)(_func_00142880() + 0x78);
      context = *(int *)(_func_00142880() + 0x7c);
      isRethrow = 1;
      if (!_func_00145DDC(pExcept, 1))
        _func_00142ACC();
      if (pExcept[0] == 0xe06d7363 && pExcept[4] == 3 && pExcept[5] == 0x19930520 && pExcept[7] == 0)
        _func_00142ACC();
    }
    if (pExcept[0] == 0xe06d7363 && pExcept[4] == 3 && pExcept[5] == 0x19930520) {
      int *entry;
      for (entry = _func_0013F815(pFuncInfo, depth, state, &cur, &end); cur < end; cur++, entry += 5) {
        int *handler;
        int catches;
        if (entry[0] > state || state > entry[1])
          continue;
        handler = (int *)entry[4];
        for (catches = entry[3]; catches > 0; catches--, handler += 4) {
          int **type = (int **)(((int **)pExcept[7])[3] + 1);
          int types = *((int **)pExcept[7])[3];
          for (; types > 0; types--, type++) {
            int *conv = *type;
            if (!func_00141FF5((unsigned int *)handler, (unsigned int *)conv, (unsigned int *)pExcept[7]))
              continue;
            _func_001424DA(pExcept, (int *)pRN, context, pDC, (int *)pFuncInfo, handler, conv, entry, depth, (int *)pMarker, isRethrow);
            goto next;
          }
        }
      next:;
      }
      if (recursive)
        func_00142153(pExcept, 1);
      return;
    }
  }
  if (!recursive)
    func_00142541(pExcept, pRN, context, pDC, pFuncInfo, state, depth, pMarker);
  else
    _func_00142A90();
}
#pragma optimize("", on)
