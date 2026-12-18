/* _func_0008F200: the closest attempt so far, 33.3% match, by autopilot; it belongs in src/auto/text_0008E780.cpp */

void func_0008F200(int param_1, undefined4 param_2)
{
  extern unsigned int D_00302A14;
  int func_00110060(...);
  int func_00131760(...);
  extern unsigned int D_001D27AC;
  int func_00131230(...);
  extern unsigned int D_001D2B98;
  int func_00131250(...);
  extern unsigned int D_001D42A0;
  int func_00069E60(...);
  int func_0008F120(...);
  char cVar1;
  longdouble lVar2;
  longdouble lVar3;
  longdouble lVar4;
  longdouble lVar5;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined1 local_b0 [48];
  float local_80;
  float local_7c;
  float local_78;
  undefined1 local_68 [72];
  undefined1 local_20 [28];
  
  if (D_00302A14 != '\0') {
    func_00110060(*(undefined4 *)(param_1 + 0x2c),local_b0);
    lVar2 = (longdouble)func_00131760();
    lVar5 = (longdouble)D_001D27AC;
    lVar3 = (longdouble)func_00131230((float)(lVar2 * lVar5));
    lVar4 = (longdouble)func_00131760();
    local_c8 = (float)(lVar4 * (longdouble)D_001D2B98 * (longdouble)(float)lVar3 +
                      (longdouble)local_80);
    local_c4 = local_7c + D_001D2B98;
    lVar5 = (longdouble)func_00131250((float)(lVar2 * lVar5));
    lVar2 = (longdouble)func_00131760();
    lVar5 = lVar2 * (longdouble)D_001D2B98 * (longdouble)(float)lVar5 + (longdouble)local_78;
    local_bc = local_c8;
    local_c0 = (float)lVar5;
    local_b8 = local_c4 - D_001D42A0;
    local_b4 = (float)lVar5;
    cVar1 = func_00069E60(&local_c8,&local_bc,param_2,local_68,0);
    if (cVar1 != '\0') {
      func_0008F120(local_20);
    }
  }
  return;
}
