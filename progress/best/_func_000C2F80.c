/* _func_000C2F80: the closest attempt so far, 99.9% match, by claude-sonnet-5-6-medium-5; it belongs in src/auto/text_000C2DA0.cpp */

void func_000C2F80(float *param_1, float *param_2)
{
  struct Draw {
    static __forceinline void add(C2FVec *d, const float (*m)[4], const float *p) { d->x = m[3][0] + p[0]; d->y = m[3][1] + p[1]; d->z = m[3][2] + p[2]; }
    static __forceinline void radd(C2FVec *d, const float (*m)[4], const C2FVec *p) { d->z = m[3][2] + p->z; d->y = m[3][1] + p->y; d->x = m[3][0] + p->x; }
    static __forceinline void radd2(float *d, const float (*m)[4], const C2FVec *p) { d[0] = m[3][2] + p->z; d[1] = m[3][1] + p->y; d[2] = m[3][0] + p->x; }
    static __forceinline void pos2(const float *v)
    {
      extern float D_00332738, D_0033273C, D_00332740;
      void func_00137A20(void);
      void func_00137A60(int);
      func_00137A20();
      D_00332738 = v[2]; D_0033273C = v[1]; D_00332740 = v[0];
      func_00137A60(-1);
    }
    static __forceinline void pos(const C2FVec *v)
    {
      extern float D_00332738, D_0033273C, D_00332740;
      void func_00137A20(void);
      void func_00137A60(int);
      func_00137A20();
      D_00332738 = v->x; D_0033273C = v->y; D_00332740 = v->z;
      func_00137A60(-1);
    }
  };
  extern char D_00315715, D_00315995;
  void func_0011FED0(int, float (*)[4]);
  void func_00137A90(float, float);
  extern float D_001D2F24, D_001D2A2C;
  __declspec(align(16)) float matrix[4][4];
  C2FVec vertices[3];
  char *e = &D_00315715;
  int i;
  do {
    if (e[-1] != 0 && e[0] == 0) {
      func_0011FED0(*(int *)(*(int *)(e + 0x23) + 0x2c), matrix);
      Draw::add(&vertices[1], matrix, param_1);
      Draw::pos(&vertices[1]);
      func_00137A90(0.0f, 0.0f);
      Draw::add(&vertices[2], matrix, param_2);
      Draw::pos(&vertices[1]);
      func_00137A90(0.0f, 1.0f);
      Draw::pos(&vertices[1]);
      func_00137A90(0.0f, 0.0f);
      Draw::pos(&vertices[2]);
      func_00137A90(0.0f, 1.0f);
      for (i = 0; i < 24; i++) {
        float u;
        Draw::radd(&vertices[0], matrix, (C2FVec *)param_1 + (i + 1));
        Draw::pos(&vertices[0]);
        u = (float)i * D_001D2A2C * D_001D2F24;
        func_00137A90(u, 0.0f);
        Draw::radd2((float *)&vertices[0], matrix, (C2FVec *)param_2 + (i + 1));
        Draw::pos2((float *)&vertices[0]);
        func_00137A90(u, 1.0f);
      }
      Draw::pos(&vertices[1]);
      func_00137A90(0.0f, 0.0f);
      Draw::pos(&vertices[2]);
      func_00137A90(0.0f, 1.0f);
      Draw::pos(&vertices[1]);
      func_00137A90(0.0f, 0.0f);
      Draw::pos(&vertices[1]);
      func_00137A90(0.0f, 1.0f);
    }
    e += 0x40;
  } while ((int)e < (int)&D_00315995);
}
