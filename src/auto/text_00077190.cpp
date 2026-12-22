/* 1 function from 0x00077190 to 0x00077F4E, found by Ghidra. */
#include "common.h"

char *get_localized_string(char *);
int sprintf(char *, const char *, ...);
extern char D_001D53C8[], D_001D5400[], D_001D5404[], D_001D53CC[], D_001D56EC[], D_001D60CC[], D_001D62B8[], D_001D62B0[], D_001D5FF8[], D_001D62A4[], D_001D4E88[], D_001D6298[], D_001D628C[];
void _func_00077190(void)
{
    char *s0, *s1, *s2, *s3, *s4, *s5, *s6;
    char b0[40];
    char b1[40];
    char b2[40];
    char b3[40];

    s0 = get_localized_string(D_001D53C8);
    s1 = get_localized_string(D_001D5400);
    s2 = get_localized_string(D_001D5404);
    s3 = get_localized_string(D_001D53CC);
    s4 = get_localized_string(D_001D56EC);
    s5 = get_localized_string(D_001D60CC);
    s6 = get_localized_string(D_001D62B8);
    sprintf(b0, D_001D5FF8, 0, get_localized_string(D_001D62B0));
    sprintf(b1, D_001D4E88, get_localized_string(D_001D62A4));
    sprintf(b2, D_001D4E88, get_localized_string(D_001D6298));
    sprintf(b3, D_001D4E88, get_localized_string(D_001D628C));
    (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6;
}
