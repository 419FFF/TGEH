/* _func_00121140: the closest attempt so far, 96.6% match, by permuter; it belongs in src/auto/text_00120FA0.cpp */

void func_00121140(unsigned char *text)
{
  extern float D_0032B6E4;
  extern float D_0032B6E8;
  extern float D_0032B6F0;
  extern void (*D_0032B70C)(unsigned int, float *, float *, undefined4, float *, float *);
  extern undefined4 D_003293DC;
  void func_00137A60(undefined4);
  void func_00137A90(float, float);
  unsigned char *p = text;
  unsigned int c;
  float min[4];
  float max[4];
  float u[2];
  char new_var;
  float v[2];
  for (c = *p; c != 0; c = *(++p))
  {
    new_var = 0x30;
    if (c == 1)
    {
      unsigned char hi = *(++p);
      unsigned char lo = *(++p);
      hi -= new_var;
      lo -= 0x30;
      c = (hi << 7) + (lo & 0x7f);
    }
    else
      if ((D_0032B700 && (c > 0x60)) && (c < 0x7b))
    {
      c -= 0x20;
    }
    D_0032B6EC += ((float) (*((unsigned short *) ((D_0032B6F4 + (c * 8)) + 2)))) * (*((float *) (&D_001E7D2C)));
  }

  float startX = D_0032B6EC;
  float du = 1.0f / ((float) (*((unsigned short *) (D_0032B6F4 + 0x258a))));
  float dv = 1.0f / ((float) (*((unsigned short *) (D_0032B6F4 + 0x258c))));
  min[2] = 1.0f;
  min[3] = 1.0f;
  max[2] = 1.0f;
  max[3] = 1.0f;
  while (p > text)
  {
    unsigned int ch;
    if (((p - 3) >= text) && (p[-3] == 1))
    {
      unsigned char hi = p[-2];
      unsigned char lo = p[-1];
      hi -= 0x30;
      lo -= new_var;
      p -= 3;
      ch = (hi << 7) + (lo & 0x7f);
    }
    else
    {
      ch = *(--p);
      if ((D_0032B700 && (ch > 0x60)) && ((ch + 1) < (0x7b + 1)))
      {
        ch = ch - 0x20;
      }
    }
    float w = (float) (*((unsigned short *) ((D_0032B6F4 + (ch * 8)) + 2)));
    float h = (float) (*((unsigned short *) ((D_0032B6F4 + (ch * 8)) + 4)));
    float s = (float) (*((unsigned short *) ((D_0032B6F4 + (ch * 8)) + 6)));
    float t = (float) (*((unsigned short *) ((D_0032B6F4 + (ch * 8)) + 8)));
    float width = (*((float *) (&D_001E7D2C))) * w;
    D_0032B6EC -= width;
    min[0] = D_0032B6E4 + D_0032B6EC;
    min[1] = D_0032B6F0 + D_0032B6E8;
    max[0] = min[0] + width;
    max[1] = ((*((float *) (&D_001E7D30))) * h) + min[1];
    u[0] = (s + 0.5f) * du;
    u[1] = ((s + w) + 0.5f) * du;
    v[0] = (t + 0.5f) * dv;
    v[1] = ((t + h) + 0.5f) * dv;
    if (D_0032B70C)
    {
      if (ch <= 0xff)
      {
        D_0032B70C(ch, min, max, D_003293DC, u, v);
      }
      else
      {
        D_0032B70C(0x20, min, max, D_003293DC, u, v);
      }
    }
    else
    {
      glyph_vertex(min[0], min[1], 0.0f);
      func_00137A60(D_003293DC);
      func_00137A90(u[0], v[0]);
      glyph_vertex(max[0], min[1], 0.0f);
      func_00137A60(D_003293DC);
      func_00137A90(u[1], v[0]);
      glyph_vertex(max[0], max[1], 0.0f);
      func_00137A60(D_003293DC);
      func_00137A90(u[1], v[1]);
      glyph_vertex(max[0], max[1], 0.0f);
      func_00137A60(D_003293DC);
      func_00137A90(u[1], v[1]);
      glyph_vertex(min[0], max[1], 0.0f);
      func_00137A60(D_003293DC);
      func_00137A90(u[0], v[1]);
      glyph_vertex(min[0], min[1], 0.0f);
      func_00137A60(D_003293DC);
      func_00137A90(u[0], v[0]);
    }
  }

  D_0032B6EC = startX;
}
