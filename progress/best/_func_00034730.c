/* _func_00034730: the closest attempt so far, 99.4% match, by claude-opus-5-6-medium-1; it belongs in src/auto/text_00033EB0.cpp */

void func_00034730(Entity34730 *a, State34730 *b)
{
  extern int D_00307D60, g_player;
  extern float D_00307DB4;
  extern Vec34730 D_002EEA88;
  extern char D_001D41EC, D_001D41D8, D_001D3BBC, D_001D3BE4, D_001D3BCC, D_001D41B8, D_001D41A0;
  int func_0013F2E9(...), func_00110060(...), func_00110300(...), func_00089320(...), func_0013E469(...), func_00103210(...), func_00102E80(...), func_00103960(...), func_00110330(...);
  Entity34730 *func_0009CBE0(const char *);
  int func_001031A0(int, float);
  signed char func_0009F820();
  char buffer[256];
  int object, sound, owner;
  if (func_0013F2E9(**(int **)(D_00307D60 + 0x1c), &D_001D41EC) == 0) {
    b->c340 = 1;
    ((Vec34730 *)&b->f344)->set(Vec34730(0.0f, 0.0f, 1.0f));
    b->f350 = 0.0f;
    func_00110060(func_0009CBE0(&D_001D41D8)->h2c, b->m360);
    b->f3a0 = 0.0f;
    b->f3a4 = 3.0f;
  } else
    b->c340 = 0;
  object = func_00110300(a->h2c, &D_001D3BBC, 0x18);
  if (object) *(unsigned char *)(object + 0x20) |= 1;
  func_00089320(0, 1);
  func_0013E469(buffer, &D_001D3BCC, *(int *)(g_player + 12), &D_001D3BE4);
  sound = func_00103210(buffer);
  if (sound) func_00102E80(sound);
  b->i324 = 0;
  b->i3b0 = 0;
  b->i310 = -1;
  b->f31c = D_00307DB4;
  b->i328 = 0;
  b->f32c = 0.5f;
  if (func_0009F820() & 0x80) {
    Vec34730 pos(a->posF4.x, a->posF4.y, a->posF4.z);
    Vec34730 rot;
    rot = D_002EEA88;
    b->f1e0 = 0.0f;
    b->f1e4 = 0.5f;
    b->v134.set(pos);
    b->v140.set(rot);
    b->c1ae = 0;
  }
  if (-b->fA8 < 1200.0f) {
    float volume = remap34730(-b->fA8, 500.0f, 1200.0f, 0.2f, 0.8f);
    owner = g_player;
    sound = func_00103210(&D_001D41B8);
    if (sound) {
      func_001031A0(sound, volume);
      func_00103960(sound, owner, 0);
    }
  } else {
    float volume = remap34730(-b->fA8, 1200.0f, 1500.0f, 0.5f, 1.0f);
    owner = g_player;
    sound = func_00103210(&D_001D41A0);
    if (sound) {
      func_001031A0(sound, volume);
      func_00103960(sound, owner, 0);
    }
  }
  if (b->parts[0]) func_00110330(b->parts[0]->h2c, 1);
  if (b->parts[1]) func_00110330(b->parts[1]->h2c, 1);
  if (b->parts[2]) func_00110330(b->parts[2]->h2c, 1);
  if (b->parts[3]) func_00110330(b->parts[3]->h2c, 1);
  if (b->parts[4]) func_00110330(b->parts[4]->h2c, 1);
}
