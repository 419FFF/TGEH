/* 33 functions from 0x001464F0 to 0x001473F4, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct LD80 { unsigned int lo; unsigned int hi; unsigned short se; };
struct STRFLT_ { short decpt; char sign; char len; char mant[24]; };
struct S6_ { char c[6]; };
struct S7_ { char c[7]; };
struct LD12_ { unsigned char b[12]; };
#pragma pack(push, 1)
struct LDX_ { unsigned short pad; unsigned int lo; unsigned int hi; unsigned short exp; };
#pragma pack(pop)

struct C_00147245 { unsigned int xbox_get_video_standard(void); };
struct C_0014726E { unsigned int xbox_get_video_flags(void); };
extern "C" __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(void *);
extern unsigned int _D_0037C2E0;
extern unsigned int _D_0037C300[];
extern int func_001414C5(...);
extern int crt_errno_ptr(...);
extern int crt_doserrno_ptr(...);
extern "C" int __stdcall func_0010BAA0(unsigned int, void *, unsigned int, unsigned int *, void *);
extern int xbox_get_last_error(...);
extern int crt_dosmaperr(...);
extern int func_001450B3(...);
#define OSFILE_00146E4B(fh) (*((unsigned char *)_D_0037C300[(fh) >> 5] + ((fh) & 31) * 40 + 4))
#define PIPECH_00146E4B(fh) (*((char *)_D_0037C300[(fh) >> 5] + ((fh) & 31) * 40 + 5))
#define HANDLE_00146E4B(fh) (*(unsigned int *)((char *)_D_0037C300[(fh) >> 5] + ((fh) & 31) * 40))

extern char _D_001E26F4[7], _D_001E26EC[6], _D_001E26E4[6], _D_001E26DC[7];
void _func_00146CAD(void *, int, int);
void _func_00146A8B(void *, void *);
void _func_001463C7(void *);
void _func_001463F5(void *);
void _func_00146369(void *, void *);
#pragma optimize("s", on)

#pragma optimize("", on)

extern "C" __declspec(dllimport) void __stdcall RtlEnterCriticalSection(void *);
#pragma optimize("s", on)

#pragma optimize("", on)

#pragma optimize("sy", on)

#pragma optimize("", on)

#pragma optimize("s", on)

#pragma optimize("", on)
extern void __imp__RtlLeaveCriticalSection(void*);
#pragma optimize("sy", on)
void _func_001469C9(void) { func_001414C5(0); }
#pragma optimize("s", on)

#pragma optimize("", on)
void __fastcall func_00146A6F(int unused, int lock)
{
    void _func_00146891(int);
    _func_00146891(lock);
}

#pragma optimize("sy", on)
int _func_00146A77(void) {
    int crt_errno_ptr(...);
    int __fastcall func_0013EF1F(int);
    *(int *)crt_errno_ptr() = 9;
    return func_0013EF1F(-1);
}
#pragma optimize("", on)

#pragma optimize("s", on)

#pragma optimize("", on)

#pragma optimize("s", on)

void func_001470A9(void)
{
    void _func_00146891(int);
    _func_00146891(-1);
}

#pragma optimize("", on)

#pragma optimize("", on)
int crt_errno_ptr(...);
int crt_doserrno_ptr(...);
int _func_0013EF1F(...);
#pragma optimize("s", on)
int _func_001470B1(void)
{
  *(int *)crt_errno_ptr() = 9;
  *(int *)crt_doserrno_ptr() = 0;
  return -1;
}
#pragma optimize("", on)

void __fastcall func_001471C5(int fh)
{
    void _func_00146891(int);
    _func_00146891(fh);
}

#pragma optimize("s", on)
int func_001471CD()
{
    void func_0013EF1F();
    *(int *)crt_errno_ptr() = 9;
    *(int *)crt_doserrno_ptr() = 0;
    return ((int (__fastcall *)(int))func_0013EF1F)(-1);
}
#pragma optimize("", on)

#pragma optimize("", on)

extern unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
#pragma optimize("sy", on)

#pragma optimize("sy", on)

#pragma optimize("", on)
extern "C" int __stdcall _ExQueryNonVolatileSetting(int, void *, void *, int, int);
extern int func_00147D10(void);
#pragma optimize("y", off)

#pragma optimize("", on)
extern int xbox_get_video_standard(void);

extern void* __imp__MmQueryStatistics;

extern int __stdcall _ExQueryNonVolatileSetting(unsigned int, void*, void*, unsigned int, unsigned int);
extern void __stdcall MmQueryStatistics(void*);
#pragma optimize("sy", on)

int __stdcall func_00147306(int value) { if (value <= 9) { value += 0x30; } else { value += 0x37; } return value; }
#pragma optimize("", on)
/* 64-bit multiply and remainder; the second operand is passed as its low and high halves */
__int64 __stdcall func_0013EEB0(__int64 a, unsigned int bLow, unsigned int bHigh);
__int64 __stdcall func_00148B50(__int64 a, unsigned int bLow, unsigned int bHigh);
extern "C" void D_00010000(void);
extern "C" void D_0000FFFF(void);
static __forceinline __int64 AddChar_0014731A(__int64 h, unsigned short c) { h += c; return h; }
static __forceinline __int64 AddCharR_0014731A(__int64 h, unsigned short c) { return c + h; }
static __forceinline __int64 Mod_0014731A(__int64 h)
{
 return func_00148B50(h,0xFFFFFFC5,(unsigned int)D_0000FFFF);
}
static __forceinline __int64 HashStep_0014731A(__int64 h, unsigned short c)
{
 h += c;
 return func_00148B50(h,0xFFFFFFC5,(unsigned int)D_0000FFFF);
}
#pragma optimize("s", on)
void __stdcall func_0014731A(unsigned short* text, char* out, int unused)
{
 __int64 v=0;
 unsigned short first=*text;
 int n=first;
 if(first) {
  unsigned short c=n;
  do {
   v=(func_0013EEB0(v,(unsigned int)D_00010000,0)+c)%0xFFFFFFFFFFC5i64;
   text++;
   c=*text;
  } while(c);
 }
 for(int i=11;i>=0;--i) out[i]=(char)func_00147306((int)(v>>((11-i)*4))&15);
 out[12]=0;
}
#pragma optimize("s", on)
int __stdcall func_001473AC(int a,int b){extern int __stdcall xbox_set_file_pointer(int,int,int,int);extern int __stdcall func_0010BAA0(int,short*,int,int*,int);int local;short* ch=(short*)((char*)&b+2);if(b)xbox_set_file_pointer(a,0,0,0);return (func_0010BAA0(a,ch,2,&local,0)&&local==2)||*ch==(short)0xfeff;}
#pragma optimize("", on)
extern int __cdecl func_00148B30(int a, long b, int c);
extern int __stdcall func_00147306(int n);
extern void _func_00147577_8();
extern int __stdcall func_0010F188_8();
extern int _D_00010000;
extern int _D_0000FFFF;
extern int _D_001E2854;
extern int _D_001E274C;
extern void __imp__RtlNtStatusToDosError();
