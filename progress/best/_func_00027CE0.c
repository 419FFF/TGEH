/* _func_00027CE0: the closest attempt so far, 97.6% match, by deep-permuter; it belongs in src/auto/text_00027A20.cpp */

void __cdecl _func_00027CE0(int a)
{
  int _func_00110060(...);
  int new_var3;
  int _func_001105E0(...);
  int _func_00110000(...);
  char _func_0011B020(...);
  extern float _D_001D35F8;
  int *new_var2;
  extern float _D_001D35FC;
  int e = *((int *) (a + 0x110));
  __declspec(align(16)) int m[16];
  int r[4];
  int hi[4];
  int off;
  unsigned int i;
  char found;
  float new_var;
  _func_00110060(*((int *) (a + 0x2c)), m);
  hi[0] = m[12];
  new_var2 = &m[13];
  *((float *) (&hi[1])) = ((double) (*((float *) new_var2))) + _D_001D35F8;
  hi[2] = m[14];
  hi[3] = m[15];
  m[0] = m[12];
  new_var = *((float *) (&m[13]));
  *((float *) (&m[1])) = ((double) new_var) - _D_001D35FC;
  new_var3 = (off = 0);
  m[2] = m[14];
  m[3] = m[15];
  found = 0;
  for (i = 0, new_var3; i < (*((unsigned int *) (e + 0x27c))); i++, (off += 0x18) & 0xFFFFFFFFFFFFFFFF)
  {
    if (_func_0011B020(*((int *) (off + (*((int *) (e + 0x280))))), hi, m, r, 0, 0))
    {
      found = 1;
      m[0] = r[0];
      m[1] = r[1];
      m[2] = r[2];
    }
  }

  if (found)
  {
    m[12] = m[0];
    m[13] = m[1];
    m[14] = m[2];
    _func_001105E0(*((int *) (a + 0x2c)), m, 1);
    _func_00110000(*((int *) (a + 0x2c)));
  }
}
