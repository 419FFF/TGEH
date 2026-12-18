/* _func_0004F1D0: the closest attempt so far, 72.0% match, by codex-gpt-6-luna-medium-13; it belongs in src/auto/text_0004EA60.cpp */

unsigned char func_0004F1D0(int p) {
 extern unsigned char D_00311512,D_002EEB9C,D_002EEB9D;
 extern int D_002EEB8C[3],D_002EEB98;
 unsigned char k; int i;
 if (D_00311512 & 8) { *(char *)(p+0x174)=1; *(int *)(p+0x178)=1; *(int *)(p+0x168)=0x437f0000; return 0; }
 for(i=0;i<3;i++) { if(D_002EEB8C[i]==p) return 1; }
 k=*(unsigned char *)(p+0x15);
 if(k==0x3e && D_002EEB9C) return 0;
 if(k==0x3d && D_002EEB9D) return 0;
 if(D_002EEB98>=3) return 0;
 for(i=0;i<3;i++) { if(D_002EEB8C[i]==0) break; }
 if(i<3) D_002EEB8C[i]=p;
 D_002EEB98++;
 if(k==0x3e) D_002EEB9C=1;
 if(k==0x3d) D_002EEB9D=1;
 return 1;
}
