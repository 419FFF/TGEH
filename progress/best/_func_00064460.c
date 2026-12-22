/* _func_00064460: the closest attempt so far, 45.6% match, by deep-permuter; it belongs in src/auto/text_00064090.cpp */

void func_00064460(int param_1, undefined4 param_2)
{
  extern undefined D_001D556C;
  extern undefined D_001D5574;
  extern undefined D_001D5564;
  extern undefined D_001D5558;
  extern undefined D_001D5540;
  extern undefined D_001D554C;
  extern undefined D_001D5534;
  extern undefined D_001D5528;
  extern undefined4 D_002F769C;
  float new_var2;
  extern undefined4 D_002F76A0;
  int func_00120E00(...);
  int func_00120EA0(...);
  int func_00120ED0(...);
  int func_00120F60(...);
  int func_00120F70(...);
  extern float D_001D557C;
  int func_00120F80(...);
  int func_00120E70(...);
  extern undefined D_001D5564;
  extern undefined D_001D556C;
  int func_000AFD10(...);
  extern undefined D_001D554C;
  float func_001219C0(int, ...);
  extern float D_001D2800;
  int func_00120E50(...);
  int func_0006F4D0(...);
  extern double D_001D4508;
  int func_00121990(...);
  undefined *new_var;
  extern double D_001D27EC;
  int func_000688D0(...);
  undefined4 uVar5;
  longdouble lVar10;
  longdouble lVar12;
  float lVar9;
  register bool bVar8;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar1;
  float lVar11;
  register undefined4 uVar2;
  func_00120E00(param_1);
  func_00120EA0(1, 1, 1, 0);
  func_00120ED0(4, 5);
  func_00120F60(D_001D557C / ((float) (*((ushort *) (param_1 + 0x258a)))));
  func_00120F70(D_001D557C / ((float) (*((ushort *) (param_1 + 0x258a)))));
  func_00120F80(0x40200000, 0x40200000);
  new_var = &D_001D5574;
  func_00120E70(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
  uVar1 = func_000AFD10((undefined *) new_var);
  uVar2 = func_000AFD10((undefined *) (&D_001D556C));
  uVar3 = func_000AFD10((undefined *) (&D_001D5564));
  uVar4 = func_000AFD10((undefined *) (&D_001D5558));
  func_000AFD10((undefined *) (&D_001D554C));
  uVar5 = func_000AFD10((undefined *) (&D_001D5540));
  uVar6 = func_000AFD10((undefined *) (&D_001D5534));
  uVar7 = func_000AFD10((undefined *) (&D_001D5528));
  switch (D_002F769C)
  {
    case 1:
      lVar12 = (float) func_001219C0(uVar2, param_2);
      func_00120E50((float) (((float) D_001D2800) - (lVar12 * ((float) D_001D4508))));
      func_0006F4D0(((short) D_002F76A0) == 1);
      func_00121990(uVar2);
      lVar12 = (float) func_001219C0(uVar3, param_2);
      func_00120E50((float) ((lVar12 * ((float) D_001D4508)) + ((float) D_001D2800)));
      bVar8 = D_002F76A0 == 2;
      goto LAB_00002547;

    case 2:
      lVar9 = (float) func_001219C0(uVar2, param_2);
      lVar12 = (float) D_001D27EC;
      lVar11 = (float) D_001D2800;
      lVar10 = (float) func_001219C0(uVar3);
      func_00120E50((float) (((float) ((float) (lVar11 - (lVar9 * lVar12)))) - (lVar10 * ((float) D_001D27EC))));
      func_0006F4D0(D_002F76A0 == 1);
      func_00120E50(0x43a00000, param_2);
      func_00121990(uVar2);
      func_0006F4D0(D_002F76A0 == 2);
      func_00121990(uVar3);
      lVar11 = (float) func_001219C0(uVar7, param_2);
      lVar12 = (float) func_001219C0(uVar3);
      lVar12 = lVar12 + ((float) ((float) lVar11));
      goto LAB_00002528;

    case 3:
      func_0006F4D0(1);
      func_00120E50(0x43a00000, param_2);
      func_00121990(uVar1);
      goto switchD_000024af_default;

    case 4:
      lVar12 = (float) func_001219C0(uVar1, param_2);
      func_00120E50((float) (((float) D_001D2800) - (lVar12 * ((float) D_001D27EC))));
      func_0006F4D0(D_002F76A0 == 3);
      func_00121990(uVar1);
      lVar12 = (float) func_001219C0(uVar7, param_2);
      goto LAB_00002528;

    case 5:
      lVar12 = (float) func_001219C0(uVar4, param_2);
      func_00120E50((float) (((float) D_001D2800) - (lVar12 * ((float) D_001D4508))));
      func_0006F4D0(D_002F76A0 == 4);
      func_00121990(uVar4);
      lVar12 = (float) func_001219C0(uVar7, param_2);
      lVar12 = lVar12 * ((float) D_001D4508);
      break;

    case 6:
      lVar9 = (float) func_001219C0(uVar5, param_2);
      lVar12 = (float) D_001D4508;
      lVar11 = (float) D_001D2800;
      new_var2 = func_001219C0(uVar7, param_2);
      lVar10 = (float) func_001219C0(uVar4);
      func_00120E50((float) (((float) ((float) (lVar11 - (lVar9 * lVar12)))) - lVar10));
      func_0006F4D0(D_002F76A0 == 8);
      func_00121990(uVar5);
      func_00120E50(0x43a00000, param_2);
      func_0006F4D0(D_002F76A0 == 4);
      func_00121990(uVar4);
      lVar9 = (float) new_var2;
      lVar11 = (float) D_001D4508;
      lVar12 = (float) func_001219C0(uVar4);
      lVar12 = lVar12 + ((float) ((float) (lVar9 * lVar11)));
      break;

    case 7:
      lVar9 = (float) func_001219C0(uVar1, param_2);
      lVar12 = (float) D_001D27EC;
      lVar11 = (float) D_001D2800;
      lVar10 = (float) func_001219C0(uVar7);
      func_00120E50((float) (((float) ((float) (lVar11 - (lVar9 * lVar12)))) - lVar10));
      func_0006F4D0(D_002F76A0 == 3);
      func_00121990(uVar1);
      lVar12 = (float) func_001219C0(uVar7, param_2);
      func_0006F4D0(D_002F76A0 == 7);
      func_00121990(uVar7);
      lVar12 = (float) func_001219C0(uVar6, param_2);
      func_00120E50((float) (((float) D_001D2800) - (lVar12 * ((float) D_001D27EC))));
      func_00120E50((float) ((lVar12 * ((float) D_001D27EC)) + ((float) D_001D2800)));
      func_0006F4D0(D_002F76A0 == 5);
      func_00121990(uVar6);
      lVar11 = (float) func_001219C0(uVar4, param_2);
      lVar12 = (float) D_001D27EC;
      lVar9 = (float) func_001219C0(uVar6);
      func_00120E50((float) ((lVar9 + ((float) ((float) (lVar11 * lVar12)))) + ((float) D_001D2800)));
      func_0006F4D0(((unsigned short) D_002F76A0) == 4);
      goto LAB_00002a50;

    case 8:
      lVar9 = (float) func_001219C0(uVar1, param_2);
      lVar12 = (float) D_001D27EC;
      lVar11 = (float) D_001D2800;
      lVar10 = (float) func_001219C0(uVar6);
      func_00120E50((float) (((float) ((float) (lVar11 - (lVar9 * lVar12)))) - lVar10));
      func_0006F4D0(D_002F76A0 == 3);
      func_00121990(uVar1);
      lVar12 = (float) func_001219C0(uVar6, param_2);
      func_00120E50((float) (((float) D_001D2800) - (lVar12 * ((float) D_001D27EC))));
      func_0006F4D0(D_002F76A0 == 5);
      func_00121990(uVar6);
      lVar12 = (float) func_001219C0(uVar4, param_2);
      func_00120E50((float) ((lVar12 * ((float) D_001D27EC)) + ((float) D_001D2800)));
      func_0006F4D0(D_002F76A0 == 4);
      func_00121990(uVar4);
      lVar9 = (float) func_001219C0(uVar7, param_2);
      lVar11 = (float) D_001D27EC;
      lVar12 = (float) func_001219C0(uVar4);
      lVar12 = lVar12 + ((float) ((float) (lVar9 * lVar11)));
      break;

    case 9:
      lVar9 = (float) func_001219C0(uVar1, param_2);
      lVar12 = (float) D_001D27EC;
      lVar11 = (float) D_001D2800;
      lVar10 = (float) func_001219C0(uVar6);
      func_00120E50((float) (((float) ((float) (lVar11 - (lVar9 * lVar12)))) - (lVar10 * ((float) D_001D27EC))));
      func_0006F4D0(((unsigned) D_002F76A0) == 3);
      func_00121990(uVar1);
      func_00120E50(0x43a00000, param_2);
      func_0006F4D0(D_002F76A0 == 5);
      func_00121990(uVar6);
      lVar11 = (float) func_001219C0(uVar7, param_2);
      lVar12 = (float) func_001219C0(uVar6);
      lVar12 = lVar12 + ((float) ((float) lVar11));
      LAB_00002528:
    lVar12 = lVar12 * ((float) D_001D27EC);

      break;

    default:
      goto switchD_000024af_default;

  }

  func_00120E50((float) (lVar12 + ((float) D_001D2800)));
  bVar8 = D_002F76A0 == 7;
  uVar3 = uVar7;
  LAB_00002547:
  uVar4 = uVar3;

  if (bVar8)
  {
    func_0006F4D0(1);
  }
  else
  {
    func_0006F4D0(0);
  }
  LAB_00002a50:
  func_00121990(uVar4);

  switchD_000024af_default:
  func_000688D0();

  func_0006F4D0(0);
  return;
}
