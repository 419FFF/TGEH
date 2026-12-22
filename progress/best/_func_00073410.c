/* _func_00073410: the closest attempt so far, 75.7% match, by codex-gpt-6.3-astra-high-1; it belongs in src/auto/text_000727F0.cpp */

void __fastcall func_00073410(const char *src, char **dst)
{
 extern void __cdecl func_00116FB0(char *);
 extern char *__cdecl func_00116A90(int,int,int);
 extern unsigned int __cdecl strlen(const char *);
 if(*dst) func_00116FB0(*dst);
 char *out=func_00116A90(strlen(src)+1,1,1);
 *dst=out;
 const char *s=src;
 char c;
 do { c=*s++; *out++=c; } while(c);
}
