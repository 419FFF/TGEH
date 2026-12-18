/* _func_0013DAD0: the closest attempt so far, 23.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0013DAD0.cpp */

void __fastcall func_0013DAD0(int idx, int type, char *dst)
{
  extern char *D_001E8B2C[], *D_001E8B1C[], *D_001E8B4C[], *D_001E8B5C[], *D_001E8B3C[];
  char *src;
  unsigned int n;
  unsigned int i;
  switch (type) {
  case 1: src = D_001E8B2C[idx]; break;
  case 2: src = D_001E8B1C[idx]; break;
  case 3: src = D_001E8B4C[idx]; break;
  case 4: src = D_001E8B5C[idx]; break;
  case 5: src = D_001E8B3C[idx]; break;
  default: return;
  }
  n = 0;
  while (src[n]) n++;
  n++;
  dst--;
  while (dst[1]) dst++;
  for (i = 0; i < n; i++) dst[i] = src[i];
}
