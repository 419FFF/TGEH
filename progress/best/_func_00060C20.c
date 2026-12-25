/* _func_00060C20: the closest attempt so far, 99.2% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_00060AD0.cpp */

unsigned char func_00060C20(int p1, Vec60 *p2, Vec60 *p3)
{
  extern unsigned int D_002EEF78;
  extern int *D_002EEF74;
  extern Ent60 *D_00313B1C, *D_0032F710;
  extern int D_0032F724, D_0032F72C, D_0032F718, D_0032F71C;
  extern unsigned int D_0032F714;
  extern float D_0032F73C, D_0032F738, D_0032F734, D_0032F740;
  extern bool D_0032F720, D_0032F728, D_0032F730;
  unsigned char func_00060AD0(...);
  int func_00110A80(...);
  bool result = false;
  Vec60 pos;
  pos.x = p2->x; pos.y = p2->y; pos.z = p2->z; pos.w = p2->w;
  unsigned int i, j;

  for (i = 0; i < D_002EEF78; i++) {
    D_0032F720 = 1; D_0032F724 = 0; D_0032F728 = 0; D_0032F72C = 0; D_0032F730 = 0;
    D_0032F710 = D_00313B1C; D_0032F718 = 1000; D_0032F71C = 0x40; D_0032F714 = 0;
    D_0032F73C = 0; D_0032F738 = 0; D_0032F734 = 0; D_0032F740 = 0;
    Vec60 hit = pos;
    if (func_00060AD0(D_002EEF74[i], p1, &hit)) {
      unsigned int count = D_0032F714;
      Ent60 *triangles = D_0032F710;
      for (j = 0; j < count; j++) {
        if (triangles[j].kind != 0x11) {
          if (!p3) {
            D_0032F720 = 0; D_0032F724 = 0; D_0032F728 = 0; D_0032F72C = 0; D_0032F730 = 0;
            D_0032F710 = 0; D_0032F718 = 0; D_0032F71C = 0; D_0032F714 = 0;
            D_0032F73C = 0; D_0032F738 = 0; D_0032F734 = 0; D_0032F740 = 0;
            return true;
          }
          Ent60 *tri = &triangles[j];
          func_00110A80(p1, &pos, tri->a, tri->b, tri->c, &pos, 0);
          result = true;
        }
      }
    }
    D_0032F720 = 0; D_0032F724 = 0; D_0032F728 = 0; D_0032F72C = 0; D_0032F730 = 0;
    D_0032F710 = 0; D_0032F718 = 0; D_0032F71C = 0; D_0032F714 = 0;
    D_0032F73C = 0; D_0032F738 = 0; D_0032F734 = 0; D_0032F740 = 0;
  }
  if (p3)
    *p3 = pos;
  return result;
}
