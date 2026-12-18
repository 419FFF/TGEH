/* _func_0007D5E0: the closest attempt so far, 97.8% match, by permuter; it belongs in src/auto/text_0007CC50.cpp */

void __cdecl _func_0007D5E0(void)
{
  extern int D_00313B54;
  extern unsigned int D_002FADE8;
  extern int *D_002FADA8[];
  extern char D_001D668C;
  extern char D_002FAD18[];
  extern float D_002FAD68[];
  extern float D_002FAD28[];
  extern float D_002FAC98[];
  float new_var;
  extern float D_001D6138;
  extern int D_002FACD8[];
  int func_00110300(int, char *, int);
  void func_00110330(int, int);
  int func_0011BDD0(int, int);
  void func_0012F120(void *);
  float func_00131760(void);
  void func_0013BB50(int, void *);
  unsigned int i;
  volatile float t;
  if ((D_00313B54 == 6) && ((i = 0, i < D_002FADE8)))
  {
    do
    {
      int h = func_00110300(*((int *) (((char *) D_002FADA8[i]) + 0x2c)), &D_001D668C, 0x18);
      if (h != 0)
      {
        char c = D_002FAD18[i];
        int w;
        t = (float) (((double) D_002FAD68[i]) + ((double) D_001D6138));
        D_002FAD68[i] = t;
        new_var = D_002FAD68[i];
        if ((c == 1) && (t > D_002FAD28[i]))
        {
          func_00110330(h, 0);
          D_002FAD18[i] = 0;
          D_002FAD68[i] = 0;
        }
        if ((D_002FAD18[i] == 0) && (new_var > D_002FAC98[i]))
        {
          func_00110330(h, 1);
          D_002FAD18[i] = 1;
          D_002FAD68[i] = 0;
        }
        if ((D_002FAD18[i] == 1) && ((w = func_0011BDD0(*((int *) (h + 0xe0)), 0)) != 0))
        {
          __declspec(align(16)) float m[10];
          func_0012F120(m);
          m[8] = func_00131760();
          m[9] = func_00131760();
          func_0013BB50(D_002FACD8[i], m);
          *((int *) ((*((int *) ((*((int *) (w + 8))) + 4))) + 8)) = D_002FACD8[i];
          *((int *) ((*((int *) (w + 8))) + 8)) = 0;
          *((int *) ((*((int *) (w + 8))) + 0xc)) = 0;
          (*((short *) ((*((int *) (h + 0xe0))) + 0x2a)))--;
        }
      }
      i++;
    }
    while (i < D_002FADE8);
  }
}
