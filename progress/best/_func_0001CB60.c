/* _func_0001CB60: the closest attempt so far, 99.8% match, by claude-fable-low-1; it belongs in src/auto/text_0001BE60.cpp */

void func_0001CB60(Obj_1CB60 *o)
{
  extern unsigned short D_003281E4;
  int func_000688D0(...);
  int func_0011D310(...);
  struct Elem_1CB60 { char pad[0x20]; int unk_0x20; char pad2[0x34]; };
  Inner_1CB60 *s;
  unsigned int i;

  func_000688D0(o->m);
  if (o->m->kind != 0x30) {
    s = o->m->in;
    if (s && s->tag == *(unsigned int *)&D_003281E4) {
      s->buf = o->m->buf;
      for (i = 0; i < s->count; i++) {
        func_0011D310(&((Elem_1CB60 *)s->buf)[i], *(int *)(s->res + 0x2c), s->sub);
        ((Elem_1CB60 *)s->buf)[i].unk_0x20 = 0;
      }
    }
  }
}
