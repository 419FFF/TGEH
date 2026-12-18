/* _func_000B7340: the closest attempt so far, 95.2% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000B6640.cpp */

void func_000B7340(void)
{
  extern int D_00314240;
  extern char D_001D8EB8, D_001D8EC8;
  extern float D_001D27FC, D_001D3418, D_001D2868, D_001D42A0, D_001D27F8;
  int func_0012F120(...);
  int func_0009C590(...);
  int func_00110060(...);
  int func_0013E469(...);
  int func_0009CBE0(...);
  float func_00131760(void);
  float func_00131230(float);
  float func_00131250(float);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00012D60(...);
  __declspec(align(16)) char m1[48];
  float v[5];
  float m2[15];
  char buf[140];
  int i, iVar4;
  int *puVar5;
  float fVar1, ang, h;
  iVar4 = D_00314240;
  func_0012F120(m1);
  func_00110060(*(int *)(func_0009C590(&D_001D8EB8, m2) + 0x2c));
  i = 0;
  puVar5 = (int *)(iVar4 + 0x1b34);
  do {
    func_0013E469(buf, &D_001D8EC8, i + 1);
    iVar4 = func_0009CBE0(buf);
    puVar5[-1] = iVar4;
    *puVar5 = *(int *)(iVar4 + 0x2c);
    fVar1 = func_00131760() * D_001D27FC + D_001D3418;
    ang = func_00131760() * D_001D2868;
    h = func_00131760() * D_001D42A0 + D_001D27F8;
    v[0] = func_00131230(ang) * fVar1 + m2[12];
    v[4] = func_00131250(ang) * fVar1 + m2[14];
    v[3] = m2[13] + h;
    func_001105E0(*puVar5, v, 0);
    func_00110000(*puVar5);
    func_00012D60(puVar5[-1], 0x30);
    *(char *)(puVar5 + 0x23) = 1;
    puVar5 = puVar5 + 0x28;
    i++;
  } while (i < 0x14);
}
