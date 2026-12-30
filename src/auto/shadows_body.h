#ifndef SHAPE
  Matrix view, transform, temp, world;
  QuadVertex2 quad2[4];
  int texture[5];
  Vector3 offset;
  int *lastMesh;
#if V(5)
  int determinant;
#endif
#if V(2)
  int target, saved;
#endif
  if (!_D_00307C78) return;
  render_disable_lights();
  _func_0012F120(world.m);
  _func_001364D0(world.m);
  {
#if V(2)
  target = _func_0014B4A0();
  saved = _func_0014B4C0();
#else
  int target = _func_0014B4A0();
  int saved = _func_0014B4C0();
#endif
  Matrix oldModel, oldProjection, scratch;
  SetTexture0(D_00307C74);
  SET_RS(D_00332458, D_00159EF0, 1, 1)
  SET_RS(D_0033245C, D_00159EF4, 1, 1)
  SET_RS(D_00332458, D_00159EF0, 1, 1)
  SET_RS(D_0033245C, D_00159EF4, 1, 1)
  SET_RS(D_00332490, D_00159F28, 2048, 2)
  SET_RS(D_00332494, D_00159F2C, 2048, 0)
  SET_RS(D_00332488, D_00159F20, 2048, 4)
  SET_RS(D_003324A0, D_00159F38, 2048, 2)
  SET_RS(D_003324A4, D_00159F3C, 2048, 0)
  SET_RS(D_00332498, D_00159F30, 2048, 4)
  SET_RS(D_00332508, D_00159FA0, 2048, 1)
  SET_RS(D_00332518, D_00159FB0, 2048, 1)
  CUT(1)
  func_00088F10(59, 1);
  func_00088F10(62, 1);
  func_00088F10(63, 0);
  func_00088F10(64, 0);
  func_00088F10(57, 0x207);
  func_00088F10(60, 0);
  func_00088F10(147, 0);
  MatrixIdentity(transform.m);
  func_0014AED0(0, view.m);
#if V(5)
  func_0010F399(temp.m, &determinant, view.m);
#else
  MatrixInverse(temp.m, view.m);
#endif
  transform *= temp;
  memset(&temp, 0, sizeof(temp));
  temp.m[12] = D_00307C98;
  temp.m[13] = D_00307C98;
  temp.m[0] = 1.0f / 1200.0f;
  temp.m[9] = -1.0f / 1200.0f;
  temp.m[14] = 1.0f;
  temp.m[15] = 1.0f;
  transform *= temp;
  func_0014ADB0(2, transform.m);
  CUT(2)
  SET_TSS(D_003324C8, 0, 0x20000)
  SET_RS(D_003324AC, D_00159F44, 1024, 259)
  int surface = func_0014E340(D_00307C7C, 0);
  func_0014B1D0(surface, 0);
  func_0014E4A0(0, 0, 0xf0, 0x7f7f7f7f, 0, 0);
  Viewport viewport = {0, 0, 256, 256, 0.0f, 1.0f};
  SetViewport(&viewport);
  CUT(3)
  SET_RS(D_00332468, D_00159F00, 1, 1)
  SET_RS(D_00332464, D_00159EFC, 1, 1)
  SET_RS(D_0033246C, D_00159F04, 1, 1)
  for (unsigned i = 0; i < _D_00307C78; i++) {
    lastMesh = D_00307C18[i];
    func_0014CD60(0, lastMesh[62], 16);
    d3d_set_vertex_shader(0x42);
    func_0014BD70(lastMesh[63], 0);
    d3d_draw_indexed_vertices(5, lastMesh[66] / 3 * 3, D_00159EE4);
  }
  CUT(4)
  SET_RS(D_00332468, D_00159F00, 1, 2)
  SET_RS(D_00332464, D_00159EFC, 1, 2)
  SET_RS(D_0033246C, D_00159F04, 1, 2)
  func_0014DF80(surface);
  int src = func_0014B450(0);
  {
    unsigned desc[8];
    func_0014E230(src, desc);
    func_001649C8(desc[5], desc[6], 1, 0, 30, 0, texture, 0, desc[5] * 4);
    texture[1] = ((int *)src)[1];
    D_00307C80 = (int)texture;
    int destination = func_0014E340(D_00307C88, 0);
    func_0014B1D0(destination, 0);
    int sample = func_0014E340(D_00307C80, 0);
    func_0014E230(sample, desc);
    float width = (float)desc[5], height = (float)desc[6];
    CUT(5)
    QuadVertex quad[4];
    quad[0].pos = Vector4(0.0f, 0.0f, 1.0f, 1.0f);
    quad[0].u = 0.0f;
    quad[0].v = 16.0f;
    quad[1].pos = Vector4(256.0f, 0.0f, 1.0f, 1.0f);
    quad[1].u = width;
    quad[1].v = 16.0f;
    quad[2].pos = Vector4(0.0f, 256.0f, 1.0f, 1.0f);
    quad[2].u = 0.0f;
    quad[2].v = height - 16.0f;
    quad[3].pos = Vector4(256.0f, 256.0f, 1.0f, 1.0f);
    quad[3].u = width;
    quad[3].v = height - 16.0f;
    SetTexture0(D_00307C80);
    CUT(6)
    SET_RS(D_00332458, D_00159EF0, 1, 1)
    SET_RS(D_0033245C, D_00159EF4, 1, 1)
    SET_RS(D_003324AC, D_00159F44, 1024, 0)
    SET_TSS(D_003324C8, 0, 0)
    SET_RS(D_00332458, D_00159EF0, 1, 3)
    SET_RS(D_0033245C, D_00159EF4, 1, 3)
    SET_RS(D_00332488, D_00159F20, 2048, 2)
    SET_RS(D_00332490, D_00159F28, 2048, 2)
    SET_RS(D_00332498, D_00159F30, 2048, 2)
    SET_RS(D_003324A0, D_00159F38, 2048, 2)
    SET_RS(D_00332508, D_00159FA0, 2048, 1)
    SET_RS(D_00332518, D_00159FB0, 2048, 1)
    func_0014B060(&offset.x, &offset.y);
    func_0014C250(0.0f, 0.0f);
    func_00088F10(143, 0);
    d3d_set_vertex_shader(260);
    func_0014D880(9, 4, quad, 24);
    func_0014C250(offset.x, offset.y);
    func_0014DF80(destination);
    func_0014DF80(sample);
  }
  func_0014DF80(src);
  D_00307C80 = 0;
  CUT(7)
#if V(3)
#define surface2 src
  surface2 = func_0014E340(D_00307C70, 0);
#else
  int surface2 = func_0014E340(D_00307C70, 0);
#endif
  func_0014B1D0(surface2, 0);
  {
    Viewport screen = {0, 0, 256, 256, 0.0f, 1.0f};
    Matrix oldWorld;
    SetViewport(&screen);
    func_0014AED0(0, oldWorld.m);
    func_0014AED0(6, oldModel.m);
    func_0014AED0(1, oldProjection.m);
    func_0014ADB0(0, scratch.m);
    func_0014ADB0(6, scratch.m);
    func_0014ADB0(1, scratch.m);
    MatrixIdentity(scratch.m);
    func_0014ADB0(2, scratch.m);
    func_0014ADB0(3, scratch.m);
    CUT(8)
    quad2[0].pos = Vector4(0.0f, 0.0f, 1.0f, 1.0f);
    quad2[0].u1 = 0.0f;
    quad2[0].v1 = 0.0f;
    quad2[0].u0 = 0.0f;
    quad2[0].v0 = 0.0f;
    quad2[1].pos = Vector4(256.0f, 0.0f, 1.0f, 1.0f);
    quad2[1].u1 = 1.0f;
    quad2[1].v1 = 0.0f;
    quad2[1].u0 = 1.0f;
    quad2[1].v0 = 0.0f;
    quad2[2].pos = Vector4(0.0f, 256.0f, 1.0f, 1.0f);
    quad2[2].u1 = 0.0f;
    quad2[2].v1 = 1.0f;
    quad2[2].u0 = 0.0f;
    quad2[2].v0 = 1.0f;
    quad2[3].pos = Vector4(256.0f, 256.0f, 1.0f, 1.0f);
    quad2[3].u1 = 1.0f;
    quad2[3].v1 = 1.0f;
    quad2[3].u0 = 1.0f;
    quad2[3].v0 = 1.0f;
    SetTexture0(D_00307C8C);
    CUT(9)
    SET_RS(D_00332458, D_00159EF0, 1, 1)
    SET_RS(D_0033245C, D_00159EF4, 1, 1)
    SET_RS(D_003324AC, D_00159F44, 1024, 0)
    SET_TSS(D_003324C8, 0, 0)
    func_001339F0(0, 0, 3);
    func_001339F0(0, 1, 3);
    func_00133AD0(1, 0, D_00307C88);
    SET_RS(D_0033252C, D_00159FC4, 1024, 0)
    SET_TSS(D_00332548, 1, 1)
    func_001339F0(1, 0, 3);
    func_001339F0(1, 1, 3);
    func_0014D320(D_00307C90);
    SET_TSS_F(D_00332530, 1, 22, 0.02f)
    SET_TSS_F(D_00332534, 1, 23, 0.0f)
    SET_TSS_F(D_0033253C, 1, 25, 0.0f)
    SET_TSS_F(D_00332538, 1, 24, 0.02f)
    SET_RS(D_00332588, D_0015A020, 0x800, 1)
    SET_RS(D_00332598, D_0015A030, 0x800, 1)
    func_001339F0(0, 4, 1);
    func_001339F0(0, 3, 1);
    CUT(10)
    func_00088F10(143, 0);
    d3d_set_vertex_shader(516);
    func_0014D880(9, 4, quad2, 32);
    func_001339F0(0, 4, 2);
    func_001339F0(0, 3, 2);
    func_0014D320(0);
    SET_RS(D_00332508, D_00159FA0, 2048, 1)
    SET_RS(D_00332518, D_00159FB0, 2048, 1)
    SET_TSS(D_003324C8, 0, 0)
    SET_TSS(D_00332548, 1, 0)
    func_00088F10(143, 1);
    func_0014ADB0(0, oldWorld.m);
    func_0014ADB0(6, oldModel.m);
    func_0014ADB0(1, oldProjection.m);
  }
  func_0014DF80(surface2);
  func_0014B1D0(target, saved);
  func_0014DF80(target);
  func_0014DF80(saved);
  CUT(11)
  camera_set_viewport(-1.0f, 1.0f, -1.0f, 1.0f);
  func_00133AD0(0, 0, D_00307C70);
  func_00133DD0(1, lastMesh[65], 0);
  func_00133DD0(2, lastMesh[65], 0);
  }
  {
  func_00088F10(62, 1);
  func_00088F10(63, 0);
  func_001339F0(0, 0, 1);
  func_001339F0(0, 1, 1);
  func_001339F0(1, 0, 1);
  func_001339F0(1, 1, 1);
  func_001339F0(2, 0, 1);
  func_001339F0(2, 1, 1);
  func_00088F10(64, 0);
  func_00088F10(57, 0x203);
  func_00088F10(60, 0);
  func_00088F10(147, 0);
  CUT(12)
  Matrix projection, inverse, viewNow;
#if V(5)
  int determinant2;
#endif
#if V(6)
#define HUD_BIAS D_00313B60[67] * (1.0f / 480.0f)
#else
  float bias = D_00313B60[67] * (1.0f / 480.0f);
#define HUD_BIAS bias
#endif
  memset(&projection, 0, sizeof(projection));
  projection.m[0] = D_00313B60[57] * 0.5f;
  projection.m[5] = D_00313B60[58] * -0.5f;
  projection.m[10] = 1.0f;
  projection.m[15] = 1.0f;
  projection.m[8] = 0.5f;
  projection.m[9] = HUD_BIAS + 0.5f;
  func_0014ADB0(2, projection.m);
  CUT(13)
  SET_TSS(D_003324C8, 0, 0x20000)
  SET_RS(D_003324AC, D_00159F44, 1024, 259)
  MatrixIdentity(projection.m);
  func_0014AED0(0, viewNow.m);
#if V(5)
  func_0010F399(inverse.m, &determinant2, viewNow.m);
#else
  MatrixInverse(inverse.m, viewNow.m);
#endif
  projection *= inverse;
  memset(&inverse, 0, sizeof(inverse));
  inverse.m[12] = D_00307C9C;
  inverse.m[13] = D_00307C9C;
  inverse.m[0] = 1.0f / 1200.0f;
  inverse.m[9] = -1.0f / 1200.0f;
  inverse.m[14] = 1.0f;
  inverse.m[15] = 1.0f;
  projection *= inverse;
  func_0014ADB0(3, projection.m);
  CUT(14)
  SET_TSS(D_00332548, 1, 0x20000)
  func_001339F0(1, 21, 259);
  MatrixIdentity(projection.m);
  func_0014AED0(0, viewNow.m);
#if V(5)
  func_0010F399(inverse.m, &determinant2, viewNow.m);
#else
  MatrixInverse(inverse.m, viewNow.m);
#endif
  projection *= inverse;
  memset(&inverse, 0, sizeof(inverse));
  inverse.m[12] = D_00307C9C;
  inverse.m[13] = D_00307C9C;
  inverse.m[0] = 1.0f / 600.0f;
  inverse.m[9] = -1.0f / 600.0f;
  inverse.m[14] = 1.0f;
  inverse.m[15] = 1.0f;
  projection *= inverse;
  func_0014ADB0(4, projection.m);
  SET_TSS(D_003325C8, 2, 0x20000)
  func_001339F0(2, 21, 259);
  CUT(15)
  for (unsigned j = 0; j < _D_00307C78; j++) {
    int *mesh = D_00307C18[j];
#define values ((float *)mesh)
#if !V(1)
    Matrix savedWorld;
#endif
    if (values[67] < values[68]) {
      values[67] += D_00307CA4 * values[69];
      if (values[67] > values[68]) values[67] = values[68];
    } else if (values[67] > values[68]) {
      values[67] += D_00307CA4 * values[69];
      if (values[67] < values[68]) values[67] = values[68];
    }
#if V(1)
    Matrix savedWorld;
#endif
#if V(0)
#define OFF_GROUND (0.0f != values[67])
#else
#define OFF_GROUND (values[67] != 0.0f)
#endif
    if (OFF_GROUND) {
      func_0014AED0(6, savedWorld.m);
#if V(7)
      Matrix inverse;
#endif
      inverse = savedWorld;
      inverse.m[13] += values[67];
      func_0014ADB0(6, inverse.m);
    }
    CUT(17)
    float colors[3][4];
    switch (D_00313B54) {
    case 4: {
      int result = stricmp_ci(mesh[14], D_001D723C);
      colors[0][0] = colors[0][1] = 130 / 255.0f;
      colors[1][0] = colors[1][1] = colors[2][0] = colors[2][1] = 140 / 255.0f;
      if (!result) {
        colors[0][2] = 210 / 255.0f;
        colors[1][2] = colors[2][2] = 90 / 255.0f;
      } else {
        colors[0][2] = 190 / 255.0f;
        colors[1][2] = colors[2][2] = 100 / 255.0f;
      }
      break;
    }
    case 8:
      if (stricmp_ci(mesh[14], D_001D7248) == 0) {
        colors[0][0] = 30 / 255.0f;
        colors[0][1] = 30 / 255.0f;
        colors[0][2] = 30 / 255.0f;
        colors[1][0] = 155 / 255.0f;
        colors[1][1] = 155 / 255.0f;
        colors[1][2] = 155 / 255.0f;
        colors[2][0] = 155 / 255.0f;
        colors[2][1] = 155 / 255.0f;
        colors[2][2] = 155 / 255.0f;
      } else {
        if (mesh[60]) {
          colors[0][0] = 200 / 255.0f;
          colors[0][1] = 100 / 255.0f;
          colors[0][2] = 100 / 255.0f;
        } else {
          colors[0][0] = 200 / 255.0f;
          colors[0][1] = 200 / 255.0f;
          colors[0][2] = 200 / 255.0f;
        }
        colors[1][0] = 0.4f;
        colors[1][1] = 0.4f;
        colors[2][0] = 0.4f;
        colors[2][1] = 0.4f;
        colors[2][2] = 0.4f;
        colors[1][2] = 100 / 255.0f;
      }
      break;
    default:
      colors[0][0] = 180 / 255.0f;
      colors[0][1] = 180 / 255.0f;
      colors[0][2] = 180 / 255.0f;
      colors[1][0] = 0.4f;
      colors[1][1] = 0.4f;
      colors[1][2] = 50 / 255.0f;
      colors[2][0] = 0.4f;
      colors[2][1] = 50 / 255.0f;
      colors[2][2] = 50 / 255.0f;
    }
    CUT(18)
    colors[0][3] = 1.0f;
    colors[1][3] = 1.0f;
    colors[2][3] = 1.0f;
    func_0014D320(D_00307C84);
    func_0014D520(0, colors, 3);
    func_00097260(D_00307C18[j], 0, 0);
    if (OFF_GROUND) func_0014ADB0(6, savedWorld.m);
  }
  CUT(16)
  func_0014D320(0);
  SET_RS(D_00332508, D_00159FA0, 2048, 1)
  SET_RS(D_00332518, D_00159FB0, 2048, 1)
  SET_RS(D_003324AC, D_00159F44, 1024, 0)
  SET_RS(D_0033252C, D_00159FC4, 1024, 0)
  SET_TSS(D_003324C8, 0, 0)
  SET_TSS(D_00332548, 1, 0)
  func_001339F0(1, 12, 1);
  func_001339F0(1, 16, 1);
  func_00133DD0(1, 0, 0);
  func_00133DD0(2, 0, 0);
  camera_set_viewport(-1.0f, 1.0f, -1.0f, 1.0f);
  }
  _D_00307C78 = 0;
#else
/* body of func_00097900; the bits of SHAPE pick between spellings */
#define B(n) ((SHAPE >> (n)) & 1)
  Matrix view;
  Matrix transform;
  Matrix temp;
  Matrix world;
  QuadVertex2 quad2[4];
  int texture[5];
#if !B(1)
  int determinant;
#endif
#if B(27)
#elif B(0) && B(28)
  Vector2 offset;
#elif B(0)
  Vector3 offset;
#else
  int previous, flags;
#endif
#if B(23)
  unsigned index;
#endif
#if B(26)
#define destination surface
#endif
  int *lastMesh;
  if (!_D_00307C78) return;
  render_disable_lights();
  _func_0012F120(world.m);
  _func_001364D0(world.m);
  {
#if B(29)
  int target, saved, surface, src, surface2;
  GetRenderTarget(&target);
  GetDepthStencilSurface(&saved);
#else
  int target = _func_0014B4A0();
  int saved = _func_0014B4C0();
#endif
  Matrix oldModel;
  Matrix oldProjection;
  Matrix scratch;
#if !B(5) && !B(26)
  long destination;
#endif
  SetTexture0(D_00307C74);
  SET_RS(D_00332458, D_00159EF0, 1, 1)
  SET_RS(D_0033245C, D_00159EF4, 1, 1)
  SET_RS(D_00332458, D_00159EF0, 1, 1)
  SET_RS(D_0033245C, D_00159EF4, 1, 1)
  SET_RS(D_00332490, D_00159F28, 2048, 2)
  SET_RS(D_00332494, D_00159F2C, 2048, 0)
  SET_RS(D_00332488, D_00159F20, 2048, 4)
  SET_RS(D_003324A0, D_00159F38, 2048, 2)
  SET_RS(D_003324A4, D_00159F3C, 2048, 0)
  SET_RS(D_00332498, D_00159F30, 2048, 4)
  SET_RS(D_00332508, D_00159FA0, 2048, 1)
  SET_RS(D_00332518, D_00159FB0, 2048, 1)
  func_00088F10(59, 1);
  func_00088F10(62, 1);
  func_00088F10(63, 0);
  func_00088F10(64, 0);
  func_00088F10(57, 0x207);
  func_00088F10(60, 0);
  func_00088F10(147, 0);
  MatrixIdentity(transform.m);
  func_0014AED0(0, view.m);
#if B(1)
  MatrixInverse(temp.m, view.m);
#else
  func_0010F399(temp.m, &determinant, view.m);
#endif
  transform *= temp;
  memset(&temp, 0, sizeof(temp));
  temp.m[12] = D_00307C98;
  temp.m[13] = D_00307C98;
  temp.m[0] = 1.0f / 1200.0f;
  temp.m[9] = -1.0f / 1200.0f;
  temp.m[14] = 1.0f;
  temp.m[15] = 1.0f;
  transform *= temp;
  func_0014ADB0(2, transform.m);
  SET_TSS(D_003324C8, 0, 0x20000)
  SET_RS(D_003324AC, D_00159F44, 1024, 259)
#if B(29)
  GetSurfaceLevel(D_00307C7C, 0, &surface);
#else
  int surface = func_0014E340(D_00307C7C, 0);
#endif
  func_0014B1D0(surface, 0);
  func_0014E4A0(0, 0, 0xf0, 0x7f7f7f7f, 0, 0);
#if B(2)
  Viewport viewport = {0, 0, 256, 256, 0.0f, 1.0f};
  SetViewport(&viewport);
#else
  int viewport[6] = {0, 0, 256, 256, 0, 0x3f800000};
  SetViewport(viewport);
#endif
  SET_RS(D_00332468, D_00159F00, 1, 1)
  SET_RS(D_00332464, D_00159EFC, 1, 1)
  SET_RS(D_0033246C, D_00159F04, 1, 1)
#if B(23)
#define i index
  for (i = 0; i < _D_00307C78; ++i) {
#else
  for (unsigned i = 0; i < _D_00307C78; ++i) {
#endif
    lastMesh = D_00307C18[i];
    func_0014CD60(0, lastMesh[62], 16);
    d3d_set_vertex_shader(0x42);
    func_0014BD70(lastMesh[63], 0);
    d3d_draw_indexed_vertices(5, lastMesh[66] / 3 * 3, D_00159EE4);
  }
  SET_RS(D_00332468, D_00159F00, 1, 2)
  SET_RS(D_00332464, D_00159EFC, 1, 2)
  SET_RS(D_0033246C, D_00159F04, 1, 2)
  func_0014DF80(surface);
#if B(29)
  GetBackBuffer(0, &src);
#else
  int src = func_0014B450(0);
#endif
  {
#if B(28)
    unsigned desc[7];
#else
    unsigned desc[8];
#endif
#if B(5)
    int destination;
#endif
    int sample;
#if B(27)
#if B(0) && B(28)
    Vector2 offset;
#elif B(0)
    Vector3 offset;
#else
    int previous, flags;
#endif
#endif
    func_0014E230(src, desc);
    func_001649C8(desc[5], desc[6], 1, 0, 30, 0, texture, 0, desc[5] * 4);
    texture[1] = ((int *)src)[1];
    D_00307C80 = (int)texture;
#if B(29)
    GetSurfaceLevel(D_00307C88, 0, (int *)&destination);
#else
    destination = func_0014E340(D_00307C88, 0);
#endif
    func_0014B1D0(destination, 0);
#if B(29)
    GetSurfaceLevel(D_00307C80, 0, &sample);
#else
    sample = func_0014E340(D_00307C80, 0);
#endif
    func_0014E230(sample, desc);
    float width = (float)desc[5], height = (float)desc[6];
    QuadVertex quad[4];
#if B(8)
#define EDGE 16.0f
#else
#define EDGE D_001D54E4
#endif
    quad[0].pos = Vector4(0.0f, 0.0f, 1.0f, 1.0f);
    quad[0].u = 0.0f;
    quad[0].v = 16.0f;
    quad[1].pos = Vector4(256.0f, 0.0f, 1.0f, 1.0f);
    quad[1].u = width;
    quad[1].v = 16.0f;
#if B(12)
    quad[2].pos = Vector4(0.0f, 256.0f, 1.0f, 1.0f);
    quad[2].u = 0.0f;
#else
    quad[2].u = 0.0f;
    quad[2].pos = Vector4(0.0f, 256.0f, 1.0f, 1.0f);
#endif
    quad[2].v = height - EDGE;
    quad[3].pos = Vector4(256.0f, 256.0f, 1.0f, 1.0f);
    quad[3].u = width;
    quad[3].v = height - EDGE;
    SetTexture0(D_00307C80);
    SET_RS(D_00332458, D_00159EF0, 1, 1)
    SET_RS(D_0033245C, D_00159EF4, 1, 1)
    SET_RS(D_003324AC, D_00159F44, 1024, 0)
    SET_TSS(D_003324C8, 0, 0)
    SET_RS(D_00332458, D_00159EF0, 1, 3)
    SET_RS(D_0033245C, D_00159EF4, 1, 3)
    SET_RS(D_00332488, D_00159F20, 2048, 2)
    SET_RS(D_00332490, D_00159F28, 2048, 2)
    SET_RS(D_00332498, D_00159F30, 2048, 2)
    SET_RS(D_003324A0, D_00159F38, 2048, 2)
    SET_RS(D_00332508, D_00159FA0, 2048, 1)
    SET_RS(D_00332518, D_00159FB0, 2048, 1)
#if B(0)
    func_0014B060(&offset.x, &offset.y);
    func_0014C250(0.0f, 0.0f);
#else
    func_0014B060(&previous, &flags);
    func_0014C250(0, 0);
#endif
    func_00088F10(143, 0);
    d3d_set_vertex_shader(260);
    func_0014D880(9, 4, quad, 24);
#if B(0)
    func_0014C250(offset.x, offset.y);
#else
    func_0014C250(previous, flags);
#endif
    func_0014DF80(destination);
    func_0014DF80(sample);
  }
  func_0014DF80(src);
#if B(6)
  D_00307C80 = 0;
#elif !B(16)
  int D_00307C80 = 0;
#endif
#if B(16)
  int surface2 = func_0014E340(D_00307C70, D_00307C80 = 0);
#elif B(13)
#define surface2 surface
  surface2 = func_0014E340(D_00307C70, 0);
#elif B(14)
#define surface2 src
  surface2 = func_0014E340(D_00307C70, 0);
#elif B(29)
  GetSurfaceLevel(D_00307C70, 0, &surface2);
#else
  int surface2 = func_0014E340(D_00307C70, 0);
#endif
  func_0014B1D0(surface2, 0);
  {
#if B(2)
  Viewport screen = {0, 0, 256, 256, 0.0f, 1.0f};
  Matrix oldWorld;
  SetViewport(&screen);
#else
  int screen[6] = {0, 0, 256, 256, 0, 0x3f800000};
  Matrix oldWorld;
  SetViewport(screen);
#endif
  func_0014AED0(0, oldWorld.m);
  func_0014AED0(6, oldModel.m);
  func_0014AED0(1, oldProjection.m);
  func_0014ADB0(0, scratch.m);
  func_0014ADB0(6, scratch.m);
  func_0014ADB0(1, scratch.m);
  MatrixIdentity(scratch.m);
  func_0014ADB0(2, scratch.m);
  func_0014ADB0(3, scratch.m);
  quad2[0].pos = Vector4(0.0f, 0.0f, 1.0f, 1.0f);
  quad2[0].u1 = 0.0f;
  quad2[0].v1 = 0.0f;
  quad2[0].u0 = 0.0f;
  quad2[0].v0 = 0.0f;
  quad2[1].pos = Vector4(256.0f, 0.0f, 1.0f, 1.0f);
  quad2[1].u1 = 1.0f;
  quad2[1].v1 = 0.0f;
  quad2[1].u0 = 1.0f;
  quad2[1].v0 = 0.0f;
  quad2[2].pos = Vector4(0.0f, 256.0f, 1.0f, 1.0f);
  quad2[2].u1 = 0.0f;
  quad2[2].v1 = 1.0f;
  quad2[2].u0 = 0.0f;
  quad2[2].v0 = 1.0f;
  quad2[3].pos = Vector4(256.0f, 256.0f, 1.0f, 1.0f);
  quad2[3].u1 = 1.0f;
  quad2[3].v1 = 1.0f;
  quad2[3].u0 = 1.0f;
  quad2[3].v0 = 1.0f;
  SetTexture0(D_00307C8C);
  SET_RS(D_00332458, D_00159EF0, 1, 1)
  SET_RS(D_0033245C, D_00159EF4, 1, 1)
  SET_RS(D_003324AC, D_00159F44, 1024, 0)
  SET_TSS(D_003324C8, 0, 0)
  func_001339F0(0, 0, 3);
  func_001339F0(0, 1, 3);
  func_00133AD0(1, 0, D_00307C88);
  SET_RS(D_0033252C, D_00159FC4, 1024, 0)
  SET_TSS(D_00332548, 1, 1)
  func_001339F0(1, 0, 3);
  func_001339F0(1, 1, 3);
  func_0014D320(D_00307C90);
  SET_TSS_F(D_00332530, 1, 22, 0.02f)
  SET_TSS_F(D_00332534, 1, 23, 0.0f)
  SET_TSS_F(D_0033253C, 1, 25, 0.0f)
  SET_TSS_F(D_00332538, 1, 24, 0.02f)
  SET_RS(D_00332588, D_0015A020, 0x800, 1)
  SET_RS(D_00332598, D_0015A030, 0x800, 1)
  func_001339F0(0, 4, 1);
  func_001339F0(0, 3, 1);
  func_00088F10(143, 0);
  d3d_set_vertex_shader(516);
  func_0014D880(9, 4, quad2, 32);
  func_001339F0(0, 4, 2);
  func_001339F0(0, 3, 2);
  func_0014D320(0);
  SET_RS(D_00332508, D_00159FA0, 2048, 1)
  SET_RS(D_00332518, D_00159FB0, 2048, 1)
  SET_TSS(D_003324C8, 0, 0)
  SET_TSS(D_00332548, 1, 0)
  func_00088F10(143, 1);
  func_0014ADB0(0, oldWorld.m);
  func_0014ADB0(6, oldModel.m);
  func_0014ADB0(1, oldProjection.m);
  }
  func_0014DF80(surface2);
  func_0014B1D0(target, saved);
#if B(11)
  func_0014DF80(target);
  func_0014DF80(saved);
#else
  func_0014DF80(saved);
  func_0014DF80(target);
#endif
  camera_set_viewport(-1.0f, 1.0f, -1.0f, 1.0f);
  func_00133AD0(0, 0, D_00307C70);
  func_00133DD0(1, lastMesh[65], 0);
  func_00133DD0(2, lastMesh[65], 0);
  }
  {
  func_00088F10(62, 1);
  func_00088F10(63, 0);
  func_001339F0(0, 0, 1);
  func_001339F0(0, 1, 1);
  func_001339F0(1, 0, 1);
  func_001339F0(1, 1, 1);
  func_001339F0(2, 0, 1);
  func_001339F0(2, 1, 1);
  func_00088F10(64, 0);
  func_00088F10(57, 0x203);
  func_00088F10(60, 0);
  func_00088F10(147, 0);
#if B(29)
  Matrix viewNow;
  Matrix inverse;
  Matrix projection;
#else
  Matrix projection;
  Matrix inverse;
  Matrix viewNow;
#endif
#if B(1)
#define INVERT(out, in) MatrixInverse(out, in)
#else
  int determinant2;
#define INVERT(out, in) func_0010F399(out, &determinant2, in)
#endif
  float bias = D_00313B60[67] * (1.0f / 480.0f);
  memset(&projection, 0, sizeof(projection));
  projection.m[0] = D_00313B60[57] * 0.5f;
  projection.m[5] = D_00313B60[58] * -0.5f;
  projection.m[10] = 1.0f;
  projection.m[15] = 1.0f;
  projection.m[8] = 0.5f;
  projection.m[9] = bias + 0.5f;
  func_0014ADB0(2, projection.m);
  SET_TSS(D_003324C8, 0, 0x20000)
  SET_RS(D_003324AC, D_00159F44, 1024, 259)
  MatrixIdentity(projection.m);
  func_0014AED0(0, viewNow.m);
  INVERT(inverse.m, viewNow.m);
  projection *= inverse;
#if B(15)
  float reach = D_00307C9C;
  memset(&inverse, 0, sizeof(inverse));
  inverse.m[12] = reach;
#elif B(10)
  memset(&inverse, 0, sizeof(inverse));
  inverse.m[12] = D_00307C9C;
#else
  inverse.m[12] = D_00307C9C;
  memset(&inverse, 0, sizeof(inverse));
#endif
  inverse.m[13] = D_00307C9C;
  inverse.m[0] = 1.0f / 1200.0f;
#if B(9)
  inverse.m[9] = -1.0f / 1200.0f;
#else
  inverse.m[9] = -inverse.m[0];
#endif
  inverse.m[14] = 1.0f;
  inverse.m[15] = 1.0f;
  projection *= inverse;
  func_0014ADB0(3, projection.m);
  SET_TSS(D_00332548, 1, 0x20000)
  func_001339F0(1, 21, 259);
  MatrixIdentity(projection.m);
  func_0014AED0(0, viewNow.m);
  INVERT(inverse.m, viewNow.m);
  projection *= inverse;
  memset(&inverse, 0, sizeof(inverse));
  inverse.m[12] = D_00307C9C;
  inverse.m[13] = D_00307C9C;
  inverse.m[0] = 1.0f / 600.0f;
#if B(9)
  inverse.m[9] = -1.0f / 600.0f;
#else
  inverse.m[9] = -inverse.m[0];
#endif
  inverse.m[14] = 1.0f;
  inverse.m[15] = 1.0f;
  projection *= inverse;
  func_0014ADB0(4, projection.m);
  SET_TSS(D_003325C8, 2, 0x20000)
  func_001339F0(2, 21, 259);
#if B(4)
#define MOVED (values[67] != 0.0f)
#else
#define MOVED ((double)float_0_0 != (double)values[67])
#endif
#if B(23)
#define j index
  for (j = 0; j < _D_00307C78; j++) {
#else
  for (unsigned j = 0; j < _D_00307C78; ++j) {
#endif
    int *mesh = D_00307C18[j];
    float *values = (float *)mesh;
    Matrix savedWorld;
    if (values[67] < values[68]) {
      values[67] += D_00307CA4 * values[69];
      if (values[67] > values[68]) values[67] = values[68];
    } else if (values[67] > values[68]) {
      values[67] += D_00307CA4 * values[69];
      if (values[67] < values[68]) values[67] = values[68];
    }
    if (MOVED) {
      func_0014AED0(6, savedWorld.m);
#if B(7)
      Matrix moved = savedWorld;
      moved.m[13] += values[67];
      func_0014ADB0(6, moved.m);
#else
      inverse = savedWorld;
      inverse.m[13] += values[67];
      func_0014ADB0(6, inverse.m);
#endif
    }
    float colors[3][4];
#if B(30)
#define ALPHA colors[0][3] = 1.0f; colors[1][3] = 1.0f; colors[2][3] = 1.0f;
#else
#define ALPHA
#endif
#define REST_OF_PALETTE \
    colors[1][0] = 0.4f; colors[1][1] = 0.4f; \
    colors[2][0] = 0.4f; colors[2][1] = 0.4f; colors[2][2] = 0.4f; \
    colors[1][2] = 100 / 255.0f; \
    ALPHA
#define RGB(i, r, g, b) colors[i][0] = r; colors[i][1] = g; colors[i][2] = b;
#define BRG(i, r, g, b) colors[i][2] = b; colors[i][0] = r; colors[i][1] = g;
#if B(17)
#define COLOR_A RGB
#else
#define COLOR_A BRG
#endif
#if B(18)
#define COLOR_B RGB
#else
#define COLOR_B BRG
#endif
#if B(19)
#define COLOR_C RGB
#else
#define COLOR_C BRG
#endif
#if B(20)
#define COLOR_D RGB
#else
#define COLOR_D BRG
#endif
#if B(21)
#define COLOR_E RGB
#else
#define COLOR_E BRG
#endif
#if B(22)
#define COLOR_F RGB
#else
#define COLOR_F BRG
#endif
    switch (D_00313B54) {
    case 4: {
      int result = stricmp_ci(mesh[14], D_001D723C);
#if B(24) && B(31)
#define CASE_4 \
      colors[1][0] = colors[1][1] = colors[2][0] = colors[2][1] = 140 / 255.0f;
      colors[0][0] = colors[0][1] = 130 / 255.0f;
#elif B(24)
#ifdef PAIR
#define CASE_4 PAIR
#else
#define CASE_4 \
      colors[0][0] = colors[0][1] = 130 / 255.0f;
#endif
      colors[1][0] = colors[1][1] = colors[2][0] = colors[2][1] = 140 / 255.0f;
#elif B(31)
#define CASE_4 \
      colors[0][0] = colors[0][1] = 130 / 255.0f; \
      colors[1][0] = colors[1][1] = colors[2][0] = colors[2][1] = 140 / 255.0f;
#else
#define CASE_4 \
      colors[1][0] = colors[1][1] = colors[2][0] = colors[2][1] = 140 / 255.0f; \
      colors[0][0] = colors[0][1] = 130 / 255.0f;
#endif
#if !B(25)
      CASE_4
#endif
      if (!result) {
#if B(25)
        CASE_4
#endif
        colors[0][2] = 210 / 255.0f;
#ifdef NINETY
        NINETY
#else
        colors[1][2] = 90 / 255.0f;
        colors[2][2] = 90 / 255.0f;
#endif
        ALPHA
      } else {
#if B(25)
        CASE_4
#endif
        colors[0][2] = 190 / 255.0f;
        colors[1][2] = colors[2][2] = 100 / 255.0f;
        ALPHA
      }
      break;
    }
    case 8:
      if (stricmp_ci(mesh[14], D_001D7248) == 0) {
        COLOR_A(0, 30 / 255.0f, 30 / 255.0f, 30 / 255.0f)
        COLOR_B(1, 155 / 255.0f, 155 / 255.0f, 155 / 255.0f)
        COLOR_C(2, 155 / 255.0f, 155 / 255.0f, 155 / 255.0f)
        ALPHA
      } else {
        if (mesh[60]) {
          colors[0][0] = 200 / 255.0f;
          colors[0][1] = 100 / 255.0f;
          colors[0][2] = 100 / 255.0f;
        } else {
          colors[0][0] = 200 / 255.0f;
          colors[0][1] = 200 / 255.0f;
          colors[0][2] = 200 / 255.0f;
        }
        REST_OF_PALETTE
      }
      break;
    default:
      COLOR_D(0, 180 / 255.0f, 180 / 255.0f, 180 / 255.0f)
      COLOR_E(1, 0.4f, 0.4f, 50 / 255.0f)
      COLOR_F(2, 0.4f, 50 / 255.0f, 50 / 255.0f)
      ALPHA
    }
#if !B(30)
    colors[0][3] = 1.0f;
    colors[1][3] = 1.0f;
    colors[2][3] = 1.0f;
#endif
    func_0014D320(D_00307C84);
    func_0014D520(0, colors, 3);
    func_00097260(D_00307C18[j], 0, 0);
    if (MOVED) func_0014ADB0(6, savedWorld.m);
  }
  func_0014D320(0);
  SET_RS(D_00332508, D_00159FA0, 2048, 1)
  SET_RS(D_00332518, D_00159FB0, 2048, 1)
  SET_RS(D_003324AC, D_00159F44, 1024, 0)
  SET_RS(D_0033252C, D_00159FC4, 1024, 0)
  SET_TSS(D_003324C8, 0, 0)
  SET_TSS(D_00332548, 1, 0)
  func_001339F0(1, 12, 1);
  func_001339F0(1, 16, 1);
  func_00133DD0(1, 0, 0);
  func_00133DD0(2, 0, 0);
  camera_set_viewport(-1.0f, 1.0f, -1.0f, 1.0f);
  }
  _D_00307C78 = 0;
#endif
