/* _func_001392E0: the closest attempt so far, 78.8% match, by codex-gpt-6-luna-medium-6; it belongs in src/auto/text_00138E80.cpp */

void *_func_001392E0(char *s,int a,unsigned short b) {
void *_func_00116A90(int,int,int); int _func_00131C80(char*,int); void _func_00116FB0(void*);
void _func_0011C3B0(void*,void*,void*); int __stdcall _func_00109C1F(int);
extern char _D_00332AE0; extern int _D_00332ACC;
char*p=(char*)_func_00116A90(0xd0,0x20,1); char *src=s; int off=(int)(p+0x10)-(int)src; char c;
do {c=*src;src[off]=c;src++;}while(c);
*(int*)(p+0x90)=1;int h=_func_00131C80(p+0x10,0);*(int*)(p+0x94)=h;
if(!h){_func_00116FB0(p);return 0;}
*(unsigned short*)(p+0xb8)=b;*(unsigned int*)(p+0xbc)=0x3f800000;_func_0011C3B0(&_D_00332AE0,p,p);_func_00109C1F(_D_00332ACC);return p;
}
