/* _func_000B8A40: the closest attempt so far, 70.8% match, by deep-permuter; it belongs in src/auto/text_000B8850.cpp */

int _func_000B8A40(int param)
{
  extern char *_D_00314240;
  float new_var[2];
  int _func_00110060(int, void *);
  int _func_0012FE20(void *, int, int, int);
  int _func_001105E0(int, void *, int);
  char local[76];
  char *p = _D_00314240 + 0x18a0;
  float a = *((float *) (p + 0x94));
  float b = *((float *) (p + 0x90));
  float c;
  if (b == a)
  {
    return 1;
  }
  c = *((float *) (p + 0x98));
  new_var[1] = *((float *) (p + 0x9c));
  new_var[1] = c + new_var[1];
  *((float *) (p + 0x9c)) = new_var[1];
  b = new_var[1] + b;
  *((float *) (p + 0x90)) = b;
  if (c <= new_var[0])
  {
    if ((c < new_var[0]) && (b < a))
    {
      *((int *) (p + 0x90)) = *((int *) (p + 0x94));
    }
  }
  else
    if (a < b)
  {
    *((int *) (p + 0x90)) = *((int *) (p + 0x94));
  }
  _func_00110060(*((int *) p), local);
  _func_0012FE20(local, 0, 0, *((int *) (p + 0x90)));
  int r = _func_001105E0(*((int *) p), local, 0);
  return r & 0xffffff00;
}
