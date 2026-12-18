/* _func_0007CFE0: the closest attempt so far, 77.5% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0007CC50.cpp */

void __fastcall func_0007CFE0(int *obj, int flag, float scale, int color)
{
  extern float D_001D290C, D_001D6688, D_001D27B8, D_001D27B0;
  extern float D_00332738, D_0033273C;
  extern int D_00332740;
  float func_00131230(float);
  float func_00131250(float);
  int func_00137A20(void);
  int func_00137A70(int *);
  unsigned int i;
  float a, b;
  float s0, c0, s1, c1;
  for (i = 0; i < 20; i++) {
    a = (float)(int)i;
    if ((int)i < 0) a += D_001D290C;
    a *= D_001D6688;
    if (i == 19) {
      b = 0.0f;
    } else {
      b = (float)(int)(i + 1);
      if ((int)(i + 1) < 0) b += D_001D290C;
      b *= D_001D6688;
    }
    s0 = func_00131230(a) * scale;
    c0 = func_00131250(a) * scale;
    s1 = func_00131230(b) * scale;
    c1 = func_00131250(b) * scale;
    func_00137A20();
    D_00332738 = 0.0f; D_0033273C = 0.0f; D_00332740 = color;
    *(int *)((char *)obj + 0xc) = 0x3f800000;
    func_00137A70(obj);
    func_00137A20();
    D_00332738 = s1; D_0033273C = c1; D_00332740 = color;
    *(float *)((char *)obj + 0xc) = flag ? D_001D27B8 : D_001D27B0;
    func_00137A70(obj);
    func_00137A20();
    D_00332738 = s0; D_0033273C = c0; D_00332740 = color;
    *(float *)((char *)obj + 0xc) = flag ? D_001D27B8 : D_001D27B0;
    func_00137A70(obj);
    func_00137A20();
    D_00332738 = 0.0f; D_0033273C = 0.0f; D_00332740 = color;
    *(int *)((char *)obj + 0xc) = 0x3f800000;
    func_00137A70(obj);
    func_00137A20();
    D_00332738 = s0; D_0033273C = c0; D_00332740 = color;
    *(float *)((char *)obj + 0xc) = flag ? D_001D27B8 : D_001D27B0;
    func_00137A70(obj);
    func_00137A20();
    D_00332738 = s1; D_0033273C = c1; D_00332740 = color;
    *(float *)((char *)obj + 0xc) = flag ? D_001D27B8 : D_001D27B0;
    func_00137A70(obj);
  }
}
