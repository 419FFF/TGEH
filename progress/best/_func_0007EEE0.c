/* _func_0007EEE0: the closest attempt so far, 53.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0007E720.cpp */

void func_0007EEE0(void)
{
  extern float D_001D27B8, D_001D290C, D_001D27B0;
  extern float D_002FB318[][3];
  extern unsigned int D_002FB3D8;
  int func_001383B0(...);
  int func_00133F30(...);
  int func_0011E4A0(...);
  long double sx, sy, sz;
  float inv, avg[3];
  int a[20], b[20];
  unsigned int i;

  func_0007ED60();
  if (D_002FB3D8 != 0) {
    sx = D_001D27B8; sy = D_001D27B8; sz = D_001D27B8;
    for (i = 0; i < D_002FB3D8; i++) {
      sx += D_002FB318[i][0];
      sy += D_002FB318[i][1];
      sz += D_002FB318[i][2];
    }
    inv = D_001D27B0 / (float)(int)D_002FB3D8;
    avg[0] = inv * sx; avg[1] = inv * sy; avg[2] = inv * sz;
    func_001383B0();
    func_00133F30(a);
    func_0011E4A0(0,0,0x44200000,0x43f00000,b,&inv,avg,0x3f800000);
  }
  D_002FB3D8 = 0;
}
