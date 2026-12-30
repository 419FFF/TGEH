/* body of func_00018200 for scoring spellings: the bits of W pick between them */
#define W(n) ((WAY >> (n)) & 1)
  extern char D_001D2C90[], D_001D2C88[], D_001D2C80[], D_001D2C78[], D_001D2C70[], D_0000FFFF[];
  extern int g_sceneRootNode;
  extern float frame_time;
  void anim_play(int, int, float, float, float, float);
  int func_00115100(int, char *);
  void func_0007E470(int);
  int enemy_sense_player(int, int *, int, int, int, int);
  float fabs_f(float);
  void func_0012F120(float *);
  void func_0012FCF0(float *, float);
  void func_001155F0(int, int, float *);
  void func_000A1D10(int, int, int, int, float, float);
  void node_copy_front_matrix(int, float *);
  float func_000A1EE0(int);
  void mesh_get_bone_matrix(int, int, float *);
  void MatrixMultiplyInPlace(float *, float *);
  void func_00130590(float *);
  void node_unlink(int, int);
  int node_get_scene(int);
  void node_link(int, int, int);
  void node_set_matrix(int, float *, int);
  void node_commit_matrix(int);
  void node_set_enabled(int, int);
  void func_000F8FA0(int);
  void func_00014DB0(int);
  int func_000A1F50(int);
  void func_0007C3F0(float, unsigned int, int, int);
  float func_00047C90(int, int, Vec17A20 *);
  float angle_from_xz(float, float);
  void func_0007A4D0(int, int);
  void func_0007A5C0(int, int);
  void object_activate(int);
  void object_start_reaction_timer(int, float, int, int);
  void func_0007C4C0(int);
#define MODEL (*(int *)(param_1 + 0x2c))
#define SKELETON(anim) (*(int *)(*(int *)((anim) + 0x18) + 0x34))
#define PLAY(n, v, blend) anim_play(param_1 + 0x64, n, (v)->x, (v)->y, (v)->z, blend)
  S_00018200 *s = *(S_00018200 **)(param_1 + 0x110);
#if W(0)
  int count;
#endif
  if (!s->ready) {
    s->ready = 1;
    PLAY(2, s->idle, 0.0f);
    s->state = 1;
    s->root = func_00115100(SKELETON(s->open), D_001D2C90);
    s->nodes[0] = func_00115100(SKELETON(s->open), D_001D2C88);
    s->nodes[1] = func_00115100(SKELETON(s->open), D_001D2C80);
    s->nodes[2] = func_00115100(SKELETON(s->open), D_001D2C78);
    s->nodes[3] = func_00115100(SKELETON(s->open), D_001D2C70);
    s->nodes[4] = func_00115100(SKELETON(s->open), D_001D2C90);
  }
#if !W(0)
  int count = 0;
#endif
  if (*(int *)(param_1 + 0x60) == 0)
    func_0007E470(param_1);
  switch (s->state) {
  case 1:
    if (enemy_sense_player(param_1, s->sense, 0, 0, 16, 0) & 1) {
      s->state = 2;
      func_000A1D10(s->open, 1, 0, 0x80, 24.0f, 0.1f);
      s->spawned = 0;
    } else if (s->angle != 0.0f) {
      __declspec(align(16)) float matrix[16];
      float step = (1.0f - fabs_f(s->angle) * 0.31830987f) * 0.2f + 0.05f;
#if W(1)
      if (step < s->angle)
        s->angle -= step;
      else if (-step > s->angle)
        s->angle += step;
#else
      if (step < s->angle)
        s->angle = s->angle - step;
      else if (-step > s->angle)
        s->angle = step + s->angle;
#endif
      else
        s->angle = 0.0f;
      func_0012F120(matrix);
      func_0012FCF0(matrix, s->angle * -0.2f);
      for (int i = 0; i < 5; i++)
        func_001155F0(*(int *)(param_1 + 0x98), s->nodes[i], matrix);
    }
    break;
  case 2: {
    __declspec(align(16)) float world[16];
    node_copy_front_matrix(MODEL, world);
    if (!s->spawned) {
      if (func_000A1EE0(*(int *)(param_1 + 0x84)) >= 119.0f) {
        int shots[5];
        __declspec(align(16)) float matrix[16];
#if W(0)
        count = 0;
#endif
        mesh_get_bone_matrix(SKELETON(s->open), s->root, matrix);
        MatrixMultiplyInPlace(matrix, world);
        func_00130590(matrix);
        do {
          shots[count] = func_000181C0();
          if (!shots[count])
            break;
          count++;
        } while (count < 5);
        while (count) {
          __declspec(align(16)) float unused[16];
          count--;
          int shot = shots[count];
#if W(2)
#define DATA (*(int *)(shot + 0x110))
#else
          int data = *(int *)(shot + 0x110);
#define DATA data
#endif
          *(char *)(DATA + 0x5c) = s->unk48;
          *(float *)(DATA + 0x48) = 2.0f;
          *(int *)(DATA + 0x50) = shots[0];
          *(int *)(DATA + 0x54) = count;
          node_unlink(*(int *)(shot + 0x2c), g_sceneRootNode);
#if W(3)
          node_link(*(int *)(node_get_scene(MODEL) + 0xe0), *(int *)(shot + 0x2c), 8);
#else
          int object = node_get_scene(MODEL);
          node_link(*(int *)(object + 0xe0), *(int *)(shot + 0x2c), 8);
#endif
          node_copy_front_matrix(MODEL, unused);
          node_set_matrix(*(int *)(shot + 0x2c), matrix, 0);
          node_commit_matrix(*(int *)(shot + 0x2c));
          node_set_enabled(*(int *)(shot + 0x2c), 1);
          func_000F8FA0(shot);
          func_00014DB0(shot);
        }
        s->spawned = 1;
      }
    } else if (func_000A1F50(s->open) == 0) {
      func_000A1D10(s->close, 2, 0, (int)D_0000FFFF, 24.0f, 0.0f);
      s->state = 3;
      s->timer = 3.0f;
      func_0007C3F0(4.375f, 0xff00ff00, param_1, s->root);
      break;
    }
    Vec17A20 toPlayer;
    __declspec(align(16)) float turned[16];
    func_00047C90(param_1, 0, &toPlayer);
    float step = (1.0f - fabs_f(s->angle) * 0.31830987f) * 0.2f + 0.05f;
    if (step < 0.05f)
      step = 0.05f;
    float angle = angle_from_xz(toPlayer.x, toPlayer.z) - s->facing;
    if (angle > 3.1415927f)
      angle -= 6.2831855f;
    else if (angle < -3.1415927f)
      angle += 6.2831855f;
#if W(4)
    float turn = angle - s->angle;
    if (turn > step)
      angle = s->angle + step;
    else if (turn < -step)
      angle = s->angle - step;
#else
    if (angle - s->angle > step)
      angle = step + s->angle;
    else if (angle - s->angle < -step)
      angle = s->angle - step;
#endif
    s->angle = angle;
    func_0012F120(turned);
    func_0012FCF0(turned, s->angle * -0.2f);
    for (int i = 0; i < 5; i++)
      func_001155F0(*(int *)(param_1 + 0x98), s->nodes[i], turned);
    break;
  }
  case 3:
    s->timer -= frame_time;
    if (s->timer <= 0.0f && func_000A1EE0(s->close) > 25.5f) {
      func_000A1D10(s->open, 1, 0x80, (int)D_0000FFFF, 24.0f, 0.1f);
      s->state = 4;
    }
    break;
  case 4:
    if (func_000A1F50(s->open) == 0) {
      PLAY(2, s->idle, 0.0f);
      s->state = 1;
    }
    break;
  case 5:
    if (!(*(unsigned char *)(MODEL + 0x20) & 1)) {
      if (func_000A1F50(s->death) == 0) {
        node_set_enabled(MODEL, 0);
        func_0007A4D0(param_1, param_1);
        s->timer = 2.0f;
      }
    } else {
      s->timer -= frame_time;
      if (s->timer <= 0.0f) {
        func_0007A5C0(MODEL, param_1);
        *(char *)(param_1 + 0x175) = 0;
        s->state = 6;
      }
    }
    break;
  case 6:
    object_activate(param_1);
#if W(5)
    *(unsigned short *)(param_1 + 0x10) &= ~0x80;
    *(unsigned short *)(param_1 + 0x10) |= 0x100;
#else
    *(unsigned short *)(param_1 + 0x10) = *(unsigned short *)(param_1 + 0x10) & ~0x80 | 0x100;
#endif
    break;
  }
#if W(6)
#define hit (param_1 + 0x150)
#else
  int hit = param_1 + 0x150;
#endif
  if (*(char *)(hit + 0x24)) {
    *(char *)(hit + 0x24) = 0;
    if (*(int *)(hit + 0x28) == 8 || s->state == 3 || s->state == 4) {
      *s->unk14 = 0;
      object_start_reaction_timer(hit, -1.0f, 0, 0);
      func_000A1D10(s->death, 1, 0, (int)D_0000FFFF, 24.0f, 0.2f);
      s->state = 5;
      func_0007C4C0(param_1);
#if W(7)
      *(unsigned char *)(param_1 + 0x10) |= 0x80;
#else
      *(unsigned short *)(param_1 + 0x10) |= 0x80;
#endif
    }
  }
#undef hit
#undef DATA
