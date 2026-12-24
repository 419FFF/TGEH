/* 26 functions from 0x00140F6C to 0x00141815, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) int __stdcall RtlEnterCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall RtlLeaveCriticalSection(int);
extern int _D_002E9688;
extern void _func_00141253(void);
extern void _func_00141036(void);
extern void _func_001411EC(void);
extern void _func_001411B0(int, int);
extern void _func_0014102F(void);

#pragma optimize("s", on)

#pragma optimize("", on)

#pragma optimize("", on)

extern char _D_002E8C58[];
extern char _D_002E8EB8[];
extern void _func_001435DF(int);

#pragma optimize("s", on)

#pragma optimize("", on)

#pragma optimize("s", on)

#pragma optimize("", on)

#pragma optimize("y", off)

#pragma optimize("sy", on)

#pragma optimize("sy", on)

#pragma optimize("", on)

#pragma optimize("s", on)
#pragma optimize("y", on)
/* Wide-character output helpers of the C runtime's _woutput. */
struct OutStream { char *ptr; int cnt; char *base; int flag; };

static __declspec(noinline) void _func_0014178E(unsigned short ch, OutStream *stream, int *written)
{
    extern unsigned short __cdecl _func_00145C92(unsigned short, OutStream *);
    if ((!(stream->flag & 0x40) || stream->base != 0) &&
        _func_00145C92(ch, stream) == 0xffff)
        *written = -1;
    else
        ++*written;
}

void _func_001417B3(unsigned short ch, int count, OutStream *stream, int *written)
{
    while (count-- > 0) {
        _func_0014178E(ch, stream, written);
        if (*written == -1)
            break;
    }
}

void __fastcall _func_001417D8(int *esi, unsigned short *p, int count)
{
  extern unsigned char edi;
  extern void __cdecl _func_0014178E(int, int);
  if ((((*((unsigned char *) (edi + 12))) & 64) && ((*((int *) (((((((edi + 8) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu))) == 0)) != 0)
  {
    *esi += count;
    return;
  }
  do
  {
    --count;
    _func_0014178E(edi, *(p++));
    if ((*esi) == (-1))
    {
      break;
    }
  }
  while (count > ((count > 0) * ((*((unsigned char *) (edi + 12))) * 0)));
}
#pragma optimize("", on)
static unsigned short D_002E8ED8[16] = {0x153, 0x28e, 0x2c9, 0x2f2, 0x30a, 0x320, 0x334, 0x346, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0};
