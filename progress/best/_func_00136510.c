/* _func_00136510: the closest attempt so far, 76.4% match, by deep-permuter; it belongs in src/auto/text_00136320.cpp */

void _func_00136510(float p1, float p2, float p3, float p4)
{
  int local_60;
  int local_58;
  int local_54;
  int local_50;
  float local_40[16];
  float fVar1;
  float fVar2;
  if (D_00332454 == 0)
  {
    float x = ((float) ((int) D_00332320)) * D_001DF788;
    p1 = p1 + x;
    float y = ((float) ((int) D_00332318)) * D_001DF784;
    p3 = (p3 * D_001DF780) + y;
    p2 = p2 + x;
    p4 = (p4 * D_001DF780) + y;
  }
  int iVar7 = D_0033228C;
  int iVar12 = D_0033232C;
  local_58 = iVar12;
  local_60 = iVar7;
  if (D_0033244C != 0)
  {
    char *q = (char *) D_0033244C;
    if (((*((int *) (q + 0xf4))) > 0) && ((*((int *) (q + 0xf8))) > 0))
    {
      local_60 = *((int *) (q + 0xf8));
      local_58 = *((int *) (q + 0xf4));
    }
    float f44 = p1 + D_001D27B0;
    fVar1 = (float) local_58;
    int a = func_001313C0((fVar1 * f44) * D_001D27EC);
    fVar2 = (float) local_60;
    int b = func_001313C0(((D_001D27B0 - p4) * fVar2) * D_001D27EC);
    local_54 = func_001313C0(((p2 + D_001D27B0) * fVar1) * D_001D27EC) + 1;
    local_50 = func_001313C0(((D_001D27B0 - p3) * fVar2) * D_001D27EC) + 1;
    if (local_54 <= a)
    {
      local_54 = a + 1;
    }
    if (local_50 <= b)
    {
      local_50 = b + 1;
    }
    if (a < 0)
    {
      a = 0;
    }
    if (b < 0)
    {
      b = 0;
    }
    if (a >= local_58)
    {
      a = local_58 - 1;
    }
    if (b >= local_60)
    {
      b = local_60 - 1;
    }
    if (local_58 < local_54)
    {
      local_54 = local_58;
    }
    if (local_60 < local_50)
    {
      local_50 = local_60;
    }
    if (local_54 < 1)
    {
      local_54 = 1;
    }
    if (local_50 <= (1 - 1))
    {
      local_50 = 1;
    }
    for (int k = 0; k < 16; k++)
    {
      local_40[k] = 0.0f;
    }

    float f1;
    if (!(((*((unsigned char *) (q + 0xe0))) & 1) == 0))
    {
      local_40[0] = (fVar1 * (*((float *) (q + 0xe4)))) / ((float) (local_54 - a));
      local_40[5] = (fVar2 * (*((float *) (q + 0xe8)))) / ((float) (local_50 - b));
      local_40[8] = ((float) ((local_58 - local_54) - a)) / ((float) (local_54 - a));
      local_40[9] = ((float) ((local_60 - local_50) - b)) / ((float) (local_50 - b));
      local_40[10] = (*((float *) (q + 0x104))) / ((*((float *) (q + 0xf0))) - (*((float *) (q + 0xec))));
      local_40[11] = *((float *) (q + 0x104));
      f1 = (*((float *) (q + 0xec))) * (*((float *) (q + 0x104)));
    }
    else
    {
      float s = (fVar1 * f44) * D_001D27EC;
      float fa = ((float) local_54) - s;
      float fb = ((D_001D27B0 - p4) * fVar2) * D_001D27EC;
      float fc = ((float) local_50) - fb;
      float ga = ((float) a) - s;
      float gb = ((float) b) - fb;
      float w = ((p2 - p1) * fVar1) * D_001D27EC;
      float h = ((p4 - p3) * fVar2) * D_001D27EC;
      float dx = fa - ga;
      local_40[0] = (w * (*((float *) (q + 0xe4)))) / dx;
      float dy = fc - gb;
      local_40[5] = (h * (*((float *) (q + 0xe8)))) / dy;
      local_40[8] = (((*((float *) (q + 0x108))) + (*((float *) (q + 0x108)))) + (w - (ga + fa))) / dx;
      local_40[9] = (((*((float *) (q + 0x10c))) + (*((float *) (q + 0x10c)))) + (h - (gb + fc))) / dy;
      local_40[10] = (*((float *) (q + 0xf0))) / ((*((float *) (q + 0xf0))) - (*((float *) (q + 0xec))));
      local_40[11] = 1.0f;
      f1 = (*((float *) (q + 0xec))) * (*((float *) (q + 0xf0)));
    }
    local_40[9] = -local_40[9];
    D_0033243C = local_54 - a;
    D_00332440 = local_50 - b;
    D_00332444 = 0;
    D_00332448 = 0x3f800000;
    local_40[14] = -(f1 / ((*((float *) (q + 0xf0))) - (*((float *) (q + 0xec)))));
    if (D_0033243C == 0)
    {
      D_0033243C = 1;
    }
    D_00332434 = a;
    D_00332438 = b;
    if (D_00332440 == 0)
    {
      D_00332440 = 1;
    }
  }
  else
  {
    int a = func_001313C0(((p1 + D_001D27B0) * ((float) D_0033232C)) * D_001D27EC);
    int b = func_001313C0(((D_001D27B0 - p4) * ((float) iVar7)) * D_001D27EC);
    int r = func_001313C0(((p2 + D_001D27B0) * ((float) iVar12)) * D_001D27EC) + 1;
    int t = func_001313C0(((D_001D27B0 - p3) * ((float) iVar7)) * D_001D27EC) + 1;
    if (r <= a)
    {
      r = a + 1;
    }
    if (t <= b)
    {
      t = b + 1;
    }
    if (a < 0)
    {
      a = 0;
    }
    if (b < 0)
    {
      b = 0;
    }
    if (a >= iVar12)
    {
      a = iVar12 - 1;
    }
    if (b >= iVar7)
    {
      b = iVar7 - 1;
    }
    if (r > iVar12)
    {
      r = iVar12;
    }
    if (t > iVar7)
    {
      t = iVar7;
    }
    if (r < 1)
    {
      r = 1;
    }
    if (t < 1)
    {
      t = 1;
    }
    D_00332434 = a;
    D_00332438 = b;
    D_0033243C = r - a;
    D_00332440 = t - b;
    D_00332444 = 0;
    D_00332448 = 0x3f800000;
    if (D_0033243C == 0)
    {
      D_0033243C = 1;
    }
    if (D_00332440 == 0)
    {
      D_00332440 = 1;
    }
    func_0012F120(local_40);
  }
  RtlEnterCriticalSection(&D_003326AC);
  func_0014ADB0(1, (int *) local_40);
  func_00011CB0(&D_003321C0, local_40);
  RtlLeaveCriticalSection(&D_003326AC);
  RtlEnterCriticalSection(&D_003326AC);
  func_0014B4E0(&D_00332434);
  RtlLeaveCriticalSection(&D_003326AC);
}
