/* _func_0008C310: the closest attempt so far, 80.4% match, by codex-gpt-6-luna-medium-12; it belongs in src/auto/text_0008C120.cpp */

void func_0008C310(void) {
 extern int D_002FE070,D_002FE0C0; int func_00116A90(...);
 int p=func_00116A90(0x2c,1,1);
 *(char *)(p+0x21)=0;*(int *)(p+0x1c)=0;*(short *)(p+2)=0;*(char *)(p+0x22)=0;*(char *)(p+0x23)=0;*(char *)(p+0x25)=0;
 *(int *)(p+8)=0x3f800000;*(int *)(p+0xc)=0;*(int *)(p+0x10)=0;*(int *)(p+0x14)=0x41200000;
 int n=D_002FE070; if(n<=0)return; int *base=(int *)D_002FE0C0; int i=0;
 while(base[i*0x18]!=0){++i;if(i>=n)return;}
 *(int **)(p+0x28)=base+i*0x18+1;
}
