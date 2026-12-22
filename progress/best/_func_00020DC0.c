/* _func_00020DC0: the closest attempt so far, 92.5% match, by deep-permuter; it belongs in src/auto/text_000204F0.cpp */

void func_00020DC0(int p)
{
  int func_00020D20(...);
  int func_00110060(...);
  int func_00110330(...);
  float func_000A2310(...);
  int *new_var;
  int func_001105E0(...);
  int func_00110000(...);
  int func_00110480(...);
  int func_000A22B0(...);
  int ctx = *((int *) (p + 0x110));
  int slots;
  int saved;
  int e;
  unsigned int best;
  float bv;
  unsigned int i;
  __declspec(align(16)) char buf[76];
  if ((*((int *) (ctx + 0xc4))) != 0xff)
  {
    func_00020D20(p);
  }
  new_var = (int *) (p + 0x2c);
  saved = *(*((int **) ((*new_var) + 0x2c)));
  slots = *((int *) (ctx + 0xc0));
  func_00110060(*((int *) (p + 0x2c)), buf);
  func_00110330(*((int *) (p + 0x2c)), 0);
  e = slots + 0x34;
  best = 0xff;
  *((int *) (&bv)) = 0xbf800000;
  i = 0;
  while (i < 8)
  {
    if ((*((int *) (e + 0x38))) == 0)
    {
      break;
    }
    if (!(func_000A2310(e) <= bv))
    {
      *((int *) (&bv)) = 0;
      best = i;
    }
    i++;
    e += 0x40;
  }

  if (i >= 8)
  {
    func_00020D20(*((int *) (((best * 0x40) + 0x6c) + slots)));
    i = best;
  }
  slots += i * 0x40;
  *((int *) (slots + 0x6c)) = p;
  *((unsigned int *) (ctx + 0xc4)) = i;
  func_00110330(*((int *) (slots + 0x30)), 1);
  func_001105E0(*((int *) (slots + 0x30)), buf, 0);
  func_00110000(*((int *) (slots + 0x30)));
  func_00110480(saved, *((int *) (slots + 0x30)), 8);
  func_000A22B0(slots + 0x34, 1, 1, 0x18, 0x41c00000, 0);
  *((int *) (ctx + 0xc8)) = *((int *) (p + 0x2c));
  *((int *) (p + 0x2c)) = *((int *) (slots + 0x30));
  if ((*((int *) (p + 0x60))) != 0)
  {
    *((unsigned char *) ((*((int *) (p + 0x60))) + 0x38)) |= 1;
  }
}
