/* _func_00084090: the closest attempt so far, 81.0% match, by deep-permuter; it belongs in src/auto/text_00083B30.cpp */

void func_00084090(int id, unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
  extern int D_002FBBE8[];
  int func_0011F8D0(int, void *);
  int obj = D_002FBBE8[id * 5];
  if (obj != 0)
  {
    volatile unsigned int local[9];
    local[0] = 0;
    local[1] = 0;
    local[2] = 0;
    local[3] = 0;
    local[5] = 0;
    local[4] = 0;
    local[6] = 0;
    local[7] = 0;
    local[8] = 0;
    local[0] = 0;
    local[5] = 0;
    local[6] = b;
    local[2] = c;
    local[1] = a;
    local[7] = d;
    func_0011F8D0(obj, (void *) local);
  }
}
