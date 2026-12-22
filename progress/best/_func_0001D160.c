/* _func_0001D160: the closest attempt so far, 82.7% match, by deep-permuter; it belongs in src/auto/text_0001CC10.cpp */

Obj1D160 *func_0001D160(Obj1D160 *param_1)
{
  int func_00116A90(...);
  int func_0009C7A0(...);
  extern char D_001D302C;
  extern char D_001D301C;
  extern char D_001D3008;
  extern char D_001D3014;
  int func_001313C0(...);
  int func_000934A0(...);
  int func_0011E9E0(...);
  int func_000688D0(...);
  int func_0001CC10(...);
  extern unsigned int D_00306E54;
  int new_var;
  int func_0011DD60(...);
  int func_0001D2D0(...);
  Obj1D160 *obj;
  int *puVar2;
  int *piVar3;
  int uVar4;
  int uVar7;
  int uVar8;
  int iVar5;
  Args1D160 a;
  obj = (Obj1D160 *) func_00116A90(0x120, 1, 1);
  *((Base1D160 *) obj) = *((Base1D160 *) param_1);
  obj->b12 = 4;
  a.a = 0;
  a.b = 0;
  a.c = 0;
  a.d = 0;
  puVar2 = (int *) func_0009C7A0(obj, &D_001D302C, 0);
  a.a = func_001313C0(*puVar2);
  a.d = 10;
  piVar3 = (int *) func_0009C7A0(obj, &D_001D301C, 0);
  if ((piVar3 != 0) && ((*piVar3) == 0x40000000))
  {
    puVar2 = (int *) func_0009C7A0(obj, &D_001D3008, 0);
    uVar4 = *puVar2;
    a.c = 0x58;
    iVar5 = func_000934A0(&D_001D3014, &a);
    obj->f2c = iVar5;
    if ((*((unsigned char *) (iVar5 + 0x22))) == D_00306E54)
    {
      uVar8 = *((int *) (iVar5 + 0x14c));
      uVar7 = a.a;
    }
    else
    {
      uVar8 = 0;
      uVar7 = 0;
    }
    new_var = obj->f2c;
    uVar4 = func_0011DD60(uVar4, uVar7, iVar5, uVar8);
    obj->f110 = uVar4;
    func_000688D0(new_var, uVar4);
    if (obj->f110 != 0)
    {
      func_0001D2D0(obj);
    }
  }
  else
  {
    Zero1D160 z;
    a.c = 0x30;
    obj->f2c = func_000934A0(&D_001D3014, &a);
    for (iVar5 = 0; iVar5 < 0x21; iVar5++)
    {
      z.x[iVar5] = 0;
    }

    z.x[0] = a.a;
    obj->f110 = func_0011E9E0(&z);
    func_000688D0(obj->f2c, obj->f110);
    func_0001CC10(obj);
  }
  func_000688D0(obj->f2c);
  return obj;
}
