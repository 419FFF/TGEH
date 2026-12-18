/* _func_00141517: the closest attempt so far, 43.8% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_00140F6C.cpp */

int __cdecl _func_00141517(int *p)
{
  extern int __cdecl _func_001454AF(int);
  extern void *__cdecl _func_001439FB(unsigned);
  extern unsigned char _D_002E8C78, _D_002E8C98;
  extern int _D_0037B9E8;
  extern int _D_0037B9EC[2];
  int i, *slot;
  if (_func_001454AF(p[4]) == 0) goto fail;
  if (p == (int *)&_D_002E8C78) i = 0;
  else if (p == (int *)&_D_002E8C98) i = 1;
  else goto fail;
  ++_D_0037B9E8;
  if (*(unsigned short *)(p + 3) & 0x10c) goto fail;
  slot = &_D_0037B9EC[i];
  if (*slot == 0) {
    *slot = (int)_func_001439FB(0x1000);
    if (*slot == 0) {
      p[2] = (int)(p + 5); p[0] = (int)(p + 5);
      p[6] = 2; p[1] = 2;
      goto success;
    }
  }
  p[2] = *slot; p[0] = *slot; p[6] = 0x1000; p[1] = 0x1000;
success:
  *(unsigned short *)(p + 3) |= 0x1102;
  return 1;
fail:
  return 0;
}
