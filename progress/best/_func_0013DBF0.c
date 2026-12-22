/* _func_0013DBF0: the closest attempt so far, 91.8% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0013DAD0.cpp */

void __fastcall func_0013DBF0(int m, char *dst)
{
  extern char *D_001E8AB8, *D_001E8AB4, *D_001E8AAC, *D_001E8AB0;
  switch (m & 3) {
  case 0: strcat(dst, D_001E8AB8); break;
  case 1: strcat(dst, D_001E8AB4); break;
  case 2: strcat(dst, D_001E8AAC); break;
  case 3: strcat(dst, D_001E8AB0); break;
  }
}
