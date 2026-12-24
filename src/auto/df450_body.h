  extern int g_waterPipes[];
  extern int g_waterPipeSounds[];
  extern int g_waterMeshes[];
  extern unsigned char g_waterMeshVisible[];
  extern int D_00308158;
  extern char D_001DBA9C[];
  int func_0011BDD0(int, int);
  void func_0012F120(void *);
  void func_0012FE20(void *, float, float, float);
  void func_0012E650(void *, int);
  void func_0012F2E0(void *, void *);
  void func_0012E590(void *, int);
  void func_001105E0(int, void *, int);
  void func_00110330(int, int);
  void func_000F9C00(int, char *);
  void func_00116130(int, float);
  __declspec(align(16)) float rot[16];
  __declspec(align(16)) float m[16];
  unsigned int i;
  int obj;
  int node;

  for (i = 0; i < 13; i++) {
    obj = g_waterPipes[i];
    node = func_0011BDD0(*(int *)(obj + 0xe0), 0);
    if (node != 0) {
      *(int *)(*(int *)(node + 8) + 8) = 0;
      *(int *)(*(int *)(node + 8) + 0xc) = 0;
      (*(short *)(*(int *)(obj + 0xe0) + 0x2a))--;
    }
  }

  // turn the rockers
  for (i = 0; i < 6; i++) {
    if (D_0031FD00[i] == 2) {
      D_0031FE1C[i] -= 0.015f;
      if (D_0031FE1C[i] < -0.15707964f) {
        D_0031FE1C[i] = -0.15707964f;
        D_0031FD00[i] = 0;
        func_000DED00(i);
      }
    } else if (D_0031FD00[i] == 3) {
      D_0031FE1C[i] += 0.015f;
      if (D_0031FE1C[i] > 0.15707964f) {
        D_0031FE1C[i] = 0.15707964f;
        D_0031FD00[i] = 1;
        func_000DED00(i);
      }
    }
    func_0012F120(rot);
    func_0012FE20(rot, D_0031FE1C[i], 0, 0);
    func_0012F120(m);
    func_0012E650(&m[12], D_0031FD4C[i]);
    func_0012F2E0(m, rot);
    func_0012E590(&m[12], D_0031FD4C[i]);
    func_001105E0(D_0031FD4C[i], m, 0);
  }

  func_0012F120(m);
  for (i = 0; i < 13; i++) {
    obj = g_waterPipes[i];
    node = func_0011BDD0(*(int *)(obj + 0xe0), 0);
    if (node == 0)
      continue;
    switch (D_0031FDE8[i]) {
    case 0:
      D_0031FD18[i] = 0.0f;
      break;
    case 1:
      D_0031FD18[i] += 0.005f;
      if (D_0031FD18[i] > 0.48f) {
        D_0031FD18[i] = 0.5f;
        D_0031FDE8[i] = 2;
        if (i == 0) {
          SHOW(0, 1);
          func_000DED00(3);
        } else if (i == 1) {
          SHOW(2, 1);
          func_000DEC50(5, 11, 8, 2);
        } else if (i == 2) {
          SHOW(1, 1);
          func_000DED00(4);
        } else if (i == 3) {
          SHOW(13, 1);
        } else if (i == 4) {
          SHOW(14, 1);
        } else if (i == 5) {
          SHOW(15, 1);
        } else if (i == 6) {
          SHOW(16, 1);
        } else if (i == 7) {
          SHOW(17, 1);
        } else if (i == 8) {
          SHOW(18, 1);
        } else if (i == 9) {
          SHOW(5, 1);
          SHOW(8, 1);
          SHOW(9, 0);
          SHOW(10, 1);
          func_000DED00(0);
          func_000DED00(1);
          func_000F9C00(D_00308158, D_001DBA9C);
        } else if (i == 11) {
          SHOW(3, 1);
          SHOW(6, 1);
          SHOW(10, 0);
          SHOW(11, 1);
          func_000DED00(1);
          func_000DED00(2);
          func_000F9C00(D_00308158, D_001DBA9C);
        } else if (i == 10) {
          SHOW(4, 1);
          SHOW(7, 1);
          SHOW(11, 0);
          func_000DED00(2);
          func_000F9C00(D_00308158, D_001DBA9C);
        } else if (i == 12) {
          SHOW(12, 1);
        }
      }
      break;
    case 2:
      D_0031FD18[i] = 0.5f;
      break;
    case 3:
      D_0031FD18[i] += 0.005f;
      if (D_0031FD18[i] > 0.98f) {
        D_0031FD18[i] = 0.0f;
        D_0031FDE8[i] = 0;
        if (i == 0) {
          SHOW(0, 0);
          func_000DED00(3);
        } else if (i == 1) {
          SHOW(2, 0);
          func_000DED00(5);
        } else if (i == 2) {
          SHOW(1, 0);
          func_000DED00(4);
        } else if (i == 3) {
          SHOW(13, 0);
        } else if (i == 4) {
          SHOW(14, 0);
        } else if (i == 5) {
          SHOW(15, 0);
        } else if (i == 6) {
          SHOW(16, 0);
        } else if (i == 7) {
          SHOW(17, 0);
        } else if (i == 8) {
          SHOW(18, 0);
        } else if (i == 9) {
          SHOW(5, 0);
          SHOW(8, 0);
        } else if (i == 10) {
          SHOW(4, 0);
          SHOW(7, 0);
        } else if (i == 11) {
          SHOW(3, 0);
          SHOW(6, 0);
        } else if (i == 12) {
          SHOW(12, 0);
        }
      }
      break;
    }

    m[8] = 0.0f;
    m[9] = 0.0f;
    func_00116130(g_waterPipeSounds[i], (1.0f - D_0031FD18[i]) * 100.0f);
    (*(short *)(*(int *)(obj + 0xe0) + 0x2a))--;
  }

  func_000DF3F0();
