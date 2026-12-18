/* _func_0004EA60: the closest attempt so far, 98.3% match, by permuter; it belongs in src/auto/text_0004EA60.cpp */

void func_0004EA60(void)
{
  extern int D_002EEB80;
  extern int *D_002EEB84;
  char __fastcall func_00089430(int);
  int func_0012F250(...);
  int func_001100A0(...);
  int func_0012F7A0(...);
  int func_001383B0(...);
  int func_00133F30(...);
  int func_00136AE0(...);
  __declspec(align(16)) int A[24];
  int B[50][48];
  int local_8;
  int local_c;
  long iVar1;
  int i;
  int *piVar2;
  register int *obj;
  int *q;
  int *p;

  local_c = 0;
  if (D_002EEB80) {
    q = &B[0][10];
    i = 0;
    do {
      obj = (int *)D_002EEB84[i];
      if (obj) {
        piVar2 = *(int **)((char *)obj + 0x110);
        if (*piVar2 == 2) {
          iVar1 = *(int *)((char *)obj + 0x2c);
          if (func_00089430(0) != 0 || (*(unsigned char *)(iVar1 + 0x124) & 1) == 0) {
            q[-2] = (int)0x3f000000;
            q[-1] = (short)0x3f000000;
            q[1] = 0x3f000000;
            q[0] = 0x3f000000;
            q[0x18] = 0x3f000000;
            q[0x16] = 0x3f000000;
            q[0x17] = 0x3f000000;
            q[0x19] = 0x3f000000;
            func_001100A0(*(int *)(D_002EEB84[i] + 0x2c), &local_8);
            func_0012F250(A, piVar2 + 0xac, local_8);
            q[-10] = A[12];
            q[-9] = A[13];
            q[-8] = A[14];
            p = (int *)(D_002EEB84[i] + 0xe8);
            q[0xe] = p[0];
            q[0xf] = p[1];
            q[0x10] = p[2];
            func_0012F7A0(&q[0xe], local_8);
            local_c = local_c + 1;
            q += 0x30;
          }
        }
      }
      i++;
    } while (i != D_002EEB80);
    if (local_c != 0) {
      func_001383B0();
      A[0] = 0;
      A[1] = 0;
      A[2] = 0;
      A[6] = 0;
      A[11] = 0;
      A[12] = 0;
      A[18] = 0;
      A[10] = 1;
      A[17] = 1;
      A[19] = 2;
      func_00133F30(A);
      func_00136AE0(1, local_c * 2, B);
    }
  }
}
