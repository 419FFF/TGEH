/* _func_000DCE40: the closest attempt so far, 98.5% match, by deep-permuter; it belongs in src/auto/text_000DCD80.cpp */

void func_000DCE40(void)
{
  struct Vec { float x, y, z; Vec() {} Vec(float a, float b, float c) : x(a), y(b), z(c) {} Vec &operator=(const Vec &o) { x = o.x; y = o.y; z = o.z; return *this; } };
  struct Obj { char *info; int anim; char pad8[8]; char sub[0x30]; Vec unk40; char pad4c[0x214]; Vec pos; char pad26c[0x88]; int unk2f4; };
  extern char *D_0031FB50; extern char D_0031EA90, D_0031FC1C; extern int D_0031EA8C;
  extern int D_0031FC84, D_0031FC78;
  extern int D_0031FC10; extern float D_001D35F8, D_00307DB4, D_0031E6C4;
  extern char D_001DB5F4;
  float func_0012E7B0(...); int func_000DCA80(...), func_0012E6D0(...), func_0012E5F0(...), func_000D5170(...), func_00103210(...), func_00103990(...);
  Obj *p = (Obj *)D_0031FB50;
  if (p != 0 && D_0031EA90 == 0) {
    ((Vec*)&D_0031FC84)->x = p->pos.x;
    ((Vec*)&D_0031FC84)->y = p->pos.y;
    ((Vec*)&D_0031FC84)->z = p->pos.z;
    *(Vec*)&D_0031FC78 = *(Vec*)&D_0031FC10;
    if (func_0012E7B0(&p->pos, &D_0031FC10) < D_001D35F8) {
      Vec a, c;
      p->unk2f4 = 0;
      func_000DCA80(p->sub, p);
      func_0012E6D0(&c, &p->unk40, &p->pos);
      func_0012E5F0(&a, &D_0031FC10, &c);
      p->unk40 = a;
      func_000D5170(p->sub, p->anim);
      register Vec d;
      Vec b(0, *(float*)(p->info + 0xf8), 0);
      func_0012E5F0(&d, &p->unk40, &b);
      *(Vec*)&D_0031FC10 = d;
      D_0031FB50 = 0;
      D_0031EA8C = 0;
      D_0031FC1C += 1;
      func_00103990(func_00103210(&D_001DB5F4), 0);
      if (D_0031FC1C == 5) D_0031E6C4 = D_00307DB4;
    }
  }
}
