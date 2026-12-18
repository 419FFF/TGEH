/* _func_001026A0: the closest attempt so far, 78.2% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00101A10.cpp */

void func_001026A0(int param_1)
{
  extern unsigned char D_00324D44, D_00324D24;
  int func_00102480(...);
  int func_001287D0(int, int, unsigned char);
  int func_0011BED0(...);
  struct Fl { unsigned short pad:4, b4:1, b5:1; };
  int iVar2;
  int *puVar3;

  if (D_001E5EC9 != 0 && *(char *)(param_1 + 0xb4) != 0 &&
      ((Fl *)(param_1 + 0xb6))->b5 == 0 &&
      ((Fl *)(param_1 + 0xb6))->b4 != 0) {
    if (*(int *)(param_1 + 0xb8) == 0) {
      for (puVar3 = *(int **)(*(int *)(param_1 + 0x78) + 8); puVar3 != 0; puVar3 = (int *)*puVar3) {
        iVar2 = puVar3[1];
        if (((Fl *)(iVar2 + 0xb6))->b4 != 0 && (*(int *)(iVar2 + 0xb8) != 0)) {
          func_00102480(param_1, iVar2);
        }
      }
    }
    if (*(int *)(param_1 + 0xb8) == 0) {
      ((Fl *)(param_1 + 0xb6))->b5 = 0;
    } else {
      func_001287D0(*(int *)(param_1 + 0xb8), 0, D_00324D44);
      iVar2 = 0;
      puVar3 = (int *)(param_1 + 0xbc);
      do {
        if (*(unsigned char *)(*(int *)(param_1 + 0x78) + 0x30) > (unsigned char)(iVar2 + 1)) {
          func_001287D0(*puVar3, 0, D_00324D44);
        }
        iVar2++;
        puVar3++;
      } while (iVar2 < 4);
      ((Fl *)(param_1 + 0xb6))->b5 = 1;
    }
    ((Fl *)(param_1 + 0xb6))->b4 = 0;
    if (D_00324D24 != 0) {
      func_0011BED0();
      return;
    }
  }
}
