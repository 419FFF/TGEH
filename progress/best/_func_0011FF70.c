/* _func_0011FF70: the closest attempt so far, 97.9% match, by permuter; it belongs in src/auto/text_0011FE30.cpp */

void func_0011FF70(int a, int b)
{
  extern int D_003292E0;
  extern int D_00329330;
  extern int D_003292F0;
  extern Ent *D_00329338;
  void func_00011CB0(void *, int);
  void func_0012F730(volatile unsigned *, int, int);
  void func_0012F890(volatile unsigned *, int);
  char *new_var;
  volatile unsigned v[4];
  unsigned t;
  Ent *e;
  D_00329338[D_003292E0].obj = a;
  func_00011CB0(D_00329338[D_003292E0].m, b);
  func_0012F730(v, a, b);
  func_0012F890(v, (int) (&D_003292F0));
  D_00329338[D_003292E0].unk50 = D_00329330;
  e = &D_00329338[D_003292E0];
  t = v[2] ^ 0;
  v[2] = t;
  new_var = (char *) D_00329338;
  if (t & 0x80000000)
  {
    t = ~t;
  }
  else
  {
    t ^= 0x80000000;
 do { } while (0);
  }
  e->key = t;
  e = (Ent *) (new_var + (D_003292E0 * 0x60));
  e->next = (Ent *) (((char *) e) + 0x60);
  D_003292E0++;
}
