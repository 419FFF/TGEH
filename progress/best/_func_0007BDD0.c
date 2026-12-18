/* _func_0007BDD0: the closest attempt so far, 71.0% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0007BDB0.cpp */

void func_0007BDD0(void) { extern int D_002FA71C; extern char D_002FA900; extern float D_001D27B8; struct E { int a[3]; float x,y; int z[2]; }; struct E *e=(struct E*)&D_002FA900; int i; if (D_002FA71C) { for (i=0; i<D_002FA71C; i++) { struct E *p=&e[i]; if ((p->y -= p->x) < D_001D27B8) { D_002FA71C--; *p = e[D_002FA71C]; i--; } } } }
