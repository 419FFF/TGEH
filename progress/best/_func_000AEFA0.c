/* _func_000AEFA0: the closest attempt so far, 99.9% match, by deep-permuter; it belongs in src/auto/text_000AEFA0.cpp */

void func_000AEFA0(int p)
{
  int func_00116FB0(...);
  int new_var;
  int func_0011B990(...);
  unsigned int i;
  if (*((int *) (p + 8)))
  {
    func_00116FB0(*((int *) (p + 8)));
  }
  if (*((int *) (p + 0x20)))
  {
    i = 0;
    if ((*((unsigned int *) (p + 0x1c))) > 0)
    {
      do
      {
        func_00116FB0(*((int *) (((*((int *) (p + 0x20))) + (i * 0x10)) + 8)));
        i++;
      }
      while (i < (*((unsigned int *) (p + 0x1c))));
    }
    func_00116FB0(*((int *) (p + 0x20)));
  }
  if (*((int *) (p + 0x10)))
  {
    i = 0;
    new_var = p + 0x10;
    if ((*((unsigned int *) (p + 0xc))) > 0)
    {
      do
      {
        func_00116FB0(*((int *) (((*((int *) new_var)) + (i * 0x34)) + 0x30)));
        func_00116FB0(*((int *) (((*((int *) new_var)) + (i * 0x34)) + 0x28)));
        i++;
      }
      while (i < (*((unsigned int *) (p + 0xc))));
    }
    func_00116FB0(*((int *) new_var));
  }
  if (*((int *) (p + 0x18)))
  {
    func_00116FB0(*((int *) (p + 0x18)));
  }
  if (*((int *) (p + 0x28)))
  {
    func_00116FB0(*((int *) (p + 0x28)));
  }
  if (*((int *) (p + 0x30)))
  {
    i = 0;
    if ((*((unsigned int *) (p + 0x2c))) > 0)
    {
      do
      {
        func_0011B990(*((int *) ((*((int *) (p + 0x30))) + (i * 0x14))));
        i++;
      }
      while (i < (*((unsigned int *) (p + 0x2c))));
    }
    func_00116FB0(*((int *) (p + 0x30)));
  }
  func_00116FB0(p);
}
