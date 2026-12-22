/* _func_00101A10: the closest attempt so far, 95.7% match, by deep-permuter; it belongs in src/auto/text_00101A10.cpp */

void func_00101A10(int a, int b, int c)
{
  extern char *D_00324BEC;
  int new_var;
  extern int D_00324E9C;
  extern float D_001D27B8;
  extern char D_001DE704[];
  extern char D_001DE6EC[];
  extern char D_001DCFEC[];
  extern char D_001DE6E8[];
  extern char D_001DE6D4[];
  extern char D_001DE6C8[];
  extern char D_001DE6C0[];
  extern char D_001DE6B0[];
  extern char D_001DE6A4[];
  extern char D_001DE69C[];
  extern char D_001DE694[];
  int *new_var2;
  extern char D_001DE688[];
  extern char D_001DE678[];
  extern char D_001DE668[];
  extern char D_001DE658[];
  extern char D_001DE648[];
  extern char D_001DE63C[];
  extern char D_001DE62C[];
  extern char D_001DE620[];
  extern char D_001DCB60[];
  extern char D_001DE610[];
  extern char D_001DE600[];
  extern char D_001DE5F0[];
  extern char D_001DE5E0[];
  extern char D_001DE5C8[];
  char ***new_var4;
  extern char D_001DE5BC[];
  extern char D_001D2BD8[];
  extern char D_001DE6F8[];
  Obj21C0 *func_00116A90(...);
  void func_0011C410(...);
  float *func_0009C7A0(...);
  int func_0013F2E9(...);
  char *name;
  char *ext;
  char *node;
  char *e;
  char **pe;
  int i;
  int k;
  int off;
  int *pv;
  char *new_var3;
  unsigned char len;
  char buf[12];
  new_var3 = *((char **) (a + 0xc));
  name = new_var3;
  ext = 0;
  for (i = strlen(name) - 1; i >= (0 + 1); i--)
  {
    if (name[i] == '.')
    {
      ext = name;
      ext = (ext + i) + 1;
      break;
    }
  }

  if (ext == 0)
  {
    ext = name;
  }
  new_var4 = (char ***) (c + 0x1c);
  for (node = D_00324BEC; node; node = *((char **) node))
  {
    e = *((char **) (node + 4));
    if ((func_0013F2E9(*((char **) (e + 0x10)), *(*((char ***) (c + 0x1c)))) == 0) && (func_0013F2E9(*((char **) (e + 0x14)), ext) == 0))
    {
      *((char **) (b + 0x78)) = e;
      (*((short *) (e + 0x18)))++;
      func_0011C410(e + 8, b + 0x70, b);
      return;
    }
  }

  node = (char *) func_00116A90(0x8c, 1, 1);
  func_0011C410(&D_00324BEC, node, node);
  D_00324E9C++;
  pe = (char **) (b + 0x78);
  *((char **) (b + 0x78)) = node;
  *((char **) (node + 0x10)) = *(*new_var4);
  *((char **) ((*((char **) (b + 0x78))) + 0x14)) = ext;
  *((short *) ((*((char **) (b + 0x78))) + 0x18)) = 1;
  (*((char **) (b + 0x78)))[0x1a] = 0;
  *((int *) ((*((char **) (b + 0x78))) + 8)) = 0;
  func_0011C410((*((char **) (b + 0x78))) + 8, b + 0x70, b);
  (*((char **) (b + 0x78)))[0x1b] = (char) ((int) (*func_0009C7A0(a, D_001DE704, 0)));
  (*((char **) (b + 0x78)))[0x32] &= ~4;
  (*((char **) (b + 0x78)))[0x32] &= ~8;
  (*((char **) (b + 0x78)))[0x32] &= ~0x10;
  (*((char **) (b + 0x78)))[0x32] &= ~0x20;
  (*((char **) (b + 0x78)))[0x32] &= ~0x40;
  (*((char **) (b + 0x78)))[0x32] &= ~0x80;
  (*((char **) (b + 0x78)))[0x32] &= ~1;
  (*((char **) (b + 0x78)))[0x32] &= ~2;
  (*((char **) (b + 0x78)))[0x33] &= ~1;
  (*((char **) (b + 0x78)))[0x33] &= ~2;
  *((int *) buf) = *((int *) D_001DE6F8);
  *((int *) (buf + 4)) = *((int *) (D_001DE6F8 + 4));
  buf[8] = D_001DE6F8[8];
  *((float *) ((*((char **) (b + 0x78))) + 0x28)) = *func_0009C7A0(a, buf, 0);
  for (i = 0, off = 0x40; off < 0x50; off += 4, i++)
  {
    buf[7] = i + '2';
    *((float *) ((*pe) + off)) = *func_0009C7A0(a, buf, 0);
  }

  (*pe)[0x30] = 5;
  for (k = 4, off = 0x4c; off > 0x3c; off -= 4, k--)
  {
    e = *pe;
    if ((len = strlen(*((char **) (e + off)))) == 0)
    {
      e[0x30] = k;
    }
  }

  if ((*func_0009C7A0(a, D_001DE6EC, 0)) == ((double) D_001D27B8))
  {
    (*pe)[0x32] |= 1;
    (*pe)[0x32] &= ~2;
  }
  if ((*((int *) func_0009C7A0(a, D_001DE6EC, 0))) == 0x3f800000)
  {
    (*pe)[0x32] |= 1;
    *((unsigned short *) ((*pe) + 0x32)) |= 2;
  }
  if ((*((int *) func_0009C7A0(a, D_001DE6EC, 0))) == 0x40000000)
  {
    (*pe)[0x32] &= ~1;
    *((unsigned short *) ((*pe) + 0x32)) |= 2;
  }
  if ((*func_0009C7A0(a, D_001DCFEC, 0)) != ((double) D_001D27B8))
  {
    (*pe)[0x32] |= 4;
  }
  if (func_0009C7A0(a, D_001DE6E8, 0) && ((*func_0009C7A0(a, D_001DE6E8, 0)) != ((double) D_001D27B8)))
  {
    (*pe)[0x32] |= 8;
  }
  if (func_0009C7A0(a, D_001DE6D4, 0) && ((*func_0009C7A0(a, D_001DE6D4, 0)) != ((double) D_001D27B8)))
  {
    (*pe)[0x32] |= 0x10;
  }
  if (func_0009C7A0(a, D_001DE6C8, 0) && ((*func_0009C7A0(a, D_001DE6C8, 0)) != ((double) D_001D27B8)))
  {
    (*pe)[0x32] |= 0x20;
  }
  if (func_0009C7A0(a, D_001DE6C0, 0) && ((*func_0009C7A0(a, D_001DE6C0, 0)) != ((double) D_001D27B8)))
  {
    (*pe)[0x33] |= 1;
  }
  if (func_0009C7A0(a, D_001DE6B0, 0) && ((*func_0009C7A0(a, D_001DE6B0, 0)) != ((double) D_001D27B8)))
  {
    (*pe)[0x33] |= 2;
  }
  if (func_0009C7A0(a, D_001DE6A4, 0) && ((*func_0009C7A0(a, D_001DE6A4, 0)) != ((double) D_001D27B8)))
  {
    (*pe)[0x32] |= 0x40;
  }
  new_var = 0;
  if (func_0009C7A0(a, D_001DE69C, new_var) && ((*func_0009C7A0(a, D_001DE694, 0)) != ((double) D_001D27B8)))
  {
    (*pe)[0x32] |= 0x80;
  }
  *((float *) ((*pe) + 0x6c)) = *func_0009C7A0(a, D_001DE688, 0);
  *((float *) ((*pe) + 0x70)) = *func_0009C7A0(a, D_001DE678, new_var);
  *((float *) ((*pe) + 0x74)) = *func_0009C7A0(a, D_001DE668, new_var);
  *((float *) ((*pe) + 0x78)) = *func_0009C7A0(a, D_001DE658, new_var);
  *((float *) ((*pe) + 0x7c)) = *func_0009C7A0(a, D_001DE648, 0);
  *((float *) ((*pe) + 0x80)) = *func_0009C7A0(a, D_001DE63C, 0);
  *((float *) ((*pe) + 0x84)) = *func_0009C7A0(a, D_001DE62C, new_var);
  *((float *) ((*pe) + 0x88)) = *func_0009C7A0(a, D_001DE620, new_var);
  *((float *) ((*pe) + 0x3c)) = *func_0009C7A0(a, D_001DCB60, 0);
  *((float *) ((*pe) + 0x60)) = *func_0009C7A0(a, D_001DE610, new_var);
  *((float *) ((*pe) + 0x38)) = *func_0009C7A0(a, D_001DE600, 0);
  *((float *) ((*pe) + 0x34)) = *func_0009C7A0(a, D_001DE5F0, new_var);
  *((float *) ((*pe) + 0x64)) = *func_0009C7A0(a, D_001DE5E0, 0);
  *((float *) ((*pe) + 0x68)) = *func_0009C7A0(a, D_001DE5C8, new_var);
  *((int *) ((*pe) + 0x2c)) = 0;
  for (off = 0x50; off < 0x60; off += 4)
  {
    *((int *) ((*((char **) (b + 0x78))) + off)) = new_var;
  }

  *((int *) buf) = *((int *) D_001DE6F8);
  new_var2 = (int *) (b + 0xd4);
  *((int *) (b + 0xcc)) = 0;
  *((int *) (b + 0xd0)) = 0;
  *new_var2 = new_var;
  *((int *) (b + 0xd8)) = new_var;
  *((int *) (b + 0xdc)) = 0;
  (*((char **) (b + 0x78)))[0x31] = (char) ((int) (*func_0009C7A0(a, D_001DE5BC, new_var)));
  pv = (int *) func_0009C7A0(a, D_001D2BD8, new_var);
  if (pv)
  {
    *((int *) ((*((char **) (b + 0x78))) + 0x1c)) = pv[new_var];
    *((int *) ((*((char **) (b + 0x78))) + 0x20)) = pv[1];
    *((int *) ((*((char **) (b + 0x78))) + 0x24)) = pv[2];
  }
}
