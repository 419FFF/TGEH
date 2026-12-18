/* _func_0002D7B0: the closest attempt so far, 66.1% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_0002CF30.cpp */

void func_0002D7B0(int param_1, char param_2) {
extern int func_0002D720(...),func_0006F7F0(...),func_0009C1F0(...),func_00089430(...),func_00089320(...),func_00103210(...),func_00102E80(...),func_00099EB0(...),func_00088A50(...),func_000120B0(...),func_00110330(...),func_0013E469(...); extern float func_000A2310(...);
extern unsigned char D_002ED780,D_002EDBF4,D_002EDBF5,D_00307D6C; extern unsigned D_002EDBE0,D_002EDBE4,D_002EDBE8,D_003268B0; extern float D_002EDBF0; extern int D_00307DF8,D_001D3BE4,D_001D3BCC;
char local[256]; int *obj=*(int **)(param_1+0x110); int i;
if(*(char*)(param_1+0x15)==0x15&&*obj!=0x43){if(*obj==0x3f)func_0002D720(param_1);*(char*)(obj+0x6b)=0;func_00110330(obj[0x84],0);func_0006F7F0(2,0x3e19999a);
for(i=0;i<0x118;i++)((int*)&D_002ED780)[i]=obj[i];
D_002EDBF0=func_000A2310(param_1+0x64);D_002EDBE0=*(unsigned short*)(**(int**)(*(int*)(param_1+0x84)+0x10)+0x18);D_002EDBE4=*(unsigned short*)(**(int**)(*(int*)(param_1+0x84)+0x10)+0x1a);D_002EDBE8=*(int*)(**(int**)(*(int*)(param_1+0x84)+0x10)+0x1c);D_002EDBF4=*(int*)(**(int**)(*(int*)(param_1+0x84)+0x10)+0x10)==2;
i=*(int*)(param_1+0x2c);if(*(unsigned char*)(i+0x22)==D_003268B0)obj[0xc5]=*(int*)(i+0x124);else{int*p=*(int**)(i+0x28);while(p){if((*(unsigned char*)((char*)p+6)&8)==0&&*(unsigned char*)(*p+0x22)==D_003268B0){obj[0xc5]=*(int*)(*p+0x124);break;}p=(int*)p[3];}}
func_0009C1F0(*(int*)(param_1+0x2c),0);D_002EDBF5=func_00089430();func_00089320(0,1);func_0013E469(local,&D_001D3BCC,*(int*)(D_00307DF8+0xc),&D_001D3BE4);i=func_00103210(local);if(i)func_00102E80(i);func_00099EB0(param_1+0x170);func_00088A50(*(int*)(param_1+0x2c),0x3f800000,1);obj[0xc4]=*obj;*obj=0x43;if(param_2){func_000120B0(param_1+0x150,0xbf800000,0,1);func_00110330(*(int*)(param_1+0x2c),0);}*(char*)(param_1+0x14)=0;D_00307D6C=1;obj[0xc6]=0;}}
