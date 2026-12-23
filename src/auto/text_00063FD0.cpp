/* 28 functions from 0x000630D0 to 0x00064083, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void _func_00063530(float value);

extern float D_002F7324, D_001D27B8, D_001E461C, D_002EECA4, D_002EECAC, D_001D54E4, D_002F7328, D_001D54E0, D_001D27B0, D_001D54DC;
float func_00131250(float);
float func_00131230(float);
void func_000885F0(void);

void func_00063FD0(void)
{
  if (D_002F7324 > D_001D27B8) {
    D_002F7324 = D_002F7324 - D_001E461C;
    if (D_002F7324 <= D_001D27B8) {
      D_002EECA4 = 1.0f;
      D_002EECAC = 1.0f;
      return;
    }
    D_002F7328 = D_001D54E4 * D_001E461C + D_002F7328;
    D_002EECA4 = func_00131250(D_002F7328) * D_001D54E0 * D_002F7324 + D_001D27B0;
    D_002EECAC = func_00131230(D_002F7328) * D_001D54DC * D_002F7324 + D_001D27B0;
    return;
  }
  func_000885F0();
}
extern int g_player;
extern float D_002EF4E0;
extern float D_001D41D4;
extern float D_001E3B34;
extern float D_001D3D68;
extern float D_001D290C;
