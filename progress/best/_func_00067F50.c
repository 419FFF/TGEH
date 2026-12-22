/* _func_00067F50: the closest attempt so far, 96.4% match, by deep-permuter; it belongs in src/auto/text_00067B40.cpp */

void func_00067F50(int p, int i)
{
  extern unsigned char D_001E5ECA;
  float *new_var2;
  extern int D_002F7EEC;
  extern int D_002F7B04;
  extern int func_00131990(...);
  extern int func_00131A10(...);
  extern int func_001392E0(...);
  void func_00067E60(int, int);
  int new_var;
  char buf[128];
  if (D_001E5ECA && (*((char **) ((p + 0x2c) + (i * 4)))))
  {
    func_00131990("music\\");
    strcpy(buf, *((char **) ((p + 0x2c) + (i * 4))));
    strcat(buf, ".xst");
    *((int *) ((p + 0x40) + (i * 4))) = func_00067E30();
    *((int *) (p + 4)) = 0;
    new_var = 0xc;
    if ((char) func_00131A10(buf))
    {
      int h;
      if (*((char *) (p + new_var)))
      {
        h = func_001392E0(buf, (&D_002F7B04)[*((int *) ((p + 0x40) + (i * 4)))], 0x22, 0, 0);
      }
      else
      {
        h = func_001392E0(buf, (&D_002F7B04)[*((int *) ((p + 0x40) + (i * 4)))], 0x20, 0, 0);
      }
      D_002F7EEC++;
      new_var2 = (float *) ((p + 0x24) + (i * 4));
      *((int *) ((p + 0x14) + (i * 4))) = h;
      *new_var2 = 1.0f;
      func_00067E60(p, i);
      new_var = 0xc;
    }
    func_00131990("");
  }
}
