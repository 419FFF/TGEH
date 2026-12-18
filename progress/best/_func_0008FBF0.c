/* _func_0008FBF0: the closest attempt so far, 84.7% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0008F780.cpp */

void func_0008FBF0(void) { struct S { int a[3]; float c; int d; float t; int r[22]; }; extern int D_00304144; extern int D_00302E20[0x380]; extern float D_001D27B8; int func_0008F9E0(...); S *p=(S*)D_00302E20; if(D_00304144){ int i=0; int n=D_00304144; if(n>0){ S *end=p+n; do { if((p->t-=p->c)<D_001D27B8){ n--; end--; D_00304144=n; i--; *p=*end; n=D_00304144; p--; } i++; p++; } while(i<n); } } func_0008F9E0(); }
