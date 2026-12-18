/* _func_00136B80: the closest attempt so far, 87.8% match, by claude-opus-medium-1; it belongs in src/auto/text_001360A0.cpp */

void func_00136B80(float *out, float **mats, unsigned int count, float *weights, unsigned int nw)
{
  void func_0012F120(float *);
  unsigned int i;
  int j;
  float w;
  float *m;

  if (nw) {
    for (i = 0; i < count; i++) {
      m = mats[0] + i * 12;
      w = weights[0];
      out[0] = w * m[0];
      out[1] = w * m[1];
      out[2] = w * m[2];
      out[4] = w * m[4];
      out[5] = w * m[5];
      out[6] = w * m[6];
      out[8] = w * m[8];
      out[9] = w * m[9];
      out[10] = w * m[10];
      out[12] = w * m[3];
      out[13] = w * m[7];
      out[14] = w * m[11];
      out[3] = 0.0f;
      out[7] = 0.0f;
      out[11] = 0.0f;
      out[15] = 1.0f;
      for (j = 1; j < (int)nw; j++) {
        m = mats[j] + i * 12;
        w = weights[j];
        out[0] += w * m[0];
        out[1] += w * m[1];
        out[2] += w * m[2];
        out[4] += w * m[4];
        out[5] += w * m[5];
        out[6] += w * m[6];
        out[8] += w * m[8];
        out[9] += w * m[9];
        out[10] += w * m[10];
        out[12] += w * m[3];
        out[13] += w * m[7];
        out[14] += w * m[11];
      }
      out += 16;
    }
  } else {
    for (i = 0; i < count; i++) {
      func_0012F120(out);
      out += 16;
    }
  }
}
