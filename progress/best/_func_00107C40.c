/* _func_00107C40: the closest attempt so far, 78.9% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00107720.cpp */

void func_00107C40(unsigned int param_1, int param_2, int param_3)
{
  extern unsigned int D_00325160, D_00325150, D_003251C4;
  extern int D_00325218;
  int func_001100A0(...);
  int func_0012E6D0(...);
  double func_0012E9D0(...);
  double func_00131210(...);
  void func_00107BF0(short *, int);
  int *puVar1;
  int iVar2;
  float fVar3;
  unsigned int uVar4;
  short *psVar6;
  int local_10;
  int local_c;
  int local_8;
  int local_4;

  for (uVar4 = 0; uVar4 < D_00325160; uVar4++) {
      psVar6 = *(short **)(D_00325218 + uVar4 * 4);
      if ((((*psVar6 != 0) && (*(int *)(psVar6 + 2) == param_2)) && ((unsigned short)psVar6[1] == param_1))
         && ((*(int *)(psVar6 + 4) == 0 || (*(int *)(psVar6 + 4) == param_3)))) {
        if ((param_1 == D_00325150) || (param_1 == D_003251C4)) {
          func_001100A0(*(int *)(param_2 + 0x2c), &local_10);
          func_0012E6D0(&local_c, local_10 + 0x30,
                         *(int *)(*(int *)(D_00325218 + uVar4 * 4) + 0x14) + 0x48);
          iVar2 = *(int *)(*(int *)(*(int *)(D_00325218 + uVar4 * 4) + 0x14) + 0x44);
          if (iVar2 == 2) {
            fVar3 = *(float *)(*(int *)(*(int *)(D_00325218 + uVar4 * 4) + 0x14) + 0x54);
            puVar1 = (int *)(D_00325218 + uVar4 * 4);
            if (func_0012E9D0(&local_c) < fVar3 * fVar3) {
              psVar6 = (short *)*puVar1;
              goto LAB;
            }
          }
          else if (iVar2 == 3) {
            if (func_00131210(local_c) < *(float *)(*(int *)(*(int *)(D_00325218 + uVar4 * 4) + 0x14) + 0x54)
                && func_00131210(local_8) < *(float *)(*(int *)(*(int *)(D_00325218 + uVar4 * 4) + 0x14) + 0x58)) {
                psVar6 = *(short **)(D_00325218 + uVar4 * 4);
                if (func_00131210(local_4) < *(float *)(*(int *)(psVar6 + 10) + 0x5c)) goto LAB;
            }
          }
        }
        else {
LAB:
          func_00107BF0(psVar6, param_3);
        }
      }
  }
}
