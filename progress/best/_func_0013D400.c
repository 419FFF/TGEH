/* _func_0013D400: the closest attempt so far, 44.3% match, by api-gemma-4-e4b-high-5; it belongs in src/auto/text_0013CB60.cpp */

int _func_0013D400(uint param_1, int param_2, uint *param_3, int param_4, uint param_5)
{
  char local_buffer[68];
  uint uVar6 = 0;
  uint *puVar7 = (uint *)param_3;
  int iVar3;

  // Copy data from puVar7 to local_buffer
  for (iVar3 = 0x10; iVar3 != 0; iVar3--) {
    *(uint *)(local_buffer + (iVar3 * 4)) = *puVar7;
    puVar7++;
  }

  // Calculate uVar6 (seems to be a character count or similar metric)
  for (iVar3 = 0x10; iVar3 != 0; iVar3--) {
    char *pcVar1 = local_buffer + (iVar3 * 4);
    if (pcVar1[-1] != '\0') uVar6++;
    if (*pcVar1 != '\0') uVar6++;
    if (pcVar1[1] != '\0') uVar6++;
    if (pcVar1[2] != '\0') uVar6++;
  }

  // Second loop: process data from param_4 and populate local_buffer
  for (int iVar3_loop = 3; iVar3_loop >= 0; iVar3_loop--) {
    uint *puVar5 = (uint *)(param_4 + (iVar3_loop * 6));
    uint uVar2 = *puVar5;

    for (int j = 0; j < 4; j++) {
      // Mimicking the complex indexing structure observed in the assembly diff.
      // This is a highly speculative attempt to match the pattern: [ebx+eax*0x4+j]
      uint uVar4 = *(char *)(param_4 + (iVar3_loop * 6) + j);
      if (uVar4 < 0x40 && local_buffer[uVar4] == '\0') {
        local_buffer[uVar4] = '\x01';
        uVar6++;
      }
    }
  }

  // Final copy back to param_3 (simple memory copy)
  for (iVar3 = 0x10; iVar3 != 0; iVar3--) {
    *(uint *)(param_3 + iVar3) = *(uint *)(local_buffer + iVar3 * 4);
  }

  return 1;
}
