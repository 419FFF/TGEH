/* _func_000990F0: the closest attempt so far, 99.4% match, by claude-sonnet-5-6-medium-5; it belongs in src/auto/text_000990F0.cpp */

void _func_000990F0(void)
{
  extern Precip *D_00307CB0;
  extern int D_00313B54, D_00307CAC;
  extern char D_001D29C7[], D_001D7268[], D_001D7254[];
  int func_00116A90(int, int, int);
  void func_0012F120(void *);
  void func_000688D0(void);
  void func_00131990(char *);
  int func_0011BF40(char *, int);
  int func_0011BDD0(int, int);
  int func_0013C000(int);
  unsigned char func_001313C0(float);
  float func_00131760(void);
  struct R { static __forceinline float range(float lo, float hi) { return (hi - lo) * func_00131760() + lo; } };
  unsigned int i;
  Precip *p;

  if (D_00307CB0 != 0)
    return;
  if (D_00313B54 != 6 && D_00313B54 != 7 && D_00307CAC == 0) {
    D_00307CB0 = 0;
    return;
  }
  D_00307CB0 = (Precip *)func_00116A90(sizeof(Precip), 1, 1);
  func_0012F120(D_00307CB0->matrix);
  func_000688D0();
  func_00131990(D_001D29C7);
  int file;
  if (D_00313B54 == 7) {
    file = func_0011BF40(D_001D7268, 0);
    p = D_00307CB0;
    p->count = 80;
  } else {
    file = func_0011BF40(D_001D7254, 0);
    p = D_00307CB0;
    p->count = 200;
  }
  p->file = file;
  func_00131990(D_001D29C7);
  D_00307CB0->texture = func_0011BDD0(D_00307CB0->file, 0);
  func_000688D0();
  p = D_00307CB0;
  memset(&p->material, 0, sizeof(PrecipMaterial));
  if (D_00313B54 == 7) {
    p->material.unk28 = 4;
    p->material.unk2C = 5;
  } else {
    p->material.unk28 = 1;
    p->material.unk2C = 1;
  }
  p->material.unk0 = 2;
  p->material.unk4 = 2;
  p->material.texture = p->texture;
  p->material.unk18 = 3;
  p->material.unk48 = 0;
  p->material.unk44 = 0;
  p->material.unk4C = 0;
  int buffer = func_0013C000(p->count);
  p = D_00307CB0;
  p->buffer = buffer;
  p->rangeY = 500.0f;
  p->rangeX = 2000.0f;

  for (i = 0; i < p->count; i++) {
    float x = R::range(-p->rangeX, p->rangeX);
    p = D_00307CB0;
    p->pos[i].x = x;
    float y = R::range(-p->rangeY, p->rangeY);
    p = D_00307CB0;
    p->pos[i].y = y;
    float z = R::range(-p->rangeX, p->rangeX);
    p = D_00307CB0;
    p->vel[i].x = 0;
    p->vel[i].y = 0;
    p->vel[i].z = 0;
    p->pos[i].z = z;
  }

  p->colors[0][0] = 1.0f;
  p->colors[0][1] = 1.0f;
  p->colors[0][2] = 1.0f;
  p->colors[0][3] = 1.0f;
  p->colors[1][0] = 1.0f;
  p->colors[1][1] = 1.0f;
  p->colors[1][2] = 0.5f;
  p->colors[1][3] = 1.0f;
  p->colors[2][0] = 1.0f;
  p->colors[2][1] = 1.0f;
  p->colors[2][2] = 0.0f;
  p->colors[2][3] = 1.0f;
  p->colors[3][0] = 0.0f;
  p->colors[3][1] = 1.0f;
  p->colors[3][2] = 0.0f;
  p->colors[3][3] = 1.0f;

  for (i = 0; i < 4; i++) {
    for (int j = 0; j < 4; j++) {
      p->colors2[i][j] = p->colors[i][j];
      D_00307CB0->byteColors[i][j] = func_001313C0(p->colors[i][j] * 255.0f);
      p = D_00307CB0;
    }
  }
  p->unk94 = 5.0f;
  p->unk98 = 10.0f;
  p->unk9C = 5.0f;
  p->unkA0 = 10.0f;
  p->unkA4 = 0;
}
