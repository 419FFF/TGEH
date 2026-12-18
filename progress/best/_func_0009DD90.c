/* _func_0009DD90: the closest attempt so far, 86.8% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0009D520.cpp */

B9E *func_0009DD90(B9E *src)
{
  extern int D_001D745C, D_001D7450, D_001D7444, D_001D7438, D_001D742C, D_001D7424, D_001D68E4, D_001D7418;
  int func_00116A90(...);
  int *func_0009C7A0(...);
  int func_0012ED20(...);
  int func_0011F890(...);
  int func_0011FD30(...);
  B9E *obj;
  int *p;
  int s[9];

  obj = (B9E *)func_00116A90(0x110, 1, 1);
  *obj = *src;
  ((char *)obj)[0x12] = 8;
  s[0] = 0; s[1] = 0; s[2] = 0; s[3] = 0; s[4] = 0; s[5] = 0; s[6] = 0; s[7] = 0; s[8] = 0;
  switch ((int)*(float *)func_0009C7A0(obj, &D_001D745C, 0)) {
  case 0: s[0] = 0; break;
  case 1: s[0] = 1; break;
  case 2: s[0] = 2; break;
  case 3: s[0] = 3; break;
  case 4: s[0] = 4; break;
  }
  p = func_0009C7A0(obj, &D_001D7450, 0);
  if (p != 0) s[5] = (int)*(float *)p;
  p = func_0009C7A0(obj, &D_001D7444, 0);
  if (p != 0) s[6] = *p;
  p = func_0009C7A0(obj, &D_001D7438, 0);
  if (p != 0) s[7] = *p;
  p = func_0009C7A0(obj, &D_001D742C, 0);
  if (p != 0) s[8] = *p;
  p = func_0009C7A0(obj, &D_001D7424, 0);
  if (p != 0) func_0012ED20(&s[1], p, 0x3b808081);
  obj->v[11] = func_0011F890(&D_001D68E4, s);
  p = func_0009C7A0(obj, &D_001D7418, 0);
  if (p != 0) func_0011FD30(obj->v[11], (int)*(float *)p);
  return obj;
}
