/* _func_00046F90: the closest attempt so far, 94.2% match, by deep-permuter; it belongs in src/auto/text_000461D0.cpp */

void func_00046F90(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, float param_5, undefined4 *param_6)
{
  undefined4 *new_var;
  new_var = (undefined4 *) (param_1 + 0x5f0);
  *((undefined4 *) (param_1 + 0x5f4)) = param_4;
  *new_var = param_3;
  *((undefined4 *) (param_1 + 0x5ec)) = param_2;
  *((undefined4 *) (param_1 + 0x5cc)) = 0;
  *((undefined4 *) (param_1 + 0x5d0)) = 0xbf800000;
  if (0.0f != param_5)
  {
    *((float *) (param_1 + 0x5f8)) = param_5;
  }
  else
  {
    *((undefined4 *) (param_1 + 0x5f8)) = 0x3f000000;
  }
  *((undefined4 *) (param_1 + 0x5fc)) = 0;
  *((undefined4 *) (param_1 + 0x604)) = 0;
  if (param_6 != ((undefined4 *) 0x0))
  {
    *((undefined4 *) (param_1 + 0x5e0)) = *param_6;
    *((undefined4 *) (param_1 + 0x5e4)) = param_6[1];
    *((undefined1 *) (param_1 + 0x5e8)) = 1;
    *((undefined1 *) (param_1 + 0x5e9)) = 0;
    return;
  }
  *((undefined4 *) (param_1 + 0x5e4)) = 0;
  *((undefined4 *) (param_1 + 0x5e0)) = 0;
  *((undefined1 *) (param_1 + 0x5e8)) = 0;
  *((undefined1 *) (param_1 + 0x5e9)) = 0;
}
