/* _func_00140FAA: the closest attempt so far, 58.5% match, by deep-permuter; it belongs in src/auto/text_00140F6C.cpp */

void _func_00140FAA(void)
{
  volatile unsigned char frame[720];
  unsigned char new_var;
  new_var = (unsigned char) ((frame[632] | 1) & 0xfd);
  if (_D_002E9688 == 0)
  {
    return;
  }
  _func_001411EC();
  frame[632] = new_var;
  _func_00141036();
}
