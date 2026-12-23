/* 7 functions from 0x000F3230 to 0x000F41D8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#ifndef ENT_F3890
#define ENT_F3890
struct Ent_F3890 { char pad[0x10]; unsigned short w; char pad2[6]; };
#endif

undefined4 func_000F3230(void)
{
  extern undefined4 D_00324694;
  if (D_00324694 == 1) {
    D_00324694 = 0;
    return 1;
  }
  return 0;
}

extern int D_003246EC, D_003246B8, D_00324648, D_0032464C, D_00324664;
extern float D_0032465C, D_00324654, D_00324658, D_00324660;
extern char *D_00324650;
extern char D_001DC9F0[], D_001DCA24[], D_001DCA10[], D_001DCA00[];
char *get_localized_string(const char *);
#include "menu_text.h"
#include "menu_slot.h"
void func_000F3250(int a0)
{
    D_003246EC = a0;
    D_003246B8 = 1;
    switch (a0) {
    case 10: func_000ED750(0x80); break;
    case 11: func_000ED750(0x40); break;
    case 12: func_000ED750(0x200); break;
    case 17: func_000ED750(1); break;
    case 18: func_000ED750(8); break;
    case 19: func_000ED750(0x100); break;
    case 21: func_000ED750(4); break;
    case 22: func_000ED750(2); break;
    }
}
