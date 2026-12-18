/* _func_0011D1E0: the closest attempt so far, 55.5% match, by codex-gpt-6-luna-medium-10; it belongs in src/auto/text_0011CF30.cpp */

int func_0011D1E0(char *s) { extern unsigned int D_003281E0; extern char **D_003281D8; int sum=0; char *p=s; while(*p){sum+=(signed char)*p; p++;} unsigned int i=0; while(i<D_003281E0){char *entry=D_003281D8[i];if(entry&&sum==*(int*)(entry+0x20)){char *x=entry;char *y=s;while(*x==*y&&*x){if(x[1]!=y[1])break;x+=2;y+=2;}if(*x==*y&&!*x)return (int)entry;}i++;}return 0;}
