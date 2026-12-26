/* _func_0010EBDD: the closest attempt so far, 29.4% match, by deep-permuter; it belongs in src/auto/text_0010EB3C.cpp */

void _func_0010EBDD(void)
{
  int *new_var;
  extern void *__imp__IdexChannelObject;
  char *new_var2;
  extern void (__stdcall *__imp__KeSetEvent)(void *, int, int);
  extern int _D_001E6780;
  if (__imp__IdexChannelObject)
  {
    new_var2 = (char *) __imp__IdexChannelObject;
    *((int *) (((char *) __imp__IdexChannelObject) + 0x20)) = 0;
    *((int *) (new_var2 + 0x20)) = 0;
    __imp__IdexChannelObject = &_D_001E6780;
    __imp__KeSetEvent(__imp__IdexChannelObject, 1, 0);
  }
  else
  {
    new_var = &_D_001E6780;
    ;
    __imp__KeSetEvent(new_var, 1, 0);
  }
}
