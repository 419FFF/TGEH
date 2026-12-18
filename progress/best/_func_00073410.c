/* _func_00073410: the closest attempt so far, 69.2% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_000727F0.cpp */

void __fastcall func_00073410(char *src, int *dst)
{
 extern void __cdecl func_00116FB0(int);
 extern char *__cdecl func_00116A90(int,int,int);
 extern unsigned int __cdecl strlen(const char *);
 if(*dst) func_00116FB0(*dst);
 char *out=func_00116A90(strlen(src)+1,1,1);
 *dst=(int)out;
 char c;
 do { c=*src++; *out++=c; } while(c);
}
