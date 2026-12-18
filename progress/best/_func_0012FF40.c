/* _func_0012FF40: the closest attempt so far, 20.9% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_0012FF40.cpp */

bool _func_0012FF40(float *out, void *src)
{
  float m[16];
  float inv[16] = {1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1};
  unsigned int i, j, k, p;
  func_00011CB0(m, src);
  for (i = 0; i < 4; i++) {
    p = i;
    for (j = i + 1; j < 4; j++) {
      if (fabs(m[p * 4 + i]) < fabs(m[j * 4 + i])) p = j;
    }
    for (k = 0; k < 4; k++) {
      float t = m[p * 4 + k]; m[p * 4 + k] = m[i * 4 + k]; m[i * 4 + k] = t;
    }
    for (k = 0; k < 4; k++) {
      float t = inv[p * 4 + k]; inv[p * 4 + k] = inv[i * 4 + k]; inv[i * 4 + k] = t;
    }
    if (m[i * 5] == D_001DF1B0) return false;
    float s = D_001D27B0 / m[i * 5];
    for (k = 0; k < 4; k++) { inv[i * 4 + k] *= s; m[i * 4 + k] *= s; }
    for (j = 0; j < 4; j++) {
      if (j != i) {
        float f = m[j * 4 + i];
        for (k = 0; k < 4; k++) {
          m[j * 4 + k] -= m[i * 4 + k] * f;
          inv[j * 4 + k] -= inv[i * 4 + k] * f;
        }
      }
    }
  }
  for (i = 0; i < 16; i++) out[i] = inv[i];
  return true;
}
