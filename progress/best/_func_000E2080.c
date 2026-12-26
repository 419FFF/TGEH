/* _func_000E2080: the closest attempt so far, 88.0% match, by claude-opus-5-6-low-3; it belongs in src/auto/text_000E2080.cpp */

void func_000E2080(PathHub *hub, volatile char flag)
{
  extern char *D_00322478;
  extern int D_0031FEF0;
  extern PathPoint D_0031FEF8[];
  extern float D_001E5594;
  extern int D_001E5598[7];
  extern int D_001E55B4[8];
  extern int D_001E55D4[11];
  void func_001383B0(void);
  int func_0011BDD0(int, int);
  void func_00133F30(void *);
  void func_000E1910(void *, void *, float, float, int, float, float, void *);
  char *map = D_00322478;
  volatile bool done = false;
  E2080Vec4 clear = { 0.0f, 0.0f, 0.0f, 0.0f };
  PathState state;
  int type, count, n, i;
  float *y;

  func_001383B0();
  memset(&state, 0, sizeof(state));
  state.v28 = 1;
  if (!flag) {
    state.v00 = 0;
    state.v04 = 0;
    state.v2C = 1;
    state.v30 = 0;
    state.v48 = 0;
    state.v44 = 0;
    state.v4C = 0;
    state.v08 = func_0011BDD0(D_0031FEF0, 0);
    state.v18 = 0;
    func_00133F30(&state);
  } else {
    state.v00 = 0;
    state.v04 = 0;
    state.v2C = 0;
    state.v30 = 0;
    state.v48 = 0;
    state.v44 = 0;
    state.v4C = 0;
    func_00133F30(&state);
  }
  type = hub->target;
  hub->reached = 0;
  {
    E2080Vec4 *color = &clear;
    if (!flag)
      color = &hub->color;
    D_0031FEF8[0].color.Set(*color);
  }
  D_0031FEF8[0].pos.Set(*(E2080Vec4 *)(map + 0x20bc));
  n = 1;
  y = &D_0031FEF8[0].pos.y;
  count = 99;
  while (count-- > 0 && !done) {
    const E2080Vec4 &color = flag ? clear : hub->color;
    D_0031FEF8[n].color.Set(color);
    D_0031FEF8[n].pos.y += 200.0f;
    if (type > 0 && type < 0x1b) {
      if (hub == &((PathMap *)map)->hubs[0] || hub == &((PathMap *)map)->hubs[1]) {
        if (D_001E5598[0] == type) done = true;
        if (D_001E5598[1] == type) done = true;
        if (D_001E5598[2] == type) done = true;
        if (D_001E5598[3] == type) done = true;
        if (D_001E5598[4] == type) done = true;
        if (D_001E5598[5] == type) done = true;
        if (D_001E5598[6] == type) done = true;
      }
      if (hub == &((PathMap *)map)->hubs[0] || hub == &((PathMap *)map)->hubs[2]) {
        if (D_001E55B4[0] == type) done = true;
        if (D_001E55B4[1] == type) done = true;
        if (D_001E55B4[2] == type) done = true;
        if (D_001E55B4[3] == type) done = true;
        if (D_001E55B4[4] == type) done = true;
        if (D_001E55B4[5] == type) done = true;
        if (D_001E55B4[6] == type) done = true;
        if (D_001E55B4[7] == type) done = true;
      }
      if (hub == &((PathMap *)map)->hubs[1] || hub == &((PathMap *)map)->hubs[2]) {
        for (i = 0; i < 11; i++)
          if (D_001E55D4[i] == type)
            done = true;
      }
      PathNode *node = &((PathMap *)map)->nodes[type - 1];
      D_0031FEF8[n].pos.Set(node->pos);
      y += 24;
      *y += 200.0f;
      n++;
      type = node->links[node->choice];
    } else if (type >= 0x1b && type <= 0x1d) {
      if (hub->id == type) {
        switch (type) {
        case 0x1b:
          D_0031FEF8[n].pos.Set(*(E2080Vec4 *)&((PathMap *)map)->hubs[0].pos);
          n++;
          y += 24;
          break;
        case 0x1c:
          D_0031FEF8[n].pos.Set(*(E2080Vec4 *)&((PathMap *)map)->hubs[1].pos);
          n++;
          y += 24;
          break;
        case 0x1d:
          D_0031FEF8[n].pos.Set(*(E2080Vec4 *)&((PathMap *)map)->hubs[2].pos);
          n++;
          y += 24;
          break;
        }
        hub->reached = 1;
      }
      done = true;
    } else if (type >= 0x1f) {
      D_0031FEF8[n].pos.Set(*(E2080Vec4 *)&((E2080Vec3 *)(map + 0x1fc8))[type - 0x1f]);
      n++;
      y += 24;
      done = true;
    } else if (type == 0) {
      D_0031FEF8[n].pos.Set(*(E2080Vec4 *)(map + 0x20bc));
      y[24] += 200.0f;
      n++;
      y += 24;
      done = true;
    }
  }
  for (i = 0; i < n - 1; i++)
    func_000E1910(&D_0031FEF8[i], &D_0031FEF8[i + 1], D_001E5594, D_001E5594, 6, 0.0f, 6.2831855f, &D_0031FEF8[i].color);
  if (!flag)
    (*(short *)(D_0031FEF0 + 0x2a))--;
}
