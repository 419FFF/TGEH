/* _func_00105510: the closest attempt so far, 91.6% match, by deep-permuter; it belongs in src/auto/text_00105380.cpp */

void func_00105510(char c, int *a, int *b, int color, int *e, int *g)
{
  extern int D_003250E4;
  extern int D_003250F8;
  extern char D_00325090;
  extern char D_00325098;
  extern int D_0032509C;
  extern int D_003250A0;
  extern int D_003250A4;
  extern int D_003250A8;
  extern int D_003250AC;
  extern int D_00325100;
  extern int D_00325104;
  extern int D_00325108;
  extern int D_0032510C;
  extern int D_00332738;
  extern int D_0033273C;
  extern int D_00332740;
  void func_00137A20(void);
  void func_00137A60(int);
  void func_00137A90(int, int);
  int offset;
  int x;
  int y;
  D_003250E4--;
  if (c == '>')
  {
    offset = D_003250F8 * 24;
    *((int *) (((char *) (&D_0032509C)) + offset)) = a[0];
    *((int *) (((char *) (&D_003250A0)) + offset)) = a[1];
    *((int *) (((char *) (&D_003250A4)) + offset)) = b[0];
    *((int *) (((char *) (&D_003250A8)) + offset)) = b[1];
    *(((char *) (&D_00325098)) + offset) = 0;
    *((int *) (((char *) (&D_003250AC)) + offset)) = color;
    D_00325100 = e[0];
    D_00325104 = e[1];
    D_00325108 = g[0];
    D_0032510C = g[1];
    D_00325090 = 1;
    return;
  }
  if (D_00325090)
  {
    if (c == '<')
    {
      D_00325090 = 0;
      if (D_003250E4 > 0)
      {
        return;
      }
      offset = D_003250F8 * 24;
      *((int *) (((char *) (&D_0032509C)) + offset)) = a[0];
      *((int *) (((char *) (&D_003250A0)) + offset)) = a[1];
      D_003250F8++;
      return;
    }
    offset = D_003250F8 * 24;
    if ((*(((char *) (&D_00325098)) + offset)) == 0)
    {
      *(((char *) (&D_00325098)) + offset) = c;
    }
    switch (c)
    {
      case ' ':

      case 'B':

      case 'D':

      case 'K':

      case 'N':

      case 'T':

      case 'W':

      case 'b':

      case 'd':

      case 'k':

      case 'n':

      case 't':

      case 'w':
        return;

    }

    D_00325090 = 0;
    offset = D_003250F8 * 24;
    func_00105480(*((int *) (((char *) (&D_0032509C)) + offset)), *((int *) (((char *) (&D_003250A0)) + offset)), 0);
    func_00137A60(color);
    func_00137A90(D_00325100, D_00325108);
    offset = D_003250F8 * 24;
    func_00105480(*((int *) (((char *) (&D_003250A4)) + offset)), *((int *) (((char *) (&D_003250A0)) + offset)), 0);
    func_00137A60(color);
    func_00137A90(D_00325104, D_00325108);
    offset = D_003250F8 * 24;
    func_00105480(*((int *) (((char *) (&D_003250A4)) + offset)), *((int *) (((char *) (&D_003250A8)) + offset)), 0);
    func_00137A60(color);
    func_00137A90(D_00325104, D_0032510C);
    offset = D_003250F8 * 24;
    func_00105480(*((int *) (((char *) (&D_003250A4)) + offset)), *((int *) (((char *) (&D_003250A8)) + offset)), 0);
    func_00137A60(color);
    func_00137A90(D_00325104, D_0032510C);
    offset = D_003250F8 * 24;
    func_00105480(*((int *) (((char *) (&D_0032509C)) + offset)), *((int *) (((char *) (&D_003250A8)) + offset)), 0);
    func_00137A60(color);
    func_00137A90(D_00325100, D_0032510C);
    offset = D_003250F8 * 24;
    D_00325100 = e[0];
    func_00105480(*((int *) (((char *) (&D_0032509C)) + offset)), *((int *) (((char *) (&D_003250A0)) + offset)), 0);
    func_00137A60(color);
    func_00137A90(D_00325100, D_00325108);
  }
  x = a[0];
  y = a[1];
  func_00137A20();
  D_00332738 = x;
  D_0033273C = y;
  D_00332740 = 0;
  func_00137A60(color);
  func_00137A90(e[0], g[0]);
  x = b[0];
  y = a[1];
  func_00137A20();
  D_00332738 = x;
  D_0033273C = y;
  D_00332740 = 0;
  func_00137A60(color);
  func_00137A90(e[1], g[0]);
  x = b[0];
  y = b[1];
  func_00137A20();
  D_00332738 = x;
  D_0033273C = y;
  D_00332740 = 0;
  func_00137A60(color);
  func_00137A90(e[1], g[1]);
  x = b[0];
  y = b[1];
  func_00137A20();
  D_00332738 = x;
  D_0033273C = y;
  D_00332740 = 0;
  func_00137A60(color);
  func_00137A90(e[1], g[1]);
  x = a[0];
  y = b[1];
  func_00137A20();
  D_00332738 = x;
  D_0033273C = y;
  D_00332740 = 0;
  func_00137A60(color);
  func_00137A90(e[0], g[1]);
  x = a[0];
  y = a[1];
  func_00137A20();
  D_00332738 = x;
  D_0033273C = y;
  D_00332740 = 0;
  func_00137A60(color);
  func_00137A90(e[0], g[0]);
}
