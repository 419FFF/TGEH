/* _func_00061B20: the closest attempt so far, 36.3% match, by autopilot; it belongs in src/auto/text_00061810.cpp */

bool func_00061B20(void)
{
  extern float D_00307DB4;
  extern float D_002EF4D8;
  extern float D_001D27B0;
  extern float D_002EF484;
  extern float D_002EF434;
  extern float D_002EF488;
  extern float D_002EF438;
  extern float D_002EF48C;
  extern float D_002EF43C;
  extern float D_002EF444;
  extern float D_002EF424;
  extern float D_002EF448;
  extern float D_002EF428;
  extern float D_002EF44C;
  extern float D_002EF42C;
  int func_0012F120(...);
  int func_001307B0(...);
  extern char D_002EF498;
  extern char D_002EF454;
  int func_001308D0(...);
  int func_0012E7B0(...);
  int func_0012F250(...);
  int func_001105E0(...);
  extern int D_00313B60;
  float fVar1;
  bool bVar2;
  longdouble lVar3;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined1 local_a0 [48];
  float local_70;
  float local_6c;
  float local_68;
  undefined1 local_60 [16];
  undefined1 local_50 [56];
  float local_18;
  
  fVar1 = (D_00307DB4 - D_002EF4D8) + (D_00307DB4 - D_002EF4D8);
  local_bc = fVar1;
  if (D_001D27B0 < fVar1) {
    local_bc = 1.0;
  }
  bVar2 = D_001D27B0 < fVar1;
  local_b8 = (D_002EF484 - D_002EF434) * local_bc + D_002EF434;
  local_b4 = (D_002EF488 - D_002EF438) * local_bc + D_002EF438;
  local_b0 = (D_002EF48C - D_002EF43C) * local_bc + D_002EF43C;
  local_ac = (D_002EF444 - D_002EF424) * local_bc + D_002EF424;
  local_a8 = (D_002EF448 - D_002EF428) * local_bc + D_002EF428;
  local_a4 = (D_002EF44C - D_002EF42C) * local_bc + D_002EF42C;
  func_0012F120(local_a0);
  func_001307B0(local_60,((undefined *)&D_002EF498),((undefined *)&D_002EF454),local_bc);
  func_001308D0(local_60,local_a0);
  func_0012F120(local_50);
  lVar3 = (longdouble)func_0012E7B0(&local_b8,&local_ac);
  local_18 = (float)-lVar3;
  func_0012F250(local_a0,local_50,local_a0);
  local_70 = local_b8;
  local_6c = local_b4;
  local_68 = local_b0;
  func_001105E0(D_00313B60,local_a0,1);
  return bVar2;
}
