/* 8 functions from 0x000DEA20 to 0x000DF44D, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern undefined D_0031E6C0;

static __forceinline void updateFlag_000DEB50(void)
{
  int func_000D5120(...);
  int func_000DD0D0(...);
  int func_000B6C80(...);
  int func_000B6BE0(...);
  if ((char)func_000D5120() == '\0' && D_0031E6C0 == '\0')
  {
    if ((char)func_000DD0D0() != '\0')
    {
      D_0031E6C0 = 0;
      func_000B6C80();
    }
  }
  else
  {
    D_0031E6C0 = 1;
    func_000B6BE0();
  }
}

#pragma optimize("p", off)
void func_000DEB50(void)
{
  int func_000B54C0(...);
  int func_000DD930(...);
  int func_000DEA20(...);
  int func_000DCC40(...);
  int func_000DD050(...);
  extern undefined D_0031EC00;
  int func_000DCFC0(...);
  int func_000DCE40(...);
  int func_000DD390(...);
  int func_000D5120(...);
  extern undefined D_0031E6C0;
  int func_000DD0D0(...);
  volatile unsigned short new_var;
  int func_000B6C80(...);
  int func_000B6BE0(...);
  char cVar1;
  undefined *puVar2;
  int iVar3;
  func_000B54C0(1);
  func_000DD930();
  func_000DEA20();
  func_000DCC40();
  func_000DD050();
  puVar2 = (undefined *) (&D_0031EC00);
  iVar3 = 5;
  new_var = iVar3;
  do
  {
    func_000DCFC0(puVar2, puVar2 + 0x10);
    puVar2 = puVar2 + 0x310;
    iVar3 = iVar3 + (-1);
  }
  while (new_var != 0);
  func_000DCE40();
  func_000DD390();
  cVar1 = func_000D5120();
  if (((cVar1 == '\0') && (D_0031E6C0 == '\0')) != 0U)
  {
    cVar1 = func_000DD0D0();
    if (cVar1 != '\0')
    {
      D_0031E6C0 = 0;
      if ((iVar3 && iVar3) && iVar3)
      {
      }
      func_000B6C80();
      return;
    }
    return;
  }
  D_0031E6C0 = 1;
  func_000B6BE0();
  return;
}
#pragma optimize("", on)
