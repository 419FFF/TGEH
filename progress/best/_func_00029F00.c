/* _func_00029F00: the closest attempt so far, 89.4% match, by deep-permuter; it belongs in src/auto/text_00029D50.cpp */

int func_00029F00(char *name, unsigned short count)
{
  extern int *D_002ED3EC;
  extern char D_001D29C7;
  int func_00116A90(...);
  int func_00131990(...);
  int func_000EBB10(...);
  unsigned short new_var;
  int func_00110170(...);
  int func_00110330(...);
  int func_0011C3B0(...);
  int func_0011B4F0(...);
  int *node;
  int obj;
  char buf[0x80];
  int loc[5];
  unsigned int i;
  int *p;
  for (node = D_002ED3EC; node != 0; node = (int *) (*node))
  {
    obj = node[2];
    if (func_0011B4F0(name, obj + 0xc) == 0)
    {
      *((short *) (obj + 0x2c)) = (*((short *) (obj + 0x2c))) + 1;
      return obj;
    }
  }

  obj = func_00116A90(0xf0, 1, 1);
  strcpy((char *) (obj + 0xc), name);
  *((short *) (obj + 0x2c)) = 1;
  *((unsigned short *) (obj + 0x2e)) = count;
  strcpy(buf, "models/");
  strcat(buf, name);
  strcat(buf, "/");
  func_00131990(buf);
  strcpy(buf + 4, name);
  strcat(buf, ".mdl");
  for (i = 0, p = (int *) (obj + 0x30); i < (*((unsigned short *) (obj + 0x2e))); i++, p += 0x10)
  {
    loc[1] = (loc[0] = 0);
    loc[2] = 0;
    new_var = (int) (p + 1);
    loc[3] = new_var;
    *((short *) (&loc[4])) = 1;
    func_000EBB10(buf + 4, loc);
    *p = loc[0];
    func_00110170(loc[0]);
    func_00110330(*p, 0);
  }

 ;
  func_00131990(&D_001D29C7);
  func_0011C3B0(&D_002ED3EC, obj, obj);
  return obj;
}
