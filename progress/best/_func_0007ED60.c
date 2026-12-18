/* _func_0007ED60: the closest attempt so far, 37.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0007E720.cpp */

void func_0007ED60(void)
{
  extern int D_002FB3DC;
  int func_00061610(...);
  extern char D_002F7318, D_002EEFEC;
  extern float D_002F731C, D_002EEFD4, D_001D35F8, D_001D27B0, D_001D2BB4, D_001E3F68, D_001E3F6C, D_001E3F70;
  void func_00095650(int, float);
  extern unsigned int D_002FB3D8;
  extern V3_7ED60 D_002FB318[];
  long double fVar1, fz;
  float fx, fy;
  unsigned int idx;
  int bits;
  float *local_10 = (float *)&bits;
  char cVar4;

  D_002FB3DC = 0;
  cVar4 = func_00061610();
  if (cVar4 != 0) {
    if (D_002EEFEC != 0) {
      D_002FB3DC = 1;
      bits = *(int *)&D_002EEFD4;
      goto LAB;
    }
  } else if (D_002F7318 != 0) {
    D_002FB3DC = 1;
    bits = *(int *)&D_002F731C;
    goto LAB;
  }
  if (D_002FB3DC != 1) {
    func_00095650(0, 0);
    return;
  }
LAB:
  idx = D_002FB3D8;
  if (*local_10 <= D_001D35F8) {
    fVar1 = (long double)D_001D27B0 - (long double)*local_10 * D_001D2BB4;
    fx = ((long double)D_001D27B0 - D_001E3F68) * fVar1 + D_001E3F68;
    fy = ((long double)D_001D27B0 - D_001E3F6C) * fVar1 + D_001E3F6C;
    fz = ((long double)D_001D27B0 - D_001E3F70) * fVar1 + D_001E3F70;
    if (idx < 0x10) {
      *(int *)&D_002FB318[idx].x = *(int *)&fx;
      *(int *)&D_002FB318[idx].y = *(int *)&fy;
      D_002FB318[idx].z = fz;
      D_002FB3D8 = idx + 1;
      func_00095650(1, *local_10);
      return;
    }
  } else if (idx < 0x10) {
    *(int *)&D_002FB318[idx].x = *(int *)&D_001E3F68;
    *(int *)&D_002FB318[idx].y = *(int *)&D_001E3F6C;
    *(int *)&D_002FB318[idx].z = *(int *)&D_001E3F70;
    D_002FB3D8 = idx + 1;
    func_00095650(1, *local_10);
    return;
  }
  func_00095650(1, *local_10);
}
