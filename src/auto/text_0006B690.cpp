/* 1 function from 0x0006B690 to 0x0006C84D, found by Ghidra. */
#include "common.h"

extern void __cdecl _func_0013E4F0(unsigned int);
extern void __cdecl _func_0012E5F0(void *, void *, void *);
extern void __cdecl _func_0012ECA0(void *, unsigned int);
extern void __cdecl _func_00011CB0(void *, void *);
extern void __cdecl _func_0012F7A0(void *, void *);
void _func_0006B690(void *a, void *b, void *c, void *d, void *e, void *f, void *g) {
    volatile unsigned char frame[0x1FC4];
    _func_0013E4F0(sizeof(frame));
    _func_0012E5F0(e, d, (void *)(frame + 0x100));
    _func_0012ECA0((void *)(frame + 0x104), 0x3f000000);
    _func_00011CB0(a, (void *)(frame + 0xB0));
    _func_0012F7A0(a, (void *)(frame + 0xE8));
}
