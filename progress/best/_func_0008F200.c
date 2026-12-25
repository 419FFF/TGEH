/* _func_0008F200: the closest attempt so far, 83.3% match, by deep-permuter; it belongs in src/auto/text_0008D870.cpp */

void func_0008F200(int obj, int arg)
{
  extern unsigned char _D_00302A14;
  extern float _D_001D27AC;
  extern float _D_001D2B98;
  extern float _D_001D42A0;
  int func_00110060(...);
  float func_00131760(void);
  float func_00131230(float);
  float func_00131250(float);
  char func_00069E60(...);
  int func_0008F120(...);
  __declspec(align(16)) float m[16];
  char hit[72];
  float from[3];
  float to[3];
  float ang;
  float s;
  float c;
  if (_D_00302A14)
  {
    func_00110060(*((int *) (obj + 0x2c)), m);
    ang = func_00131760() * _D_001D27AC;
    s = func_00131230(ang);
    from[0] = (float) (((((double) func_00131760()) * ((double) _D_001D2B98)) * ((double) s)) + ((double) m[12]));
    from[1] = (float) (((double) ((double) m[13])) + ((double) _D_001D2B98));
    c = func_00131250(ang);
    from[2] = (float) (((((double) func_00131760()) * ((double) _D_001D2B98)) * c) + ((double) m[14]));
    to[0] = from[0];
    to[1] = (float) (((double) from[1]) - ((double) _D_001D42A0));
    to[2] = from[2];
    if (func_00069E60(from, to, arg, hit, 0))
    {
      func_0008F120(hit + 0x48);
    }
  }
}
