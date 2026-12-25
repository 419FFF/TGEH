/* _func_000AD2F0: the closest attempt so far, 92.0% match, by deep-permuter; it belongs in src/auto/text_000AD0E0.cpp */

void func_000AD2F0(const char *title, const char *leftArg, const char *middleArg, const char *right)
{
  extern float D_001D527C;
  double new_var2;
  extern float D_001D27B4;
  extern float D_001D27EC;
  extern float D_001D27D0;
  extern float D_001D5274;
  extern unsigned int D_001D526C;
  extern unsigned int D_00313914;
  extern char D_001D4E88;
  void func_00120F60(float);
  void func_00120F70(float);
  void func_00120EA0(int, int, int, int);
  void func_00120E50(float, float);
  void func_00121990(const char *, ...);
  void func_0006F4D0(int);
  float func_00121A30(const char *, ...);
  int new_var;
  float func_001219C0(const char *, ...);
  const char *separator = (const char *) (&D_001D526C);
  char line[512];
  const char *left = *((const char * volatile *) (&leftArg));
  const char *middle = *((const char * volatile *) (&middleArg));
  func_00120F60(0.9f);
  func_00120F70(0.9f);
  float titleHeight = (title) ? (func_00121A30(title)) : (0.0f);
  new_var2 = (double) D_001D5274;
  new_var = 1;
  float itemHeight = (left) ? (func_00121A30(left)) : (0.0f);
  float height = ((((((double) D_001D527C) - titleHeight) + itemHeight) * D_001D27B4) + itemHeight) + titleHeight;
  if (title)
  {
    func_001219C0(title);
  }
  float leftWidth = (left) ? (func_001219C0(left)) : (0.0f);
  float middleWidth = (middle) ? (func_001219C0(middle)) : (0.0f);
  if (right)
  {
    func_001219C0(right);
  }
  if (left)
  {
    strcpy(line, left);
  }
  if (middle)
  {
    *((unsigned int *) (line + strlen(line))) = D_001D526C;
    strcat(line, middle);
    middleWidth = func_001219C0(separator) + ((double) middleWidth);
  }
  if (right)
  {
    *((unsigned int *) (line + strlen(line))) = D_001D526C;
    strcat(line, right);
    func_001219C0(separator);
  }
  float width = func_001219C0(line);
  func_00120EA0(1, 1, 1, 0);
  if ((left || middle) || right)
  {
    func_00120E50(190.0f, (((double) D_001D27D0) - (((double) height) * D_001D27EC)) + (((double) titleHeight) * D_001D27EC));
  }
  else
  {
    func_00120E50(190.0f, 240.0f);
  }
  func_00121990(title);
  if (left)
  {
    func_00120EA0(0, 1, new_var, 0);
    func_00120E50(new_var2 - (((double) width) * D_001D27EC), ((((double) height) * D_001D27EC) + D_001D27D0) - (((double) itemHeight) * D_001D27EC));
    if (D_00313914 == 0)
    {
      func_0006F4D0(1);
    }
    func_00121990(&D_001D4E88, left);
    func_0006F4D0(0);
  }
  if (middle)
  {
    func_00120EA0(0, 1, 1, 0);
    float y = ((((double) height) * D_001D27EC) + D_001D27D0) - (((double) itemHeight) * D_001D27EC);
    float x = new_var2 - (((double) width) * D_001D27EC);
    func_00120E50(((double) x) + leftWidth, y);
    func_00121990(separator);
    func_00120EA0(0, 1, 1, 0);
    func_00120E50((func_001219C0(separator) + ((double) x)) + leftWidth, y);
    if (D_00313914 == 1)
    {
      func_0006F4D0(1);
    }
    func_00121990(&D_001D4E88, middle);
    func_0006F4D0(0);
  }
  if (right)
  {
    func_00120EA0(0, 1, 1, 0);
    float y = ((((double) height) * D_001D27EC) + D_001D27D0) - (((double) itemHeight) * D_001D27EC);
    float x = new_var2 - (((double) width) * D_001D27EC);
    func_00120E50((((double) x) + middleWidth) + leftWidth, y);
    func_00121990(separator);
    func_00120EA0(0, 1, 1, 0);
    func_00120E50(((func_001219C0(separator) + ((double) x)) + (D_001D5274 = middleWidth)) + leftWidth, y);
    if (D_00313914 == 2)
    {
      func_0006F4D0(1);
    }
    func_00121990(&D_001D4E88, right);
    func_0006F4D0(0);
  }
  func_00120F60(0.9f);
  func_00120F70(0.9f);
}
