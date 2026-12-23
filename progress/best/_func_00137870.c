/* _func_00137870: the closest attempt so far, 41.2% match, by deep-permuter; it belongs in src/auto/text_00137090.cpp */

unsigned int func_00137870(float a, float b, float c, float d)
{
  int new_var;
  extern float D_001D66D8;
  int pixels[4];
  pixels[0] = (int) (a * D_001D66D8);
  pixels[1] = (int) (d * D_001D66D8);
  pixels[2] = (int) (b * D_001D66D8);
  pixels[3] = (int) (c * D_001D66D8);
  new_var = pixels[1];
  return ((((((pixels[0] & 255) | ((new_var & 255) << 8)) | ((pixels[2] & 255) << 16)) & 0xFFFF) & 0xFFFF) & 0xFFFF) | ((pixels[3] & 255) << 24);
}
