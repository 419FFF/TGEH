/* _func_000438D0: the closest attempt so far, 98.6% match, by deep-permuter; it belongs in src/auto/text_00043710.cpp */

void _func_000438D0(char *param)
{
  extern int _D_00307D10;
  extern int _D_002EEAE0;
  extern char _D_002EEAE4[];
  extern int _func_00116A90(int, int, int);
  extern void _func_0004FA80(char *, void *);
  extern int _func_00048720(int, int, int, char *);
  float new_var4;
  extern void _func_001100A0(int, char **);
  extern void _func_00048820(int, void *);
  int new_var3;
  extern void _func_00012890(char *);
  char *obj = param;
  int *s;
  int i;
  int *new_var;
  int ptr;
  char none = -1;
  V3 *src;
  V3 *dst;
  V3 *new_var2;
  s = (int *) _func_00116A90(0x738, 1, 1);
  *((int **) (obj + 0x110)) = s;
  for (i = 0; i < 0x1ce; i++)
  {
    s[i] = 0;
  }

  _func_0004FA80(obj, s + 1);
  ptr = *((int *) (obj + 0x134));
  new_var4 = *((float *) (obj + 0x138));
  new_var3 = _func_00048720(_D_00307D10, (int) ((new_var4 * 2) / (*((float *) (ptr + 0x74)))), ptr, obj);
  s[0x1b] = new_var3;
  _func_001100A0(*((int *) (obj + 0x2c)), &param);
  src = (V3 *) (param + 0x30);
  dst = (V3 *) (s + 0x4f);
  dst->x = src->x;
  new_var2 = dst;
  new_var2->y = src->y;
  dst->z = src->z;
  _func_00048820(*((int *) (s[0x1b] + 8)), dst);
  s[0] = 0;
  *((char *) (s + 0x4c)) = none;
  for (i = 0; i != (*((int *) ((*((int *) (s[0x1b] + 8))) + 0xd4))); i++)
  {
    if (obj == (*((char **) ((*((int *) ((*((int *) (s[0x1b] + 8))) + 0xd8))) + (i * 8)))))
    {
      *((char *) (s + 0x4c)) = (char) i;
    }
  }

  s[0x96] = 0;
  new_var = s;
  *((char *) (new_var + 0x1cd)) = none;
  s[0x1c5] = 0;
  s[0x1c4] = 0;
  *((float *) (new_var + 0x1c6)) = (*((float *) (new_var + 0x1c))) + (*((float *) (s + 0x1c)));
  s[0x97] = 0;
  ((char **) _D_002EEAE4)[_D_002EEAE0] = obj;
  _D_002EEAE0++;
  _func_00012890(obj);
}
