/* _func_0014581B: the closest attempt so far, 8.1% match, by api-xref-9b-medium-1; it belongs in src/auto/text_0014562E.cpp */

int _func_0014581B(undefined2 *param_1, int param_2, byte *param_3, uint param_4, int param_5, int param_6, int param_7)
{
  extern unsigned char _D_002E8EE4;
  
  byte bVar3;
  
  while (true) {
    bVar3 = *param_3;
    param_3 = param_3 + 1;
    if ((bVar3 != 0x20) && (bVar3 != 9)) {
      if (bVar3 != 10) {
        if (bVar3 != 13) {
          if (bVar3 == 8) {
            continue;
          }
          else if (bVar3 == 22) {
            continue;
          }
          else if (bVar3 == 48) {
            return 0x64;
          }
          break;
        }
      }
    }
  }
  
  bVar3 = *param_3;
  param_3 = param_3 + 1;
  if (bVar3 == _D_002E8EE4) {
    return 0x64;
  }
  
  while (true) {
    bVar3 = *param_3;
    param_3 = param_3 + 1;
    if (bVar3 == _D_002E8EE4) {
      break;
    }
    
    bVar3 = *param_3;
    param_3 = param_3 + 1;
    if (bVar3 == _D_002E8EE4) {
      return 0x64;
    }
    
    break;
  }
  
  while (true) {
    bVar3 = *param_3;
    param_3 = param_3 + 1;
    if (bVar3 == _D_002E8EE4) {
      return 0x64;
    }
    
    break;
  }
  
  return 0x5c;
}
