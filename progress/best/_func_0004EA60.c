/* _func_0004EA60: the closest attempt so far, 98.8% match, by claude-opus-5-6-low-2; it belongs in src/auto/text_0004EA60.cpp */

void func_0004EA60(void)
{
  extern int D_002EEB80;
  extern int *D_002EEB84;
  char func_00089430(void);
  int func_001100A0(...);
  int func_0012F250(...);
  int func_0012F7A0(...);
  int func_001383B0(...);
  int func_00133F30(...);
  int func_00136AE0(...);
  __declspec(align(16)) int A[24];
  int B[50][48];
  int local_8;
  int local_c;
  int i;
  int iVar1;
  int *piVar2;
  int *obj;
  int *q;
  int *p;

  local_c = 0;
  if (D_002EEB80 != 0) {
    i = 0;
    q = &B[0][0];
    do {
      obj = (int *)D_002EEB84[i];
      if (obj != 0) {
        piVar2 = *(int **)((char *)obj + 0x110);
        if (*piVar2 == 2) {
          iVar1 = *(int *)((char *)obj + 0x2c);
          if (func_00089430() != 0 || (*(unsigned char *)(iVar1 + 0x124) & 1) == 0) {
            q[8] = 0x3f000000;
            q[9] = 0x3f000000;
            q[10] = 0x3f000000;
            q[11] = 0x3f000000;
            q[0x20] = 0x3f000000;
            q[0x21] = 0x3f000000;
            q[0x22] = 0x3f000000;
            q[0x23] = 0x3f000000;
            func_001100A0(*(int *)(D_002EEB84[i] + 0x2c), &local_8);
            func_0012F250(A, piVar2 + 0xac, local_8);
            q[0] = A[12];
            q[1] = A[13];
            q[2] = A[14];
            p = (int *)(D_002EEB84[i] + 0xe8);
            q[0x18] = p[0];
            q[0x19] = p[1];
            q[0x1a] = p[2];
            func_0012F7A0(&q[0x18], local_8);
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
