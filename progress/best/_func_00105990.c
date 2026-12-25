/* _func_00105990: the closest attempt so far, 99.2% match, by deep-permuter; it belongs in src/auto/text_00105990.cpp */

void func_00105990(void)
{
  struct Glyph
  {
    char code;
    float x;
    float y;
    float w;
    float h;
    char pad[3];
    unsigned char alpha;
  };
  extern int D_003250E8;
  extern int D_003250F8;
  extern char D_00325098[];
  int func_0011BDD0(int, int);
  void func_00133F30(int *);
  void func_0011E4A0(float, float, float, float, float *, float *, float *, float);
  float uv[4];
  float col[4];
  int cfg[21];
  int i;
  memset(cfg, 0, sizeof(cfg));
  col[0] = 1.0f;
  col[1] = 1.0f;
  col[2] = 1.0f;
  col[3] = 1.0f;
  cfg[0] = 2;
  cfg[1] = 2;
  cfg[2] = func_0011BDD0(D_003250E8, 0);
  cfg[6] = 3;
  cfg[10] = 4;
  cfg[11] = 5;
  cfg[12] = 0;
  cfg[18] = 6;
  cfg[17] = 0;
  cfg[19] = 2;
  for (i = 0; i < D_003250F8; i++)
  {
    Glyph *g = ((Glyph *) D_00325098) + i;
    func_00133F30(cfg);
 do { switch (g->code) { case 'A': case 'a': uv[0] = 0.75f; uv[1] = 0.0f; uv[2] = 1.0f; uv[3] = 0.25f; break; case 'C': case 'c': uv[0] = 0.25f; uv[1] = 0.0f; uv[2] = 0.5f; uv[3] = 0.25f; break; case 'J': case 'j': uv[0] = 0.0f; uv[1] = 0.0f; uv[2] = 0.25f; uv[3] = 0.25f; break; case 'S': case 's': uv[0] = 0.5f; uv[1] = 0.0f; uv[2] = 0.75f; uv[3] = 0.25f; break; case 'V': case 'v': uv[0] = 0.0f; uv[1] = 0.25f; uv[2] = 0.5f; uv[3] = 0.5f; break; case 'M': case 'm': uv[0] = 0.5f; uv[1] = 0.25f; uv[2] = 1.0f; uv[3] = 0.5f; break; } col[3] = g->alpha * (1.0f / 255.0f); } while (0);
    func_0011E4A0(g->x, g->y, g->w, (((Glyph *) D_00325098) + i)->h + 10.0f, uv, uv + 2, col, 1.0f);
    g->y += 0;
  }

  *((short *) (D_003250E8 + 0x2a)) = (*((short *) (D_003250E8 + 0x2a))) - 1;
}
