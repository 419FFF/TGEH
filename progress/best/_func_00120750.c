/* _func_00120750: the closest attempt so far, 93.8% match, by deep-permuter; it belongs in src/auto/text_0011FE30.cpp */

void func_00120750(char *camera, int *viewport)
{
  extern float D_001D2D4C;
  extern float D_001D27B0;
  extern char *D_003292E4;
  extern float D_00329280;
  extern float D_00329284;
  extern float D_00329288;
  extern float D_0032928C;
  extern float D_00329290;
  extern float D_00329294;
  extern float D_00329298;
  extern float D_0032929C;
  extern float D_003292A0;
  extern float D_003292A4;
  extern float D_003292A8;
  extern float D_003292AC;
  extern float D_003292B0;
  extern float D_003292B4;
  extern float D_003292B8;
  extern float D_003292BC;
  extern float D_003292C0;
  extern float D_003292C4;
  extern float D_003292C8;
  extern float D_003292CC;
  extern float D_003292D0;
  extern float D_003292D4;
  extern float D_003292D8;
  extern float D_003292DC;
  extern int D_003292F0;
  extern int D_00329330;
  extern int D_00329380;
  extern int D_003291C0;
  float func_00131220(float);
  float func_0012EA60(float *);
  void func_0010FC10();
  void func_00136480(char *, void *);
  void func_00136510(int, int, int, int);
  unsigned int planeCount = 6;
  float bounds[4];
  D_003292E4 = camera;
  bounds[0] = (*((volatile float *) (&D_001D2D4C))) / (*((volatile float *) (camera + 0xe4)));
  bounds[1] = (*((volatile float *) (&D_001D2D4C))) / (*((volatile float *) (camera + 0xe8)));
  bounds[2] = (*((volatile float *) (&D_001D27B0))) / (*((volatile float *) (camera + 0xe4)));
  bounds[3] = (*((volatile float *) (&D_001D27B0))) / (*((volatile float *) (camera + 0xe8)));
  if (camera[0xe0] & 1)
  {
    float x = ((*((float *) (camera + 0x104))) / (*((float *) (camera + 0xe4)))) * D_001D2D4C;
    D_00329280 = -1.0f;
    D_00329284 = 0.0f;
    D_0032928C = 0.0f;
    D_00329288 = x;
    func_0012EA60(&D_00329280);
    x = ((*((float *) (D_003292E4 + 0x104))) / (*((float *) (D_003292E4 + 0xe4)))) * D_001D2D4C;
    D_00329290 = 1.0f;
    D_00329294 = 0.0f;
    D_0032929C = 0.0f;
    D_00329298 = x;
    func_0012EA60(&D_00329290);
    float y = ((*((float *) (D_003292E4 + 0x104))) / (*((float *) (D_003292E4 + 0xe8)))) * D_001D2D4C;
    D_003292A0 = 0.0f;
    D_003292A4 = -1.0f;
    D_003292AC = 0.0f;
    D_003292A8 = y;
    func_0012EA60(&D_003292A0);
    y = ((*((float *) (D_003292E4 + 0x104))) / (*((float *) (D_003292E4 + 0xe8)))) * D_001D2D4C;
    D_003292B0 = 0.0f;
    D_003292B4 = 1.0f;
    D_003292BC = 0.0f;
    D_003292B8 = y;
    func_0012EA60(&D_003292B0);
    D_003292CC = *((float *) (D_003292E4 + 0xec));
    D_003292C0 = 0.0f;
    D_003292C4 = 0.0f;
    D_003292C8 = -1.0f;
    func_0012EA60(&D_003292C0);
    D_003292DC = -(*((float *) (D_003292E4 + 0xf0)));
    D_003292D0 = 0.0f;
    D_003292D4 = 0.0f;
    D_003292D8 = 1.0f;
    func_0012EA60(&D_003292D0);
  }
  else
  {
    float ratio = (*((volatile float *) (&D_001D27B0))) / (*((volatile float *) (camera + 0xe4)));
    float normal = D_001D27B0 / func_00131220((ratio * ratio) + D_001D27B0);
    D_00329284 = 0.0f;
    D_0032928C = 0.0f;
    D_00329294 = 0.0f;
    D_0032929C = 0.0f;
    D_00329280 = -normal;
    D_00329288 = -(ratio * normal);
    D_00329290 = normal;
    D_00329298 = -(ratio * normal);
    ratio = (*((volatile float *) (&D_001D27B0))) / (*((volatile float *) (D_003292E4 + 0xe8)));
    normal = D_001D27B0 / func_00131220((ratio * ratio) + D_001D27B0);
    D_003292A0 = 0.0f;
    D_003292AC = 0.0f;
    D_003292B0 = 0.0f;
    D_003292BC = 0.0f;
    D_003292C0 = 0.0f;
    D_003292C4 = 0.0f;
    D_003292C8 = -1.0f;
    D_003292CC = 0.0f;
    D_003292D0 = 0.0f;
    D_003292D4 = 0.0f;
    D_003292D8 = 1.0f;
    D_003292A4 = -normal;
    D_003292A8 = -(ratio * normal);
    D_003292B4 = normal;
    D_003292B8 = -(ratio * normal);
    D_003292DC = -(*((float *) (D_003292E4 + 0xf0)));
  }
  func_0010FC10();
  int saved = D_00329330;
  D_00329330 = 0;
  func_0011FED0((int) camera, (int) (&D_003292F0));
  func_00136480(camera, &D_003292F0);
  D_00329330 = saved;
  if (viewport)
  {
    func_00136510(viewport[0], viewport[1], viewport[2], viewport[3]);
  }
  else
  {
    func_00136510(0xbf800000, 0x3f800000, 0xbf800000, 0x3f800000);
  }
  char **parent = *((char ***) (camera + 0x2c));
  if (parent && (!(camera[0x20] & 8)))
  {
    do
    {
      camera = *parent;
      parent = *((char ***) (camera + 0x2c));
    }
    while (parent);
  }
  D_00329380 = 0;
  _func_00120300(camera, 1, &planeCount, &D_00329280, bounds);
  D_003291C0++;
}
