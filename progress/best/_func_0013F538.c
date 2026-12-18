/* _func_0013F538: the closest attempt so far, 43.5% match, by autopilot; it belongs in src/auto/text_0013F028.cpp */

int func_0013F538(undefined1 *param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  extern int func_001407E2(...);
  extern int func_0014063B(...);
  undefined4 uVar1;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  local_20 = param_2;
  local_18 = 0x42;
  local_1c = param_1;
  local_24 = param_1;
  uVar1 = func_001407E2(&local_24,param_3,param_4);
  if (param_1 != (undefined1 *)0x0) {
    local_20 = local_20 + -1;
    if (local_20 < 0) {
      func_0014063B(0,&local_24);
    }
    else {
      *local_24 = 0;
    }
  }
  return uVar1;
}
