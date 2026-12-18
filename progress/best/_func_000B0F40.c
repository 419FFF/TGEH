/* _func_000B0F40: the closest attempt so far, 88.7% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_000B0E80.cpp */

extern char D_00313B7C; int __fastcall _func_000B0F40(int input,int *out){int _func_001387D0(...);char *text;int count;*out=0;int status;do { status=_func_001387D0(input,&text,&count); } while(status==2);if(status!=0)return status;if((unsigned)count>0){int offset=(int)&D_00313B7C-(int)text;char *p=text;int left=count;do{if(*p!=p[offset])*out=1;p++;left--;}while(left!=0);}return 0;}
