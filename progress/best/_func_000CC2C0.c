/* _func_000CC2C0: the closest attempt so far, 97.3% match, by permuter; it belongs in src/auto/text_000CBA10.cpp */

void func_000CC2C0(void)
{
  extern undefined D_00318D20;
  extern undefined D_00318D40;
  extern undefined D_00318DE0;
  extern undefined D_00318D1C;
  extern undefined D_0031A954;
  bool bVar1;
  int *piVar2;
  int *piVar3;
  bVar1 = true;
  piVar3 = (int *) ((undefined *) (&D_00318D20));
  piVar2 = (int *) ((undefined *) (&D_00318D40));
  piVar3 = (int *) ((undefined *) (&D_00318D20));
  do
  {
    if ((*piVar2) != (*piVar3))
    {
      bVar1 = false;
    }
    piVar2 = piVar2 + 5;
    piVar3 = piVar3 + 1;
  }
  while (piVar2 != ((int *) ((undefined *) (&D_00318DE0))));
  if (bVar1)
  {
    D_00318D1C = 1;
    D_0031A954 = 1;
  }
  return;
}
