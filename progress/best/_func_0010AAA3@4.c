/* _func_0010AAA3@4: the closest attempt so far, 63.9% match, by deep-permuter; it belongs in src/auto/text_0010A569.cpp */

void __stdcall func_0010AAA3(int value)
{
  extern int D_003252D4;
  int *new_var;
  if ((__readfsbyte(0x24) + 1) >= (2 + 1))
  {
    __debugbreak();
  }
  __readfsdword(0x28);
  new_var = (int *) __readfsdword(4);
  *((int *) (new_var[D_003252D4] + 8)) = value;
}
