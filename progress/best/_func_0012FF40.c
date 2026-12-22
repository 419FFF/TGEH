/* _func_0012FF40: the closest attempt so far, 61.3% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0012FF40.cpp */

bool _func_0012FF40(float *out, void *src)
{
  __declspec(align(16)) float m[4][4];
  __declspec(align(16)) float inv[4][4];
  Row4 t;
  int i, j, k, p;
  func_00011CB0((float *)m, src);
  inv[0][0] = 1.0f; inv[0][1] = 0.0f; inv[0][2] = 0.0f; inv[0][3] = 0.0f;
  inv[1][0] = 0.0f; inv[1][1] = 1.0f; inv[1][2] = 0.0f; inv[1][3] = 0.0f;
  inv[2][0] = 0.0f; inv[2][1] = 0.0f; inv[2][2] = 1.0f; inv[2][3] = 0.0f;
  inv[3][0] = 0.0f; inv[3][1] = 0.0f; inv[3][2] = 0.0f; inv[3][3] = 1.0f;
  for (i = 0; i < 4; i++) {
    p = i;
    for (j = i + 1; j < 4; j++) {
      if (fabs(m[p][i]) < fabs(m[j][i])) p = j;
    }
    t = *(Row4 *)m[p]; *(Row4 *)m[p] = *(Row4 *)m[i]; *(Row4 *)m[i] = t;
    t = *(Row4 *)inv[p]; *(Row4 *)inv[p] = *(Row4 *)inv[i]; *(Row4 *)inv[i] = t;
    if (m[i][i] == D_001DF1B0) return false;
    float s = D_001D27B0 / m[i][i];
    for (k = 0; k < 4; k++) { inv[i][k] *= s; m[i][k] *= s; }
    for (j = 0; j < 4; j++) {
      if (j != i) {
        float a[4], b[4];
        for (k = 0; k < 4; k++) {
          a[k] = m[i][k] * m[j][i];
          b[k] = inv[i][k] * m[j][i];
        }
        for (k = 0; k < 4; k++) {
          m[j][k] -= a[k];
          inv[j][k] -= b[k];
        }
      }
    }
  }
  for (i = 0; i < 16; i++) out[i] = ((float *)inv)[i];
  return true;
}
