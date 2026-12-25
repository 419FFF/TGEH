/* _func_00113F50: the closest attempt so far, 93.7% match, by deep-permuter; it belongs in src/auto/text_00113780.cpp */

void _func_00113F50(unsigned int *p1, int *p2, unsigned int p3, int **p4, int *p5, float p6, char *p7, char *p8, float *p9)
{
    int func_0012E590(...);
  void func_0012FA20(float *, float *, float, float *, float);
  __declspec(align(16)) float res[16];
  __declspec(align(16)) float mats[64][16];
  unsigned int i;
  float new_var;
  unsigned int hi = (p3 >> 8) * p1[1];
  p3 &= 0xff;
  for (i = 0; i < p1[1]; i++)
  {
    unsigned int idx = *((((unsigned char *) p1) + 0xc) + i);
    char *e = ((char *) p1[2]) + (idx * 0xf0);
    int parent = *((int *) (e + 0x2c));
    unsigned char m = 0;
    if ((p4[0] != 0) && ((*((int *) (((char *) p4[0]) + (idx * 4)))) != 0))
    {
      m = 1;
    }
    if ((p4[1] != 0) && ((*((int *) (((char *) p4[1]) + (idx * 4)))) != 0))
    {
      m |= 2;
    }
    switch (m)
    {
      case 0:
        func_0012AE40(p2[idx + hi], p3, res);
        break;

      new_var = D_001D27B0;
      case 1:

      case 2:
      {
        __declspec(align(16)) __declspec(align(16)) float A[16];
        __declspec(align(16)) __declspec(align(16)) float B[16];
        __declspec(align(16)) float tmp[16];
        int k = (unsigned char) (m - 1);
        int *q = p5 + (k * 4);
        func_0012AE40(((int **) p4)[k][idx], q[0], A);
        func_0012AE40(((int **) p4)[k][idx], q[1], B);
        if ((((float *) q)[2] + ((float *) q)[3]) > D_001D3340)
        {
          func_0012FA20(res, A, ((float *) q)[2], B, ((float *) q)[3]);
        }
        else
        {
          func_0012FA20(tmp, A, ((float *) q)[2], B, ((float *) q)[3]);
          func_0012AE40(p2[idx + hi], p3, A);
          func_0012FA20(res, tmp, 1.0f, A, D_001D27B0 - (((float *) q)[3] + ((float *) q)[2]));
        }
        break;
      }

      case 3:
      {
        float A[16];
        float B[16];
        __declspec(align(16)) float base[16];
        __declspec(align(16)) float R1[16];
        __declspec(align(16)) float R2[16];
        func_0012AE40(((int **) p4)[0][idx], p5[0], A);
        func_0012AE40(((int **) p4)[0][idx], p5[1], B);
        if ((((float *) p5)[2] + ((float *) p5)[3]) > D_001D3340)
        {
          func_0012FA20(R1, A, ((float *) p5)[2], B, ((float *) p5)[3]);
        }
        else
        {
          func_0012FA20(R1, A, ((float *) p5)[2], B, ((float *) p5)[3]);
          func_0012AE40(p2[idx + hi], p3, base);
          func_0012FA20(R1, R1, 1.0f, base, D_001D27B0 - (((float *) p5)[3] + ((float *) p5)[2]));
        }
        func_0012AE40(((int **) p4)[1][idx], p5[4], A);
        func_0012AE40(((int **) p4)[1][idx], p5[5], B);
        if ((((float *) p5)[6] + ((float *) p5)[7]) > D_001D3340)
        {
          func_0012FA20(R2, A, ((float *) p5)[6], B, ((float *) p5)[7]);
        }
        else
        {
          func_0012FA20(R2, A, ((float *) p5)[6], B, ((float *) p5)[7]);
          func_0012AE40(p2[idx + hi], p3, base);
          func_0012FA20(R2, R2, 1.0f, base, D_001D27B0 - (((float *) p5)[7] + ((float *) p5)[6]));
        }
        func_0012FA20(res, R1, p6, R2, new_var - p6);
        break;
      }

    }

    if (parent == (-1))
    {
      func_0012F160(mats[idx], res, e + 0xb0);
      ((int *) mats[idx])[12] = ((int *) res)[12];
      ((int *) mats[idx])[13] = ((int *) res)[13];
      ((int *) mats[idx])[14] = ((int *) res)[14];
    }
    else
    {
      __declspec(align(16)) float pm[16];
      func_0012F160(pm, res, e + 0xb0);
      func_0012F160(mats[idx], pm, mats[parent]);
      func_0012F730(&mats[idx][12], &res[12], mats[parent]);
    }
    if ((p7 != 0) && (p7[idx] != 0))
    {
      func_0012F270(mats[idx], p8 + (idx * 0x40));
      func_0012E590(&mats[idx][12], (p8 + (idx * 0x40)) + 0x30);
    }
  }

  for (i = 0; i < p1[1]; i++)
  {
    float *o = p9 + (i * 12);
    func_0012F250(res, (((char *) p1[2]) + (i * 0xf0)) + 0x70, mats[i]);
    o[0] = res[0];
    o[1] = res[1];
    o[2] = res[2];
    o[3] = res[12];
    o[4] = res[4];
    o[5] = res[5];
    o[6] = res[6];
    o[7] = res[13];
    o[8] = res[8];
    o[9] = res[9];
    o[10] = res[10];
    o[11] = res[14];
  }

}
