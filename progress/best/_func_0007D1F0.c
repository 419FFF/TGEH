/* _func_0007D1F0: the closest attempt so far, 98.3% match, by claude-sonnet-5-6-medium-3; it belongs in src/auto/text_0007CC50.cpp */

void _func_0007D1F0(void)
{
  extern int g_player;
  extern float D_002FAC84, D_001E3F60, D_001E3F64, D_001E3F5C, D_001D2804, D_001D35F8;
  int func_00110060(...); int func_00133F30(...); int func_001364D0(...); int func_001383B0(...); int func_001378E0(...); int func_00137AB0(...);
  struct __declspec(align(16)) Matrix { float m[4][4]; };
  struct __declspec(align(16)) Color { float r, g, b, a; };
  struct Light { unsigned int z[22]; };
  Color c;
  Matrix m;
  Light l;

  if (D_002FAC8C != 0) {
    if (D_002FAC88 < 0.0f) {
      extern float D_0032923C;
      D_002FAC88 = D_0032923C;
      return;
    }
    D_002FAC80 = D_002FAC80 + 1.0f / 60.0f;
    if (D_002FAC80 > 2.5f) D_002FAC80 = 2.5f;
    if (D_002FAC90 == 0 && D_002FAC80 > 1.0f) {
      D_002FAC90 = 1;
      D_002FAC84 = 0.0f;
    }
    func_00110060(*(int *)(g_player + 0x2c), &m);
    m.m[3][0] += *(float *)(g_player + 0x40);
    m.m[3][1] += D_001E3F64 + *(float *)(g_player + 0x44);
    m.m[3][2] += *(float *)(g_player + 0x48);
    m.m[3][0] += D_001E3F60 * m.m[2][0];
    m.m[3][1] += D_001E3F60 * m.m[2][1];
    m.m[3][2] += D_001E3F60 * m.m[2][2];
    l.z[0] = 0; l.z[1] = 0; l.z[2] = 0; l.z[6] = 0; l.z[10] = 4; l.z[11] = 5; l.z[12] = 0; l.z[18] = 0; l.z[17] = 1; l.z[19] = 1;
    func_00133F30(&l);
    func_001364D0(&m);
    func_001383B0();
    c.r = 1.0f; c.g = 1.0f; c.b = 1.0f; c.a = 1.0f;
    func_001378E0(3, 3);
    func_0007CFE0((int *)&c, 0, D_001E3F5C * D_001D2804, 0.0f);
    func_00137AB0();
    c.r = 1.0f; c.g = 0.0f; c.b = 0.0f; c.a = 1.0f;
    func_001378E0(3, 3);
    func_0007CFE0((int *)&c, 1, D_001E3F5C * D_002FAC80 * D_001D35F8, 4.0f);
    func_00137AB0();
    func_001378E0(3, 3);
    func_0007CFE0((int *)&c, 1, D_001E3F5C * D_002FAC80 * D_001D35F8, -4.0f);
    func_00137AB0();
    if (D_002FAC90 != 0) {
      D_002FAC84 = D_002FAC84 + 1.0f / 60.0f;
      if (D_002FAC84 > 2.5f) D_002FAC84 = 2.5f;
      c.r = 1.0f; c.g = 1.0f; c.b = 0.0f; c.a = 1.0f;
      func_001378E0(3, 3);
      func_0007CFE0((int *)&c, 1, D_001E3F5C * D_002FAC84 * D_001D35F8, 8.0f);
      func_00137AB0();
      func_001378E0(3, 3);
      func_0007CFE0((int *)&c, 1, D_001E3F5C * D_002FAC84 * D_001D35F8, -8.0f);
      func_00137AB0();
    }
  }
}
