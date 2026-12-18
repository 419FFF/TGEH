/* _func_0010A1F6: the closest attempt so far, 68.5% match, by codex-gpt-6-luna-medium-13; it belongs in src/auto/text_001095A0.cpp */

int _func_0010A1F6(void) {
 extern void _func_0010B733(void); extern void _func_0010B1BB(void);
 extern void _func_0010B6A6(void); extern void _func_0010B64E(void);
 extern void _func_001099A0(int,int,int); extern int __stdcall _func_0010B145(int,int,int);
 extern unsigned int D_003252D4;
 extern char* __stdcall NtCurrentTeb(void);
 _func_0010B733(); _func_0010B1BB();
 char *teb=NtCurrentTeb();
 char *p=*(char**)(*(int*)(teb+0x20)+0x250);
 char *q=p?*(char**)(p+0x24):0;
 if(q){ int d=*(int*)(*(int*)(teb+4)+D_003252D4*4)-*(int*)(teb+0x28+0x28); *q=1; *(int*)(q+4)=d+8; }
 _func_0010B6A6(); _func_0010B64E(); _func_001099A0(0,0,0); _func_0010B145(1,1,0); return 0;
}
