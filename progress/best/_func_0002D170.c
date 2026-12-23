/* _func_0002D170: the closest attempt so far, 84.8% match, by deep-permuter; it belongs in src/auto/text_0002CF30.cpp */

char func_0002D170(int param_1, int param_2)
{
  int func_0012F7A0(...);
  int func_0012F610(...);
  int func_0012E590(...);
  char func_00069E60(...);
  extern undefined D_002EDDE8;
  extern int D_00307D08;
  extern int D_00313B34;
  extern int D_00313AD0;
  extern float D_001D27B8;
  int func_00110060(...);
  extern int D_00313B60;
  int func_0012F6D0(...);
  float func_0012EA60(...);
  int new_var;
  extern S_0002D170_hit D_002EDDA8;
  unsigned func_0009F820(...);
  int func_0012F120(...);
  int func_000459C0(...);
  int func_0012ED20(...);
  int func_0012EE00(...);
  int func_0012F5B0(...);
  int *new_var2;
  int iVar3;
  float local_ec[3];
  float b[3];
  int a[3];
  float local_c0[3];
  float local_b4[3];
  S_0002D170_hit hit;
  int local_60;
  int local_5c;
  int local_58;
  char local_50[64];
  a[0] = *((int *) (param_1 + 0xe8));
  a[1] = *((int *) (param_1 + 0xec));
  a[2] = *((int *) (param_1 + 0xf0));
  iVar3 = param_2 + 0x10;
  func_0012F7A0(a, iVar3);
  b[2] = (float) (((double) (*((float *) (param_1 + 0xfc)))) + ((double) (*((float *) (param_1 + 0xfc)))));
  b[0] = 0;
  b[1] = 0;
  func_0012F610(b, iVar3);
  func_0012E590(b, a);
  if (func_00069E60(a, b, &D_002EDDE8, &hit, 0))
  {
    if (D_00313B34)
    {
    }
    local_ec[0] = *((float *) ((*((int *) (D_00307D08 + 0x10))) + (D_00313B34 * 0x18)));
    local_ec[2] = *((float *) ((*((int *) (D_00307D08 + 0x10))) + (D_00313AD0 * 0x18)));
    local_ec[1] = 0.0f;
    new_var2 = &(*((int *) (param_2 + 0x44)));
    if ((((double) local_ec[0]) == ((double) D_001D27B8)) && (((double) local_ec[2]) == ((double) D_001D27B8)))
    {
      return 0;
    }
    func_00110060(D_00313B60, local_50);
    func_0012F610(local_ec, local_50);
    func_0012F6D0(local_ec, iVar3);
    local_ec[1] = 0.0f;
    func_0012EA60(local_ec);
    if (((double) local_ec[2]) > ((double) D_001D27B8))
    {
      D_002EDDA8 = hit;
      if ((hit.d[15] == 0x10) && (func_0009F820() & 0x100))
      {
        iVar3 = param_2 + 0x410;
        func_0012F120(iVar3);
        *((int *) (param_2 + 0x420)) = 0;
        *((int *) (param_2 + 0x424)) = 0x3f800000;
        *((int *) (param_2 + 0x428)) = 0;
        func_000459C0();
        local_c0[2] = 0;
        func_0012EA60(local_c0);
        func_0012ED20(param_2 + 0x430, local_c0, 0xbf800000);
        func_0012EE00(iVar3, param_2 + 0x420, param_2 + 0x430);
        func_0012EA60(iVar3);
        *((int *) (param_2 + 0x444)) = local_5c;
        new_var = param_2;
        *((int *) (param_2 + 0x448)) = local_58;
        *((int *) (new_var + 0x440)) = local_60;
        *((int *) (new_var + 0x444)) = *new_var2;
        func_0012F5B0(local_b4, new_var + 0xd4, iVar3);
        *((float *) (new_var + 0x440)) = (float) (((double) (*((float *) (new_var + 0x440)))) - ((double) local_b4[0]));
        *((float *) (param_2 + 0x448)) = (float) ((int) (((double) (*((float *) (new_var + 0x448)))) - ((double) local_b4[2])));
        return 1;
      }
    }
  }
  return 0;
}
