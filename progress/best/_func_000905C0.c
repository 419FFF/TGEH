/* _func_000905C0: the closest attempt so far, 72.8% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000905C0.cpp */

void func_000905C0(int param_1, int param_2)
{
  extern float D_001D27B8, D_001D31C8, D_001D29E0, D_001D28C0, D_001D29D8, D_001D2C00, D_001D27EC, D_001D27B0;
  extern int D_003080F4, D_0030809C, D_00304154;
  int func_000F8F40(...); int func_00110420(...); int func_00110480(...); int func_00110060(...);
  float func_00131760(void);
  __declspec(align(16)) char local[0x3c];
  if (*(int *)(param_1 + 0x4c) == 0) {
    unsigned int n = *(unsigned int *)(param_1 + 0x15c);
    unsigned int i = 0;
    if ((int)n >= 4) {
      float *p = (float *)(*(int *)(param_1 + 0x160) + 0x78);
      do {
        if ((double)p[-0x16] != (double)D_001D27B8) goto done;
        if ((double)p[0] != (double)D_001D27B8) { i += 1; goto done; }
        if ((double)p[0x16] != (double)D_001D27B8) { i += 2; goto done; }
        if ((double)p[0x2c] != (double)D_001D27B8) { i += 3; goto done; }
        i += 4;
        p += 0x58;
      } while (i < n - 3);
    }
    if (i < n) {
      float *p = (float *)(*(int *)(param_1 + 0x160) + 0x20 + i * 0x58);
      do {
        if ((double)*p != (double)D_001D27B8) break;
        i++;
        p += 0x16;
      } while (i < n);
    }
done:
    if (i == n) {
      int r = func_000F8F40(param_2);
      func_00110420(*(int *)(r + 0xe0), D_0030414C);
      func_00110480(D_0030809C, D_0030414C, 8);
      return;
    }
  }
  func_00110060(*(int *)(D_00304154 + 0x2c), local);
  **(int **)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 4) = *(int *)(local + 0x30);
  *(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 4) + 4) = (double)*(float *)(local + 0x34) + D_001D31C8;
  *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 4) + 8) = *(int *)(local + 0x38);
  switch (D_003080F4) {
  case 1:
    **(int **)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 0x14) = 0x3f800000;
    *(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 0x14) + 4) = func_00131760() * D_001D29E0 + D_001D29D8;
    *(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 0x14) + 8) = func_00131760() * D_001D29E0 + D_001D27EC;
    *(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 0x14) + 12) = func_00131760() * D_001D2C00 + D_001D29E0;
    break;
  case 2:
  case 10:
    **(int **)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 0x14) = 0x3f800000;
    *(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 0x14) + 4) = func_00131760() * D_001D29E0 + D_001D29D8;
    *(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 0x14) + 8) = func_00131760() * D_001D29E0 + D_001D27EC;
    *(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 0x14) + 12) = func_00131760() * D_001D2C00 + D_001D29E0;
    break;
  default:
    **(float **)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 0x14) = func_00131760() * D_001D2C00 + D_001D27EC;
    *(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 0x14) + 4) = func_00131760() * D_001D2C00 + D_001D27EC;
    *(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 0x14) + 8) = func_00131760() * D_001D2C00 + D_001D27EC;
    *(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 0x14) + 12) = func_00131760() * D_001D2C00 + D_001D29E0;
    break;
  }
}
