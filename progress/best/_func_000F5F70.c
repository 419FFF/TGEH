/* _func_000F5F70: the closest attempt so far, 68.2% match, by codex-gpt-6-sol-medium-1; it belongs in src/auto/text_000F5DE0.cpp */

void func_000F5F70(void)
{
 int func_001229B0(...); void func_00063F30(...); int func_0011F890(...);
 void func_0012F120(...); void func_0012FE20(...); void func_001105E0(...);
 void func_0010FB70(...); int func_0009C590(...); void func_00110420(...); void func_00131990(...);
 extern char D_001D5580,D_001D68E4,D_001DCEFC,D_001DCEEC,D_001DCEDC,D_001D29C7;
 extern int D_00324928,D_0032491C,D_00324920,D_00324930,D_00324934,D_00324938,D_003248C4,D_00324924;
 __declspec(align(16)) int a[9],b[9],vec[3];
 int p;
 D_00324928=func_001229B0(&D_001D5580);
 func_00063F30(D_00324928,0x3f99999a,0x3fcccccd);
 for(int i=0;i<9;i++) a[i]=0;
 a[0]=1; a[1]=a[2]=a[3]=0x3f800000; a[6]=0x3f800000;
 D_0032491C=func_0011F890(&D_001D68E4,a);
 func_0012F120(vec); func_0012FE20(vec,0xc02fedd6,0x4016cbdc,0);
 func_001105E0(D_0032491C,vec,0);
 for(int j=0;j<9;j++) b[j]=0;
 b[2]=0x3e99999a; b[3]=0x3e99999a; b[4]=0x3ecccccd; b[6]=0x3f800000;
 D_00324920=func_0011F890(&D_001D68E4,b);
 func_0010FB70(D_00324928,D_0032491C,3); func_0010FB70(D_00324928,D_00324920,3);
 D_00324930=func_0009C590(&D_001DCEFC);
 if(D_00324930 && (p=*(int*)(D_00324930+0x2c),*(int*)(p+0x2c))) func_00110420(**(int**)(p+0x2c),p);
 D_00324934=func_0009C590(&D_001DCEEC);
 if(D_00324934 && (p=*(int*)(D_00324934+0x2c),*(int*)(p+0x2c))) func_00110420(**(int**)(p+0x2c),p);
 D_00324938=func_0009C590(&D_001DCEDC);
 if(D_00324938 && (p=*(int*)(D_00324938+0x2c),*(int*)(p+0x2c))) func_00110420(**(int**)(p+0x2c),p);
 func_00131990(&D_001D29C7); D_003248C4=0; D_00324924=0;
}
