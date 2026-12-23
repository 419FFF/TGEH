/* 8 functions from 0x000DEA20 to 0x000DF44D, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_000DEB50(void)
{
  int func_000B54C0(...);
  int func_000DD930(...);
  int func_000DEA20(...);
  int func_000DCC40(...);
  int func_000DD050(...);
  extern char D_0031EC00[];
  int func_000DCFC0(...);
  int func_000DCE40(...);
  int func_000DD390(...);
  char func_000D5120(...);
  extern char D_0031E6C0;
  char func_000DD0D0(...);
  int func_000B6C80(...);
  int func_000B6BE0(...);
  char *p;
  int i;
  func_000B54C0(1);
  func_000DD930();
  func_000DEA20();
  func_000DCC40();
  func_000DD050();
  p = D_0031EC00;
  i = 5;
  do {
    func_000DCFC0(p, p + 0x10);
    p += 0x310;
  } while (--i);
  func_000DCE40();
  func_000DD390();
  if (func_000D5120() || D_0031E6C0) {
    D_0031E6C0 = 1;
    if (D_0031E6C0)
      func_000B6BE0();
    else
      func_000B6C80();
  } else if (func_000DD0D0()) {
    D_0031E6C0 = 0;
    if (D_0031E6C0)
      func_000B6BE0();
    else
      func_000B6C80();
  }
}
