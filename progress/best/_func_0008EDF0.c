/* _func_0008EDF0: the closest attempt so far, 98.6% match, by claude-sonnet-5-6-medium-4; it belongs in src/auto/text_0008D870.cpp */

static __declspec(noinline) void func_0008EDF0(float *p)
{
  extern float D_00329234, D_00302A04, D_003029A0;
  int func_00137870(float, float, float, float);
  struct Emit {
    static __forceinline void Vertex(float x, float y, float z, int color, float u, float v)
    {
      void func_00137A20();
      void func_00137A60(int);
      void func_00137A90(float, float);
      extern float D_00332738, D_0033273C, D_00332740;
      func_00137A20();
      D_00332738 = x;
      D_0033273C = y;
      D_00332740 = z;
      func_00137A60(color);
      func_00137A90(u, v);
    }
  };
  float a, b, c;

  b = 1.0f - ((1.0f - D_00329234) * p[1] + D_00329234 * p[0]) / p[2];
  int color = func_00137870(0.49019608f, 0.83529413f, 0.74901962f, b);
  float t = 1.0f - b;
  b = t * p[3];
  float size = (t * t) * p[3];
  c = D_00302A04 * size;
  a = D_003029A0 * size;
  Emit::Vertex(c + p[4], b + p[5], a + p[6], color, 1.0f, 0.0f);
  Emit::Vertex(p[4] - c, b + p[5], p[6] - a, color, 0.0f, 0.0f);
  Emit::Vertex(p[4] - c, p[5], p[6] - a, color, 0.0f, 1.0f);
  Emit::Vertex(p[4] - c, p[5], p[6] - a, color, 0.0f, 1.0f);
  Emit::Vertex(c + p[4], p[5], a + p[6], color, 1.0f, 1.0f);
  Emit::Vertex(c + p[4], b + p[5], a + p[6], color, 1.0f, 0.0f);
}
