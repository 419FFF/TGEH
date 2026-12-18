/* _func_00074900: the closest attempt so far, 99.9% match, by you; it belongs in src/auto/text_00074760.cpp */

void func_00074900(int param_1)
{
  if (param_1 == -1) {
    func_00103430(D_002FA548);
    func_00103430(D_002FA59C);
    func_000B0E80(D_002FA588, 1);
    {
      unsigned char a = D_0031151B, b = D_00311516, c = D_00311515, d = D_0031151A;
      int e = *(int *)&D_00311518;
      int index = D_002FA588 * 0x106c + (int)D_00313BAC;
      func_0009F0C0(index);
      *(unsigned short *)&D_00311518 = (unsigned short)e;
      D_0031151A = d;
      D_0031151B = a;
      D_00311515 = c;
      D_00311516 = b;
      D_002FA4FC = 0x12;
    }
    return;
  }
  if (param_1 == -3 && D_002FA544 == D_002FA550 && func_00071140() == 0xb)
    D_00313A70 = *(unsigned char *)(D_002FA588 * 0x106c + 0x105c + (int)D_00313BAC);
}
