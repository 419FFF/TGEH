/* _func_00082930: the closest attempt so far, 99.7% match, by claude-opus-5-6-low-2; it belongs in src/auto/text_00082930.cpp */

void func_00082930(int *p, int *q)
{
  extern float D_001D29E0, D_001D27AC, D_001D29D8, D_001D2C00, D_001D2A2C;
  extern float D_001D27B0, D_001D2A14, D_001D31C8, D_001D3F88;
  float func_00131760(...);
  float func_00131230(float);
  float func_00131250(float);
  int func_0011CF30(...);
  struct Point { float x, y, z; };
  struct Size { float width, height; };
  struct Particles {
    char unk_0x0[0xc];
    Point *points;
    char unk_0x10[0xc];
    Size *sizes;
  };
  Particles *particles = *(Particles **)(*(int *)((char *)p + 0x50) + 0x2c);
  int i;
  int k = 0;
  float angle;
  float speed;

  if (*q == 0) {
    for (i = 0; i < 20; i++) {
      angle = (float)k * D_001D29E0 * D_001D27AC;
      speed = (func_00131760() * D_001D29D8 + D_001D2C00) * D_001D31C8;
      particles->points[i].x = func_00131230(angle) * speed;
      particles->points[i].y = (func_00131760() + D_001D27B0) * 2.0f;
      particles->points[i].z = func_00131250(angle) * speed;
      k++;
      if (k == 10)
        k = 0;
    }
    for (i = 0; i < 10; i++) {
      particles->sizes[i].height = func_00131760() * D_001D3F88 + D_001D2A14;
      particles->sizes[i].width = particles->sizes[i].height;
    }
    func_0011CF30((char *)p + 0x54, 0x42b40000, 0x42b40000);
    return;
  }
  for (i = 0; i < 20; i++) {
    angle = (float)k * D_001D29E0 * D_001D27AC;
    speed = (func_00131760() * D_001D29D8 + D_001D2C00) * D_001D2A2C;
    particles->points[i].x = func_00131230(angle) * speed;
    particles->points[i].y = func_00131760() + D_001D27B0;
    particles->points[i].z = func_00131250(angle) * speed;
    k++;
    if (k == 10)
      k = 0;
  }
  for (i = 0; i < 10; i++) {
    particles->sizes[i].height = func_00131760() * D_001D2A14 + D_001D2A2C;
    particles->sizes[i].width = particles->sizes[i].height;
  }
  func_0011CF30((char *)p + 0x54, 0x42200000, 0x42200000);
}
