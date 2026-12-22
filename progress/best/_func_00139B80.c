/* _func_00139B80: the closest attempt so far, 99.1% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00138E80.cpp */

void func_00139B80(char *p){extern int D_00332AD8,D_00332ACC;extern char D_00332AE0;extern void func_0013AF50(int),func_0013AF70(int),func_0011C3E0(void*),func_0011C3B0(void*,void*,void*),func_00139690(void);extern int func_00131C80(char*,int);extern int __stdcall func_00109C1F(int);
if(!p)return;
func_0013AF50(D_00332AD8);
switch(*(int*)(p+0x90)){
case 0:*(unsigned char*)(p+0xb8)|=4;*(int*)(p+0x90)=1;*(int*)(p+0x94)=func_00131C80(p+0x10,0);func_0011C3E0(p);func_0011C3B0(&D_00332AE0,p,p);func_00109C1F(D_00332ACC);func_0013AF70(D_00332AD8);return;
case 1:*(unsigned char*)(p+0xb8)|=4;break;
case 2:func_00139690();break;
case 5:*(int*)(p+0x90)=4;func_00109C1F(D_00332ACC);break;
}
func_0013AF70(D_00332AD8);}
