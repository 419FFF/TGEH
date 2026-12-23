/* _func_0006E100: the closest attempt so far, 89.8% match, by claude-opus-5-6-low-3; it belongs in src/auto/text_0006DEA0.cpp */

void func_0006E100(int index, char *name, char *key)
{
  extern int D_002F9C04;
  extern int D_002F9C00;
  int func_00116A90(int, int, int);
  int func_0009C590(char *);
  int count, head;
  int *entry = (int *)func_00116A90(0x14, 1, 1);
  entry[0] = index;
  entry[1] = func_0006DF20(key);
  entry[2] = func_0009C590(name);
  count = D_002F9C00;
  head = D_002F9C04;
  entry[3] = count;
  entry[4] = head;
  D_002F9C04 = (int)entry;
  D_002F9C00 = count + 1;
}
