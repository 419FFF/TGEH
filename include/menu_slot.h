#ifndef MENU_SLOT_H
#define MENU_SLOT_H

/* func_000EDE10 (text_000ED750.cpp) for its callers in other files: static, in one original file with
   them, so it takes its argument in eax and they keep ecx and edx across the call. */
static __declspec(noinline) int func_000EDE10(int a)
{
  switch (a) {
  case 2: return 6;
  case 4: return 1;
  case 5: return 2;
  case 6: return 3;
  case 7: return 4;
  case 8: return 5;
  case 9: return 7;
  default: return 0;
  }
}

#endif
