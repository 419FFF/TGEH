/* _func_000C49A0: the closest attempt so far, 97.1% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000C3BE0.cpp */

void func_000C49A0(void)
{
  extern P_000C48B0 D_00315CE8[34];
  extern char *D_002FBA90;
  extern float D_001D27B0, D_001D5050, D_00315C80, D_001D2A1C, D_00315C84, D_001D9CD8, D_00315C88, D_001D341C, D_001D27F8, D_001D2C00, D_001E461C;
  float func_00131760(void);
  int i;
  float f;
  for (i = 0; i < 32; i++) {
    P_000C48B0 *p = &D_00315CE8[i];
    if (p[1].on == 0) {
      p->x = (func_00131760() * 2 - D_001D27B0) * D_001D5050 + D_00315C80;
      p->y = (func_00131760() * 2 - D_001D27B0) * D_001D2A1C + D_00315C84;
      f = D_00315C88;
      p[1].on = 1;
      p->z = f + D_001D9CD8;
      p[1].w = func_00131760() * D_001D341C + D_001D2A1C;
      *(float *)(D_002FBA90 + i * 0x30 + 0x20) = (func_00131760() + D_001D27B0) * D_001D27F8;
      char *q = D_002FBA90 + i * 0x30;
      *(float *)(q + 0x24) = *(float *)(q + 0x20) * ((func_00131760() + D_001D27B0) * D_001D2C00);
    } else {
      p->z = p->z - D_001E461C * p[1].w;
      *(float *)(D_002FBA90 + i * 0x30) = p->x;
      *(float *)(D_002FBA90 + i * 0x30 + 8) = p->z;
      *(float *)(D_002FBA90 + i * 0x30 + 4) = p->y;
      if (p->z < D_00315C88) p[1].on = 0;
    }
  }
}
