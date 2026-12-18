/* _func_0008E590: the closest attempt so far, 51.1% match, by codex-gpt-6-sol-medium-1; it belongs in src/auto/text_0008D870.cpp */

void _func_0008E590(float *param_1,float *param_2,float *param_3,char param_4)
{
  int iVar1;
  register int *unaff_EDI;
  long double lVar2;
  float local_c0;
  int local_bc;
  float local_b8;
  char local_b0[4];
  int local_ac;
  char local_a0[48];
  float local_70,local_6c,local_68;
  char local_60[16],local_50[76];
  if (((double)*param_3 != (double)*param_2) || ((double)param_3[2] != (double)param_2[2])) {
    iVar1 = *unaff_EDI;
    func_00011CB0(local_a0,iVar1);
    local_70 = *(float *)(iVar1 + 0x48);
    local_6c = (float)((double)*(float *)(iVar1 + 0x58) + (double)*(float *)(iVar1 + 0x4c));
    local_68 = *(float *)(iVar1 + 0x50);
    func_0008D760(unaff_EDI[5],local_a0);
    func_0012E6D0(local_b0,param_3,param_2);
    lVar2 = (long double)func_0012E940(local_b0);
    iVar1 = func_00131460((float)(lVar2 * (long double)D_001D3ADC + (long double)D_001D27EC));
    func_0012EA60(local_b0);
    local_ac = 0;
    func_0012ECA0(local_b0,0x43480000);
    func_0012F120(local_50);
    func_0012FCF0(local_50,0x3fc90fdb);
    func_0012F730(local_60,local_b0,local_50);
    if (param_4 != 0) { --iVar1; func_0012E590(param_2,local_b0); }
    local_bc = *(int *)(*unaff_EDI + 0x4c);
    if (0 < iVar1) {
      do {
        local_c0 = *param_2; local_b8 = param_2[2];
        if ((float)unaff_EDI[3] == D_001D27B8 ||
           func_00131220((local_b8-param_1[2])*(local_b8-param_1[2])+(local_c0-*param_1)*(local_c0-*param_1)) < (float)unaff_EDI[3]) {
          func_0008D820(unaff_EDI[5],local_c0-local_70,local_b8-local_68);
          func_0012E650(&local_c0,local_60);
          func_0008D820(unaff_EDI[5],local_c0-local_70,local_b8-local_68);
        }
        func_0012E590(param_2,local_b0);
        --iVar1;
      } while(iVar1 != 0);
    }
  }
}
