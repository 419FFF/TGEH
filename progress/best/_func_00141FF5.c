/* _func_00141FF5: the closest attempt so far, 85.3% match, by claude-opus-5-5-low-3; it belongs in src/auto/text_00141815.cpp */

int __fastcall func_00141FF5(unsigned int *pCatch, unsigned int *pType, unsigned int *pAttr)
{
  char *td = (char *)pCatch[1];
  if (td == 0 || td[8] == 0)
    return 1;
  if (td != (char *)pType[1] && strcmp(td + 8, (char *)pType[1] + 8) != 0)
    return 0;
  if ((*pType & 2) && !(*pCatch & 8))
    return 0;
  if ((*pAttr & 1) && !(*pCatch & 1))
    return 0;
  if ((*pAttr & 2) && !(*pCatch & 2))
    return 0;
  return 1;
}
