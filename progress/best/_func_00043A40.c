/* _func_00043A40: the closest attempt so far, 76.7% match, by deep-permuter; it belongs in src/auto/text_00043710.cpp */

void _func_00043A40(int *out, float *scalar)
{
  int _func_0004FDE0(...);
  extern float D_001D27EC;
  int *edi = (int *) scalar;
  int *esi = out;
  int p;
  volatile short new_var;
  new_var = p;
  p = *((int *) (((char *) edi) + 0x258));
  if (new_var == 0)
  {
    int temp[4];
    _func_0004FDE0(temp);
    esi[0] = temp[0];
    esi[1] = temp[1];
    esi[2] = temp[2];
    *scalar = *((float *) (((char *) edi) + 0x78));
  }
  else
  {
    int *v = (int *) ((*((int *) (p + 0x110))) + 0x13c);
    esi[0] = v[0];
    esi[1] = v[1];
    esi[2] = v[2];
    if (edi)
    {
    }
    *scalar = (*((float *) (((char *) edi) + 0x78))) * D_001D27EC;
  }
}
