/* _func_00142541: the closest attempt so far, 76.0% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00141815.cpp */

void func_00142541(int *pExcept, int pRN, int pContext, int pDC, int pFuncInfo, int curState, int depth, int pMarker)
{
  int func_00142880(...);
  int func_0013F69C(...);
  int *func_0013F815(...);
  int func_001424DA(...);
  unsigned int cur;
  unsigned int end;
  int *entry;
  int h;

  if (*pExcept == (int)0x80000003)
    return;
  if (*(int *)(func_00142880() + 0x70) != 0 &&
      func_0013F69C(pExcept, pRN, pContext, pDC, pFuncInfo, depth, pMarker) != 0)
    return;
  entry = func_0013F815(pFuncInfo, depth, curState, &cur, &end);
  for (; cur < end; cur++, entry += 5) {
    if (curState >= entry[0] && curState <= entry[1]) {
      h = entry[3] * 16 + entry[4];
      int t = *(int *)(h - 0xc);
      if (t == 0 || *(char *)(t + 8) == 0)
        func_001424DA(pExcept, pContext, pDC, pFuncInfo, depth, pMarker);
    }
  }
}
