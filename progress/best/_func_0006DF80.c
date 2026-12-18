/* _func_0006DF80: the closest attempt so far, 70.8% match, by autopilot; it belongs in src/auto/text_0006D7A0.cpp */

void func_0006DF80(void)
{
  extern int D_002F9C04;
  extern undefined D_00310781;
  extern undefined D_002F9C18;
  extern undefined4 D_002F9C00;
  extern int D_002F9C08;
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  byte *pbVar4;
  
  D_002F9C04 = 0;
  pbVar4 = ((undefined *)&D_00310781);
  puVar3 = (uint *)((undefined *)&D_002F9C18);
  do {
    bVar1 = pbVar4[-1];
    *puVar3 = bVar1 & 3;
    bVar2 = *pbVar4;
    puVar3[1] = (uint)(bVar1 >> 2);
    puVar3[2] = bVar2 & 3;
    bVar1 = pbVar4[1];
    puVar3[3] = (uint)(bVar2 >> 2);
    puVar3[4] = bVar1 & 3;
    bVar2 = pbVar4[2];
    puVar3[5] = (uint)(bVar1 >> 2);
    puVar3[6] = bVar2 & 3;
    bVar1 = pbVar4[3];
    puVar3[7] = (uint)(bVar2 >> 2);
    puVar3[8] = bVar1 & 3;
    bVar2 = pbVar4[4];
    puVar3[9] = (uint)(bVar1 >> 2);
    puVar3[10] = bVar2 & 3;
    bVar1 = pbVar4[5];
    puVar3[0xb] = (uint)(bVar2 >> 2);
    puVar3[0xc] = bVar1 & 3;
    bVar2 = pbVar4[6];
    puVar3[0xd] = (uint)(bVar1 >> 2);
    puVar3[0xe] = bVar2 & 3;
    bVar1 = pbVar4[7];
    puVar3[0xf] = (uint)(bVar2 >> 2);
    puVar3[0x11] = (uint)(bVar1 >> 2);
    puVar3[0x10] = bVar1 & 3;
    puVar3 = puVar3 + 0x12;
    pbVar4 = pbVar4 + 0x2b4;
  } while ((int)puVar3 < 0x4018);
  D_002F9C00 = 0;
  D_002F9C08 = 0xffffffff;
  return;
}
