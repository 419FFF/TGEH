/* _func_0007BDD0: the closest attempt so far, 98.4% match, by autopilot; it belongs in src/auto/text_0007BDB0.cpp */

void _func_0007BDD0(void) { struct S { int a[3]; float c; int d; float t; int r[22]; }; extern int D_002FA71C; extern int D_002FA900[0x380]; extern float D_001D27B8; int func_0008F9E0(...); S *p=(S*)D_002FA900; if(D_002FA71C){ int i=0; int n=D_002FA71C; if(n>0){ S *q=p; S *end=p+n; do { if((p->t-=p->c)<D_001D27B8){ D_002FA71C=--n; end--; *q=*end; i--; n=*(volatile int*)&D_002FA71C; q--; p=q; } i++; q++; p++; } while(i<n); } } func_0008F9E0(); }
