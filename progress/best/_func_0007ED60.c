/* _func_0007ED60: the closest attempt so far, 46.7% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_0007ED60.cpp */

void func_0007ED60(void)
{
  extern int D_002FB3DC;
  char func_00061610(...);
  extern char D_002F7318, D_002EEFEC;
  extern float D_002F731C, D_002EEFD4, D_001E3F68, D_001E3F6C, D_001E3F70;
  void func_00095650(int, float);
  extern unsigned int D_002FB3D8;
  extern V3_7ED60 D_002FB318[];
  V3_7ED60 color;
  float value;

  D_002FB3DC = 0;
  if (func_00061610()) {
    if (D_002EEFEC) {
      D_002FB3DC = 1;
      value = D_002EEFD4;
    }
  } else if (D_002F7318) {
    D_002FB3DC = 1;
    value = D_002F731C;
  }
  if (D_002FB3DC == 1) {
    if (value > 50.0f) {
      if (D_002FB3D8 < 0x10) {
        D_002FB318[D_002FB3D8].x = D_001E3F68;
        D_002FB318[D_002FB3D8].y = D_001E3F6C;
        D_002FB318[D_002FB3D8].z = D_001E3F70;
        D_002FB3D8++;
      }
    } else {
      float t = 1.0f - value * 0.02f;
      color.x = (1.0f - D_001E3F68) * t + D_001E3F68;
      color.y = (1.0f - D_001E3F6C) * t + D_001E3F6C;
      color.z = (1.0f - D_001E3F70) * t + D_001E3F70;
      if (D_002FB3D8 < 0x10) {
        D_002FB318[D_002FB3D8].x = color.x;
        D_002FB318[D_002FB3D8].y = color.y;
        D_002FB318[D_002FB3D8].z = color.z;
        D_002FB3D8++;
      }
    }
    func_00095650(1, value);
  } else {
    func_00095650(0, 0.0f);
  }
}
