/* _func_000ED750: the closest attempt so far, 91.0% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_000ECF20.cpp */

void __fastcall _func_000ED750(int a)
{
    extern char D_001DCA6C[], D_001DCA60[], D_001DCA50[], D_001DCA3C[], D_001DCA24[], D_001DCA10[], D_001DCA00[], D_001DC9F0[];
    extern int D_00324648, D_0032464C, D_00324664;
    extern float D_0032465C, D_00324654, D_00324658, D_00324660;
    extern char *D_00324650;
    char *func_000AFD10(const char *);
    const char *s, *p, *start;
    switch(a) {
    case 8: D_00324650=func_000AFD10(D_001DCA6C); break;
    case 1: D_00324650=func_000AFD10(D_001DCA60); break;
    case 2: D_00324650=func_000AFD10(D_001DCA50); break;
    case 4: D_00324650=func_000AFD10(D_001DCA3C); break;
    case 0x40: D_00324650=func_000AFD10(D_001DCA24); break;
    case 0x200: D_00324650=func_000AFD10(D_001DCA10); break;
    case 0x100: D_00324650=func_000AFD10(D_001DCA00); break;
    case 0x80: D_00324650=func_000AFD10(D_001DC9F0); break;
    default: goto L;
    }
L:
    D_00324648=strlen(D_00324650);
    D_0032464C=0;
    *(volatile int *)&D_0032465C=0x43250000;
    D_00324654=485.0f;
    D_00324658=485.0f;
    D_00324660=485.0f;
    D_00324664=0;
}
