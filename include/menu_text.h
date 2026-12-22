#ifndef MENU_TEXT_H
#define MENU_TEXT_H

#include <string.h>

/* func_000ED750 (text_000ED750.cpp) for its callers in other files: static, in one original file with
   them, so it takes its argument in eax. */
static __declspec(noinline) void func_000ED750(int a)
{
    extern char D_001DCA6C[], D_001DCA60[], D_001DCA50[], D_001DCA3C[], D_001DCA24[], D_001DCA10[], D_001DCA00[], D_001DC9F0[];
    extern int D_00324648, D_0032464C, D_00324664;
    extern float D_0032465C, D_00324654, D_00324658, D_00324660;
    extern char *D_00324650;
    char *get_localized_string(const char *);
    switch (a) {
    case 8: D_00324650 = get_localized_string(D_001DCA6C); break;
    case 1: D_00324650 = get_localized_string(D_001DCA60); break;
    case 2: D_00324650 = get_localized_string(D_001DCA50); break;
    case 4: D_00324650 = get_localized_string(D_001DCA3C); break;
    case 0x40: D_00324650 = get_localized_string(D_001DCA24); break;
    case 0x200: D_00324650 = get_localized_string(D_001DCA10); break;
    case 0x100: D_00324650 = get_localized_string(D_001DCA00); break;
    case 0x80: D_00324650 = get_localized_string(D_001DC9F0); break;
    }
    D_00324648 = strlen(D_00324650);
    D_0032464C = 0;
    D_0032465C = 165.0f;
    D_00324654 = 485.0f;
    D_00324658 = 485.0f;
    D_00324660 = 485.0f;
    D_00324664 = 0;
}

#endif
