/* _func_00020F20: the closest attempt so far, 82.1% match, by deep-permuter; it belongs in src/auto/text_000204F0.cpp */

int func_00020F20(char *name)
{
  extern int *D_002EB5CC;
  extern char D_001D29C7;
  int func_00116A90(...);
  volatile int new_var;
  int func_00131990(...);
  int func_000EBB10(...);
  int func_00110170(...);
  int func_00110330(...);
  int func_0011C3B0(...);
  int func_0011B4F0(...);
  int *node;
  int new_var2;
  int obj;
  char buf[0x7c];
  int loc[5];
  int i;
  int *p;
  for (node = D_002EB5CC; node != 0; node = (int *) (*node))
  {
    new_var = 2;
    obj = node[new_var];
    if (func_0011B4F0(name, obj + 0xc) == 0)
    {
      ++(*((int *) (obj + 0x2c)));
      return obj;
    }
  }

  obj = func_00116A90(0x230, 1, 1);
  strcpy((char *) (obj + 0xc), name);
  *((int *) (obj + 0x2c)) = 1;
  strcpy(buf, "models/");
  strcat(buf, name);
  strcat(buf, "/");
  func_00131990(buf);
  strcpy(buf + 4, name);
  new_var2 = obj;
  strcat(buf, ".mdl");
  for (i = 8, p = (int *) (new_var2 + 0x30); i; i--, p += 0x10)
  {
    *p = (loc[0] = (loc[1] = (loc[2] = 0)));
    loc[3] = (int) (p + 1);
    *((char *) (&loc[4])) = 1;
    func_000EBB10(buf + 4, loc);
    func_00110170(loc[0]);
    func_00110330(*p, 0);
  }

  func_00131990(&D_001D29C7);
  func_0011C3B0(&D_002EB5CC, new_var2, new_var2);
  return new_var2;
}
