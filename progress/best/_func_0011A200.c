/* _func_0011A200: the closest attempt so far, 87.8% match, by codex-gpt-6-luna-medium-12; it belongs in src/auto/text_0011A190.cpp */

void func_0011A200(int *p, int *v)
{
 int func_00117100(...); int func_00116A90(...); int func_00117130(...); float func_0013E9E0(...);
 int x; unsigned int i; float a;
 if (p[0x2b]==0) { func_00117100(); x=func_00116A90(*(int *)(*p+0x2c)* *(int *)(*p+0xc)*4,1,1); *(int *)(*p+0x30)=x; func_00117130(); }
 for(i=0;i<(unsigned int)*(int *)(*p+0x2c);i++) { if (!v[i]) return; a=func_0013E9E0(v[i]); *(float *)(*(int *)(*p+0x30)+(*(int *)(*p+0x2c)*p[0x2b]+i)*4)=a; }
}
