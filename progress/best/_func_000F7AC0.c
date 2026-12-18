/* _func_000F7AC0: the closest attempt so far, 93.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000F7790.cpp */

int func_000F7AC0(int p, int q)
{
  int func_0009C7A0(...);
  int func_0013F2E9(...);
  extern char D_001DD018, D_001DD004, D_001D29C7, D_001DCFFC, D_001D884C, D_001DCFF4, D_001DCFEC, D_001DCFE0;
  char b;
  *(int *)(p + 0x310) = *(int *)func_0009C7A0(q, &D_001DD018, 0);
  *(int *)(p + 0x314) = *(int *)func_0009C7A0(q, &D_001DD004, 0);
  if (!func_0013F2E9(*(int *)(p + 0x310), &D_001D29C7) || !func_0013F2E9(*(int *)(p + 0x310), &D_001DCFFC))
    *(int *)(p + 0x310) = 0;
  if (!func_0013F2E9(*(int *)(p + 0x314), &D_001D29C7) || !func_0013F2E9(*(int *)(p + 0x314), &D_001DCFFC))
    *(int *)(p + 0x314) = 0;
  func_000F79A0(p);
  if (*(int *)func_0009C7A0(q, &D_001D884C, 0) == 0x3f800000) b = 1; else b = 0;
  *(char *)(p + 0x31c) = b;
  *(int *)(p + 0x318) = *(int *)func_0009C7A0(q, &D_001DCFF4, 0);
  *(int *)(p + 0x320) = *(int *)func_0009C7A0(q, &D_001DCFEC, 0);
  *(int *)(p + 0x324) = *(int *)func_0009C7A0(q, &D_001DCFE0, 0);
  return 0;
}
