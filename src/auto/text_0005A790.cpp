/* 1 function from 0x0005A790 to 0x0005B1DD, found by Ghidra. */
#include "common.h"

struct PadButton { char pad0[0x10]; short value; char pad12[6]; };
struct PadState { char pad0[0x10]; PadButton *buttons; };
extern PadState *D_00307D08;
extern int D_00313A6C, D_00313A64, D_00313A80, D_00313B38, D_00313B10, D_00313AC0;
extern int D_00313A94, D_00313ABC, D_00313B58, D_00313B54;
extern int D_002EEBC4, D_002EEBC0, D_002EEBA0, D_001E4620;
extern unsigned int D_002EEBC8, D_001E3A9C;
extern char D_002EEBF0;
extern char D_001D52B0[], D_001D5280[], D_001D5298[];
int func_000B0E70(void);
int func_000B0E60(void);
unsigned int func_000B1AC0(int);
void func_000B0FA0(int);
void func_000B0E80(int, int);
void func_000688D0(int);
void func_0009F370(void);
void func_0009A160(void);
void func_0009A0D0(int);
int func_00103210(char *);
void func_00103990(int, int);
void func_00136F80(int, int);
