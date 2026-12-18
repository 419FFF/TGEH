/* _func_001025A0: the closest attempt so far, 85.7% match, by autopilot; it belongs in src/auto/text_00101A10.cpp */

void func_001025A0(int param_1)
{
  extern undefined D_001E5EC9;
  int func_00128C00(...);
  int func_00102480(...);
  int func_00128800(...);
  int iVar1;
  undefined4 *puVar2;
  
  if (((D_001E5EC9 != '\0') && (*(char *)(param_1 + 0xb4) != '\0')) &&
     ((*(byte *)(param_1 + 0xb6) >> 4 & 1) == 0)) {
    if (*(int *)(param_1 + 0xb8) != 0) {
      func_00128C00(*(int *)(param_1 + 0xb8));
      for (puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x78) + 8); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)*puVar2) {
        iVar1 = puVar2[1];
        if (((*(byte *)(iVar1 + 0xb6) >> 4 & 1) == 0) && (*(int *)(iVar1 + 0xb8) == 0)) {
          func_00102480(iVar1,param_1);
          *(ushort *)(param_1 + 0xb6) = *(ushort *)(param_1 + 0xb6) & 0xffdf | 0x10;
          return;
        }
      }
      func_00128800(*(undefined4 *)(param_1 + 0xb8),0);
      iVar1 = 0;
      puVar2 = (undefined4 *)(param_1 + 0xbc);
      do {
        if ((byte)((char)iVar1 + 1U) < *(byte *)(*(int *)(param_1 + 0x78) + 0x30)) {
          func_00128800(*puVar2,0);
        }
        iVar1 = iVar1 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar1 < 4);
    }
    *(ushort *)(param_1 + 0xb6) = *(ushort *)(param_1 + 0xb6) & 0xffdf | 0x10;
  }
  return;
}
