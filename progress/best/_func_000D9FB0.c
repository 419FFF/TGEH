/* _func_000D9FB0: the closest attempt so far, 62.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000D9430.cpp */

void func_000D9FB0(void)
{
  extern D9FB0_Obj *D_0031E514;
  extern D9FB0_Ent D_0031E570[10];
  extern float D_001E461C, D_001D3AE4, D_001D2808;
  extern void func_0012F120(D9FB0_Mat *);
  extern void func_0012FE20(D9FB0_Mat *, int, int, int);
  extern void func_0012F2E0(D9FB0_Mat *, D9FB0_Obj *);
  extern void func_000D5170(D9FB0_Obj *, int);
  D9FB0_Mat m;
  D9FB0_Obj *g = D_0031E514;
  D9FB0_Ent *e;
  g->f4 = D_001E461C + g->f4;
  for (e = D_0031E570; e < &D_0031E570[10]; e++) {
    e->vy = e->vy - D_001E461C * D_001D3AE4;
    e->obj->f30 = D_001E461C * e->vx + e->obj->f30;
    e->obj->f34 = D_001E461C * e->vy + e->obj->f34;
    e->obj->f38 = D_001E461C * e->vz + e->obj->f38;
    func_0012F120(&m);
    func_0012FE20(&m, e->a, e->b, e->c);
    func_0012F2E0(&m, e->obj);
    *(D9FB0_Mat *)e->obj = m;
    func_000D5170(e->obj, e->d);
  }
  if (g->f4 > D_001D2808) g->flag = 1;
}
