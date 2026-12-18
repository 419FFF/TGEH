/* _func_000684F0: the closest attempt so far, 74.6% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_00067B40.cpp */

void func_000684F0(void) {
 extern unsigned char D_002F7F00,D_002F7F02,D_002F7F03,D_002F7EF8;
 extern int D_002EED18,D_002F7EE8,D_002F7EFC,D_002F7B10,D_002F7B00;extern char D_002F77D0;
 extern float D_002F7EF4,D_001E461C,D_001D29F4,D_001D27EC,D_00324D30;
 int func_0013F2E9(int,int);void func_00067E60(int,int);void func_00067EF0(int,int);
 if(!D_002F7F00)D_002F7EE8=D_002EED18;
 if(D_002F7EE8==D_002F7EFC){*(int *)&D_002F7EF4=0;return;}
 if(!func_000680B0(D_002F7B10))return;
 if(!func_000680B0(D_002F7B00))return;
 if(D_002F7EFC==(int)&D_002F77D0 || D_002F7EE8==(int)&D_002F77D0 || !D_002F7EFC || !D_002F7EE8 || (D_002F7F02=0,D_002F7F00))D_002F7F02=1;
 int *s=(int *)(D_002F7EE8+0x310);int obj=D_002F7EE8;unsigned char same;
 if((*s && *(int *)(D_002F7B10+0x2c) && !func_0013F2E9(*s,*(int *)(D_002F7B10+0x2c))) || (!*s && !*(int *)(D_002F7B10+0x2c))) {same=1;D_002F7F03=same;}
 else {same=0;D_002F7F03=same;if(!D_002F7F02){D_002F7EF4=D_001E461C+(double)D_002F7EF4;if(D_002F7EF4<(double)D_001D29F4)return;}}
 D_002F7EFC=D_002F7EE8;*(int *)&D_002F7EF4=0;
 if(same){*(int *)D_002F7B00=obj;return;}
 int *old=(int *)D_002F7B00,*cur=(int *)D_002F7B10;int val=old[5];
 D_002F7B00=(int)cur;D_002F7B10=(int)old;*old=obj;old[1]=0;
 if(val){func_00067E60((int)old,0);func_00067EF0(D_002F7B10,0);}
 old=(int *)D_002F7B10;cur=(int *)D_002F7B00;
 if(D_002F7EF8 && old[6]){func_00067E60((int)old,1);func_00067EF0(D_002F7B10,1);old=(int *)D_002F7B10;cur=(int *)D_002F7B00;}
 old[2]=0;
 if(D_002F7EF8){unsigned index=0;if(D_00324D30>(double)D_001D27EC)index=1;
 if(cur[index+5]){func_00067E60((int)cur,index);func_00067EF0(D_002F7B00,index);old=(int *)D_002F7B10;cur=(int *)D_002F7B00;}}
 if(cur[2])cur[2]=4;
 int o=*old;old[11]=*(int *)(o+0x310);old[12]=*(int *)(o+0x314);
 if(old[11]){old[2]=1;*(unsigned char *)(old+3)=*(unsigned char *)(o+0x31c);}
}
