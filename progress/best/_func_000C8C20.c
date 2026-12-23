/* _func_000C8C20: the closest attempt so far, 49.4% match, by deep-permuter; it belongs in src/auto/text_000C8C20.cpp */

void _func_000C8C20(void)
{
  extern float D_00316920;
  extern float D_001D27B8;
  extern float D_001D314C;
  extern float D_001E461C;
  extern float D_001D27F4;
  extern float D_001D4508;
  extern float D_001DA868;
  extern float D_001D28E4;
  extern float D_001D2808;
  extern int D_0031691C;
  extern char D_00316924;
  extern char D_001DA85C;
  float func_00131760(...);
  int func_001031C0(...);
  int func_00103990(...);
  void func_0012F7A0(...);
  void func_0012F120(...);
  void func_0012FCF0(...);
  void func_0012F250(...);
  void func_001105E0(...);
  void func_0009D280(...);
  void func_00110000(...);
  void func_00088A50(...);
  void func_0009D3E0(...);
  struct M
  {
    int m[16];
  };
  float pos[3];
  __declspec(align(16)) M mat;
  M rot;
  M res;
  if (((double) D_00316920) == ((double) D_001D27B8))
  {
    if (((double) func_00131760()) < ((double) D_001D314C))
    {
      *((int *) (&D_00316920)) = 0x3a83126f;
      D_00316924 = 1;
      int x = func_001031C0(D_0031691C, &D_001DA85C, 0);
      func_00103990(x);
    }
  }
  else
  {
    D_00316920 = (float) (((double) D_001E461C) + ((double) D_00316920));
    mat = *((M *) (&D_00316180));
    *((int *) (&pos[1])) = 0x41c80000;
    *((int *) (&pos[2])) = 0x432f0000;
    double t = (((double) D_00316920) - ((double) D_001D27F4)) * ((double) D_001D4508);
    t = t * ((double) D_001DA868);
    t = t * ((double) D_001D28E4);
    pos[0] = (float) t;
    func_0012F7A0(pos, &mat);
    func_0012F120(&rot);
 ;
    func_0012FCF0(&rot, 0x3fc90fdb);
    func_0012F250(&res, &rot, &mat);
    res.m[12] = *((int *) (&pos[0]));
    res.m[13] = *((int *) (&pos[1]));
    res.m[14] = *((int *) (&pos[2]));
    func_001105E0(*((int *) (D_0031691C + 0x2c)), &res, 0);
    if (D_00316924)
    {
      func_0009D280(D_0031691C);
      func_00110000(*((int *) (D_0031691C + 0x2c)));
      func_00088A50(*((int *) (D_0031691C + 0x2c)), 0x3f800000, 1);
      D_00316924 = 0;
    }
    if (((double) D_00316920) > ((double) D_001D2808))
    {
      *((int *) (&D_00316920)) = 0;
      func_0009D3E0(D_0031691C);
    }
  }
}
