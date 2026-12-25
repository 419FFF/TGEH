/* _func_000930B0: the closest attempt so far, 70.6% match, by claude-opus-5-6-low-2; it belongs in src/auto/text_00092500.cpp */

void func_000930B0(int *p, int q)
{
  struct Vec3 { float x, y, z; };
  struct Vec4 { float x, y, z, w; };
  struct Particles { int unk_0x00; Vec3 *pos; int unk_0x08; Vec3 *vel; int unk_0x10; Vec4 *color; int unk_0x18; float *size; int unk_0x20; float *uv; };
  Particles *func_0011CD40(...);
  int func_0011CDF0(...);
  int func_0011CE10(...);
  int func_0011CE20(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int func_0011CF90(...);
  float func_00131760(...);
  float func_0012EA60(...);
  extern char D_00306E52;
  Particles **data = (Particles **)p;
  unsigned int i;
  *data = func_0011CD40(50, 50, 4, 4, 1);
  for (i = 0; i < 50; i++) {
    (*data)->pos[i].x = func_00131760() * 2.0f - 1.0f;
    (*data)->pos[i].y = func_00131760() * 2.0f - 1.0f;
    (*data)->pos[i].z = func_00131760() * 2.0f - 1.0f;
    func_0012EA60(&(*data)->pos[i]);
    (*data)->vel[i].x = (*data)->pos[i].x;
    (*data)->vel[i].y = (*data)->pos[i].x;
    (*data)->vel[i].z = (*data)->pos[i].z;
    (*data)->pos[i].x *= func_00131760() * 25.0f;
    (*data)->pos[i].y *= func_00131760() * 25.0f;
    (*data)->pos[i].z *= func_00131760() * 25.0f;
    (*data)->vel[i].x *= 0.3f;
    (*data)->vel[i].z *= 0.3f;
  }
  for (i = 0; i < 4; i++) {
    (*data)->color[i].x = func_00131760() * 0.2f + 0.8f;
    (*data)->color[i].y = func_00131760() * 0.2f + 0.8f;
    (*data)->color[i].z = func_00131760() * 0.1f + 0.9f;
    (*data)->color[i].w = 1.0f;
  }
  (*data)->size[0] = 2.5f;
  (*data)->size[1] = 2.5f;
  (*data)->size[2] = 5.0f;
  (*data)->size[3] = 5.0f;
  (*data)->size[4] = 7.5f;
  (*data)->size[5] = 7.5f;
  (*data)->size[6] = 10.0f;
  (*data)->size[7] = 10.0f;
  (*data)->uv[0] = 0.0f;
  (*data)->uv[1] = 0.0f;
  (*data)->uv[2] = 1.0f;
  (*data)->uv[3] = 1.0f;
  func_0011CDF0(q);
  func_0011CE20(q, 0);
  func_0011CE10(q, 0);
  func_0011CE30(q, 0x42480000, 0x42c80000);
  func_0011CE50(q, 0, 0, 0, 0);
  func_0011CF30(q, 0xc20c0000, 0xc20c0000);
  func_0011CFC0(q, 0x461c4000);
  func_0011CF90(q, 0, 0, 0x42c80000, 0);
  D_00306E52 = 0;
}
