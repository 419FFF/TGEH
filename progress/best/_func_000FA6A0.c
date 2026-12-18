/* _func_000FA6A0: the closest attempt so far, 24.3% match, by api-qwen3.5-4b-low-2; it belongs in src/auto/text_000FA6A0.cpp */

void func_000FA6A0(undefined4 *param_1) {
  int func_0011C3E0(...);
  int func_00116FB0(...);
  
  while (param_1 != NULL) {
    undefined4 *puVar1 = *(undefined4 **)param_1;
    func_0011C3E0(puVar1);
    int iVar2 = puVar1[2];
    func_00116FB0(*(undefined4 *)(iVar2 + 0x10));
    func_00116FB0(iVar2);
    param_1 = (undefined4 *)*puVar1;
  }
}
