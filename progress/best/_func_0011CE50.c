/* _func_0011CE50: the closest attempt so far, 28.8% match, by api-gemma-4-e4b-high-5; it belongs in src/auto/text_0011BF40.cpp */

void _func_0011CE50(int param_1, float param_2, float param_3, float param_4, float param_5)
{
  // Assume D_001D27B8 is available globally.
  float fVar1 = 1.0f; // Placeholder for the global read value to allow compilation
  uint uVar2 = *(uint *)(param_1 + 0x14);
  
  // Store parameters (assuming param_1 points to a structure with floats at these offsets)
  *(float *)(param_1 + 0x18) = param_2;
  *(float *)(param_1 + 0x1c) = param_3;
  *(float *)(param_1 + 0x24) = param_5;
  *(float *)(param_1 + 0x20) = param_4;

  uVar2 = *(uint *)(param_1 + 0x14); // Re-read original value
  
  // Check 1: fcomp st, dword ptr [_D_001D27B8] vs param_2 (float)
  if (fVar1 < param_2) {
    uVar2 |= 1;
  }
  
  // Check 2: fcomp st, dword ptr [_D_001D27B8] vs param_3 (float)
  if (fVar1 < param_3) {
    uVar2 |= 2;
  }
  
  // Check 3: fcomp st, dword ptr [_D_001D27B8] vs param_4 (float)
  if (fVar1 < param_4) {
    uVar2 |= 4;
  }
  
  // Check 4: fcomp st, dword ptr [_D_001D27B8] vs param_5 (float)
  if (fVar1 < param_5) {
    uVar2 |= 8;
  }
  
  // Check 5: complex condition involving all parameters
  if ((param_2 != 1.0f || param_3 != 1.0f) || 
      ((param_4 != 1.0f && param_5 != 1.0f))) {
    uVar2 |= 0x10;
  }

  *(uint *)(param_1 + 0x14) = uVar2;
}
