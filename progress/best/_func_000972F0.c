/* _func_000972F0: the closest attempt so far, 21.7% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00096F70.cpp */

void _func_000972F0(void)
{
  extern int D_00307C74;
  extern float D_001D290C, D_001D27EC, D_001D27B0, D_001D29D8, D_001D3330, D_001D3E00, D_001D2C00, D_001D27B8, D_001D2868, D_001D27D4, D_001D31CC, D_001D54D8, D_001D7238, D_001D7234;
  int __stdcall func_0014E270(...); unsigned int __stdcall func_0014E320(int); int __stdcall func_0014E340(int, unsigned int);
  int __stdcall func_0014E250(int, int, void *, int); int __stdcall func_0014E230(int, void *); int func_00116A90(...);
  int __stdcall func_00165153(int); int __stdcall func_00165A09(...); int func_00116FB0(...); int __stdcall func_0014DF80(int);
  char func_0013E3F4(float);
  unsigned int idx, x, y, w, h, n;
  int tex, buf, loc[4];
  float fx, fy, s, c, v;
  char b;
  unsigned char *px;

  D_00307C74 = func_0014E270();
  n = func_0014E320(D_00307C74);
  for (idx = 0; idx < n; ) {
    tex = func_0014E340(D_00307C74, idx);
    func_0014E250(tex, 0, loc, 0);
    func_0014E230(tex, &w);
    buf = func_00116A90((w * h * 32) >> 3, 1, 1);
    for (y = 0; y < h; y++) {
      for (x = 0; x < w; x++) {
        fx = (float)x / (float)(w - 1) - D_001D27EC;
        fy = (float)y / (float)(h - 1) - D_001D27EC;
        switch (idx) {
        case 0: v = D_001D27B0; break;
        case 1: v = D_001D29D8; break;
        case 2: v = D_001D3330; break;
        case 3: v = D_001D3E00; break;
        case 4: v = D_001D2C00; break;
        case 5: v = D_001D27B8; break;
        }
        px = (unsigned char *)buf + (x * h + y) * 4;
        px[0] = 0xff;
        px[3] = 0xff;
      }
    }
    func_00116FB0(buf);
    idx++;
    n = func_0014E320(D_00307C74);
  }
}
