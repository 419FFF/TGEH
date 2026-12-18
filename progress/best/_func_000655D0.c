/* _func_000655D0: the closest attempt so far, 99.0% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00064F40.cpp */

float *_func_000655D0(unsigned int w, unsigned int h, float sx, float sy)
{
  int func_00116A90(...);
  extern float D_001D27B8;
  float *p;
  int row;
  if (w < 2) return 0;
  if (h < 2) return 0;
  if (sx <= D_001D27B8) return 0;
  if (sy <= D_001D27B8) return 0;
  p = (float *)func_00116A90(0x80, 1, 1);
  p[0] = sx;
  *(unsigned int *)(p + 0x13) = w * h;
  *(unsigned int *)(p + 2) = w;
  *(unsigned int *)(p + 3) = h;
  p[1] = sy;
  *(int *)(p + 0x14) = func_00116A90(w * h * 0x58, 1, 1);
  p[0xf] = 1.01f;
  p[0x10] = 0.9f;
  p[0x11] = 100.0f;
  float dx = sx / (float)(w - 1);
  float dy = sy / (float)(h - 1);
  unsigned int y = 0;
  row = 0;
  while (y < h) {
    unsigned int x = 0;
    if ((int)w >= 4) {
      float hx = sx * 0.5f;
      float fy = (float)y * dy - sy * 0.5f;
      int j = 2;
      int off = row * 0x58 + 0x58;
      do {
        *(float *)(off - 0x50 + *(int *)(p + 0x14)) = (float)x * dx - hx;
        *(int *)(off - 0x4c + *(int *)(p + 0x14)) = 0;
        *(float *)(off - 0x48 + *(int *)(p + 0x14)) = fy;
        *(float *)(off + 8 + *(int *)(p + 0x14)) = (float)(unsigned)(j - 1) * dx - hx;
        *(int *)(off + 0xc + *(int *)(p + 0x14)) = 0;
        *(float *)(off + 0x10 + *(int *)(p + 0x14)) = fy;
        *(float *)(off + 0x60 + *(int *)(p + 0x14)) = (float)(unsigned)j * dx - hx;
        *(int *)(off + 0x64 + *(int *)(p + 0x14)) = 0;
        *(float *)(off + 0x68 + *(int *)(p + 0x14)) = fy;
        *(float *)(off + 0xb8 + *(int *)(p + 0x14)) = (float)(unsigned)(x + 3) * dx - hx;
        *(int *)(off + 0xbc + *(int *)(p + 0x14)) = 0;
        *(float *)(off + 0xc0 + *(int *)(p + 0x14)) = fy;
        off += 0x160;
        x += 4;
        j += 4;
      } while (x < w - 3);
    }
    if (x < w) {
      float hx = sx * 0.5f;
      float fy = (float)y * dy;
      int off = (row + x) * 0x58;
      do {
        *(float *)(off + 8 + *(int *)(p + 0x14)) = (float)x * dx - hx;
        *(int *)(off + 0xc + *(int *)(p + 0x14)) = 0;
        *(float *)(off + 0x10 + *(int *)(p + 0x14)) = fy - sy * 0.5f;
        x++;
        off += 0x58;
      } while (x < w);
    }
    y++;
    row += w;
  }
  return p;
}
