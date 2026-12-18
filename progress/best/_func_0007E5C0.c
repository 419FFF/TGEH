/* _func_0007E5C0: the closest attempt so far, 74.3% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0007D780.cpp */

void func_0007E5C0(undefined4 *p,int value,undefined4 *a) { extern int D_002FB30C; extern float D_001D27B8; extern int D_002FAE58; int n=D_002FB30C; if(n!=300 && !(*(unsigned char*)((char*)p+0x38)&1) && *(float*)((char*)p+0x28)>D_001D27B8 && *(float*)((char*)p+0x2c)>D_001D27B8) { *(int*)((char*)p+0x34)=value;p[0]=a[0];p[1]=a[1];p[2]=a[2];((int*)&D_002FAE58)[n]=(int)p;D_002FB30C=n+1; } }
