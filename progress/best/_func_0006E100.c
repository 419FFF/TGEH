/* _func_0006E100: the closest attempt so far, 89.0% match, by deep-permuter; it belongs in src/auto/text_0006DEA0.cpp */

void func_0006E100(int index, char *name, char *key)
{
  unsigned short new_var;
  extern undefined4 D_002F9C04;
  extern undefined4 D_002F9C00;
  int func_00116A90(int, int, int);
  unsigned int __fastcall func_0006DF20(char *);
  undefined4 count = *((volatile undefined4 *) (&D_002F9C00));
  int func_0009C590(char *);
  undefined4 *entry = (undefined4 *) func_00116A90(0x14, 1, 1);
  entry[0] = index;
  entry[1] = func_0006DF20(key);
  entry[2] = func_0009C590(name);
  new_var = count;
  undefined4 head = *((volatile undefined4 *) (&D_002F9C04));
  entry[3] = new_var;
  entry[4] = head;
  *((volatile undefined4 *) (&D_002F9C04)) = (undefined4) entry;
  *((volatile undefined4 *) (&D_002F9C00)) = ((unsigned short) count) + 1;
}
