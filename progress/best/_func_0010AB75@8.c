/* _func_0010AB75@8: the closest attempt so far, 25.2% match, by autopilot; it belongs in src/auto/text_0010A569.cpp */

long long * __stdcall func_0010AB75(longlong *param_1, uint param_2)
{
  longlong lVar1;
  
  if (param_2 == 0xffffffff) {
    param_1 = (longlong *)0x0;
  }
  else {
    lVar1 = (ulonglong)param_2 * 10000;
    *param_1 = lVar1;
    *(int *)param_1 = -(int)lVar1;
    *(uint *)((int)param_1 + 4) = -((int)((ulonglong)lVar1 >> 0x20) + (uint)((int)lVar1 != 0));
  }
  return param_1;
}
