/* _func_00068100: the closest attempt so far, 84.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00067B40.cpp */

void func_00068100(int param_1)
{
  char func_000680B0(...);
  int func_00067F50(...);
  int func_00067E60(...);
  int func_00067EF0(...);
  int func_00068050(...);
  char func_00068090(...);
  int func_001393E0(...);
  extern char D_002F7EF8, D_002F7EF9;
  extern float D_001D5794, D_001D27B0, D_001D27B8;
  float fVar1;
  char cVar2;
  bool bVar3;

  cVar2 = func_000680B0(param_1);
  if (cVar2 != '\0') {
    switch(*(int *)(param_1 + 8)) {
    case 1:
      *(int *)(param_1 + 4) = 0;
      func_00067F50(param_1,0);
      if (D_002F7EF8 != '\0') {
        func_00067F50(param_1,1);
      }
      bVar3 = D_002F7EF8 != '\0';
      *(char *)(param_1 + 0x34) = 0;
      if (bVar3) {
        *(char *)(param_1 + 0x35) = 0;
      }
      *(int *)(param_1 + 8) = 2;
      return;
    case 2:
      cVar2 = func_00068090(param_1,0);
      if ((cVar2 != '\0') && (*(char *)(param_1 + 0x34) == '\0')) {
        *(char *)(param_1 + 0x34) = 1;
      }
      if (((D_002F7EF8 != '\0') && (cVar2 = func_00068090(param_1,1), cVar2 != '\0')) &&
         (*(char *)(param_1 + 0x35) == '\0')) {
        *(char *)(param_1 + 0x35) = 1;
      }
      *(int *)(param_1 + 4) = 0;
      func_00067E60(param_1,0);
      if (D_002F7EF8 != '\0') {
        func_00067E60(param_1,1);
      }
      if ((*(char *)(param_1 + 0x34) != '\0') &&
         ((D_002F7EF8 == '\0' || (*(char *)(param_1 + 0x35) != '\0')))) {
        *(int *)(param_1 + 4) = 0;
        func_00067E60(param_1,0);
        if (D_002F7EF8 != '\0') {
          func_00067E60(param_1,1);
        }
        func_00068050(param_1,0);
        if (D_002F7EF8 != '\0') {
          func_00068050(param_1,1);
        }
        *(int *)(param_1 + 8) = 3;
        return;
      }
      break;
    case 3:
      fVar1 = *(float *)(param_1 + 4) + D_001D5794;
      *(float *)(param_1 + 4) = fVar1;
      if (D_001D27B0 < fVar1) {
        *(int *)(param_1 + 4) = 0x3f800000;
      }
      func_00067E60(param_1,0);
      if (D_002F7EF8 != '\0') {
        func_00067E60(param_1,1);
      }
      if ((*(int *)(param_1 + 0x38) == 0) || (*(int *)(param_1 + 0x38) == 2)) {
        func_001393E0(*(int *)(param_1 + 0x14),D_002F7EF9);
      }
      if ((D_002F7EF8 != '\0') &&
         ((*(int *)(param_1 + 0x3c) == 0 || (*(int *)(param_1 + 0x3c) == 2)))) {
        func_001393E0(*(int *)(param_1 + 0x18),D_002F7EF9);
        return;
      }
      break;
    case 4:
      fVar1 = *(float *)(param_1 + 4) - D_001D5794;
      *(float *)(param_1 + 4) = fVar1;
      if (fVar1 < D_001D27B8 != (fVar1 == D_001D27B8)) {
        *(int *)(param_1 + 4) = 0;
      }
      func_00067E60(param_1,0);
      if (D_002F7EF8 != '\0') {
        func_00067E60(param_1,1);
      }
      if (*(float *)(param_1 + 4) == D_001D27B8) {
        func_00067EF0(param_1,0);
        if (D_002F7EF8 != '\0') {
          func_00067EF0(param_1,1);
        }
        *(int *)(param_1 + 8) = 0;
      }
    }
  }
  return;
}
