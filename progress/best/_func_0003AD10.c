/* _func_0003AD10: the closest attempt so far, 99.1% match, by permuter; it belongs in src/auto/text_0003A710.cpp */

void _func_0003AD10(int param_1, int param_2)
{
  int *func_0009C7A0(...);
  int func_00011CB0(...);
  int func_00115170(...);
  extern char D_001D3D50, D_001D4578;
  int func_000A22B0(...);
  int func_0012E6D0(...);
  void _func_0003ABB0(int);
  int *puVar2;
  __declspec(align(16)) struct { char A[64]; char B[48]; char C[16]; } L;
  func_00011CB0(param_2 + 0x10, param_2 + 0x410);
  func_00011CB0(param_2 + 0x320, param_2 + 0x410);
  if (*(char *)(param_2 + 0x1a6) != 0) {
    *(char *)(param_2 + 0x1a6) = 0;
    *(char *)(param_2 + 0x37c) = 1;
  } else {
    *(char *)(param_2 + 0x37c) = 0;
  }
  if (*(char *)(param_2 + 0x37c) != 0) {
    register int *p;
    *(int *)(param_2 + 0x310) = 1;
    p = func_0009C7A0(param_1, &D_001D4578, 0);
    func_000A22B0(param_1 + 100, 1, p[1], p[1], 0x3f800000, 0x3e4ccccd);
  } else {
    *(int *)(param_2 + 0x310) = 0;
    puVar2 = func_0009C7A0(param_1, &D_001D3D50, 0);
    func_00115170(*(int *)(param_1 + 0x98), 0, L.A);
    *(int *)(param_2 + 0x370) = *(int *)(L.A + 0x30);
    *(int *)(param_2 + 0x374) = *(int *)(L.A + 0x34);
    *(int *)(param_2 + 0x378) = *(int *)(L.A + 0x38);
    func_000A22B0(param_1 + 100, 1, *puVar2, *puVar2, 0, 0);
    func_00115170(*(int *)(param_1 + 0x98), 0, L.A);
    func_000A22B0(param_1 + 100, 1, puVar2[1], puVar2[1], 0, 0);
    func_00115170(*(int *)(param_1 + 0x98), 0, L.B);
    func_0012E6D0(param_2 + 0x360, L.C, L.A + 0x30);
    func_000A22B0(param_1 + 100, 1, puVar2[0], puVar2[1], puVar2[2], 0);
  }
  *(int *)(param_2 + 0x360) = 0;
  *(int *)(param_2 + 0x364) = 0;
  *(int *)((short)param_2 + 0x368) = 0;
  *(char *)(param_2 + 0x36c) = 0x75;
  _func_0003ABB0(param_1);
}
